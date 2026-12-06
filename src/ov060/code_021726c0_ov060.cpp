#include "ov060/code_021726c0_ov060.h"
#include "ov060/unk_types.h"
#include "main/code_02009560.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov011/code_0212b160.h"
#include "registers.h"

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
