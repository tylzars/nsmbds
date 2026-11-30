    .text
    .arm

// Kept as asm: swp at 0x02067404, which the compiler emits only from inline asm.
    .global func_020673bc
    .type func_020673bc, @function
func_020673bc:
    stmfd sp!, {r4, r5, r6, r7, r8, r9, sl}
    ldr r3, [r0]
    ldr r4, [r0, #4]
    ldrb r5, [r0, #11]
    ldrb r6, [r0, #12]
    ldrb r7, [r0, #13]
    ldrb r8, [r0, #14]
func_020673bc_1c:
    cmp r4, #0
    ble func_020673bc_dc
    cmp r6, #0
    beq func_020673bc_c4
func_020673bc_2c:
    cmp r2, #0
    beq func_020673bc_dc
    tst r5, #128
    bne func_020673bc_54
    ldrb r9, [r1], #1
    sub r4, r4, #1
    sub r2, r2, #1
    swpb r9, r9, [r3]
    add r3, r3, #1
    b func_020673bc_b0
func_020673bc_54:
    cmp r8, #0
    bne func_020673bc_68
    ldrb r7, [r1], #1
    mov r8, #1
    sub r2, r2, #1
func_020673bc_68:
    cmp r2, #0
    beq func_020673bc_dc
    and r9, r7, #15
    mov sl, r9, lsl #8
    ldrb r9, [r1], #1
    mov r8, #0
    sub r2, r2, #1
    orr r9, r9, sl
    add r9, r9, #1
    mov sl, #3
    adds r7, sl, r7, asr #4
    beq func_020673bc_b0
func_020673bc_98:
    ldrb sl, [r3, -r9]
    sub r4, r4, #1
    swpb sl, sl, [r3]
    add r3, r3, #1
    subs r7, r7, #1
    bgt func_020673bc_98
func_020673bc_b0:
    cmp r4, #0
    beq func_020673bc_dc
    mov r5, r5, lsl #1
    subs r6, r6, #1
    bne func_020673bc_2c
func_020673bc_c4:
    cmp r2, #0
    beq func_020673bc_dc
    ldrb r5, [r1], #1
    mov r6, #8
    sub r2, r2, #1
    b func_020673bc_1c
func_020673bc_dc:
    str r3, [r0]
    str r4, [r0, #4]
    strb r5, [r0, #11]
    strb r6, [r0, #12]
    strb r7, [r0, #13]
    strb r8, [r0, #14]
    mov r0, r4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, sl}
    bx lr
    .size func_020673bc, . - func_020673bc
