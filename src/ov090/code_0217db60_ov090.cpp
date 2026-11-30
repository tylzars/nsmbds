#include "ov090/code_0217db60_ov090.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f51f0.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02009560.h"

// non-matching: regs: v9 in r7 vs r6 (lsr r7, r0, #16) and v5 << 16 in r6 vs r7 (lsl r6, r5, #16) through the orr uses;
// 13 words differ (first +0x90)
void UnkStruct_0217db60::func_ov090_0217db60(UnkStruct_02039208 *a, s32 b) {
    s32 v1 = a->mUnk_0c;
    s32 v2 = a->mUnk_08;
    s32 v3 = a->mUnk_04;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v1;
    func_ov010_020f5f08(b);
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    func_ov010_020f5ee0();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    func_ov010_020f5eb4();
    func_ov010_020f5d4c(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    s16 v4 = mUnk_14;
    u16 v5 = mUnk_10;
    u16 v6 = mUnk_12;
    s16 v8 = v4 + 0x800;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = (u16) v4 | v5 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1800000;
    reg_G3_VTX_XY = (u16) v4 | v6 << 16;
    reg_G3_TEXCOORD = 0x1800200;
    reg_G3_VTX_XY = (u16) v8 | v6 << 16;
    reg_G3_TEXCOORD = 0x200;
    reg_G3_VTX_XY = (u16) v8 | v5 << 16;
    s16 v10 = mUnk_16;
    u16 v9 = v8;
    while (v8 < v10) {
        reg_G3_TEXCOORD = 0x200;
        reg_G3_VTX_XY = v9 | v5 << 16;
        v8 = v8 + 0x800;
        reg_G3_TEXCOORD = 0x1800200;
        reg_G3_VTX_XY = v9 | v6 << 16;
        reg_G3_TEXCOORD = 0x1800400;
        reg_G3_VTX_XY = v6 << 16 | (u16) v8;
        v9 = v8;
        reg_G3_TEXCOORD = 0x400;
        reg_G3_VTX_XY = v5 << 16 | (u16) v8;
    }
    s16 v12 = v8 + 0x800;
    reg_G3_TEXCOORD = 0x600;
    reg_G3_VTX_XY = v9 | v5 << 16;
    reg_G3_TEXCOORD = 0x1800600;
    reg_G3_VTX_XY = v9 | v6 << 16;
    reg_G3_TEXCOORD = 0x1800800;
    reg_G3_VTX_XY = (u16) v12 | v6 << 16;
    reg_G3_TEXCOORD = 0x800;
    reg_G3_VTX_XY = (u16) v12 | v5 << 16;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_0217db60::func_ov090_0217dd50(s32 a, s32 b) {
    func_ov090_0217dda4(a);
    s32 v1 = ((u32) (-b << 16) >> 6) - 0x800;
    mUnk_14 = v1;
    mUnk_16 = v1 + 0x800 + (b << 11);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_0217db60::func_ov090_0217dda4(s32 a) {
    mUnk_10 = (a + 0xc000) >> 6;
    mUnk_12 = (a - 0xc000) >> 6;
}

BOOL UnkStruct_0217db60::func_ov090_0217ddc0(u32 a) {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(data_ov090_02184bb4[a])) != 0;
}

void func_ov090_0217ddf4(u32 a) {
    func_02009c64(data_ov090_02184bb4[a], 0);
}

void UnkStruct_0217de10::func_ov090_0217de10(UnkStruct_02039208 *a, s32 b) {
    func_ov090_0217dea4(b);
    ((UnkStruct_02160bd4D *) this)
        ->func_ov054_02160cc4(a, (Unk020cccf8 *) mUnk_138, (Unk020cccf8 *) &mUnk_15c, &mUnk_15c, mUnk_0a8, 0);
}

void UnkStruct_0217de10::func_ov090_0217de58(s32 a, u8 b, s32 c, u16 d) {
    mUnk_164 = a;
    func_ov090_0217dea4(d);
    mUnk_138[1].mUnk_04 = 0;
    mUnk_138[1].mUnk_08 = 0;
    ((UnkStruct_02160bd4D *) this)->func_ov054_02160bd4(b, c, 0, 3);
}

void UnkStruct_0217de10::func_ov090_0217dea4(s32 a) {
    s32 v1 = (u16) (a + 0x4000) >> 4;
    s32 v2 = mUnk_164;
    mUnk_138[0].mUnk_04 = MUL_FIXED12_ROUNDED(v2, data_02080304[v1 * 2 + 1]);
    mUnk_138[0].mUnk_08 = MUL_FIXED12_ROUNDED(v2, data_02080304[v1 * 2]);
    s32 v3 = -v2;
    if (data_ov000_020cadb4[data_02085a7c] == 0x1000) {
        v3 = v3 - 0x2000;
    } else {
        v3 = v3 - 0x4000;
    }
    mUnk_138[2].mUnk_04 = 0;
    mUnk_138[2].mUnk_08 = v3;
    mUnk_15c = v2;
    mUnk_160 = v2;
}

BOOL UnkStruct_0217de10::func_ov090_0217df50(u32 a) {
    return ((UnkStruct_02160bd4D *) this)->func_ov054_02160c7c(a);
}

BOOL func_ov090_0217df5c(u32 a) {
    return func_ov054_02160ca8(a);
}

void UnkStruct_0217e0a8::func_ov090_0217df68(s32 a) {
    mUnk_04.func_ov090_0217dda4(a >> 1);
    mUnk_1c.mUnk_164 = a;
}

void UnkStruct_0217e0a8::func_ov090_0217df90(UnkStruct_02039208 *a, s32 b) {
    reg_G3_MTX_PUSH = 0;
    mUnk_04.func_ov090_0217db60(a, b);
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v1 = *a;
    v1.mUnk_0c = 0x20000;
    mUnk_1c.func_ov090_0217de10(&v1, b);
}

void UnkStruct_0217e0a8::func_ov090_0217e018(s32 a, s32 b, s32 c) {
    mUnk_04.func_ov090_0217dd50(a >> 1, b);
    mUnk_1c.func_ov090_0217de58(a, 16, 0x20000, 0);
}

BOOL UnkStruct_0217e0a8::func_ov090_0217e058(u32 a) {
    if (mUnk_04.func_ov090_0217ddc0(a) == 0) {
        return FALSE;
    }
    return mUnk_1c.func_ov090_0217df50(0x53b);
}

void func_ov090_0217e088(u32 a) {
    func_ov090_0217ddf4(a);
    func_ov090_0217df5c(0x53b);
}

// non-matching: order: mov r2, #12 vs mov r2, #16 before the second call, in both copies; 1 word differs (first +0x30)
UnkStruct_0217e0a8::~UnkStruct_0217e0a8() {}

// non-matching: size: mov r1, #1536 and rsb sl, r1, #0 vs mov r0, #3072 and rsb r3, r0, #0; add r0, sl, #1536 inside
// the loop vs add r0, r3, #1536 before it; umull ip, r3, r4, r5 vs umull r5, lr, r4, ip; size 0x190 vs 0x1ac
void UnkStruct_0217e190::func_ov090_0217e190(UnkStruct_02039208 *a, s32 b) {
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    func_ov010_020f5d4c(&mUnk_08);
    reg_G3_BEGIN_VTXS = 3;
    s16 v1 = mUnk_10;
    s16 v2 = mUnk_12;
    u32 v3 = (u16) v1 << 16;
    u32 v4 = (u16) v2 << 16;
    s16 v5 = -0xc00;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v3 | (u16) v5;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1800000;
    reg_G3_VTX_XY = v4 | (u16) v5;
    v5 = v5 + 0x600;
    s32 v6 = 0x2000;
    s32 v7 = 0x180;
    for (s32 i = 0; i < 4; i++) {
        s32 v8 = data_02080304[(v6 >> 4) * 2];
        u16 v9 = v5;
        v5 = v5 + 0x600;
        v6 = (u16) (v6 + 0x2000);
        u16 v10 = (s16) v7;
        reg_G3_TEXCOORD = v10;
        s32 v11 = MUL_FIXED12_ROUNDED(b, v8) >> 6;
        reg_G3_VTX_XY = v9 | (u16) (v1 + v11) << 16;
        reg_G3_TEXCOORD = v10 | 0x1800000;
        reg_G3_VTX_XY = v9 | (u16) (v2 - v11) << 16;
        v7 = v7 + 0x180;
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_0217e190::func_ov090_0217e33c(s32 a) {
    func_ov090_0217e36c(a);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0, 0, 0);
}

void UnkStruct_0217e190::func_ov090_0217e36c(s32 a) {
    mUnk_10 = (a + 0xc000) >> 6;
    mUnk_12 = (a - 0xc000) >> 6;
}

BOOL UnkStruct_0217e190::func_ov090_0217e388() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x535)) != 0;
}

