    .text
    .arm

// Kept as asm: mcr/mrc at 0x02065c48, which the compiler emits only from inline asm.
    .global func_02065c44
    .type func_02065c44, @function
func_02065c44:
    mov r0, #0
    mcr p15, 0, r0, c7, c6, 0
    bx lr
    .size func_02065c44, . - func_02065c44

// Kept as asm: mcr/mrc at 0x02065c5c, which the compiler emits only from inline asm.
    .global func_02065c50
    .type func_02065c50, @function
func_02065c50:
    mov r1, #0
func_02065c50_4:
    mov r0, #0
func_02065c50_8:
    orr r2, r1, r0
    mcr p15, 0, r2, c7, c10, 2
    add r0, r0, #32
    cmp r0, #1024
    blt func_02065c50_8
    add r1, r1, #1073741824
    cmp r1, #0
    bne func_02065c50_4
    bx lr
    .size func_02065c50, . - func_02065c50

// Kept as asm: mcr/mrc at 0x02065c8c, which the compiler emits only from inline asm.
    .global func_02065c7c
    .type func_02065c7c, @function
func_02065c7c:
    mov ip, #0
    mov r1, #0
func_02065c7c_8:
    mov r0, #0
func_02065c7c_c:
    orr r2, r1, r0
    mcr p15, 0, ip, c7, c10, 4
    mcr p15, 0, r2, c7, c14, 2
    add r0, r0, #32
    cmp r0, #1024
    blt func_02065c7c_c
    add r1, r1, #1073741824
    cmp r1, #0
    bne func_02065c7c_8
    bx lr
    .size func_02065c7c, . - func_02065c7c

// Kept as asm: mcr/mrc at 0x02065cb8, which the compiler emits only from inline asm.
    .global DC_InvalidateRange
    .type DC_InvalidateRange, @function
DC_InvalidateRange:
    add r1, r1, r0
    bic r0, r0, #31
DC_InvalidateRange_8:
    mcr p15, 0, r0, c7, c6, 1
    add r0, r0, #32
    cmp r0, r1
    blt DC_InvalidateRange_8
    bx lr
    .size DC_InvalidateRange, . - DC_InvalidateRange

// Kept as asm: mcr/mrc at 0x02065cd4, which the compiler emits only from inline asm.
    .global DC_StoreRange
    .type DC_StoreRange, @function
DC_StoreRange:
    add r1, r1, r0
    bic r0, r0, #31
DC_StoreRange_8:
    mcr p15, 0, r0, c7, c10, 1
    add r0, r0, #32
    cmp r0, r1
    blt DC_StoreRange_8
    bx lr
    .size DC_StoreRange, . - DC_StoreRange

// Kept as asm: mcr/mrc at 0x02065cf4, which the compiler emits only from inline asm.
    .global DC_FlushRange
    .type DC_FlushRange, @function
DC_FlushRange:
    mov ip, #0
    add r1, r1, r0
    bic r0, r0, #31
DC_FlushRange_c:
    mcr p15, 0, ip, c7, c10, 4
    mcr p15, 0, r0, c7, c14, 1
    add r0, r0, #32
    cmp r0, r1
    blt DC_FlushRange_c
    bx lr
    .size DC_FlushRange, . - DC_FlushRange

// Kept as asm: mcr/mrc at 0x02065d10, which the compiler emits only from inline asm.
    .global func_02065d0c
    .type func_02065d0c, @function
func_02065d0c:
    mov r0, #0
    mcr p15, 0, r0, c7, c10, 4
    bx lr
    .size func_02065d0c, . - func_02065d0c

// Kept as asm: mcr/mrc at 0x02065d1c, which the compiler emits only from inline asm.
    .global func_02065d18
    .type func_02065d18, @function
func_02065d18:
    mov r0, #0
    mcr p15, 0, r0, c7, c5, 0
    bx lr
    .size func_02065d18, . - func_02065d18

// Kept as asm: mcr/mrc at 0x02065d2c, which the compiler emits only from inline asm.
    .global IC_InvalidateRange
    .type IC_InvalidateRange, @function
IC_InvalidateRange:
    add r1, r1, r0
    bic r0, r0, #31
IC_InvalidateRange_8:
    mcr p15, 0, r0, c7, c5, 1
    add r0, r0, #32
    cmp r0, r1
    blt IC_InvalidateRange_8
    bx lr
    .size IC_InvalidateRange, . - IC_InvalidateRange
