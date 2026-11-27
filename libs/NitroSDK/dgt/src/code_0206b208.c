#include "code_0206b208.h"

void DGTi_hash2_arm4_small(DGTHash2Context *ctx, u8 *data, int size);
void DGT_Hash2Reset(DGTHash2Context *ctx);
void func_0206b410(DGTHash2Context *ctx, u8 *digest, ...);
void DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length);

// Hashes the length / 64 whole blocks of source, with the words at offsets 0x18 and 0x38 of each block set to 0 while
// it is hashed and restored afterwards.
void DGTi_Hash2ProcessMessageBlock(DGTHash2Context *ctx, u8 *source, int length) {
    u32 saved18;
    u32 saved38;
    u32 *words;
    int blockIndex;
    int blocks;

    blocks = length / 64;
    for (blockIndex = 0; blockIndex < blocks; blockIndex++) {
        words = (u32 *) source;
        saved18 = words[6];
        saved38 = words[14];
        words[6] = 0;
        words[14] = 0;
        DGTi_hash2_arm4_small(ctx, source, 0x40);
        words[6] = saved18;
        words[14] = saved38;
        source += 0x40;
    }
}

// HMAC-SHA-1 of bin with key, written to digest; a key longer than 64 bytes is hashed down first. Does nothing if
// digest, bin or key is NULL or binLen or keyLen is 0.
void DGT_Hash2CalcHmac(u8 *digest, const u8 *binPtr, u32 binLen, const u8 *keyPtr, s32 keyLen) {
    u8 innerKeyBlock[0x40];
    u8 outerKeyBlock[0x40];
    u8 tempDigest[0x14];
    DGTHash2Context ctx;
    u8 *tempDigestPtr;
    s32 keyIndex;

    tempDigestPtr = tempDigest;
    if (digest == 0 || binPtr == 0 || binLen == 0 || keyPtr == 0 || keyLen == 0) {
        return;
    }
    if (keyLen > 0x40) {
        DGT_Hash2Reset(&ctx);
        DGT_Hash2SetSource(&ctx, keyPtr, keyLen);
        func_0206b410(&ctx, tempDigestPtr);
        keyPtr = tempDigestPtr;
        keyLen = 0x14;
    }
    for (keyIndex = 0; keyIndex < keyLen; keyIndex++) {
        innerKeyBlock[keyIndex] = *keyPtr ^ 0x36;
        outerKeyBlock[keyIndex] = *keyPtr++ ^ 0x5c;
    }
    for (; keyIndex < 0x40; keyIndex++) {
        innerKeyBlock[keyIndex] = 0x36;
        outerKeyBlock[keyIndex] = 0x5c;
    }
    DGT_Hash2Reset(&ctx);
    DGT_Hash2SetSource(&ctx, innerKeyBlock, 0x40);
    DGT_Hash2SetSource(&ctx, binPtr, binLen);
    func_0206b410(&ctx, tempDigestPtr);
    DGT_Hash2Reset(&ctx);
    DGT_Hash2SetSource(&ctx, outerKeyBlock, 0x40);
    DGT_Hash2SetSource(&ctx, tempDigestPtr, 0x14);
    func_0206b410(&ctx, digest);
}
