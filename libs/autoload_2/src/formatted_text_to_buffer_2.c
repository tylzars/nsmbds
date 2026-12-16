#include "formatted_text_to_buffer_2.h"
#include "formatted_text_to_buffer.h"

int OS_SPrintf(char *dst, const char *fmt, ...) {
    char *c = (char *) (((u32) &fmt) & ~3) + 4;

    return OS_VSPrintf(dst, fmt, c);
}
