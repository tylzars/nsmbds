    .text
    .extern CP_SaveContext
    .extern CPi_RestoreContext
    .extern data_027e0000
    .extern data_027e0834
    .arm

// Kept as asm: clz at 0x01ffd60c, which the compiler emits only from inline asm.
    .global func_01ffd5e4
    .type func_01ffd5e4, @function
func_01ffd5e4:
    stmfd sp!, {lr}
    mov ip, #67108864
    add ip, ip, #528
    ldr r1, [ip, #-8]
    cmp r1, #0
    ldmeqfd sp!, {pc}
    ldmia ip, {r1, r2}
    ands r1, r1, r2
    ldmeqfd sp!, {pc}
    mov r3, #-2147483648
func_01ffd5e4_28:
    clz r0, r1
    bics r1, r1, r3, lsr r0
    bne func_01ffd5e4_28
    mov r1, r3, lsr r0
    str r1, [ip, #4]
    rsbs r0, r0, #31
    ldr r1, func_01ffd5e4_50
    ldr r0, [r1, r0, lsl #2]
    ldr lr, func_01ffd5e4_54
    bx r0
func_01ffd5e4_50:
    .word data_027e0000
func_01ffd5e4_54:
    .word func_01ffd63c
    .size func_01ffd5e4, . - func_01ffd5e4

// Kept as asm: msr at 0x01ffd6a8, which the compiler emits only from inline asm.
    .global func_01ffd63c
    .type func_01ffd63c, @function
func_01ffd63c:
    mov r2, #1
    mov r3, #0
    ldr ip, func_01ffd63c_14c
    ldr ip, [ip]
    cmp ip, #0
    beq func_01ffd63c_50
func_01ffd63c_18:
    str r2, [ip, #100]
    str r3, [ip, #120]
    str r3, [ip, #124]
    ldr r0, [ip, #128]
    str r3, [ip, #128]
    mov ip, r0
    cmp ip, #0
    bne func_01ffd63c_18
    ldr ip, func_01ffd63c_14c
    str r3, [ip]
    str r3, [ip, #4]
    ldr ip, func_01ffd63c_150
    mov r1, #1
    strh r1, [ip]
func_01ffd63c_50:
    ldr ip, func_01ffd63c_150
    ldrh r1, [ip]
    cmp r1, #0
    ldreq pc, [sp], #4
    mov r1, #0
    strh r1, [ip]
    mov r3, #210
    msr cpsr_c, r3
    add r2, ip, #8
    ldr r1, [r2]
func_01ffd63c_78:
    cmp r1, #0
    ldrneh r0, [r1, #100]
    cmpne r0, #1
    ldrne r1, [r1, #104]
    bne func_01ffd63c_78
    cmp r1, #0
    bne func_01ffd63c_a0
func_01ffd63c_94:
    mov r3, #146
    msr cpsr_c, r3
    ldr pc, [sp], #4
func_01ffd63c_a0:
    ldr r0, [ip, #4]
    cmp r1, r0
    beq func_01ffd63c_94
    ldr r3, [ip, #12]
    cmp r3, #0
    beq func_01ffd63c_c8
    stmfd sp!, {r0, r1, ip}
    mov lr, pc
    bx r3
    ldmfd sp!, {r0, r1, ip}
func_01ffd63c_c8:
    str r1, [ip, #4]
    mrs r2, spsr
    str r2, [r0, #0]!
    stmfd sp!, {r0, r1}
    add r0, r0, #0
    add r0, r0, #72
    ldr r1, func_01ffd63c_154
    blx r1
    ldmfd sp!, {r0, r1}
    ldmib sp!, {r2, r3}
    stmib r0!, {r2, r3}
    ldmib sp!, {r2, r3, ip, lr}
    stmib r0!, {r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}^
    stmib r0!, {lr}
    mov r3, #211
    msr cpsr_c, r3
    stmib r0!, {sp}
    stmfd sp!, {r1}
    add r0, r1, #0
    add r0, r0, #72
    ldr r1, func_01ffd63c_158
    blx r1
    ldmfd sp!, {r1}
    ldr sp, [r1, #68]
    mov r3, #210
    msr cpsr_c, r3
    ldr r2, [r1, #0]!
    msr spsr_fc, r2
    ldr lr, [r1, #64]
    ldmib r1!, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}^
    mov r0, r0
    stmda sp!, {r0, r1, r2, r3, ip, lr}
    ldmfd sp!, {pc}
func_01ffd63c_14c:
    .word data_027e0834
func_01ffd63c_150:
    .word 0x020942b4
func_01ffd63c_154:
    .word CP_SaveContext
func_01ffd63c_158:
    .word CPi_RestoreContext
    .size func_01ffd63c, . - func_01ffd63c
