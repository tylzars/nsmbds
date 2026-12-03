    .text
    .extern data_0209623c
    .arm

// Waits while the word at data_0209623c is 1.
    .global func_0206d6dc
    .type func_0206d6dc, @function
func_0206d6dc:
    // ip = its address
    ldr ip, func_0206d6dc_word
func_0206d6dc_loop:
    // read it again as long as it is 1
    ldr r0, [ip]
    cmp r0, #1
    beq func_0206d6dc_loop
    // done
    bx lr
func_0206d6dc_word:
    // the word watched
    .word data_0209623c
    .size func_0206d6dc, . - func_0206d6dc
