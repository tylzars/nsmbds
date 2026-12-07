#include "ov054/code_02160678_ov054.h"
#include "ov054/code_02160bd4_ov054.h"
#include "ov054/code_021618f0_ov054.h"
#include "ov054/code_02161f04_ov054.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "ov054/unk_types.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"
#include "code_01ff9010.h"
#include "code_01ffc968.h"
#include "code_01ffcedc.h"

extern "C" const s32 data_ov054_0216c230[3] = {0, -65536, -65536};

void LoadWTutaNsbtx(void) {
    func_02009c64(0x609, 0);
}

BOOL UnkStruct_02161f04::TryLocateWTutaTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x609)) != 0;
}

void UnkStruct_02161f04::func_ov054_02161f04() {
    WriteTextureParams(&mUnk_00, &mUnk_08, 0, 0, 0);
    WriteTextureParams(&mUnk_00, &mUnk_10, 0x10000, 1, 1);
    WriteTextureParams(&mUnk_00, &mUnk_18, 0, 2, 2);
}

void UnkStruct_02161f04::func_ov054_021618f0(UnkStruct_02039208 *a, UnkStruct_02185938 *b, UnkStruct_02185938 *c) {
    UnkStruct_02185938 *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s16 v38;
    s16 v39;
    if (b == c) {
        return;
    }
    v2 = b + 1;
    if (v2 == c) {
        return;
    }
    UnkStruct_020391e8 v1;
    v1 = ComputePairDifference(&v2->mUnk_00, &b->mUnk_00.mUnk_04);
    {
        UnkStruct_02039208 v3(*a);
        v3.x += 0x800;
        v3.SetTranslateScaleAndAttr(&gDrawScale);
    }
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_MODE = 2;
    v4 = b->mUnk_10;
    v5 = b->mUnk_0c;
    SetTexImageParamAndPlttBase(&mUnk_08 + v4);
    v6 = data_ov054_0216c230[v4];
    reg_G3_BEGIN_VTXS = 2;
    v7 = b->mUnk_0c - v5;
    v8 = FX_Atan2Idx(v1.mUnk_08, v1.mUnk_04);
    unsigned long v9;
    unsigned long v10;
    {
        s32 v11 = (u16) (s16) ((s16) v8 + 0x4000) >> 4;
        UnkStruct_020391e8 v12;
        v12.mUnk_04 = data_02080304[v11 * 2 + 1];
        v12.mUnk_04 <<= 4;
        v12.mUnk_08 = data_02080304[v11 * 2];
        v12.mUnk_08 <<= 4;
        u32 v13;
        {
            UnkStruct_020391e8 v14 = b->mUnk_00.ComputeSum(&v12.mUnk_04);
            v13 = (u16) (s16) (v7 >> 8);
            v38 = v14.mUnk_04 >> 6;
            v39 = v14.mUnk_08 >> 6;
            u32 v15 = (u16) v38 | ((u16) v39 << 16);
            v9 = (u16) (s16) (v6 >> 8) << 16;
            reg_G3_TEXCOORD = v13 | v9;
            reg_G3_VTX_16 = v15;
            reg_G3_VTX_16 = 0;
        }
        {
            UnkStruct_020391e8 v16 = ComputePairDifference(&b->mUnk_00, &v12.mUnk_04);
            v38 = v16.mUnk_04 >> 6;
            v39 = v16.mUnk_08 >> 6;
            u32 v17 = (u16) v38 | ((u16) v39 << 16);
            v10 = (u16) (s16) ((v6 + 0x40000) >> 8) << 16;
            reg_G3_TEXCOORD = v13 | v10;
            reg_G3_VTX_XY = v17;
        }
    }
    b = v2 + 1;
    v2 += 2;
    for (; v2 < c; v2++) {
        v1 = ComputePairDifference(&v2->mUnk_00, &b->mUnk_00.mUnk_04);
        s32 v19 = b->mUnk_0c - v5;
        u16 v20 = FX_Atan2Idx(v1.mUnk_08, v1.mUnk_04);
        s32 v21 = (u16) (s16) (v8 + (s16) ((((s16) ((s16) v20 - v8)) >> 1) + 0x4000)) >> 4;
        UnkStruct_020391e8 v22;
        v22.mUnk_04 = data_02080304[v21 * 2 + 1];
        v22.mUnk_04 <<= 4;
        v22.mUnk_08 = data_02080304[v21 * 2];
        v22.mUnk_08 <<= 4;
        s16 v40;
        s16 v41;
        u32 v24;
        u32 v25;
        {
            UnkStruct_020391e8 v26 = b->mUnk_00.ComputeSum(&v22.mUnk_04);
            v25 = (u16) (s16) (v19 >> 8);
            v40 = v26.mUnk_04 >> 6;
            v41 = v26.mUnk_08 >> 6;
            reg_G3_TEXCOORD = v9 | v25;
            reg_G3_VTX_XY = (u16) v40 | ((u16) v41 << 16);
        }
        {
            UnkStruct_020391e8 v27 = ComputePairDifference(&b->mUnk_00, &v22.mUnk_04);
            v38 = v27.mUnk_04 >> 6;
            v39 = v27.mUnk_08 >> 6;
            reg_G3_TEXCOORD = v10 | v25;
            v24 = (u16) v38 | ((u16) v39 << 16);
            reg_G3_VTX_XY = v24;
        }
        s32 v28 = b->mUnk_10;
        if (v28 != v4) {
            v4 = v28;
            reg_G3_END_VTXS = 0;
            SetTexImageParamAndPlttBase(&mUnk_08 + v4);
            s32 v29 = data_ov054_0216c230[v4];
            v5 = b->mUnk_0c;
            v9 = (u16) (s16) (v29 >> 8) << 16;
            v10 = (u16) (s16) ((v29 + 0x40000) >> 8) << 16;
            reg_G3_BEGIN_VTXS = 2;
            reg_G3_TEXCOORD = v9;
            reg_G3_VTX_XY = (u16) v40 | ((u16) v41 << 16);
            reg_G3_TEXCOORD = v10;
            reg_G3_VTX_XY = v24;
        }
        b = v2;
        v8 = v20;
    }
    {
        s32 v37 = b->mUnk_0c - v5;
        s32 v30 = (u16) (s16) ((s16) v8 + 0x4000) >> 4;
        UnkStruct_020391e8 v31;
        v31.mUnk_04 = data_02080304[v30 * 2 + 1];
        v31.mUnk_04 <<= 4;
        v31.mUnk_08 = data_02080304[v30 * 2];
        v31.mUnk_08 <<= 4;
        u32 v32;
        {
            UnkStruct_020391e8 v33 = b->mUnk_00.ComputeSum(&v31.mUnk_04);
            v32 = (u16) (s16) (v37 >> 8);
            v38 = v33.mUnk_04 >> 6;
            v39 = v33.mUnk_08 >> 6;
            u32 v34 = (u16) v38 | ((u16) v39 << 16);
            reg_G3_TEXCOORD = v9 | v32;
            reg_G3_VTX_XY = v34;
        }
        {
            UnkStruct_020391e8 v35 = ComputePairDifference(&b->mUnk_00, &v31.mUnk_04);
            v38 = v35.mUnk_04 >> 6;
            v39 = v35.mUnk_08 >> 6;
            u32 v36 = (u16) v38 | ((u16) v39 << 16);
            reg_G3_TEXCOORD = v10 | v32;
            reg_G3_VTX_XY = v36;
        }
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_02161f04::func_ov054_021618b4(s32 a) {
    s32 *v4 = &mUnk_340;
    s32 *v1 = v4 + 1;
    mUnk_340 = 0;
    s32 *v2 = mUnk_334;
    s32 *v3 = v1 + a - 1;
    do {
        *v1++ = *v2++;
    } while (v1 < v3);
    v1[-1] = v1[-1] << 1;
}

UnkStruct_020391e8 *UnkStruct_02161f04::func_ov054_021617fc(s32 a) {
    UnkStruct_020391e8 *v1 = mUnk_2f8;
    UnkStruct_020391e8 *v2 = mUnk_2c8;
    UnkStruct_020391e8 *v3 = v1 + 1;
    v1->mUnk_04 = v2->mUnk_04;
    UnkStruct_020391e8 *v4 = v3 + a - 1;
    v1->mUnk_08 = v2->mUnk_08;
    do {
        *v3++ = *v2++;
    } while (v3 < v4);
    UnkStruct_020391e8 v5 = ComputePairDifference(v2, &v2[-1].mUnk_04);
    v5.mUnk_04 = v5.mUnk_04 << 1;
    v5.mUnk_08 = v5.mUnk_08 << 1;
    UnkStruct_020391e8 v6 = v5.ComputeSum(&v2[-1].mUnk_04);
    v3->mUnk_04 = v6.mUnk_04;
    v3->mUnk_08 = v6.mUnk_08;
    return v3 + 1;
}

void UnkStruct_02161f04::func_ov054_021617c8() {
    MIi_CpuClear32(0, mUnk_2c8, 0x30);
    MIi_CpuClear32(0, mUnk_334, 12);
    func_ov054_02161f04();
}

void UnkStruct_02161f04::FlushAndDraw(UnkStruct_02039208 *a, s32 b, s32 c) {
    func_ov054_021618b4(c);
    UnkStruct_020391e8 *v1 = func_ov054_021617fc(c);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    func_ov054_02160f00(a, mUnk_2f8, v1, &mUnk_340, mUnk_ac, b);
}

void UnkStruct_02160bd4::func_ov054_0216171c(s32 a) {
    s32 *v4 = &mUnk_2b0;
    s32 *v1 = v4 + 1;
    mUnk_2b0 = 0;
    s32 *v2 = mUnk_2a4;
    s32 *v3 = v1 + a - 1;
    do {
        *v1++ = *v2++;
    } while (v1 < v3);
    v1[-1] = v1[-1] << 1;
}

UnkStruct_020391e8 *UnkStruct_02160bd4::func_ov054_02161664(s32 a) {
    UnkStruct_020391e8 *v1 = mUnk_268;
    UnkStruct_020391e8 *v2 = mUnk_238;
    UnkStruct_020391e8 *v3 = v1 + 1;
    v1->mUnk_04 = v2->mUnk_04;
    UnkStruct_020391e8 *v4 = v3 + a - 1;
    v1->mUnk_08 = v2->mUnk_08;
    do {
        *v3++ = *v2++;
    } while (v3 < v4);
    UnkStruct_020391e8 v5 = ComputePairDifference(v2, &v2[-1].mUnk_04);
    v5.mUnk_04 = v5.mUnk_04 << 1;
    v5.mUnk_08 = v5.mUnk_08 << 1;
    UnkStruct_020391e8 v6 = v5.ComputeSum(&v2[-1].mUnk_04);
    v3->mUnk_04 = v6.mUnk_04;
    v3->mUnk_08 = v6.mUnk_08;
    return v3 + 1;
}

void UnkStruct_02160bd4::func_ov054_0216160c(u8 a, s32 b) {
    MIi_CpuClear32(0, mUnk_238, 0x30);
    MIi_CpuClear32(0, mUnk_2a4, 12);
    func_ov054_02160bd4(a, b, 0x10000, 2);
}

void UnkStruct_02160bd4::FlushAndDraw(UnkStruct_02039208 *a, s32 b) {
    func_ov054_0216171c(b);
    UnkStruct_020391e8 *v1 = func_ov054_02161664(b);
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    func_ov054_02160cc4(a, mUnk_268, v1, &mUnk_2b0, mUnk_a8, 0);
}

s32 UnkStruct_02161f04::func_ov054_02161540(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b) {
    UnkStruct_020391e8 v1 = ComputePairDifference(b, &a->mUnk_04);
    v1.mUnk_04 += 0x80;
    v1.mUnk_04 >>= 8;
    v1.mUnk_08 += 0x80;
    v1.mUnk_08 >>= 8;
    return v1.mUnk_04 | v1.mUnk_08;
}

UnkStruct_02185938 *UnkStruct_02161f04::func_ov054_021614c8(UnkStruct_02185938 *a, UnkStruct_020391e8 *b,
                                                            UnkStruct_02185938 **c, s32 d) {
    if (*c == 0) {
        a->mUnk_00.mUnk_04 = b->mUnk_04;
        a->mUnk_00.mUnk_08 = b->mUnk_08;
        *c = a;
        a->mUnk_0c = d;
        a++;
    } else if (func_ov054_02161540(b, &(*c)->mUnk_00) != 0) {
        a->mUnk_00.mUnk_04 = b->mUnk_04;
        a->mUnk_00.mUnk_08 = b->mUnk_08;
        *c = a;
        a->mUnk_0c = d;
        a++;
    }
    return a;
}

UnkStruct_02185938 *UnkStruct_02161f04::func_ov054_021612c8(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 *c,
                                                            UnkStruct_02185938 *d) {
    s32 v3;
    s32 v2;
    UnkStruct_020391e8 *v4;
    s32 *v7;
    s32 v8;
    s32 v6;
    UnkStruct_020391e8 *v5;
    UnkStruct_020391e8 *v9;
    v2 = v3 = 0;
    v2 *= 2;
    v3 -= c[0];
    UnkStruct_02185938 *v1 = 0;
    do {
        v4 = WriteCurveFromControlPoints(a, a + 3, mUnk_20, 8, 0x200);
        v6 = c[0] + c[1];
        v8 = 0;
        v5 = mUnk_20;
        v7 = mUnk_8c;
        for (v9 = v5 + 1; v9 < v4; v5++, v9++) {
            v8 += v5->ComputeDistanceTo(&v9->mUnk_04);
            *v7++ = v8;
        }
        v5 = mUnk_20;
        if (v8 < 0x100) {
            do {
                d = func_ov054_021614c8(d, v5, &v1, v2);
                v5++;
            } while (v5 < v4 - 1);
        } else {
            v7 = mUnk_8c;
            d = func_ov054_021614c8(d, v5, &v1, v2);
            v5++;
            do {
                s64 r = FX_InvFx64c(*v7, v8);
                s32 w = ((r * v6 + 0x80000000LL) >> 32);
                w += v2;
                d = func_ov054_021614c8(d, v5, &v1, w);
                v5++;
                v7++;
            } while (v5 < v4 - 1);
        }
        a++;
        v3 += c[0] * 2;
        v2 = v3 + c[1];
        c++;
    } while (a < b - 2);
    d = func_ov054_021614c8(d, v5, &v1, v2);
    return d;
}

void UnkStruct_02161f04::func_ov054_02161288(UnkStruct_02185938 *a, UnkStruct_02185938 *b) {
    UnkStruct_02185938 *v1 = b + 1;
    if (b <= a) {
        return;
    }
    do {
        b--;
        v1--;
        v1->mUnk_00.mUnk_04 = b->mUnk_00.mUnk_04;
        v1->mUnk_00.mUnk_08 = b->mUnk_00.mUnk_08;
        v1->mUnk_0c = b->mUnk_0c;
        v1->mUnk_10 = b->mUnk_10;
    } while (b > a);
}

UnkStruct_02185938 *UnkStruct_02161f04::func_ov054_02160f58(UnkStruct_02185938 *a, UnkStruct_02185938 *b, s32 c) {
    if (a->mUnk_0c < 0x20000) {
        UnkStruct_02185938 *v1 = b - 1;
        do {
            a->mUnk_10 = 0;
            s32 v2 = a[1].mUnk_0c;
            if (v2 == 0x20000) {
                a++;
                goto L_second;
            }
            if (v2 > 0x20000) {
                UnkStruct_020391e8 v3;
                v3.mUnk_04 = a[1].mUnk_00.mUnk_04;
                v3.mUnk_08 = a[1].mUnk_00.mUnk_08;
                v3.mUnk_04 = v3.mUnk_04 - a->mUnk_00.mUnk_04;
                v3.mUnk_08 = v3.mUnk_08 - a->mUnk_00.mUnk_08;
                v3.mUnk_04 = MUL_FIXED12_ROUNDED(v3.mUnk_04, 0x20000 - a->mUnk_0c);
                v3.mUnk_04 = FX_Div(v3.mUnk_04, v2 - a->mUnk_0c);
                v3.mUnk_08 = MUL_FIXED12_ROUNDED(v3.mUnk_08, 0x20000 - a->mUnk_0c);
                v3.mUnk_08 = FX_Div(v3.mUnk_08, v2 - a->mUnk_0c);
                v3.mUnk_04 = v3.mUnk_04 + a->mUnk_00.mUnk_04;
                v3.mUnk_08 = v3.mUnk_08 + a->mUnk_00.mUnk_08;
                if (func_ov054_02161540(&v3, &a[1].mUnk_00) == 0) {
                    a++;
                } else if (func_ov054_02161540(&v3, &a->mUnk_00) != 0) {
                    a++;
                    func_ov054_02161288(a, b);
                    b++;
                    a->mUnk_00.mUnk_04 = v3.mUnk_04;
                    a->mUnk_00.mUnk_08 = v3.mUnk_08;
                }
                a->mUnk_0c = 0x20000;
                goto L_second;
            }
            a++;
        } while (a != v1);
        a->mUnk_10 = 0;
        return b;
    }
L_second:
    s32 v4 = c * 2;
    if (a->mUnk_0c < v4 - 0x20000) {
        UnkStruct_02185938 *v5 = b - 1;
        do {
            a->mUnk_10 = 1;
            s32 v6 = a[1].mUnk_0c;
            if (v6 == v4 - 0x20000) {
                a++;
                goto L_end;
            }
            if (v6 > v4 - 0x20000) {
                UnkStruct_020391e8 v7;
                v7.mUnk_04 = a[1].mUnk_00.mUnk_04;
                v7.mUnk_08 = a[1].mUnk_00.mUnk_08;
                v7.mUnk_04 = v7.mUnk_04 - a->mUnk_00.mUnk_04;
                v7.mUnk_08 = v7.mUnk_08 - a->mUnk_00.mUnk_08;
                v7.mUnk_04 = MUL_FIXED12_ROUNDED(v7.mUnk_04, v4 - 0x20000 - a->mUnk_0c);
                v7.mUnk_04 = FX_Div(v7.mUnk_04, v6 - a->mUnk_0c);
                v7.mUnk_08 = MUL_FIXED12_ROUNDED(v7.mUnk_08, v4 - 0x20000 - a->mUnk_0c);
                v7.mUnk_08 = FX_Div(v7.mUnk_08, v6 - a->mUnk_0c);
                v7.mUnk_04 = v7.mUnk_04 + a->mUnk_00.mUnk_04;
                v7.mUnk_08 = v7.mUnk_08 + a->mUnk_00.mUnk_08;
                if (func_ov054_02161540(&v7, &a[1].mUnk_00) == 0) {
                    a++;
                } else if (func_ov054_02161540(&v7, &a->mUnk_00) != 0) {
                    a++;
                    func_ov054_02161288(a, b);
                    b++;
                    a->mUnk_00.mUnk_04 = v7.mUnk_04;
                    a->mUnk_00.mUnk_08 = v7.mUnk_08;
                }
                a->mUnk_0c = v4 - 0x20000;
                goto L_end;
            }
            a++;
        } while (a != v5);
        a->mUnk_10 = 1;
        return b;
    }
L_end:
    do {
        a->mUnk_10 = 2;
        a++;
    } while (a < b);
    return b;
}

void UnkStruct_02161f04::func_ov054_02160f00(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c,
                                             s32 *d, UnkStruct_02185938 *e, s32 f) {
    UnkStruct_02185938 *v1 = func_ov054_021612c8(b, c, d, e);
    UnkStruct_02185938 *v2 = func_ov054_02160f58(e, v1, f);
    func_ov054_021618f0(a, e, v2);
}

UnkStruct_0200314c *UnkStruct_02160bd4::func_ov054_02160d10(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 *c,
                                                            UnkStruct_0200314c *d, s32 e) {
    UnkStruct_020391e8 *v2;
    s32 v1;
    s32 v4;
    s32 v6;
    s32 *v5;
    UnkStruct_020391e8 *v3;
    UnkStruct_020391e8 *v7;
    v1 = e - (c[0] >> 1);
    do {
        v2 = WriteCurveFromControlPoints(a, a + 3, mUnk_1c, 8, 0x200);
        v4 = (c[0] >> 1) + (c[1] >> 1);
        v6 = 0;
        v3 = mUnk_1c;
        v5 = mUnk_88;
        for (v7 = v3 + 1; v7 < v2; v3++, v7++) {
            v6 += v3->ComputeDistanceTo(&v7->mUnk_04);
            *v5++ = v6;
        }
        v3 = mUnk_1c;
        if (v6 < 0x100) {
            do {
                d->mUnk_00.mUnk_04 = v3->mUnk_04;
                d->mUnk_00.mUnk_08 = v3->mUnk_08;
                d->mUnk_0c = e;
                v3++;
                d++;
            } while (v3 < v2 - 1);
        } else {
            v5 = mUnk_88;
            d->mUnk_00.mUnk_04 = v3->mUnk_04;
            d->mUnk_00.mUnk_08 = v3->mUnk_08;
            d->mUnk_0c = e;
            v3++;
            d++;
            do {
                d->mUnk_00.mUnk_04 = v3->mUnk_04;
                d->mUnk_00.mUnk_08 = v3->mUnk_08;
                s64 r = FX_InvFx64c(*v5, v6);
                s32 q = ((r * v4 + 0x80000000LL) >> 32);
                q += e;
                d->mUnk_0c = q;
                v3++;
                v5++;
                d++;
            } while (v3 < v2 - 1);
        }
        v1 += c[0];
        a++;
        e = v1 + (c[1] >> 1);
        c++;
    } while (a < b - 2);
    d->mUnk_00.mUnk_04 = v3->mUnk_04;
    d->mUnk_00.mUnk_08 = v3->mUnk_08;
    d->mUnk_0c = e;
    return d + 1;
}

void UnkStruct_02160bd4::func_ov054_02160cc4(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c,
                                             s32 *d, UnkStruct_0200314c *e, s32 f) {
    UnkStruct_0200314c *v1 = func_ov054_02160d10(b, c, d, e, f);
    func_ov054_02160678(a, e, v1);
}

BOOL func_ov054_02160ca8(u32 a) {
    func_02009c64(a, 0);
    return 1;
}

BOOL UnkStruct_02160bd4::TryLocateTextureById(u32 a) {
    return mUnk_00.LocateTexture(FindSlotFileData(a)) != 0;
}

s32 UnkStruct_02160bd4::func_ov054_02160c0c(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c) {
    UnkStruct_020391e8 v1 = ComputePairDifference(b, &a->mUnk_04);
    c->mUnk_04 = v1.mUnk_04;
    c->mUnk_08 = v1.mUnk_08;
    v1.mUnk_04 += 0x80;
    v1.mUnk_04 >>= 8;
    v1.mUnk_08 += 0x80;
    v1.mUnk_08 >>= 8;
    return v1.mUnk_04 | v1.mUnk_08;
}

void UnkStruct_02160bd4::func_ov054_02160bd4(u8 a, s32 b, u32 c, s32 d) {
    mUnk_14 = b;
    mUnk_18 = a;
    mUnk_08 = d;
    WriteTextureParams(&mUnk_00, &mUnk_0c, c | 0x40000000, 0, 0);
}

void UnkStruct_02160bd4::func_ov054_02160678(UnkStruct_02039208 *a, UnkStruct_0200314c *b, UnkStruct_0200314c *c) {
    UnkStruct_020391e8 v1;
    s16 v28;
    s16 v29;
    UnkStruct_0200314c *v2;
    for (v2 = b + 1; v2 < c; v2++) {
        if (func_ov054_02160c0c(&b->mUnk_00, &v2->mUnk_00, &v1) != 0) {
            break;
        }
    }
    if (v2 == c) {
        return;
    }
    {
        UnkStruct_02039208 v3(*a);
        v3.x += 0x800;
        v3.SetTranslateScaleAndAttr(&gDrawScale);
    }
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = -0x8000;
    reg_G3_MTX_TRANS = 0;
    reg_G3_MTX_MODE = 2;
    SetTexImageParamAndPlttBase(&mUnk_0c);
    s32 v4 = (s8) mUnk_18;
    s32 v5 = mUnk_14;
    reg_G3_BEGIN_VTXS = mUnk_08;
    u16 v6 = FX_Atan2Idx(v1.mUnk_08, v1.mUnk_04);
    u32 v7;
    {
        s32 v8 = (u16) (s16) ((s16) v6 + 0x4000) >> 4;
        UnkStruct_020391e8 v9(data_02080304[v8 * 2 + 1], data_02080304[v8 * 2]);
        v9.mUnk_04 *= v4;
        v9.mUnk_08 *= v4;
        {
            UnkStruct_020391e8 v10 = b->mUnk_00.ComputeSum(&v9.mUnk_04);
            v28 = v10.mUnk_08 >> 6;
            v29 = v10.mUnk_04 >> 6;
            u32 v11 = (u16) v29 | ((u16) v28 << 16);
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_16 = v11;
            reg_G3_VTX_16 = 0;
        }
        {
            UnkStruct_020391e8 v12 = ComputePairDifference(&b->mUnk_00, &v9.mUnk_04);
            u16 v27 = (s16) (v5 >> 8);
            v28 = v12.mUnk_08 >> 6;
            v29 = v12.mUnk_04 >> 6;
            u32 v13 = (u16) v29 | ((u16) v28 << 16);
            v7 = v27 << 16;
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8) | (v27 << 16);
            reg_G3_VTX_XY = v13;
        }
    }
    b = v2;
    for (v2++; v2 < c; v2++) {
        if (func_ov054_02160c0c(&b->mUnk_00, &v2->mUnk_00, &v1) != 0) {
            u16 v14 = FX_Atan2Idx(v1.mUnk_08, v1.mUnk_04);
            s32 v15 = (u16) (s16) (v6 + (s16) ((((s16) ((s16) v14 - v6)) >> 1) + 0x4000)) >> 4;
            UnkStruct_020391e8 v16(data_02080304[v15 * 2 + 1], data_02080304[v15 * 2]);
            v16.mUnk_04 *= v4;
            v16.mUnk_08 *= v4;
            {
                UnkStruct_020391e8 v17 = b->mUnk_00.ComputeSum(&v16.mUnk_04);
                v28 = v17.mUnk_08 >> 6;
                v29 = v17.mUnk_04 >> 6;
                u32 v18 = (u16) v29 | ((u16) v28 << 16);
                reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
                reg_G3_VTX_XY = v18;
            }
            {
                UnkStruct_020391e8 v19 = ComputePairDifference(&b->mUnk_00, &v16.mUnk_04);
                v28 = v19.mUnk_08 >> 6;
                v29 = v19.mUnk_04 >> 6;
                u32 v20 = (u16) v29 | ((u16) v28 << 16);
                v6 = v14;
                reg_G3_TEXCOORD = v7 | (u16) (s16) (b->mUnk_0c >> 8);
                b = v2;
                reg_G3_VTX_XY = v20;
            }
        }
    }
    {
        s32 v21 = (u16) (s16) ((s16) v6 + 0x4000) >> 4;
        UnkStruct_020391e8 v22(data_02080304[v21 * 2 + 1], data_02080304[v21 * 2]);
        v22.mUnk_04 *= v4;
        v22.mUnk_08 *= v4;
        {
            UnkStruct_020391e8 v23 = b->mUnk_00.ComputeSum(&v22.mUnk_04);
            v28 = v23.mUnk_08 >> 6;
            v29 = v23.mUnk_04 >> 6;
            u32 v24 = (u16) v29 | ((u16) v28 << 16);
            reg_G3_TEXCOORD = (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_XY = v24;
        }
        {
            UnkStruct_020391e8 v25 = ComputePairDifference(&b->mUnk_00, &v22.mUnk_04);
            v28 = v25.mUnk_08 >> 6;
            v29 = v25.mUnk_04 >> 6;
            u32 v26 = (u16) v29 | ((u16) v28 << 16);
            reg_G3_TEXCOORD = v7 | (u16) (s16) (b->mUnk_0c >> 8);
            reg_G3_VTX_XY = v26;
        }
    }
    reg_G3_END_VTXS = 0;
}
