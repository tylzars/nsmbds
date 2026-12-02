    .text
    .arm

// Returns the processor mode: cpsr bits 0..4 (0x10 user, 0x12 IRQ, 0x13 supervisor, 0x17 abort, 0x1b undefined, 0x1f system).
    .global func_01ffa6a0
    .type func_01ffa6a0, @function
func_01ffa6a0:
    // r0 = cpsr & 0x1f
    mrs r0, cpsr
    and r0, r0, #31
    bx lr
    .size func_01ffa6a0, . - func_01ffa6a0

// Halts the CPU until an interrupt arrives (CP15 c7, c0, 4: wait for interrupt).
    .global func_01ffa6ac
    .type func_01ffa6ac, @function
func_01ffa6ac:
    // CP15 c7, c0, 4: wait for interrupt (the value written is ignored)
    mov r0, #0
    mcr p15, 0, r0, c7, c0, 4
    bx lr
    .size func_01ffa6ac, . - func_01ffa6ac
