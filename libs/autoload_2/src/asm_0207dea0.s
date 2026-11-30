    .text
    .arm

// Kept as asm: clz at 0x0207deb0, which the compiler emits only from inline asm.
    .global func_0207dea0
    .type func_0207dea0, @function
func_0207dea0:
    cmp r0, #0
    bxeq lr
    mov r3, #158
    bmi func_0207dea0_1c
    clz ip, r0
    movs r0, r0, lsl ip
    sub r3, r3, ip
func_0207dea0_1c:
    ands r2, r0, #255
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    tst r2, #128
    bxeq lr
    ands r1, r2, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    bx lr
    .size func_0207dea0, . - func_0207dea0

// Kept as asm: clz at 0x0207def8, which the compiler emits only from inline asm.
    .global func_0207dee8
    .type func_0207dee8, @function
func_0207dee8:
    ands r2, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r0, #0
    bxeq lr
    clz r3, r0
    movs r0, r0, lsl r3
    rsb r3, r3, #158
    ands r1, r0, #255
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    tst r1, #128
    bxeq lr
    ands r3, r1, #127
    andeqs r3, r0, #1
    addne r0, r0, #1
    bx lr
    .size func_0207dee8, . - func_0207dee8
