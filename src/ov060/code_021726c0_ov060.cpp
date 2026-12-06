#include "ov060/code_021726c0_ov060.h"
#include "ov060/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "main/code_02022a50.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov011/code_0212b160.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02044cc8.h"
#include "code_02066e98.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov060_021726c0_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | ((u16) t << 16);
}

static inline void func_ov060_021726c0_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov060_021726c0_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

UnkStruct_0201325c *func_ov060_021733ac(void) {
    return new UnkStruct_021734f4;
}

BOOL func_ov060_02173394(void) {
    func_ov060_021729d4();
    return TRUE;
}

s32 UnkStruct_021734f4::func_v15() {
    return mUnk_3f4.func_ov060_021729a4();
}

void UnkStruct_021734f4::func_ov060_021732f8() {
    MIi_CpuClear32(0, mUnk_136c, 0x1b0);
    s32 v1 = -0x118000;
    UnkStruct_020030d8 *v2 = mUnk_136c;
    UnkStruct_020030d8 *v3 = mUnk_1e60;
    do {
        v2->mUnk_04 = v1;
        v2->mUnk_08 = 0x10000;
        v2++;
        v1 += 0x10000;
    } while (v2 < v3);
    MIi_CpuCopy32(mUnk_136c, mUnk_151c, 0x1b0);
    mUnk_136c[0].mUnk_04 = -0x114000;
    v2[-1].mUnk_04 = v1 - 0x14000;
}

void UnkStruct_021734f4::func_ov060_02173280() {
    UnkStruct_020030a4 *v1 = mUnk_41c;
    UnkStruct_020030a4 *v2 = mUnk_1e68;
    UnkStruct_020030d8 *v3 = mUnk_136c;
    do {
        v1->func_0201b918(this, v3[0].mUnk_04, v3[0].mUnk_08, v3[1].mUnk_04, v3[1].mUnk_08);
        v1->mUnk_55 = 11;
        v1->func_0201c080();
        v1++;
        v3++;
    } while (v1 < v2);
}

void UnkStruct_021734f4::func_ov060_02173028() {
    s32 v2 = 0;
    Unk021734f4B v1 = {0};
    do {
        Unk0201b0e8B *v7 = mUnk_41c[v2].mUnk_10;
        while (v7 != 0) {
            UnkStruct_020986e0 *v24 = v7->mUnk_04;
            UnkStruct_0212c2e4 *v8 = (UnkStruct_0212c2e4 *) v24;
            if (v8->mUnk_11c == 1) {
                s8 v21 = v8->mUnk_7ac;
                u32 v22 = v8->mUnk_778;
                s32 v9 = v21 == 4;
                u32 v10 = v22 & 0x800000;
                if (v9 == 0 || v10 != 0) {
                    u32 v11 = v8->mUnk_11e;
                    if (v11 < 2) {
                        v1.mUnk_00[v11] = 1;
                        if (mUnk_1e58.mUnk_00[v11] == 0) {
                            func_02022b64(0xa8, &v24->mUnk_5c);
                        }
                        s32 v12 = v2;
                        s32 v14;
                        const s32 *v16;
                        s32 v13 = v2;
                        s8 v23 = v8->mUnk_7ac;
                        s32 v15;
                        const s32 *v17;
                        s32 v18 = v23 == 3;
                        if (v18 != 0) {
                            v12--;
                            v13--;
                            v16 = data_ov060_021734b4;
                            v14 = v12 + 5;
                            v17 = data_ov060_021734c8;
                            v15 = v13 + 5;
                        } else {
                            s32 v19 = v23 == 4;
                            if (v19 != 0) {
                                v16 = data_ov060_0217348c;
                                v17 = data_ov060_02173494;
                                v14 = v2 + 2;
                                v15 = v14;
                            } else {
                                v12--;
                                v16 = data_ov060_021734a4;
                                v17 = data_ov060_0217349c;
                                v14 = v12 + 4;
                                v15 = v2 + 2;
                            }
                        }
                        for (; v12 < v14; v16++, v12++) {
                            if (v12 >= 0 && v12 < mUnk_1e6c + 2) {
                                s32 v20 = *v16;
                                mUnk_1d38[v12] = v20;
                                if (v10 != 0) {
                                    mUnk_136c[v12].mUnk_08 = v20;
                                }
                            }
                        }
                        for (; v13 < v15; v17++, v13++) {
                            if (v13 >= 0 && v13 < mUnk_1e6c + 2) {
                                s32 v20 = *v17;
                                mUnk_1dc8[v13] = v20;
                                if (v10 != 0) {
                                    mUnk_151c[v13].mUnk_08 = v20;
                                }
                            }
                        }
                    }
                }
            }
            v7 = v7->mUnk_0c;
        }
        v2++;
    } while (v2 < mUnk_1e6c + 1);
    __memcpy(&mUnk_1e58, &v1, sizeof(mUnk_1e58));
}

