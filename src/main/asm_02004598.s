    .text
    .extern _Z13func_020045f8Pv
    .arm

// Kept as asm: mrs at 0x020045a0, which the compiler emits only from inline asm.
    .global func_02004598
    .type func_02004598, @function
func_02004598:
    stmfd sp!, {pc}
    stmfd sp!, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}
    mrs r0, cpsr
    stmfd sp!, {r0}
    mov r0, sp
    add r1, sp, #68
    str r1, [sp, #56]
    mvn r2, #0
    str r2, [sp, #64]
    bl _Z13func_020045f8Pv
    ldr r3, [sp, #60]
    add sp, sp, #68
    bx r3
    .size func_02004598, . - func_02004598
