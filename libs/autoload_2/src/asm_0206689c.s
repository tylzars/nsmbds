    .text
    .arm

// Kept as asm: clz at 0x0206689c, which the compiler emits only from inline asm.
    .global func_0206689c
    .type func_0206689c, @function
func_0206689c:
    clz r0, r0
    bx lr
    .size func_0206689c, . - func_0206689c