void UnkStruct_021734f4::func_ov060_02172f90() {
    s32 *v2 = mUnk_1d38;
    UnkStruct_020030d8 *v3 = mUnk_136c;
    UnkStruct_020030d8 *v1 = mUnk_1e60;
    do {
        s32 v4 = *v2++;
        s32 v5 = v3->mUnk_08;
        s32 v6 = v4 - v5;
        if (v6 < 0) {
            v6 = (v6 >> 2) - 0x200;
            if (v6 < -0x4000) {
                v6 = -0x4000;
            }
            v5 += v6;
            if (v4 - v5 > 0) {
                v5 = v4;
            }
        } else {
            v6 = (v6 >> 3) + 0x200;
            if (v6 > 0x4000) {
                v6 = 0x4000;
            }
            v5 += v6;
            if (v4 - v5 < 0) {
                v5 = v4;
            }
        }
        v3->mUnk_08 = v5;
        v3++;
    } while (v3 < v1);
}

void UnkStruct_021734f4::func_ov060_02172ef8() {
    s32 *v2 = mUnk_1dc8;
    UnkStruct_020030d8 *v3 = mUnk_151c;
    UnkStruct_020030d8 *v1 = mUnk_1e64;
    do {
        s32 v4 = *v2++;
        s32 v5 = v3->mUnk_08;
        s32 v6 = v4 - v5;
        if (v6 < 0) {
            v6 = (v6 >> 3) - 0x100;
            if (v6 < -0x2000) {
                v6 = -0x2000;
            }
            v5 += v6;
            if (v4 - v5 > 0) {
                v5 = v4;
            }
        } else {
            v6 = (v6 >> 4) + 0x100;
            if (v6 > 0x2000) {
                v6 = 0x2000;
            }
            v5 += v6;
            if (v4 - v5 < 0) {
                v5 = v4;
            }
        }
        v3->mUnk_08 = v5;
        v3++;
    } while (v3 < v1);
}

void UnkStruct_021734f4::func_ov060_02172e9c() {
    UnkStruct_020030a4 *v2 = mUnk_41c;
    UnkStruct_020030a4 *v1 = mUnk_1e68;
    UnkStruct_020030d8 *v3 = mUnk_136c;
    do {
        v2->func_0201b88c(v3[0].mUnk_04, v3[0].mUnk_08, v3[1].mUnk_04, v3[1].mUnk_08);
        v2++;
        v3++;
    } while (v2 < v1);
}

void UnkStruct_021734f4::func_ov060_02172e5c() {
    UnkStruct_020030a4 *v2 = mUnk_41c;
    UnkStruct_020030a4 *v1 = mUnk_1e68;
    do {
        v2->func_v2();
        v2++;
    } while (v2 < v1);
}

s32 UnkStruct_021734f4::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_5c.z = 0x180000;
    u8 *p = mUnk_1e58.mUnk_00;
    p[0] = 0;
    p[1] = 0;
    u32 v1 = mUnk_08 & 0xf;
    mUnk_3f4.func_ov060_02172958();
    s32 v2 = (v1 + 1) * 2 + 2;
    mUnk_1e6c = v2;
    mUnk_1e5c = ((v1 + 1) * 2 + 4) << 2;
    mUnk_1e60 = &mUnk_136c[2] + v2;
    mUnk_1e64 = &mUnk_151c[2] + v2;
    mUnk_1e68 = &mUnk_41c[1] + v2;
    func_ov060_021732f8();
    func_ov060_02173280();
    s32 v3 = v2 << 15;
    mUnk_3f4.mUnk_18.mUnk_00 = v3 - 0x110000;
    mUnk_3f4.mUnk_18.mUnk_04 = 0;
    mUnk_3f4.mUnk_18.mUnk_08 = v3;
    mUnk_3f4.mUnk_18.mUnk_0c = 0x10000;
    return TRUE;
}

BOOL UnkStruct_021734f4::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    MIi_CpuClear32(0x10000, mUnk_1d38, mUnk_1e5c);
    MIi_CpuClear32(0x10000, mUnk_1dc8, mUnk_1e5c);
    func_ov060_02173028();
    func_ov060_02172f90();
    func_ov060_02172ef8();
    func_ov060_02172e9c();
    func_ov060_02172e5c();
    return TRUE;
}

s32 UnkStruct_021734f4::func_v9() {
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x = v1.x & -0x1000;
    v1.y = v1.y & -0x1000;
    mUnk_3f4.func_ov060_021726c0(&v1, mUnk_151c, mUnk_1e64, mUnk_16cc);
    return TRUE;
}

