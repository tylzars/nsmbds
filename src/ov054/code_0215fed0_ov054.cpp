#include "ov054/code_0215fed0_ov054.h"
#include "ov054/code_0216016c_ov054.h"

void UnkStruct_0215fed0::func_ov054_0215fed0(UnkStruct_02039208 *a) {
    s32 v2;
    s32 v3;
    s32 v4;
    Unk0215fed0A *v5;
    s32 *v6;
    u32 v7;
    u32 v8;
    Unk0215fed0A *v1;
    if (mUnk_134 == 0) {
        return;
    }
    func_ov054_0216016c();
    v5 = mUnk_40;
    v1 = mUnk_130;
    v2 = a->z;
    v3 = a->y;
    v4 = a->x;
    reg_G3_MTX_TRANS = v4;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    reg_G3_MTX_MODE = 2;
    reg_G3_TEXIMAGE_PARAM = mUnk_08;
    reg_G3_TEXPLTT_BASE = mUnk_0c;
    reg_G3_BEGIN_VTXS = 3;
    v6 = mUnk_f4;
    v7 = (u16) (s16) (v5->mUnk_04 >> 7);
    reg_G3_TEXCOORD = v7;
    reg_G3_VTX_16 = (u16) (s16) (v5->mUnk_04 >> 6) | (u16) (s16) (v5->mUnk_08 >> 6) << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v7 | 0x800000;
    reg_G3_VTX_XY = (u16) (s16) (v5->mUnk_04 >> 6) | (u16) (s16) ((v5->mUnk_08 - *v6) >> 6) << 16;
    v5++;
    v6++;
    while (v5 < v1) {
        v8 = (u16) (s16) (v5->mUnk_04 >> 7);
        reg_G3_TEXCOORD = v8;
        reg_G3_VTX_XY = (u16) (s16) (v5->mUnk_04 >> 6) | (u16) (s16) (v5->mUnk_08 >> 6) << 16;
        reg_G3_TEXCOORD = v8 | 0x800000;
        reg_G3_VTX_XY = (u16) (s16) (v5->mUnk_04 >> 6) | (u16) (s16) ((v5->mUnk_08 - *v6) >> 6) << 16;
        v5++;
        v6++;
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_0215fed0::func_ov054_02160118() {
    u32 v1;
    u32 v2;
    mUnk_134 = 0;
    func_02018b98(&v1, 0);
    v1 = v1 & ~0xf0000;
    v1 = v1 | 0x10000;
    mUnk_08 = v1;
    func_02018b68(&v2, 0);
    mUnk_0c = v2;
}

void UnkStruct_0215fed0::func_ov054_0216016c() {
    static UnkStruct_020030d8 v1[5];
    s32 a;
    u32 b;
    s32 c;
    s32 d;
    s32 e;
    switch (mUnk_134) {
        case 1:
            b = mUnk_14;
            b -= mUnk_20;
            b <<= 1;
            v1[0].mUnk_04 = b + mUnk_20;
            a = mUnk_18;
            a -= mUnk_24;
            a <<= 1;
            v1[0].mUnk_08 = a + mUnk_24;
            v1[1].mUnk_04 = mUnk_20;
            v1[1].mUnk_08 = mUnk_24;
            d = mUnk_38;
            d -= mUnk_20;
            v1[2].mUnk_04 = (d << 1) + mUnk_20;
            c = mUnk_3c;
            c -= mUnk_24;
            c <<= 1;
            v1[2].mUnk_08 = c + mUnk_24;
            mUnk_130 =
                (Unk0215fed0A *) func_ov010_020f4800(&v1[0], &v1[3], (UnkStruct_020391e8 *) &mUnk_40[0], 4, 0x400);
            break;
        case 2: {
            v1[0].mUnk_04 = (mUnk_14 + mUnk_20) >> 1;
            v1[0].mUnk_08 = (mUnk_18 + mUnk_24) >> 1;
            v1[1].mUnk_04 = mUnk_20;
            v1[1].mUnk_08 = mUnk_24;
            v1[2].mUnk_04 = (mUnk_38 + mUnk_20) >> 1;
            v1[2].mUnk_08 = (mUnk_3c + mUnk_24) >> 1;
            mUnk_40[0].mUnk_04 = mUnk_14;
            mUnk_40[0].mUnk_08 = mUnk_18;
            mUnk_130 =
                (Unk0215fed0A *) func_ov010_020f4800(&v1[0], &v1[3], (UnkStruct_020391e8 *) &mUnk_40[1], 4, 0x400);
            Unk0215fed0A *v2 = mUnk_130;
            mUnk_130 = v2 + 1;
            v2->mUnk_04 = mUnk_38;
            v2->mUnk_08 = mUnk_3c;
            break;
        }
        default: {
            v1[0].mUnk_04 = (mUnk_14 + mUnk_20) >> 1;
            v1[0].mUnk_08 = (mUnk_18 + mUnk_24) >> 1;
            v1[1].mUnk_04 = mUnk_20;
            v1[1].mUnk_08 = mUnk_24;
            v1[2].mUnk_04 = (mUnk_2c + mUnk_20) >> 1;
            v1[2].mUnk_08 = (mUnk_30 + mUnk_24) >> 1;
            v1[3].mUnk_04 = mUnk_2c;
            v1[3].mUnk_08 = mUnk_30;
            v1[4].mUnk_04 = (mUnk_38 + mUnk_2c) >> 1;
            e = mUnk_3c;
            e += mUnk_30;
            v1[4].mUnk_08 = e >> 1;
            mUnk_40[0].mUnk_04 = mUnk_14;
            mUnk_40[0].mUnk_08 = mUnk_18;
            mUnk_130 =
                (Unk0215fed0A *) func_ov010_020f4800(&v1[0], &v1[5], (UnkStruct_020391e8 *) &mUnk_40[1], 4, 0x400);
            Unk0215fed0A *v2 = mUnk_130;
            mUnk_130 = v2 + 1;
            v2->mUnk_04 = mUnk_38;
            v2->mUnk_08 = mUnk_3c;
            break;
        }
    }
    func_ov054_02160548();
    func_ov054_02160450();
}

void UnkStruct_0215fed0::func_ov054_02160450() {
    Unk0215fed0A *v1 = mUnk_40;
    Unk0215fed0A *v7 = mUnk_130 - 1;
    Unk0215fed0A *v3 = v1;
    s32 *v2 = mUnk_f4;
    s32 *v4 = v2;
    s32 v5 = v1[0].mUnk_08;
    s32 v6 = v1[1].mUnk_08;
    if (v6 < v5) {
        s32 v17 = v6 - v2[1];
        if (v17 > v5 - v2[0]) {
            v2[0] = v5 - v17;
        }
    }
    v1++;
    v2++;
    while (v1 < v7) {
        s32 v9 = v1[0].mUnk_08;
        s32 v10 = v1[1].mUnk_08;
        if (v10 < v9) {
            s32 v11 = v10 - v2[1];
            if (v11 > v9 - v2[0]) {
                v2[0] = v9 - v11;
            }
        } else {
            s32 v12 = v3[0].mUnk_08;
            if (v12 < v9) {
                s32 v13 = v12 - v4[0];
                if (v13 > v9 - v2[0]) {
                    v2[0] = v9 - v13;
                }
            }
        }
        v1++;
        v3++;
        v2++;
        v4++;
    }
    s32 v14 = v1[0].mUnk_08;
    s32 v15 = v3[0].mUnk_08;
    if (v15 < v14) {
        s32 v16 = v15 - v4[0];
        if (v16 > v14 - v2[0]) {
            v2[0] = v14 - v16;
        }
    }
}

void UnkStruct_0215fed0::func_ov054_02160548() {
    Unk0215fed0A *v1 = mUnk_40;
    Unk0215fed0A *v2 = mUnk_130 - 1;
    s32 *v3 = mUnk_f4;
    s32 v4;
    for (; v1 < v2; v1++, v3++) {
        s32 v5 = v1[1].mUnk_04 - v1[0].mUnk_04;
        if (v5 >= 0 && v5 < 0x1000) {
            v5 = 0x1000;
        } else if (v5 < 0 && v5 > -0x1000) {
            v5 = -0x1000;
        }
        v4 = func_ov054_021605d4(v5, v1[1].mUnk_08 - v1[0].mUnk_08);
        *v3 = v4;
    }
    *v3 = v4;
}

s32 UnkStruct_0215fed0::func_ov054_021605d4(s32 a, s32 b) {
    s32 v1 = func_01ffc9c0(b, a);
    s32 v2 = MUL_FIXED12_ROUNDED(v1, v1);
    s32 v3 = func_01ffc8a8(v2 + 0x1000);
    return MUL_FIXED12_ROUNDED(v3, v2 + 0x1000) << 2;
}

BOOL UnkStruct_0215fed0::func_ov054_02160624() {
    return func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5c2)) != 0;
}

BOOL func_ov054_02160654(void) {
    func_02009c64(0x5c2, 0);
    return 1;
}
