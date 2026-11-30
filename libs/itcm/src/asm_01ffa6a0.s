    .text
    .arm

// Kept as asm: mrs at 0x01ffa6a0, which the compiler emits only from inline asm.
    .global func_01ffa6a0
    .type func_01ffa6a0, @function
func_01ffa6a0:
    mrs r0, cpsr
    and r0, r0, #31
    bx lr
    .size func_01ffa6a0, . - func_01ffa6a0

// Kept as asm: mcr/mrc at 0x01ffa6b0, which the compiler emits only from inline asm.
    .global func_01ffa6ac
    .type func_01ffa6ac, @function
func_01ffa6ac:
    mov r0, #0
    mcr p15, 0, r0, c7, c0, 4
    bx lr
    .size func_01ffa6ac, . - func_01ffa6ac
