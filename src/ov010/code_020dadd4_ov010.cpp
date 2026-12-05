#include "ov010/code_020d8b40.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov010/code_020d8628.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020d84ec.h"
#include "ov010/code_020d775c.h"

u8 data_ov010_02129434;

static inline void func_ov010_020da410_inline(UnkStruct_021284e8 *a, s32 b) {
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v2;
    v1.y = b;
    a->mUnk_5c = v1;
}

static inline BOOL func_ov010_020da6ec_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_688 != 0;
}

static inline BOOL func_ov010_020da9d0_inline(s32 a, s32 b) {
    return a == b;
}

static inline void func_ov010_020daf10_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | ((u16) t << 16);
}

static inline void func_ov010_020daf10_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = (u16) z;
}

static inline void func_ov010_020daf10_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

inline UnkStruct_02125368::~UnkStruct_02125368() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020daf10::func_ov010_020db1b4(u32 a) {
    return mUnk_00.func_02018bc8(func_02009cb4(a)) != 0;
}

void UnkStruct_020daf10::func_ov010_020db15c() {
    func_ov010_020f5f90(&mUnk_00, &mUnk_08, 0, 0, 0);
    func_ov010_020f5f90(&mUnk_00, &mUnk_10, 0x10000, 1, 1);
    func_ov010_020f5f90(&mUnk_00, &mUnk_18, 0, 2, 2);
}

void UnkStruct_020daf10::func_ov010_020db118(s32 a) {
    mUnk_30 = a;
    func_ov010_020db15c();
    if ((a & 1) != 0) {
        mUnk_20.x = -0x40000;
    } else {
        mUnk_20.x = 0x40000;
    }
    mUnk_20.y = 0x40000;
    mUnk_20.z = 0x40000;
}

void UnkStruct_020daf10::func_ov010_020daf10(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c, u16 d) {
    a->func_ov010_020f5e48(&mUnk_20, d);
    s32 v1 = b->y;
    s32 v2 = b->x;
    s16 v3 = v1 >> 6;
    s16 v4 = (v1 - 0x10000) >> 6;
    func_ov010_020f5d4c(&mUnk_08);
    s16 v5 = v2 >> 6;
    reg_G3_BEGIN_VTXS = 1;
    func_ov010_020daf10_inline1(0, 0);
    func_ov010_020daf10_inline2(v5, v3, 0);
    func_ov010_020daf10_inline1(0, 0x100);
    func_ov010_020daf10_inline3(v5, v4);
    v2 += 0x10000;
    s16 v7 = v2 >> 6;
    func_ov010_020daf10_inline1(0x100, 0x100);
    func_ov010_020daf10_inline3(v7, v4);
    func_ov010_020daf10_inline1(0x100, 0);
    func_ov010_020daf10_inline3(v7, v3);
    reg_G3_END_VTXS = 0;
    if (c - 0x20000 > 0) {
        func_ov010_020f5d4c(&mUnk_10);
        s32 v8 = c - 0x20000;
        s16 v9 = v8 >> 8;
        v2 += v8;
        s16 v6 = v2 >> 6;
        reg_G3_BEGIN_VTXS = 1;
        func_ov010_020daf10_inline1(0, 0);
        func_ov010_020daf10_inline3(v7, v3);
        func_ov010_020daf10_inline1(0, 0x100);
        func_ov010_020daf10_inline3(v7, v4);
        func_ov010_020daf10_inline1(v9, 0x100);
        func_ov010_020daf10_inline3(v6, v4);
        func_ov010_020daf10_inline1(v9, 0);
        func_ov010_020daf10_inline3(v6, v3);
        reg_G3_END_VTXS = 0;
        v7 = v6;
    }
    func_ov010_020f5d4c(&mUnk_18);
    s16 v10 = (v2 + 0x10000) >> 6;
    reg_G3_BEGIN_VTXS = 1;
    func_ov010_020daf10_inline1(0, 0);
    func_ov010_020daf10_inline3(v7, v3);
    func_ov010_020daf10_inline1(0, 0x100);
    func_ov010_020daf10_inline3(v7, v4);
    func_ov010_020daf10_inline1(0x100, 0x100);
    func_ov010_020daf10_inline3(v10, v4);
    func_ov010_020daf10_inline1(0x100, 0);
    func_ov010_020daf10_inline3(v10, v3);
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020daf10::func_ov010_020daee4(s32 a) {
    if ((mUnk_30 & 1) != 0) {
        mUnk_20.x = -(a << 6);
    } else {
        mUnk_20.x = a << 6;
    }
    a = a << 6;
    mUnk_20.y = a;
    mUnk_20.z = a;
}

BOOL func_ov010_020daecc(void) {
    data_ov010_02129434 = 0;
    return 1;
}

s32 UnkStruct_021256bc::func_v0() {
    mUnk_3b4 = 1;
    s32 v2 = 0x40000;
    v2 -= (data_ov010_02129434 & 0x1f) << 12;
    mUnk_5c.z = v2;
    data_ov010_02129434 = ((data_ov010_02129434 & 0x1f) + 1) & 0x1f;
    return 1;
}
