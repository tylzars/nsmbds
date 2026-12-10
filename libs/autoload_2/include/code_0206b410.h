#pragma once

#include "types.h"

typedef struct DGTHash2Context DGTHash2Context;

#ifdef __cplusplus
extern "C" {
#endif

extern void (*data_0208572c)(DGTHash2Context *, u8 *, int);

void DGT_Hash2GetDigest(DGTHash2Context *a, u8 *b, ...);
void DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length);

#ifdef __cplusplus
}
#endif
