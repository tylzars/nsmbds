    .text
    .arm

// Kept as asm: a computed jump into a run of identical divide steps, several entry points, and a carry test with sublo.
    .global _ll_udiv
    .type _ll_udiv, @function
_ll_udiv:
    stmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    mov r4, #0
    b _ll_udiv_14
    stmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    mov r4, #1
_ll_udiv_14:
    orrs r5, r3, r2
    bne _ll_udiv_24
    ldmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    bx lr
_ll_udiv_24:
    orrs r5, r1, r3
    bne _ll_sdiv_74
    mov r1, r2
    bl func_0207e344_8
    cmp r4, #0
    movne r0, r1
    mov r1, #0
    ldmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    bx lr
    stmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    mov r4, r1
    orr r4, r4, #1
    b _ll_sdiv_10
    .size _ll_udiv, . - _ll_udiv

// Kept as asm: a computed jump into a run of identical divide steps, several entry points, and a carry test with sublo.
    .global _ll_sdiv
    .type _ll_sdiv, @function
_ll_sdiv:
    stmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    eor r4, r1, r3
    mov r4, r4, asr #1
    mov r4, r4, lsl #1
_ll_sdiv_10:
    orrs r5, r3, r2
    bne _ll_sdiv_20
    ldmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    bx lr
_ll_sdiv_20:
    mov r5, r0, lsr #31
    add r5, r5, r1
    mov r6, r2, lsr #31
    add r6, r6, r3
    orrs r6, r5, r6
    bne _ll_sdiv_54
    mov r1, r2
    bl _s32_div_f
    ands r4, r4, #1
    movne r0, r1
    mov r1, r0, asr #31
    ldmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    bx lr
_ll_sdiv_54:
    cmp r1, #0
    bge _ll_sdiv_64
    rsbs r0, r0, #0
    rsc r1, r1, #0
_ll_sdiv_64:
    cmp r3, #0
    bge _ll_sdiv_74
    rsbs r2, r2, #0
    rsc r3, r3, #0
_ll_sdiv_74:
    orrs r5, r1, r0
    beq _ll_sdiv_198
    mov r5, #0
    mov r6, #1
    cmp r3, #0
    bmi _ll_sdiv_a0
_ll_sdiv_8c:
    add r5, r5, #1
    adds r2, r2, r2
    adcs r3, r3, r3
    bpl _ll_sdiv_8c
    add r6, r6, r5
_ll_sdiv_a0:
    cmp r1, #0
    blt _ll_sdiv_c0
_ll_sdiv_a8:
    cmp r6, #1
    beq _ll_sdiv_c0
    sub r6, r6, #1
    adds r0, r0, r0
    adcs r1, r1, r1
    bpl _ll_sdiv_a8
_ll_sdiv_c0:
    mov r7, #0
    mov ip, #0
    mov fp, #0
    b _ll_sdiv_e8
_ll_sdiv_d0:
    orr ip, ip, #1
    subs r6, r6, #1
    beq _ll_sdiv_140
    adds r0, r0, r0
    adcs r1, r1, r1
    adcs r7, r7, r7
_ll_sdiv_e8:
    subs r0, r0, r2
    sbcs r1, r1, r3
    sbcs r7, r7, #0
    adds ip, ip, ip
    adc fp, fp, fp
    cmp r7, #0
    bge _ll_sdiv_d0
_ll_sdiv_104:
    subs r6, r6, #1
    beq _ll_sdiv_138
    adds r0, r0, r0
    adcs r1, r1, r1
    adc r7, r7, r7
    adds r0, r0, r2
    adcs r1, r1, r3
    adc r7, r7, #0
    adds ip, ip, ip
    adc fp, fp, fp
    cmp r7, #0
    bge _ll_sdiv_d0
    b _ll_sdiv_104
_ll_sdiv_138:
    adds r0, r0, r2
    adc r1, r1, r3
_ll_sdiv_140:
    ands r7, r4, #1
    moveq r0, ip
    moveq r1, fp
    beq _ll_sdiv_178
    subs r7, r5, #32
    movge r0, r1, lsr r7
    bge _ll_sdiv_19c
    rsb r7, r5, #32
    mov r0, r0, lsr r5
    orr r0, r0, r1, lsl r7
    mov r1, r1, lsr r5
    b _ll_sdiv_178
    mov r0, r1, lsr r7
    mov r1, #0
_ll_sdiv_178:
    cmp r4, #0
    blt _ll_sdiv_188
    ldmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    bx lr
_ll_sdiv_188:
    rsbs r0, r0, #0
    rsc r1, r1, #0
    ldmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    bx lr
_ll_sdiv_198:
    mov r0, #0
_ll_sdiv_19c:
    mov r1, #0
    cmp r4, #0
    blt _ll_sdiv_188
    ldmfd sp!, {r4, r5, r6, r7, fp, ip, lr}
    bx lr
    .size _ll_sdiv, . - _ll_sdiv

// Kept as asm: a computed jump into a run of identical divide steps, several entry points, and a carry test with sublo.
    .global _s32_div_f
    .type _s32_div_f, @function
_s32_div_f:
    eor ip, r0, r1
    and ip, ip, #-2147483648
    cmp r0, #0
    rsblt r0, r0, #0
    addlt ip, ip, #1
    cmp r1, #0
    rsblt r1, r1, #0
    beq _s32_div_f_1f8
    cmp r0, r1
    movcc r1, r0
    movcc r0, #0
    bcc _s32_div_f_1f8
    mov r2, #28
    mov r3, r0, lsr #4
    cmp r1, r3, lsr #12
    suble r2, r2, #16
    movle r3, r3, lsr #16
    cmp r1, r3, lsr #4
    suble r2, r2, #8
    movle r3, r3, lsr #8
    cmp r1, r3
    suble r2, r2, #4
    movle r3, r3, lsr #4
    mov r0, r0, lsl r2
    rsb r1, r1, #0
    adds r0, r0, r0
    add r2, r2, r2, lsl #1
    add pc, pc, r2, lsl #2
    mov r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    mov r1, r3
_s32_div_f_1f8:
    ands r3, ip, #-2147483648
    rsbne r0, r0, #0
    ands r3, ip, #1
    rsbne r1, r1, #0
    bx lr
    .size _s32_div_f, . - _s32_div_f

// Kept as asm: a computed jump into a run of identical divide steps, several entry points, and a carry test with sublo.
    .global func_0207e344
    .type func_0207e344, @function
func_0207e344:
    cmp r1, #0
    bxeq lr
func_0207e344_8:
    cmp r0, r1
    movcc r1, r0
    movcc r0, #0
    bxcc lr
    mov r2, #28
    mov r3, r0, lsr #4
    cmp r1, r3, lsr #12
    suble r2, r2, #16
    movle r3, r3, lsr #16
    cmp r1, r3, lsr #4
    suble r2, r2, #8
    movle r3, r3, lsr #8
    cmp r1, r3
    suble r2, r2, #4
    movle r3, r3, lsr #4
    mov r0, r0, lsl r2
    rsb r1, r1, #0
    adds r0, r0, r0
    add r2, r2, r2, lsl #1
    add pc, pc, r2, lsl #2
    mov r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    adcs r3, r1, r3, lsl #1
    subcc r3, r3, r1
    adcs r0, r0, r0
    mov r1, r3
    bx lr
    .size func_0207e344, . - func_0207e344
