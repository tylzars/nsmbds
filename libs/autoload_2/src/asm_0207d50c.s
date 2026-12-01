    .text
    .arm

// Float three-way compare: 0 equal, 1 less, 2 greater, 3 unordered.
    .global func_0207d50c
    .type func_0207d50c, @function
func_0207d50c:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    movcc r0, #3
    bxcc lr
    // is b a NaN?
    cmp r3, r1, lsl #1
    movcc r0, #3
    bxcc lr
    // negative a: sign-magnitude to two's complement, -(a & 0x7fffffff); same for b below
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    // compare the converted values
    cmp r0, r1
    moveq r0, #0
    movlt r0, #1
    movgt r0, #2
    bx lr
    .size func_0207d50c, . - func_0207d50c

// Float three-way compare like func_0207d50c, with the two NaN tests merged (cmpcs).
    .global func_0207d554
    .type func_0207d554, @function
func_0207d554:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    // if a is not, is b a NaN?
    cmpcs r3, r1, lsl #1
    movcc r0, #3
    bxcc lr
    // negative a: sign-magnitude to two's complement, -(a & 0x7fffffff); same for b below
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    // compare the converted values
    cmp r0, r1
    moveq r0, #0
    movlt r0, #1
    movgt r0, #2
    bx lr
    .size func_0207d554, . - func_0207d554

// Float a != b: 1 when unordered or different, 0 when equal (+0 and -0 equal).
    .global func_0207d594
    .type func_0207d594, @function
func_0207d594:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    movcc r0, #1
    bxcc lr
    // is b a NaN?
    cmp r3, r1, lsl #1
    movcc r0, #1
    bxcc lr
    // +0 and -0: both zero apart from the sign bits counts as equal
    orr r3, r0, r1
    movs r3, r3, lsl #1
    moveq r0, #0
    bxeq lr
    // compare the converted values
    cmp r0, r1
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #1
    moveq r0, #0
    bx lr
    .size func_0207d594, . - func_0207d594

// Float a == b: 1 when equal (+0 and -0 equal), 0 when unordered or different.
    .global func_0207d5d0
    .type func_0207d5d0, @function
func_0207d5d0:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    movcc r0, #0
    bxcc lr
    // is b a NaN?
    cmp r3, r1, lsl #1
    movcc r0, #0
    bxcc lr
    // +0 and -0: both zero apart from the sign bits counts as equal
    orr r3, r0, r1
    movs r3, r3, lsl #1
    moveq r0, #1
    bxeq lr
    // compare the converted values
    cmp r0, r1
    moveq r0, #1
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bx lr
    .size func_0207d5d0, . - func_0207d5d0

// Float equality into the Z flag; unordered sets ne (movs r2, #1).
    .global func_0207d60c
    .type func_0207d60c, @function
func_0207d60c:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    bcs func_0207d60c_check_b
    // unordered: the flags say not equal
    movs r2, #1
    bx lr
func_0207d60c_check_b:
    // is b a NaN?
    cmp r3, r1, lsl #1
    bcs func_0207d60c_compare
    // unordered: the flags say not equal
    movs r2, #1
    bx lr
func_0207d60c_compare:
    // +0 and -0: both zero apart from the sign bits counts as equal
    orr r3, r0, r1
    movs r3, r3, lsl #1
    bxeq lr
    // compare the converted values
    cmp r0, r1
    bx lr
    .size func_0207d60c, . - func_0207d60c

// Float a < b: 1 or 0, 0 when unordered.
    .global func_0207d644
    .type func_0207d644, @function
func_0207d644:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    // if a is not, is b a NaN?
    cmpcs r3, r1, lsl #1
    movcc r0, #0
    bxcc lr
    // negative a: sign-magnitude to two's complement, -(a & 0x7fffffff); same for b below
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    // compare the converted values
    cmp r0, r1
    movlt r0, #1
    movge r0, #0
    bx lr
    .size func_0207d644, . - func_0207d644

// Float a <= b: 1 or 0, 0 when unordered.
    .global func_0207d680
    .type func_0207d680, @function
func_0207d680:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    // if a is not, is b a NaN?
    cmpcs r3, r1, lsl #1
    movcc r0, #0
    bxcc lr
    // negative a: sign-magnitude to two's complement, -(a & 0x7fffffff); same for b below
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    // compare the converted values
    cmp r0, r1
    movle r0, #1
    movgt r0, #0
    bx lr
    .size func_0207d680, . - func_0207d680

// Float ordered compare into the flags; unordered sets the flags with adds (0xff000000 + 0x10000000).
    .global func_0207d6bc
    .type func_0207d6bc, @function
