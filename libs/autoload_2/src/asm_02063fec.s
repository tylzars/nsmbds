    .text
    .extern func_02064140
    .arm

// Jumps to func_02064140 with r0 unchanged; that routine returns to this one's caller.
    .global func_02063fec
    .type func_02063fec, @function
func_02063fec:
    // r1 = the routine's address, then go there
    ldr r1, func_02063fec_target
    bx r1
func_02063fec_target:
    // the routine jumped to
    .word func_02064140
    .size func_02063fec, . - func_02063fec
