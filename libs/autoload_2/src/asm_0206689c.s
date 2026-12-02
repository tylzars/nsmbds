    .text
    .arm

// Count of leading zero bits of r0 (32 for 0).
    .global func_0206689c
    .type func_0206689c, @function
func_0206689c:
    // r0 = number of zero bits above the highest set bit
    clz r0, r0
    bx lr
    .size func_0206689c, . - func_0206689c
