#include "code_02064cb4.h"

extern int OS_VSPrintf(char *a, const char *b, char *c);

int OS_SPrintf(char *dst, const char *fmt, ...) {
    char *c = (char *) (((u32) &fmt) & ~3) + 4;

    return OS_VSPrintf(dst, fmt, c);
}
