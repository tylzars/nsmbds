    .text
    .arm

// Sets the IRQ-disable bit of the cpsr to r0 (0x80 or 0, as OS_DisableInterrupts returned it) and returns the old bit.
    .global OS_RestoreInterrupts
    .type OS_RestoreInterrupts, @function
OS_RestoreInterrupts:
    // cpsr = (cpsr & ~0x80) | r0
    mrs r1, cpsr
    bic r2, r1, #128
    orr r2, r2, r0
    msr cpsr_c, r2
    // return the old IRQ bit
    and r0, r1, #128
    bx lr
    .size OS_RestoreInterrupts, . - OS_RestoreInterrupts

// Sets the IRQ- and FIQ-disable bits of the cpsr to r0 (bits 0xc0, as func_01ffa5d8 returned them) and returns the old bits.
    .global func_01ffa6d8
    .type func_01ffa6d8, @function
func_01ffa6d8:
    // cpsr = (cpsr & ~0xc0) | r0
    mrs r1, cpsr
    bic r2, r1, #192
    orr r2, r2, r0
    msr cpsr_c, r2
    // return the old IRQ and FIQ bits
    and r0, r1, #192
    bx lr
    .size func_01ffa6d8, . - func_01ffa6d8
