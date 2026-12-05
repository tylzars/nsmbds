#pragma once

#include "types.h"
#include "code_0206b208.h"

#ifdef __cplusplus
extern "C" {
#endif

void DGT_Hash2GetDigest(DGTHash2Context *a, u8 *b, ...);
void DGT_Hash2SetSource(DGTHash2Context *a, const u8 *b, u32 c);

#ifdef __cplusplus
}
#endif