void func_ov090_0217e3b8(void) {
    func_02009c64(0x535, 0);
}

BOOL UnkStruct_0217de10::func_ov090_0217e3d0() {
    return func_ov090_0217df50(0x53f);
}

BOOL func_ov090_0217e3e4(void) {
    return func_ov090_0217df5c(0x53f);
}

void UnkStruct_0217e3f8::func_ov090_0217e3f8(UnkStruct_02039208 *a, s32 b) {
    reg_G3_MTX_PUSH = 0;
    mUnk_00.func_ov090_0217e190(a, b);
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v1 = *a;
    v1.mUnk_0c = v1.mUnk_0c - 0x400;
    mUnk_14.func_ov090_0217de10(&v1, 0);
}

void UnkStruct_0217e3f8::func_ov090_0217e478(s32 a) {
    mUnk_00.func_ov090_0217e33c(a >> 1);
    mUnk_14.func_ov090_0217de58(a, 8, 0x10000, 0);
}

BOOL UnkStruct_0217e3f8::func_ov090_0217e4b4() {
    if (mUnk_00.func_ov090_0217e388() == 0) {
        return FALSE;
    }
    return mUnk_14.func_ov090_0217e3d0();
}

void func_ov090_0217e4d8(void) {
    func_ov090_0217e3b8();
    func_ov090_0217e3e4();
}

