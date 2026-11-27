#include "code_02063fec.h"

extern s32 func_02064140(u16 a);

// non-matching: ldr ip, [pc] and bx ip, not ldr r1, [pc] and bx r1; 2 words differ
s32 func_02063fec(u16 a) {
    return func_02064140(a);
}
