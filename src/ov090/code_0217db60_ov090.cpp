#include "ov090/code_0217db60_ov090.h"
#include "registers.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f3860.h"
#include "ov010/code_020f51f0.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02009560.h"
#include "ov000/code_020986e0.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_01ffe660.h"
#include "code_02061d7c.h"
#include "ov010/code_02108bec.h"
#include "main/code_02003bf8.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "code_01ffc3d8.h"
#include "code_01ffc968.h"
#include "code_01ffef50.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "code_02066e98.h"
#include "main/code_02021108.h"
#include "main/code_02025a44.h"

const u32 data_ov090_02184bb4[] = {0x538, 0x539, 0x534};

static inline void func_ov090_0217db60_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = s | (t << 16);
}

static inline void func_ov090_0217db60_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov090_0217db60_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0217e0a8::~UnkStruct_0217e0a8() {}

void func_ov090_0217e088(u32 a) {
    func_ov090_0217ddf4(a);
    func_ov090_0217df5c(0x53b);
}

BOOL UnkStruct_0217e0a8::func_ov090_0217e058(u32 a) {
    if (mUnk_04.func_ov090_0217ddc0(a) == 0) {
        return FALSE;
    }
    return mUnk_1c.func_ov090_0217df50(0x53b);
}

void UnkStruct_0217e0a8::func_ov090_0217e018(s32 a, s32 b, s32 c) {
    mUnk_04.func_ov090_0217dd50(a >> 1, b);
    mUnk_1c.func_ov090_0217de58(a, 16, 0x20000, 0);
}

void UnkStruct_0217e0a8::func_ov090_0217df90(UnkStruct_02039208 *a, s32 b) {
    reg_G3_MTX_PUSH = 0;
    mUnk_04.func_ov090_0217db60(a, b);
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v1 = *a;
    v1.z = 0x20000;
    mUnk_1c.func_ov090_0217de10(&v1, b);
}

void UnkStruct_0217e0a8::func_ov090_0217df68(s32 a) {
    mUnk_04.func_ov090_0217dda4(a >> 1);
    mUnk_1c.mUnk_164 = a;
}

BOOL func_ov090_0217df5c(u32 a) {
    return func_ov054_02160ca8(a);
}

BOOL UnkStruct_0217de10::func_ov090_0217df50(u32 a) {
    return ((UnkStruct_ov090_02160bd4D *) this)->func_ov054_02160c7c(a);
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

void UnkStruct_0217de10::func_ov090_0217de58(s32 a, u8 b, s32 c, u16 d) {
    mUnk_164 = a;
    func_ov090_0217dea4(d);
    mUnk_138[1].mUnk_04 = 0;
    mUnk_138[1].mUnk_08 = 0;
    ((UnkStruct_ov090_02160bd4D *) this)->func_ov054_02160bd4(b, c, 0, 3);
}

void UnkStruct_0217de10::func_ov090_0217de10(UnkStruct_02039208 *a, s32 b) {
    func_ov090_0217dea4(b);
    ((UnkStruct_ov090_02160bd4D *) this)
        ->func_ov054_02160cc4(a, (UnkStruct_020391e8 *) mUnk_138, (UnkStruct_020391e8 *) &mUnk_15c, &mUnk_15c, mUnk_0a8,
                              0);
}

void func_ov090_0217ddf4(u32 a) {
    func_02009c64(data_ov090_02184bb4[a], 0);
}

BOOL UnkStruct_0217db60::func_ov090_0217ddc0(u32 a) {
    return mUnk_00.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(data_ov090_02184bb4[a])) != 0;
}

void UnkStruct_0217db60::func_ov090_0217dda4(s32 a) {
    mUnk_10 = (a + 0xc000) >> 6;
    mUnk_12 = (a - 0xc000) >> 6;
}

void UnkStruct_0217db60::func_ov090_0217dd50(s32 a, s32 b) {
    func_ov090_0217dda4(a);
    s32 v1 = ((u32) (-b << 16) >> 6) - 0x800;
    mUnk_14 = v1;
    mUnk_16 = v1 + 0x800 + (b << 11);
    func_ov010_020f5f90(&mUnk_00, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_0217db60::func_ov090_0217db60(UnkStruct_02039208 *a, s32 b) {
    s32 v1 = a->z;
    s32 v2 = a->y;
    s32 v3 = a->x;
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
    s16 v5 = mUnk_10;
    s16 v6 = mUnk_12;
    s16 v8 = v4 + 0x800;
    func_ov090_0217db60_inline1(0, 0);
    func_ov090_0217db60_inline2(v4, v5, 0);
    func_ov090_0217db60_inline1(0, 0x180);
    func_ov090_0217db60_inline3(v4, v6);
    func_ov090_0217db60_inline1(0x200, 0x180);
    func_ov090_0217db60_inline3(v8, v6);
    func_ov090_0217db60_inline1(0x200, 0);
    func_ov090_0217db60_inline3(v8, v5);
    s16 v10 = mUnk_16;
    while (v8 < v10) {
        func_ov090_0217db60_inline1(0x200, 0);
        func_ov090_0217db60_inline3(v8, v5);
        func_ov090_0217db60_inline1(0x200, 0x180);
        func_ov090_0217db60_inline3(v8, v6);
        v8 += 0x800;
        func_ov090_0217db60_inline1(0x400, 0x180);
        func_ov090_0217db60_inline3(v8, v6);
        func_ov090_0217db60_inline1(0x400, 0);
        func_ov090_0217db60_inline3(v8, v5);
    }
    func_ov090_0217db60_inline1(0x600, 0);
    func_ov090_0217db60_inline3(v8, v5);
    func_ov090_0217db60_inline1(0x600, 0x180);
    func_ov090_0217db60_inline3(v8, v6);
    v8 += 0x800;
    func_ov090_0217db60_inline1(0x800, 0x180);
    func_ov090_0217db60_inline3(v8, v6);
    func_ov090_0217db60_inline1(0x800, 0);
    func_ov090_0217db60_inline3(v8, v5);
    reg_G3_END_VTXS = 0;
}
