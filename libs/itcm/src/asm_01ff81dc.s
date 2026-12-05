    .text
    .extern CP_SaveContext
    .arm

// Saves the current context into r0 and returns 0; when OS_LoadContext later loads it, execution comes back out of this function with r0 = 1. Layout: +0 cpsr, +4..+0x3c r0-r14 (r0 stored as 1), +0x40 the resume pc + 4, +0x44 the supervisor sp, +0x48 the divide/square-root unit state (CP_SaveContext).
    .global OS_SaveContext
    .type OS_SaveContext, @function
OS_SaveContext:
    // save the divide/square-root unit state at context +0x48 (r0 kept)
    stmfd sp!, {r0, lr}
    add r0, r0, #72
    ldr r1, func_01ff81dc_save_cp_context
    blx r1
    ldmfd sp!, {r0, lr}
    // +0 = the cpsr now; r1 = the register block (+4)
    add r1, r0, #0
    mrs r2, cpsr
    str r2, [r1], #4
    // +0x44 = the supervisor sp: switch to supervisor mode, IRQ and FIQ off (0xd3), read sp, switch back
    mov r0, #211
    msr cpsr_c, r0
    str sp, [r1, #64]
    msr cpsr_c, r2
    // r0-r14 into +4..+0x3c, with r0 = 1: the value seen when the context is resumed
    mov r0, #1
    stmia r1, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}
    // +0x40 = the address after the bx lr below; the load resumes 4 bytes earlier, at that bx lr
    add r0, pc, #8
    str r0, [r1, #60]
    // return 0 now
    mov r0, #0
    bx lr
func_01ff81dc_save_cp_context:
    // saves the divide/square-root unit state
    .word CP_SaveContext
    .size OS_SaveContext, . - OS_SaveContext
