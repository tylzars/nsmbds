    .text
    .extern CP_SaveContext
    .extern CPi_RestoreContext
    .extern data_027e0000
    .extern OSi_IrqThreadQueue
    .extern data_020942b4
    .arm

// IRQ dispatch: when IME (0x04000208) is on and IE & IF (0x04000210, 0x04000214) has a bit set, takes the lowest set bit, acknowledges it in IF, and jumps to its handler in the table at data_027e0000 (one word per bit) with lr = OS_IrqHandler_ThreadSwitch, which runs when the handler returns.
    .global OS_IrqHandler
    .type OS_IrqHandler, @function
OS_IrqHandler:
    stmfd sp!, {lr}
    // ip = 0x04000210: IE
    mov ip, #67108864
    add ip, ip, #528
    // IME (0x04000208) off: return
    ldr r1, [ip, #-8]
    cmp r1, #0
    ldmeqfd sp!, {pc}
    // r1 = IE & IF (0x04000214): enabled and pending; none: return
    ldmia ip, {r1, r2}
    ands r1, r1, r2
    ldmeqfd sp!, {pc}
    // r3 = 0x80000000, shifted right by r0 to make bit (31 - r0)
    mov r3, #-2147483648
func_01ffd5e4_find_lowest_bit:
    // clear the highest set bit until none is left; r0 = clz of the last one cleared, the lowest
    clz r0, r1
    bics r1, r1, r3, lsr r0
    bne func_01ffd5e4_find_lowest_bit
    // acknowledge it: write that bit to IF (0x04000214)
    mov r1, r3, lsr r0
    str r1, [ip, #4]
    // r0 = the bit number (31 - clz)
    rsbs r0, r0, #31
    // r0 = the handler for that bit from the table
    ldr r1, func_01ffd5e4_handler_table
    ldr r0, [r1, r0, lsl #2]
    // the handler returns into OS_IrqHandler_ThreadSwitch
    ldr lr, func_01ffd5e4_after_handler
    bx r0
func_01ffd5e4_handler_table:
    // the IRQ handler table, one word per IE bit
    .word data_027e0000
func_01ffd5e4_after_handler:
    // runs when the handler returns
    .word OS_IrqHandler_ThreadSwitch
    .size OS_IrqHandler, . - OS_IrqHandler

// Runs when an IRQ handler returns: wakes the threads queued at OSi_IrqThreadQueue; when the reschedule flag (the u16 at data_020942b4) is set, switches to the first ready thread (state 1) of the thread list if it is not the current one, saving the old thread's context and loading the new one's so the IRQ return resumes the new thread. Returns by popping OS_IrqHandler's saved lr.
    .global OS_IrqHandler_ThreadSwitch
    .type OS_IrqHandler_ThreadSwitch, @function
OS_IrqHandler_ThreadSwitch:
    // r2 = 1 (ready state), r3 = 0
    mov r2, #1
    mov r3, #0
    // ip = the first thread of the queue at OSi_IrqThreadQueue; empty: skip
    ldr ip, func_01ffd63c_wait_queue
    ldr ip, [ip]
    cmp ip, #0
    beq func_01ffd63c_check_reschedule
func_01ffd63c_wake_thread:
    // state (+0x64) = 1, +0x78 and +0x7c = 0, take the next (+0x80) and clear it
    str r2, [ip, #100]
    str r3, [ip, #120]
    str r3, [ip, #124]
    ldr r0, [ip, #128]
    str r3, [ip, #128]
    mov ip, r0
    cmp ip, #0
    bne func_01ffd63c_wake_thread
    // empty the queue (head and tail)
    ldr ip, func_01ffd63c_wait_queue
    str r3, [ip]
    str r3, [ip, #4]
    // set the reschedule flag
    ldr ip, func_01ffd63c_thread_info
    mov r1, #1
    strh r1, [ip]
func_01ffd63c_check_reschedule:
    // reschedule flag clear: return to the caller of OS_IrqHandler
    ldr ip, func_01ffd63c_thread_info
    ldrh r1, [ip]
    cmp r1, #0
    ldreq pc, [sp], #4
    // clear the flag
    mov r1, #0
    strh r1, [ip]
    // IRQ mode with IRQ and FIQ off (0xd2)
    mov r3, #210
    msr cpsr_c, r3
    // r1 = the first thread of the list (data_020942b4 + 8)
    add r2, ip, #8
    ldr r1, [r2]
func_01ffd63c_find_ready_thread:
    // stop at the end of the list or at a thread whose state (u16 +0x64) is 1; else the next (+0x68)
    cmp r1, #0
    ldrneh r0, [r1, #100]
    cmpne r0, #1
    ldrne r1, [r1, #104]
    bne func_01ffd63c_find_ready_thread
    // found one: switch to it unless it is the current thread
    cmp r1, #0
    bne func_01ffd63c_found_ready_thread
func_01ffd63c_no_switch:
    // no switch: IRQ mode with IRQ off (0x92), return to the caller of OS_IrqHandler
    mov r3, #146
    msr cpsr_c, r3
    ldr pc, [sp], #4
func_01ffd63c_found_ready_thread:
    // r0 = the current thread; the same thread: no switch
    ldr r0, [ip, #4]
    cmp r1, r0
    beq func_01ffd63c_no_switch
    // switch callback (data_020942b4 + 0xc) set: call it with (current, new), keeping r0, r1 and ip
    ldr r3, [ip, #12]
    cmp r3, #0
    beq func_01ffd63c_switch_thread
    stmfd sp!, {r0, r1, ip}
    mov lr, pc
    bx r3
    ldmfd sp!, {r0, r1, ip}
func_01ffd63c_switch_thread:
    // the new thread becomes the current one
    str r1, [ip, #4]
    // old thread +0 = the interrupted cpsr (spsr)
    mrs r2, spsr
    str r2, [r0, #0]!
    // save the divide/square-root unit state at old thread +0x48
    stmfd sp!, {r0, r1}
    add r0, r0, #0
    add r0, r0, #72
    ldr r1, func_01ffd63c_save_cp_context
    blx r1
    ldmfd sp!, {r0, r1}
    // +4, +8 = the interrupted r0, r1 from the IRQ stack (above OS_IrqHandler's saved lr)
    ldmib sp!, {r2, r3}
    stmib r0!, {r2, r3}
    // r2, r3, r12 and the return address from the IRQ stack; +0xc..+0x3c = r2-r14 (sp, lr of the user/system bank)
    ldmib sp!, {r2, r3, ip, lr}
    stmib r0!, {r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}^
    // +0x40 = the return address (the interrupted pc + 4)
    stmib r0!, {lr}
    // +0x44 = the supervisor sp (supervisor mode, IRQ and FIQ off: 0xd3)
    mov r3, #211
    msr cpsr_c, r3
    stmib r0!, {sp}
    // restore the divide/square-root unit state from new thread +0x48
    stmfd sp!, {r1}
    add r0, r1, #0
    add r0, r0, #72
    ldr r1, func_01ffd63c_restore_cp_context
    blx r1
    ldmfd sp!, {r1}
    // supervisor sp = new thread +0x44
    ldr sp, [r1, #68]
    // back to IRQ mode with IRQ and FIQ off (0xd2)
    mov r3, #210
    msr cpsr_c, r3
    // spsr = new thread +0 (its cpsr); lr = its pc + 4 (+0x40)
    ldr r2, [r1, #0]!
    msr spsr_fc, r2
    ldr lr, [r1, #64]
    // r0-r14 of the user/system bank from new thread +4..+0x3c
    ldmib r1!, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}^
    // no-op after the banked ldm
    mov r0, r0
    // rewrite the IRQ stack frame with the new r0-r3, r12 and return address, then pop OS_IrqHandler's saved lr
    stmda sp!, {r0, r1, r2, r3, ip, lr}
    ldmfd sp!, {pc}
func_01ffd63c_wait_queue:
    // the queue of threads woken here: head, tail
    .word OSi_IrqThreadQueue
func_01ffd63c_thread_info:
    // u16 reschedule flag, +4 current thread, +8 thread list, +0xc switch callback
    .word data_020942b4
func_01ffd63c_save_cp_context:
    // saves the divide/square-root unit state
    .word CP_SaveContext
func_01ffd63c_restore_cp_context:
    // restores the divide/square-root unit state
    .word CPi_RestoreContext
    .size OS_IrqHandler_ThreadSwitch, . - OS_IrqHandler_ThreadSwitch
