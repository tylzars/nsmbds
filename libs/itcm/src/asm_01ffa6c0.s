    .text
    .arm

// Kept as asm: mrs at 0x01ffa6c0, which the compiler emits only from inline asm.
    .global OS_RestoreInterrupts
    .type OS_RestoreInterrupts, @function
OS_RestoreInterrupts:
    mrs r1, cpsr
    bic r2, r1, #128
    orr r2, r2, r0
    msr cpsr_c, r2
    and r0, r1, #128
    bx lr
    .size OS_RestoreInterrupts, . - OS_RestoreInterrupts

// Kept as asm: mrs at 0x01ffa6d8, which the compiler emits only from inline asm.
    .global func_01ffa6d8
    .type func_01ffa6d8, @function
func_01ffa6d8:
    mrs r1, cpsr
    bic r2, r1, #192
    orr r2, r2, r0
    msr cpsr_c, r2
    and r0, r1, #192
    bx lr
    .size func_01ffa6d8, . - func_01ffa6d8