func_0207d6bc:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    // if a is not, is b a NaN?
    cmpcs r3, r1, lsl #1
    bcs func_0207d6bc_compare
    // unordered: set the flags with the add below
    mov r2, #-16777216
    adds r2, r2, #268435456
    bx lr
func_0207d6bc_compare:
    // +0 and -0: both zero apart from the sign bits counts as equal
    orr r3, r0, r1
    movs r3, r3, lsl #1
    cmpeq r0, r0
    bxeq lr
    // a sign bit set: the raw words compare the other way round
    orrs r2, r0, r1
    bmi func_0207d6bc_sign_set
    // compare the converted values
    cmp r0, r1
    bx lr
func_0207d6bc_sign_set:
    cmp r1, r0
    bx lr
    .size func_0207d6bc, . - func_0207d6bc

// Float a > b: 1 or 0, 0 when unordered.
    .global func_0207d700
    .type func_0207d700, @function
func_0207d700:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    // if a is not, is b a NaN?
    cmpcs r3, r1, lsl #1
    movcc r0, #0
    bxcc lr
    // negative a: sign-magnitude to two's complement, -(a & 0x7fffffff); same for b below
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    // compare the converted values
    cmp r0, r1
    movgt r0, #1
    movle r0, #0
    bx lr
    .size func_0207d700, . - func_0207d700

// Float a >= b: 1 or 0, 0 when unordered.
    .global func_0207d73c
    .type func_0207d73c, @function
func_0207d73c:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    // if a is not, is b a NaN?
    cmpcs r3, r1, lsl #1
    movcc r0, #0
    bxcc lr
    // negative a: sign-magnitude to two's complement, -(a & 0x7fffffff); same for b below
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    // compare the converted values
    cmp r0, r1
    movge r0, #1
    movlt r0, #0
    bx lr
    .size func_0207d73c, . - func_0207d73c

// Float ordered compare into the flags; unordered returns the flags of the NaN test.
    .global func_0207d778
    .type func_0207d778, @function
func_0207d778:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    // if a is not, is b a NaN?
    cmpcs r3, r1, lsl #1
    bcs func_0207d778_compare
    bx lr
func_0207d778_compare:
    // +0 and -0: both zero apart from the sign bits counts as equal
    orr r3, r0, r1
    movs r3, r3, lsl #1
    cmpeq r0, r0
    bxeq lr
    // a sign bit set: the raw words compare the other way round
    orrs r2, r0, r1
    bmi func_0207d778_sign_set
    // compare the converted values
    cmp r0, r1
    bx lr
func_0207d778_sign_set:
    cmp r1, r0
    bx lr
    .size func_0207d778, . - func_0207d778

// Float unordered test: 1 when either argument is a NaN, else 0.
    .global func_0207d7b4
    .type func_0207d7b4, @function
func_0207d7b4:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    movcc r0, #1
    bxcc lr
    // is b a NaN?
    cmp r3, r1, lsl #1
    movcc r0, #1
    bxcc lr
    mov r0, #0
    bx lr
    .size func_0207d7b4, . - func_0207d7b4

// Float ordered test: 0 when either argument is a NaN, else 1.
    .global func_0207d7d8
    .type func_0207d7d8, @function
func_0207d7d8:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    movcc r0, #0
    bxcc lr
    // is b a NaN?
    cmp r3, r1, lsl #1
    movcc r0, #0
    bxcc lr
    mov r0, #1
    bx lr
    .size func_0207d7d8, . - func_0207d7d8

// Double three-way compare (r1:r0 against r3:r2): 0 equal, 1 less, 2 greater, 3 unordered.
    .global func_0207d7fc
    .type func_0207d7fc, @function
func_0207d7fc:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207d7fc_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207d7fc_check_b_nan
func_0207d7fc_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207d7fc_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
func_0207d7fc_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #0
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
func_0207d7fc_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #3
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #3
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207d7fc_compare
func_0207d7fc_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #3
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #3
    bxhi lr
    b func_0207d7fc_compare
    .size func_0207d7fc, . - func_0207d7fc

// Double three-way compare, same as func_0207d7fc.
    .global func_0207d88c
    .type func_0207d88c, @function
func_0207d88c:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207d88c_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207d88c_check_b_nan
func_0207d88c_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207d88c_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
func_0207d88c_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #0
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #0
    movcc r0, #1
    movhi r0, #2
    bx lr
func_0207d88c_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #3
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #3
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207d88c_compare
func_0207d88c_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #3
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #3
    bxhi lr
    b func_0207d88c_compare
    .size func_0207d88c, . - func_0207d88c

// Double a != b: 1 when unordered or different, 0 when equal.
    .global func_0207d91c
    .type func_0207d91c, @function
