    .text
    .extern CPi_RestoreContext
    .arm

// Kept as asm: mrs at 0x01ff8178, which the compiler emits only from inline asm.
    .global func_01ff8164
    .type func_01ff8164, @function
func_01ff8164:
    stmfd sp!, {r0, lr}
    add r0, r0, #72
    ldr r1, func_01ff8164_40
    blx r1
    ldmfd sp!, {r0, lr}
    mrs r1, cpsr
    bic r1, r1, #31
    orr r1, r1, #211
    msr cpsr_c, r1
    ldr r1, [r0], #4
    msr spsr_fsxc, r1
    ldr sp, [r0, #64]
    ldr lr, [r0, #60]
    ldmia r0, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}^
    mov r0, r0
    subs pc, lr, #4
func_01ff8164_40:
    .word CPi_RestoreContext
    .size func_01ff8164, . - func_01ff8164
