    .text
    .extern data_020961b4
    .arm

// Waits while the word at data_020961b4 is 1.
    .global func_0206c4c0
    .type func_0206c4c0, @function
func_0206c4c0:
    // ip = its address
    ldr ip, func_0206c4c0_word
func_0206c4c0_loop:
    // read it again as long as it is 1
    ldr r0, [ip]
    cmp r0, #1
    beq func_0206c4c0_loop
    // done
    bx lr
func_0206c4c0_word:
    // the word watched
    .word data_020961b4
    .size func_0206c4c0, . - func_0206c4c0
