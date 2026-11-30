    .text
    .arm

// Kept as asm: swi at 0x0207e720, which the compiler emits only from inline asm.
    .global func_0207e714
    .type func_0207e714, @function
func_0207e714:
    str lr, [sp, #-4]!
    mov r1, r0
    mov r0, #3
    swi 0x00123456
    ldr pc, [sp], #4
    .size func_0207e714, . - func_0207e714

// Kept as asm: swi at 0x0207e734, which the compiler emits only from inline asm.
    .global func_0207e728
    .type func_0207e728, @function
func_0207e728:
    str lr, [sp, #-4]!
    mov r1, #0
    mov r0, #7
    swi 0x00123456
    ldr pc, [sp], #4
    .size func_0207e728, . - func_0207e728

// Kept as asm: swi at 0x0207e744, which the compiler emits only from inline asm.
    .global func_0207e73c
    .type func_0207e73c, @function
func_0207e73c:
    mov r1, #0
    mov r0, #24
    swi 0x00123456
    mov pc, lr
    .size func_0207e73c, . - func_0207e73c