func_0207d91c:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207d91c_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207d91c_check_b_nan
func_0207d91c_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207d91c_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #1
    moveq r0, #0
    bx lr
func_0207d91c_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #0
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #1
    moveq r0, #0
    bx lr
func_0207d91c_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #1
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #1
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207d91c_compare
func_0207d91c_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #1
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #1
    bxhi lr
    b func_0207d91c_compare
    .size func_0207d91c, . - func_0207d91c

// Double a == b: 1 when equal, 0 when unordered or different.
    .global func_0207d9a4
    .type func_0207d9a4, @function
func_0207d9a4:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207d9a4_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207d9a4_check_b_nan
func_0207d9a4_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207d9a4_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #1
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bx lr
func_0207d9a4_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #1
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #1
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bx lr
func_0207d9a4_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #0
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207d9a4_compare
func_0207d9a4_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #0
    bxhi lr
    b func_0207d9a4_compare
    .size func_0207d9a4, . - func_0207d9a4

// Double equality into the Z flag; unordered sets ne (movs ip, #1).
    .global func_0207da2c
    .type func_0207da2c, @function
func_0207da2c:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207da2c_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207da2c_check_b_nan
func_0207da2c_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207da2c_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    bx lr
func_0207da2c_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    bx lr
func_0207da2c_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    beq func_0207da2c_a_low_word
    // unordered: the flags say not equal
    movs ip, #1
    bx lr
func_0207da2c_a_low_word:
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    bls func_0207da2c_check_b
    // unordered: the flags say not equal
    movs ip, #1
    bx lr
func_0207da2c_check_b:
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207da2c_compare
func_0207da2c_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    beq func_0207da2c_b_low_word
    // unordered: the flags say not equal
    movs ip, #1
    bx lr
func_0207da2c_b_low_word:
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    bls func_0207da2c_compare
    // unordered: the flags say not equal
    movs ip, #1
    bx lr
    .size func_0207da2c, . - func_0207da2c

// Entry to func_0207da2c past its NaN tests.
    .global func_0207daac
    .type func_0207daac, @function
func_0207daac:
    b func_0207da2c_compare
    .size func_0207daac, . - func_0207daac

// Double a < b: 1 or 0, 0 when unordered.
    .global func_0207dab0
    .type func_0207dab0, @function
func_0207dab0:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207dab0_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207dab0_check_b_nan
func_0207dab0_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207dab0_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    movcc r0, #1
    movcs r0, #0
    bx lr
func_0207dab0_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #0
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    movcc r0, #1
    movcs r0, #0
    bx lr
func_0207dab0_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #0
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207dab0_compare
func_0207dab0_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #0
    bxhi lr
    b func_0207dab0_compare
    .size func_0207dab0, . - func_0207dab0

// Double a <= b: 1 or 0, 0 when unordered.
    .global func_0207db38
    .type func_0207db38, @function
func_0207db38:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207db38_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207db38_check_b_nan
func_0207db38_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207db38_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #1
    movhi r0, #0
    bx lr
func_0207db38_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #1
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #1
    movhi r0, #0
    bx lr
func_0207db38_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #0
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207db38_compare
func_0207db38_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #0
    bxhi lr
    b func_0207db38_compare
    .size func_0207db38, . - func_0207db38

// Double ordered compare into the flags; unordered sets the flags with adds (0xff000000 + 0x10000000).
    .global func_0207dbc0
    .type func_0207dbc0, @function
func_0207dbc0:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207dbc0_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207dbc0_check_b_nan
func_0207dbc0_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207dbc0_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    bx lr
func_0207dbc0_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    cmpeq r1, r1
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    bx lr
func_0207dbc0_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    beq func_0207dbc0_a_low_word
    // unordered: set the flags with the add below
    mov ip, #-16777216
    adds ip, ip, #268435456
    bx lr
func_0207dbc0_a_low_word:
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    bls func_0207dbc0_check_b
    // unordered: set the flags with the add below
    mov ip, #-16777216
    adds ip, ip, #268435456
    bx lr
func_0207dbc0_check_b:
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207dbc0_compare
func_0207dbc0_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    beq func_0207dbc0_b_low_word
    // unordered: set the flags with the add below
    mov ip, #-16777216
    adds ip, ip, #268435456
    bx lr
func_0207dbc0_b_low_word:
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    bls func_0207dbc0_compare
    // unordered: set the flags with the add below
    mov ip, #-16777216
    adds ip, ip, #268435456
    bx lr
    .size func_0207dbc0, . - func_0207dbc0

// Entry to func_0207dbc0 past its NaN tests.
    .global func_0207dc54
    .type func_0207dc54, @function
