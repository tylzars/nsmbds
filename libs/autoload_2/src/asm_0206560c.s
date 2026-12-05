    .text
    .arm

// Sets up the context at r0 for a start at r1 with the stack top r2.
    .global ThreadInitContext
    .type ThreadInitContext, @function
ThreadInitContext:
    // the entry address plus 4 goes to 0x40
    add r1, r1, #4
    str r1, [r0, #64]
    // the top of the stack goes to 0x44, 0x40 bytes below it to 0x38
    str r2, [r0, #68]
    sub r2, r2, #64
    str r2, [r0, #56]
    // bit 0 of the address picks the word at 0: 0x3f when set, else 0x1f
    ands r1, r1, #1
    movne r1, #63
    moveq r1, #31
    str r1, [r0]
    // the other thirteen words from 4 and the one at 0x3c are zero
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #60]
    // done
    bx lr
    .size ThreadInitContext, . - ThreadInitContext
