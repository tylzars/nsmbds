    .text
    .extern AutoloadCallback
    .arm

// Kept as asm: mcr/mrc at 0x020009c0, which the compiler emits only from inline asm.
    .global func_02000934
    .type func_02000934, @function
func_02000934:
    cmp r0, #0
    beq func_02000934_a8
    stmfd sp!, {r4, r5, r6, r7}
    ldmdb r0, {r1, r2}
    add r2, r0, r2
    sub r3, r0, r1, lsr #24
    bic r1, r1, #-16777216
    sub r1, r0, r1
    mov r4, r2
func_02000934_24:
    cmp r3, r1
    ble func_02000934_84
    ldrb r5, [r3, #-1]!
    mov r6, #8
func_02000934_34:
    subs r6, r6, #1
    blt func_02000934_24
    tst r5, #128
    bne func_02000934_50
    ldrb r0, [r3, #-1]!
    strb r0, [r2, #-1]!
    b func_02000934_78
func_02000934_50:
    ldrb ip, [r3, #-1]!
    ldrb r7, [r3, #-1]!
    orr r7, r7, ip, lsl #8
    bic r7, r7, #61440
    add r7, r7, #2
    add ip, ip, #32
func_02000934_68:
    ldrb r0, [r2, r7]
    strb r0, [r2, #-1]!
    subs ip, ip, #16
    bge func_02000934_68
func_02000934_78:
    cmp r3, r1
    mov r5, r5, lsl #1
    bgt func_02000934_34
func_02000934_84:
    mov r0, #0
    bic r3, r1, #31
func_02000934_8c:
    mcr p15, 0, r0, c7, c10, 4
    mcr p15, 0, r3, c7, c5, 1
    mcr p15, 0, r3, c7, c14, 1
    add r3, r3, #32
    cmp r3, r4
    blt func_02000934_8c
    ldmfd sp!, {r4, r5, r6, r7}
func_02000934_a8:
    bx lr
    .size func_02000934, . - func_02000934

// Kept as asm: mcr/mrc at 0x02000a34, which the compiler emits only from inline asm.
    .global func_020009e0
    .type func_020009e0, @function
func_020009e0:
    ldr r0, func_020009e0_74
    ldr r1, [r0]
    ldr r2, [r0, #4]
    ldr r3, [r0, #8]
func_020009e0_10:
    cmp r1, r2
    beq func_020009e0_70
    ldr r5, [r1], #4
    ldr r7, [r1], #4
    add r6, r5, r7
    mov r4, r5
func_020009e0_28:
    cmp r4, r6
    ldrmi r7, [r3], #4
    strmi r7, [r4], #4
    bmi func_020009e0_28
    ldr r7, [r1], #4
    add r6, r4, r7
    mov r7, #0
func_020009e0_44:
    cmp r4, r6
    strcc r7, [r4], #4
    bcc func_020009e0_44
    bic r4, r5, #31
func_020009e0_54:
    mcr p15, 0, r7, c7, c10, 4
    mcr p15, 0, r4, c7, c5, 1
    mcr p15, 0, r4, c7, c14, 1
    add r4, r4, #32
    cmp r4, r6
    blt func_020009e0_54
    b func_020009e0_10
func_020009e0_70:
    b AutoloadCallback
func_020009e0_74:
    .word 0x02000b48
    .size func_020009e0, . - func_020009e0
