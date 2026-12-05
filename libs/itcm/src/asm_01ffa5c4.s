    .text
    .arm

    .global OS_DisableInterrupts
    .type OS_DisableInterrupts, @function
OS_DisableInterrupts:
    mrs r0, cpsr
    orr r1, r0, #128
    msr cpsr_c, r1
    and r0, r0, #128
    bx lr
    .size OS_DisableInterrupts, . - OS_DisableInterrupts

    .global func_01ffa5d8
    .type func_01ffa5d8, @function
func_01ffa5d8:
    mrs r0, cpsr
    orr r1, r0, #192
    msr cpsr_c, r1
    and r0, r0, #192
    bx lr
    .size func_01ffa5d8, . - func_01ffa5d8

    .global func_01ffa5ec
    .type func_01ffa5ec, @function
func_01ffa5ec:
    mrs r0, cpsr
    bic r1, r0, #128
    msr cpsr_c, r1
    and r0, r0, #128
    bx lr
    .size func_01ffa5ec, . - func_01ffa5ec

    .global func_01ffa600
    .type func_01ffa600, @function
func_01ffa600:
    mrs r0, cpsr
    bic r1, r0, #192
    msr cpsr_c, r1
    and r0, r0, #192
    bx lr
    .size func_01ffa600, . - func_01ffa600
