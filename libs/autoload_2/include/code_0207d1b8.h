#pragma once

#include "types.h"
#include "code_0207d184.h"

#ifdef __cplusplus
extern "C" {
#endif

void ConvertNewlinesNop(u8 *a, u32 *b);
s32 fflush(FILE *stream);
s32 memcmp(const u8 *a, const u8 *b, u32 c);
s32 raise(s32 a);
u8 *strcpy(u8 *a, const u8 *b);
s32 strlen(const u8 *string);

#ifdef __cplusplus
}
#endif
