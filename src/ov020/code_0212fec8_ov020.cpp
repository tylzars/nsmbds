#include "ov020/code_0212fec8_ov020.h"
#include "ov020/unk_types.h"

// non-matching: size: mUnk_834[1].mUnk_00 = 0 stores r1 vs r3; mUnk_834[0].mUnk_00 = n is str r0, [r9, #2100] after the
// and r2 and and r1 vs add r3, r0, #0 then str r3 between them; size 0x55c vs 0x560
s32 UnkStruct_021330a4::func_v0() {
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.z = 0;
    mUnk_898 = 0;
    mUnk_89c = 0;
    mUnk_8a0 = 0;
    u32 b = (mUnk_08 & 0x10000000) >> 28;
    u32 c = (mUnk_08 & 0x7000000) >> 24;
    u32 a = mUnk_08;
    mUnk_8b8 = b;
    mUnk_8b6 = c;
    u32 d = (a & 0xf) + 1;
    u32 e;
    switch (c) {
        case 4:
        case 5:
            e = 3;
            break;
        case 6:
            e = 4;
            break;
        default:
            e = 2;
            break;
    }
    if (d < e) {
        d = e;
    }
    s32 h = d << 16;
    mUnk_8a4 = h;
    u32 f = ((a & 0xf0) >> 4) + 1;
    u32 g;
    switch (c) {
        case 1:
        case 2:
            g = 2;
            break;
        case 3:
            g = 3;
            break;
        default:
            g = 1;
            break;
    }
    if (f < g) {
        f = g;
    }
    s32 i = -f;
    s32 j = i << 16;
    func_ov020_021311e0(d, f);
    func_ov020_02130f1c();
    func_ov020_02131178(c);
    func_ov020_021310dc(d);
    func_ov020_02131044();
    func_ov020_02131084(c);
    func_ov020_02130e74(c, d, f);
    s32 k = f - 1;
    s32 l = d - 2;
    switch (c) {
        case 1:
        case 2:
            k -= 1;
            break;
        case 3:
            k -= 2;
            break;
        case 4:
        case 5:
            l -= 1;
            break;
        case 6:
            l -= 2;
            break;
    }
    mUnk_3f4[0].func_ov010_020f8f70(l, k, data_ov020_02132ea8[c & 7]);
    mUnk_828.mUnk_04 = d << 15;
    mUnk_828.mUnk_08 = i << 15;
    switch (c) {
        case 1:
            mUnk_828.mUnk_08 -= 0x8000;
            break;
        case 2:
            mUnk_828.mUnk_08 += 0x8000;
            break;
        case 4:
            mUnk_828.mUnk_04 -= 0x8000;
            break;
        case 5:
            mUnk_828.mUnk_04 += 0x8000;
            break;
    }
    s32 m = (a & 0x7000) >> 12;
    s32 n = m << 16;
    if (a & 0x8000) {
        n = -n;
        mUnk_8a8 = n;
        mUnk_8ac = 0;
    } else {
        mUnk_8a8 = 0;
        mUnk_8ac = n;
    }
    mUnk_834[1].mUnk_00 = 0;
    mUnk_834[0].mUnk_00 = n;
    s32 o = (a & 0xf0000) >> 16;
    s32 p = (a & 0xf00000) >> 20;
    if (n < 0) {
        mUnk_834[0].mUnk_08 = (p + 1) << 4;
        mUnk_834[1].mUnk_08 = (o + 1) << 4;
    } else {
        mUnk_834[0].mUnk_08 = (o + 1) << 4;
        mUnk_834[1].mUnk_08 = (p + 1) << 4;
    }
    Unk02132eb0 *q = &data_ov020_02132eb0[(a & 0x300) >> 8];
    mUnk_dc.x = 0;
    mUnk_dc.y = -q->mUnk_00;
    mUnk_dc.z = 0;
    if (n < 0) {
        mUnk_834[0].mUnk_04 = -q->mUnk_00;
        mUnk_834[0].mUnk_06 = -q->mUnk_02;
        mUnk_834[1].mUnk_04 = q->mUnk_00;
        mUnk_834[1].mUnk_06 = q->mUnk_02;
    } else {
        mUnk_834[0].mUnk_04 = q->mUnk_00;
        mUnk_834[0].mUnk_06 = q->mUnk_02;
        mUnk_834[1].mUnk_04 = -q->mUnk_00;
        mUnk_834[1].mUnk_06 = -q->mUnk_02;
    }
    mUnk_8b0 = (m - 1) * q->mUnk_05;
    mUnk_8b5 = q->mUnk_04;
    mUnk_8b2 = 0;
    mUnk_8b7 = 0;
    mUnk_890 = &mUnk_834[mUnk_8b7];
    mUnk_888 = *(Unk021330a4Fn *) &data_020848dc;
    if (m != 0) {
        func_ov020_02130428(0);
    } else {
        func_ov020_02131394(data_ov020_02133050, 0);
    }
    mUnk_528.mUnk_00 = h >> 1;
    mUnk_528.mUnk_04 = j >> 1;
    mUnk_528.mUnk_08 = h >> 1;
    mUnk_528.mUnk_0c = -j >> 1;
    if (mUnk_8b8 == 0) {
        mUnk_378.mUnk_04 = 0x100;
        mUnk_378.mUnk_08 = (m << 5) + 0x100;
    } else {
        mUnk_378.mUnk_04 = (m << 5) + 0x100;
        mUnk_378.mUnk_08 = 0x100;
    }
    if (b != 0) {
        mUnk_4bc.func_ov000_020ab81c(this, mUnk_8a0 + mUnk_870[0].mUnk_04, mUnk_870[0].mUnk_08,
                                     mUnk_8a0 + mUnk_870[1].mUnk_04, mUnk_870[1].mUnk_08, (void *) func_ov020_02130d6c,
                                     (Unk020abcfcFn) func_ov020_02130c64, (Unk020abcfcFn) func_ov020_02130a54, 0, 0xff,
                                     0);
    } else {
        mUnk_4bc.func_ov000_020ab81c(this, mUnk_870[0].mUnk_04, mUnk_8a0 + mUnk_870[0].mUnk_08, mUnk_870[1].mUnk_04,
                                     mUnk_8a0 + mUnk_870[1].mUnk_08, (void *) func_ov020_02130d6c,
                                     (Unk020abcfcFn) func_ov020_02130c64, (Unk020abcfcFn) func_ov020_02130a54, 0, 0xff,
                                     0);
    }
    u32 r = (a & 0x60000000) >> 29;
    mUnk_4bc.mUnk_6b = 2;
    if (r == 1) {
        mUnk_4bc.mUnk_6a = 0xa0;
    } else if (r == 2) {
        mUnk_4bc.mUnk_6a = 0x40;
    }
    mUnk_4bc.func_ov000_020ab3b4();
    return TRUE;
}