// non-matching: regs: b + (v0 >> 1) in r6 vs r4 (add r6, r4, r2, asr #1) and the value 1 stored to reg_G3_BEGIN_VTXS in
// r4 vs r6 (mov r4, #1); 5 words differ (first +0x40)
void UnkStruct_0217e4f0::func_ov090_0217e4f0(UnkStruct_02039208 *a, s32 b) {
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    func_ov010_020f5d4c(&mUnk_08);
    s32 v0 = -b;
    s32 v1 = v0 >> 1;
    u16 v2 = (v1 - 0x10000) << 10 >> 16;
    u16 v3 = v1 << 10 >> 16;
    b = b + (v0 >> 1);
    u16 v5 = b << 10 >> 16;
    u16 v6 = (b + 0x10000) << 10 >> 16;
    reg_G3_BEGIN_VTXS = 1;
    u16 v7 = mUnk_10;
    u16 v8 = mUnk_12;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = v2 | v7 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = v2 | v8 << 16;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = v3 | v8 << 16;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v3 | v7 << 16;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v3 | v7 << 16;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = v3 | v8 << 16;
    reg_G3_TEXCOORD = 0x1000200;
    reg_G3_VTX_XY = v5 | v8 << 16;
    reg_G3_TEXCOORD = 0x200;
    reg_G3_VTX_XY = v5 | v7 << 16;
    reg_G3_TEXCOORD = 0x300;
    reg_G3_VTX_XY = v5 | v7 << 16;
    reg_G3_TEXCOORD = 0x1000300;
    reg_G3_VTX_XY = v5 | v8 << 16;
    reg_G3_TEXCOORD = 0x1000400;
    reg_G3_VTX_XY = v6 | v8 << 16;
    reg_G3_TEXCOORD = 0x400;
    reg_G3_VTX_XY = v6 | v7 << 16;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_0217e4f0::func_ov090_0217e66c(s32 a, s32 b) {
    func_ov090_0217e6b8(a);
    func_ov090_0217e6ac(b);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_0217e4f0::func_ov090_0217e6ac(s32 a) {
    mUnk_12 = a >> 6;
}

void UnkStruct_0217e4f0::func_ov090_0217e6b8(s32 a) {
    mUnk_10 = a >> 6;
}

BOOL UnkStruct_0217e4f0::func_ov090_0217e6c4() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x537)) != 0;
}

void func_ov090_0217e6f4(void) {
    func_02009c64(0x537, 0);
}

BOOL UnkStruct_0217de10::func_ov090_0217e70c() {
    return func_ov090_0217df50(0x543);
}

BOOL func_ov090_0217e720(void) {
    return func_ov090_0217df5c(0x543);
}

void UnkStruct_0217e734::func_ov090_0217e734(s32 a) {
    s32 v1 = mUnk_18c - a + 0x8000;
    mUnk_190 = v1;
    mUnk_014.mUnk_164 = v1;
    mUnk_000.func_ov090_0217e6ac(mUnk_18c - a);
}

void UnkStruct_0217e734::func_ov090_0217e75c(s32 a) {
    reg_G3_MTX_PUSH = 0;
    mUnk_000.func_ov090_0217e4f0(&mUnk_17c, a);
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v1 = mUnk_17c;
    v1.mUnk_08 = v1.mUnk_08 + (mUnk_190 >> 1);
    v1.mUnk_0c = 0x20000;
    mUnk_014.func_ov090_0217de10(&v1, 0);
}

