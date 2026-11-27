#include "code_02064cb4.h"

extern int OS_VSPrintf(char *a, const char *b, char *c);

int func_02064cb4(char *a, const char *b, ...) {
    char *c = (char *) (((u32) &b) & ~3) + 4;

    return OS_VSPrintf(a, b, c);
}
