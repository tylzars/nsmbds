#include "code_0206b410.h"
#include "code_0206b7b8.h"
#include "code_02066e98.h"

extern void (*data_0208572c)(DGTHash2Context *, u8 *, int);

void (*data_0208572c)(DGTHash2Context *, u8 *, int) = DGTi_hash2_arm4_small;

void DGT_Hash2SetSource(DGTHash2Context *a, const u8 *b, u32 c) {
    u8 *d;
    u32 e;
    u32 f;

    d = a->mMessageBlock;
    if (c == 0) {
        return;
    }
    f = a->mBitCountLow + (c << 3);
    if (f < a->mBitCountLow) {
        a->mBitCountHigh++;
    }
    a->mBitCountHigh += c >> 29;
    a->mBitCountLow = f;
    if (a->mBufferLen != 0) {
        if (a->mBufferLen + c >= 0x40) {
            e = 0x40 - a->mBufferLen;
            MI_CpuCopy8(b, d + a->mBufferLen, e);
            c -= e;
            b += e;
            data_0208572c(a, d, 0x40);
            a->mBufferLen = 0;
        } else {
            MI_CpuCopy8(b, d + a->mBufferLen, c);
            a->mBufferLen += c;
            return;
        }
    }
    if (c >= 0x40) {
        e = c & ~0x3f;
        c -= e;
        if (((u32) b & 3) == 0) {
            data_0208572c(a, (u8 *) b, e);
            b += e;
        } else {
            do {
                MI_CpuCopy8(b, d, 0x40);
                b += 0x40;
                data_0208572c(a, d, 0x40);
                e -= 0x40;
            } while ((s32) e > 0);
        }
    }
    a->mBufferLen = c;
    if (c != 0) {
        MI_CpuCopy8(b, d, c);
    }
}

void DGT_Hash2GetDigest(DGTHash2Context *a, u8 *b, ...) {
    u32 *c;
    u8 *d;
    s32 e;
    s32 f;
    u32 g;

    c = (u32 *) a->mMessageBlock;
    e = a->mBufferLen;
    f = e >> 2;
    if ((e & 3) == 0) {
        c[f] = 0;
    }
    d = a->mMessageBlock;
    d[e] = 0x80;
    e++;
    while ((e & 3) != 0) {
        d[e] = 0;
        e++;
    }
    f++;
    if (a->mBufferLen >= 0x38) {
        for (; f < 16; f++) {
            c[f] = 0;
        }
        data_0208572c(a, (u8 *) c, 0x40);
        f = 0;
    }
    for (; f < 14; f++) {
        c[f] = 0;
    }
    g = a->mBitCountLow;
    d[63] = g;
    d[62] = g >> 8;
    d[61] = g >> 16;
    d[60] = g >> 24;
    g = a->mBitCountHigh;
    d[59] = g;
    d[58] = g >> 8;
    d[57] = g >> 16;
    d[56] = g >> 24;
    data_0208572c(a, (u8 *) c, 0x40);
    g = a->mWords[0];
    b[0] = g >> 24;
    b[1] = g >> 16;
    b[2] = g >> 8;
    b[3] = g;
    g = a->mWords[1];
    b[4] = g >> 24;
    b[5] = g >> 16;
    b[6] = g >> 8;
    b[7] = g;
    g = a->mWords[2];
    b[8] = g >> 24;
    b[9] = g >> 16;
    b[10] = g >> 8;
    b[11] = g;
    g = a->mWords[3];
    b[12] = g >> 24;
    b[13] = g >> 16;
    b[14] = g >> 8;
    b[15] = g;
    g = a->mWords[4];
    b[16] = g >> 24;
    b[17] = g >> 16;
    b[18] = g >> 8;
    b[19] = g;
    a->mBufferLen = 0;
    MIi_CpuClear32(0, (u32 *)&a, 4);
}