void UnkStruct_0217e734::func_ov090_0217e7ec(UnkStruct_02039208 *a, s32 b, s32 c) {
    mUnk_17c.mUnk_04 = a->mUnk_04;
    mUnk_17c.mUnk_08 = a->mUnk_08;
    s32 v1 = b;
    mUnk_17c.mUnk_0c = a->mUnk_0c;
    v1 = v1 - c;
    mUnk_18c = b;
    mUnk_190 = v1 + 0x8000;
    mUnk_000.func_ov090_0217e66c(b, v1);
    mUnk_014.func_ov090_0217de58(v1 + 0x8000, 8, 0x10000, 0);
}

BOOL UnkStruct_0217e734::func_ov090_0217e854() {
    if (mUnk_000.func_ov090_0217e6c4() == 0) {
        return FALSE;
    }
    return mUnk_014.func_ov090_0217e70c();
}

void func_ov090_0217e878(void) {
    func_ov090_0217e6f4();
    func_ov090_0217e720();
}

BOOL UnkStruct_0217db60::func_ov090_0217e890() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x534)) != 0;
}

void func_ov090_0217e8c0(void) {
    func_02009c64(0x534, 0);
}

BOOL UnkStruct_0217de10::func_ov090_0217e8d8() {
    return func_ov090_0217df50(0x53d);
}

BOOL func_ov090_0217e8ec(void) {
    return func_ov090_0217df5c(0x53d);
}

void UnkStruct_0217e900::func_ov090_0217e900(UnkStruct_02039208 *a, s32 b) {
    reg_G3_MTX_PUSH = 0;
    mUnk_00.func_ov090_0217db60(a, b);
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v1 = *a;
    v1.mUnk_0c = v1.mUnk_0c - 0x400;
    mUnk_18.func_ov090_0217de10(&v1, b);
}

void UnkStruct_0217e900::func_ov090_0217e984(s32 a) {
    mUnk_00.func_ov090_0217dd50(0x32000, a);
    mUnk_18.func_ov090_0217de58(0x64000, 16, 0x20000, 0);
}

BOOL UnkStruct_0217e900::func_ov090_0217e9c0() {
    if (mUnk_00.func_ov090_0217e890() == 0) {
        return FALSE;
    }
    return mUnk_18.func_ov090_0217e8d8();
}

void func_ov090_0217e9e4(void) {
    func_ov090_0217e8c0();
    func_ov090_0217e8ec();
}

