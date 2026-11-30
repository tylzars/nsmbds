    .text
    .extern CP_SaveContext
    .arm

// Kept as asm: mrs at 0x01ff81f4, which the compiler emits only from inline asm.
    .global func_01ff81dc
    .type func_01ff81dc, @function
func_01ff81dc:
    stmfd sp!, {r0, lr}
    add r0, r0, #72
    ldr r1, func_01ff81dc_48
    blx r1
    ldmfd sp!, {r0, lr}
    add r1, r0, #0
    mrs r2, cpsr
    str r2, [r1], #4
    mov r0, #211
    msr cpsr_c, r0
    str sp, [r1, #64]
    msr cpsr_c, r2
    mov r0, #1
    stmia r1, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}
    add r0, pc, #8
    str r0, [r1, #60]
    mov r0, #0
    bx lr
func_01ff81dc_48:
    .word CP_SaveContext
    .size func_01ff81dc, . - func_01ff81dc