BOOL UnkStruct_021734f4::func_v21() {
    if (mUnk_3e9 != 0) {
        return FALSE;
    }
    if (mUnk_340 == 5) {
        return FALSE;
    }
    return func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &mUnk_3f4.mUnk_18, data_02085a7c) != 0;
}

void func_ov060_021729d4(void) {
    func_02009c64(0x544, 0);
}

BOOL UnkStruct_ov060_021726c0::func_ov060_021729a4() {
    return mUnk_00.func_02018bc8(func_02009cb4(0x544)) != 0;
}

void UnkStruct_ov060_021726c0::func_ov060_02172958() {
    mUnk_08 = mUnk_00.GetTexImageParam(0) | 0x10000;
    mUnk_0c = mUnk_00.GetTexImageParam(1);
    mUnk_10 = mUnk_00.GetTexImageParam(2);
    mTexPlttBase = mUnk_00.GetPlttBase(0);
}

void UnkStruct_ov060_021726c0::func_ov060_021726c0(UnkStruct_02039208 *a, UnkStruct_020391e8 *b, UnkStruct_020391e8 *c,
                                                   UnkStruct_020391e8 *d) {
    UnkStruct_020391e8 *v1 = WriteCurveFromControlPoints(b, c, d, 4, 0x400);
    a->SetTranslateScaleAndAttr(&gDrawScale);
    reg_G3_TEXPLTT_BASE = mTexPlttBase;
    s32 v2 = d->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mUnk_0c;
    reg_G3_BEGIN_VTXS = 3;
    s16 v3 = d->mUnk_04 >> 6;
    s16 v4 = d->mUnk_08 >> 6;
    func_ov060_021726c0_inline1(0, 0);
    func_ov060_021726c0_inline2(v3, v4, 0);
    func_ov060_021726c0_inline1(0, 0x200);
    func_ov060_021726c0_inline3(v3, -0x400);
    UnkStruct_020391e8 *v5 = d;
    d++;
    do {
        s16 v7 = (d->mUnk_04 - v2) >> 8;
        s16 v8 = d->mUnk_04 >> 6;
        s16 v9 = d->mUnk_08 >> 6;
        func_ov060_021726c0_inline1(v7, 0);
        func_ov060_021726c0_inline3(v8, v9);
        func_ov060_021726c0_inline1(v7, 0x200);
        func_ov060_021726c0_inline3(v8, -0x400);
        d++;
    } while (d < v5 + 5);
    reg_G3_END_VTXS = 0;
    d--;
    v2 = d->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mUnk_08;
    reg_G3_BEGIN_VTXS = 3;
    do {
        s16 v7 = (d->mUnk_04 - v2) >> 8;
        s16 v8 = d->mUnk_04 >> 6;
        s16 v9 = d->mUnk_08 >> 6;
        func_ov060_021726c0_inline1(v7, 0);
        func_ov060_021726c0_inline3(v8, v9);
        func_ov060_021726c0_inline1(v7, 0x200);
        func_ov060_021726c0_inline3(v8, -0x400);
        d++;
    } while (d < v1 - 4);
    reg_G3_END_VTXS = 0;
    d--;
    v2 = d->mUnk_04;
    reg_G3_TEXIMAGE_PARAM = mUnk_10;
    reg_G3_BEGIN_VTXS = 3;
    do {
        s16 v7 = (d->mUnk_04 - v2) >> 8;
        s16 v8 = d->mUnk_04 >> 6;
        s16 v9 = d->mUnk_08 >> 6;
        func_ov060_021726c0_inline1(v7, 0);
        func_ov060_021726c0_inline3(v8, v9);
        func_ov060_021726c0_inline1(v7, 0x200);
        func_ov060_021726c0_inline3(v8, -0x400);
        d++;
    } while (d < v1);
    reg_G3_END_VTXS = 0;
}

const s32 data_ov060_0217348c[2] = {0xb000, 0xb000};
const s32 data_ov060_02173494[2] = {0xd800, 0xd800};
const s32 data_ov060_0217349c[2] = {0xb000, 0xb000};
const s32 data_ov060_021734a4[4] = {0x6000, 0x6000, 0x6000, 0x6000};
const s32 data_ov060_021734c8[5] = {0xa000, 0xa000, 0xa000, 0xa000, 0xa000};
const s32 data_ov060_021734b4[5] = {0x4000, 0x4000, 0x4000, 0x4000, 0x4000};

Unk0204c9a4W data_ov060_021734e0 = {{func_ov060_021733ac, 0xc9, 0xf8}, func_ov060_02173394};
