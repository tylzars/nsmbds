    .text
    .arm

// Kept as asm: swp at 0x020671bc, which the compiler emits only from inline asm.
    .global func_020671bc
    .type func_020671bc, @function
func_020671bc:
    swp r0, r0, [r1]
    bx lr
    .size func_020671bc, . - func_020671bc

// Kept as asm: swp at 0x020671f4, which the compiler emits only from inline asm.
    .global func_020671c4
    .type func_020671c4, @function
func_020671c4:
    stmfd sp!, {r4, r5, r6, lr}
    ldr r5, [r0], #4
    mov r2, r5, lsr #8
func_020671c4_c:
    cmp r2, #0
    ble func_020671c4_8c
    ldrb lr, [r0], #1
    mov r4, #8
func_020671c4_1c:
    subs r4, r4, #1
    blt func_020671c4_c
    tst lr, #128
    bne func_020671c4_40
    ldrb r6, [r0], #1
    swpb r6, r6, [r1]
    add r1, r1, #1
    sub r2, r2, #1
    b func_020671c4_7c
func_020671c4_40:
    ldrb r5, [r0]
    mov r6, #3
    add r3, r6, r5, asr #4
    ldrb r6, [r0], #1
    and r5, r6, #15
    mov ip, r5, lsl #8
    ldrb r6, [r0], #1
    orr r5, r6, ip
    add ip, r5, #1
    sub r2, r2, r3
func_020671c4_68:
    ldrb r5, [r1, -ip]
    swpb r5, r5, [r1]
    add r1, r1, #1
    subs r3, r3, #1
    bgt func_020671c4_68
func_020671c4_7c:
    cmp r2, #0
    movgt lr, lr, lsl #1
    bgt func_020671c4_1c
    b func_020671c4_c
func_020671c4_8c:
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
    .size func_020671c4, . - func_020671c4