func_0207dc54:
    b func_0207dbc0_compare
    .size func_0207dc54, . - func_0207dc54

// Double a > b: 1 or 0, 0 when unordered.
    .global func_0207dc58
    .type func_0207dc58, @function
func_0207dc58:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207dc58_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207dc58_check_b_nan
func_0207dc58_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207dc58_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #1
    movls r0, #0
    bx lr
func_0207dc58_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #0
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #1
    movls r0, #0
    bx lr
func_0207dc58_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #0
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207dc58_compare
func_0207dc58_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #0
    bxhi lr
    b func_0207dc58_compare
    .size func_0207dc58, . - func_0207dc58

// Double a >= b: 1 or 0, 0 when unordered.
    .global func_0207dce0
    .type func_0207dce0, @function
func_0207dce0:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207dce0_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207dce0_check_b_nan
func_0207dce0_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207dce0_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    movcs r0, #1
    movcc r0, #0
    bx lr
func_0207dce0_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #1
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    movcs r0, #1
    movcc r0, #0
    bx lr
func_0207dce0_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #0
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207dce0_compare
func_0207dce0_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #0
    bxhi lr
    b func_0207dce0_compare
    .size func_0207dce0, . - func_0207dce0

// Double ordered compare into the flags; unordered sets the flags with adds ip, #0.
    .global func_0207dd68
    .type func_0207dd68, @function
func_0207dd68:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207dd68_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207dd68_check_b_nan
func_0207dd68_compare:
    // a sign bit set in either high word: compare the other way round
    orrs ip, r3, r1
    bmi func_0207dd68_sign_set
    // compare the high words, then the low words
    cmp r1, r3
    cmpeq r0, r2
    bx lr
func_0207dd68_sign_set:
    // +0 and -0: high words that are only sign bits and zero low words count as equal
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    cmpeq r1, r1
    bxeq lr
    // reversed: compare the high words, then the low words
    cmp r3, r1
    cmpeq r2, r0
    bx lr
func_0207dd68_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    beq func_0207dd68_a_low_word
    // unordered: set the flags with the add below
    mov ip, #0
    adds ip, ip, #0
    bx lr
func_0207dd68_a_low_word:
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    bls func_0207dd68_check_b
    // unordered: set the flags with the add below
    mov ip, #0
    adds ip, ip, #0
    bx lr
func_0207dd68_check_b:
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207dd68_compare
func_0207dd68_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    beq func_0207dd68_b_low_word
    // unordered: set the flags with the add below
    mov ip, #0
    adds ip, ip, #0
    bx lr
func_0207dd68_b_low_word:
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    bls func_0207dd68_compare
    // unordered: set the flags with the add below
    mov ip, #0
    adds ip, ip, #0
    bx lr
    .size func_0207dd68, . - func_0207dd68

// Entry to func_0207dd68 past its NaN tests.
    .global func_0207ddfc
    .type func_0207ddfc, @function
func_0207ddfc:
    b func_0207dd68_compare
    .size func_0207ddfc, . - func_0207ddfc

// Double unordered test: 1 when either argument is a NaN, else 0.
    .global func_0207de00
    .type func_0207de00, @function
func_0207de00:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207de00_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207de00_check_b_nan
func_0207de00_ordered:
    mov r0, #0
    bx lr
func_0207de00_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #1
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #1
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207de00_ordered
func_0207de00_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #1
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #1
    bxhi lr
    b func_0207de00_ordered
    .size func_0207de00, . - func_0207de00

// Double ordered test: 0 when either argument is a NaN, else 1.
    .global func_0207de50
    .type func_0207de50, @function
func_0207de50:
    // ip = 0x00200000: cmn ip, hi << 1 carries when the exponent is all ones (infinity or NaN)
    mov ip, #2097152
    // a's exponent all ones?
    cmn ip, r1, lsl #1
    bcs func_0207de50_check_a_nan
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcs func_0207de50_check_b_nan
func_0207de50_ordered:
    mov r0, #1
    bx lr
func_0207de50_check_a_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // a's mantissa low word set: a NaN, not infinity
    cmp r0, #0
    movhi r0, #0
    bxhi lr
    // b's exponent all ones?
    cmn ip, r3, lsl #1
    bcc func_0207de50_ordered
func_0207de50_check_b_nan:
    // exponent all ones: mantissa bits in the high word make it a NaN (the unordered result)
    movne r0, #0
    bxne lr
    // b's mantissa low word set: a NaN, not infinity
    cmp r2, #0
    movhi r0, #0
    bxhi lr
    b func_0207de50_ordered
    .size func_0207de50, . - func_0207de50