// non-matching: regs: v9 in r7 vs r6 (lsr r7, r0, #16) and v5 << 16 in r6 vs r7 (lsl r6, r5, #16) through the orr uses;
// 13 words differ (first +0x50)
void UnkStruct_0217e9fc::func_ov090_0217e9fc(UnkStruct_02039208 *a) {
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    func_ov010_020f5d4c(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    s16 v4 = mUnk_14;
    u16 v5 = mUnk_10;
    u16 v6 = mUnk_12;
    s16 v8 = v4 + 0x400;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = (u16) v4 | v5 << 16;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1800000;
    reg_G3_VTX_XY = (u16) v4 | v6 << 16;
    reg_G3_TEXCOORD = 0x1800100;
    reg_G3_VTX_XY = (u16) v8 | v6 << 16;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) v8 | v5 << 16;
    s16 v10 = mUnk_16;
    u16 v9 = v8;
    while (v8 < v10) {
        reg_G3_TEXCOORD = 0x100;
        reg_G3_VTX_XY = v9 | v5 << 16;
        v8 = v8 + 0x400;
        reg_G3_TEXCOORD = 0x1800100;
        reg_G3_VTX_XY = v9 | v6 << 16;
        reg_G3_TEXCOORD = 0x1800200;
        reg_G3_VTX_XY = v6 << 16 | (u16) v8;
        v9 = v8;
        reg_G3_TEXCOORD = 0x200;
        reg_G3_VTX_XY = v5 << 16 | (u16) v8;
    }
    s16 v12 = v8 + 0x400;
    reg_G3_TEXCOORD = 0x700;
    reg_G3_VTX_XY = v9 | v5 << 16;
    reg_G3_TEXCOORD = 0x1800700;
    reg_G3_VTX_XY = v9 | v6 << 16;
    reg_G3_TEXCOORD = 0x1800800;
    reg_G3_VTX_XY = (u16) v12 | v6 << 16;
    reg_G3_TEXCOORD = 0x800;
    reg_G3_VTX_XY = (u16) v12 | v5 << 16;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_0217e9fc::func_ov090_0217eba0(s32 a, s32 b) {
    func_ov090_0217ebf4(a);
    s32 v1 = ((u32) (-b << 15) >> 6) - 0x400;
    mUnk_14 = v1;
    mUnk_16 = v1 + 0x400 + (b << 10);
    func_ov010_020f5f90((UnkStruct_020daf10 *) this, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_0217e9fc::func_ov090_0217ebf4(s32 a) {
    mUnk_10 = (a + 0x11000) >> 6;
    mUnk_12 = (a - 0x7000) >> 6;
}

BOOL UnkStruct_0217e9fc::func_ov090_0217ec10(u32 a) {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(data_ov090_02184bc0[a])) != 0;
}

void func_ov090_0217ec44(void) {
    func_02009c64(0x536, 0);
    func_02009c64(0x532, 0);
}

// non-matching: regs, order: v2 in r1 vs r2 (lsl r1, r1, #16), v4 in r0 vs r1 (lsl r0, r0, #16 at +0x48), v5 in r9 vs
// r0 (lsl r9, r2, #16); reg_G3_TEXCOORD address in r5 vs r6, reg_G3_BEGIN_VTXS address in r6 vs r7, the value 1 in r7
// vs r8, reg_G3_TEXIMAGE_PARAM address in r8 vs r9, reg_G3_VTX_XY address in ip vs lr, reg_G3_END_VTXS address in r0 vs
// r1; ldr r3, [r4, #16] at +0x4c vs +0x44; 56 words differ (first +0x28)
void UnkStruct_0217ec74::func_ov090_0217ec74(UnkStruct_02039208 *a, s32 b, s32 c) {
    func_ov010_020f5d70(a, &data_ov010_0212acf0);
    u32 v2 = (u16) (b << 8 >> 16) << 16;
    s16 v3 = c << 10 >> 16;
    u32 v4 = (u16) v3 << 16;
    reg_G3_TEXPLTT_BASE = mUnk_10;
    u32 v5 = (u16) (v3 + 0x400) << 16;
    reg_G3_TEXIMAGE_PARAM = mUnk_0c;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = v2;
    reg_G3_VTX_16 = 0xfe00;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v2 | 0x100;
    reg_G3_VTX_XY = 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v4 | 0x200;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = v4 | 0xfe00;
    reg_G3_END_VTXS = 0;
    reg_G3_TEXIMAGE_PARAM = mUnk_08;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = v4 | 0xfe00;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = v4 | 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v5 | 0x200;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = v5 | 0xfe00;
    reg_G3_END_VTXS = 0;
}

void UnkStruct_0217ec74::func_ov090_0217edb0() {
    u32 v1 = func_ov010_020f5ff0(&mUnk_00, 0);
    mUnk_08 = v1;
    mUnk_0c = (v1 & -0x3900000) | (((v1 & 0xffff) + 32) & 0xffff) | 0x820000;
    mUnk_10 = func_ov010_020f5fc4(&mUnk_00, 0);
}

BOOL UnkStruct_0217ec74::func_ov090_0217ee04() {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x540)) != 0;
}

void func_ov090_0217ee30(void) {
    func_02009c64(0x540, 0);
}

void UnkStruct_0217ee44::func_ov090_0217ee44(s32 a) {
    mUnk_00.func_ov090_0217ebf4((a >> 1) + 0x10000);
    mUnk_30 = a;
}

void UnkStruct_0217ee44::func_ov090_0217ee6c(UnkStruct_02039208 *a) {
    reg_G3_MTX_PUSH = 0;
    {
        UnkStruct_02039208 v1 = *a;
        v1.mUnk_08 = v1.mUnk_08 + (mUnk_30 >> 1);
        mUnk_00.func_ov090_0217e9fc(&v1);
    }
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v2 = *a;
    v2.mUnk_0c = v2.mUnk_0c - 0x400;
    mUnk_18.func_ov090_0217ec74(&v2, mUnk_2c, mUnk_30);
}

void UnkStruct_0217ee44::func_ov090_0217ef24(s32 a, s32 b, s32 c) {
    mUnk_2c = a;
    mUnk_30 = b;
    mUnk_00.func_ov090_0217eba0((b >> 1) + 0x10000, c);
    mUnk_18.func_ov090_0217edb0();
}

BOOL UnkStruct_0217ee44::func_ov090_0217ef50(u32 a) {
    if (mUnk_00.func_ov090_0217ec10(a) == 0) {
        return FALSE;
    }
    return mUnk_18.func_ov090_0217ee04();
}

void func_ov090_0217ef74(void) {
    func_ov090_0217ec44();
    func_ov090_0217ee30();
}

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

UnkStruct_02184c9c::~UnkStruct_02184c9c() {}
