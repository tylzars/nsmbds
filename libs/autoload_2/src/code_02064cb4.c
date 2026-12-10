#include "code_02064cb4.h"
#include "code_020643d4.h"

int OS_SPrintf(char *dst, const char *fmt, ...) {
    char *c = (char *) (((u32) &fmt) & ~3) + 4;

    return OS_VSPrintf(dst, fmt, c);
}
