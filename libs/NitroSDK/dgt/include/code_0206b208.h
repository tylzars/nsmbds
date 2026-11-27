#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

// The running state of a hash: five mWords, the bit count (mBitCountLow, mBitCountHigh), the number of buffered bytes
// (mBufferLen) and the 64-byte mMessageBlock they sit in.
typedef struct DGTHash2Context {
    /* 00 */ u32 mWords[5];
    /* 14 */ u32 mBitCountLow;
    /* 18 */ u32 mBitCountHigh;
    /* 1c */ int mBufferLen;
    /* 20 */ u8 mMessageBlock[0x40];
    /* 60 */ u8 mUnk_60[8];
} DGTHash2Context;

void DGT_Hash2CalcHmac(u8 *digest, const u8 *binPtr, u32 binLen, const u8 *keyPtr, s32 keyLen);
void DGTi_Hash2ProcessMessageBlock(DGTHash2Context *ctx, u8 *source, int length);

#ifdef __cplusplus
}
#endif
