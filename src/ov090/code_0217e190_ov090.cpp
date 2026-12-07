#include "ov090/code_0217e190_ov090.h"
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
#include "ov090/unk_types.h"

const u32 gFileIdsOv090[] = {0x536, 0x532};

static inline void func_ov090_0217db60_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = (u16) s | ((u16) t << 16);
}

static inline void func_ov090_0217db60_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov090_0217db60_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void func_ov090_0217ef74(void) {
    func_ov090_0217ec44();
    LoadIKinokoKukiUNsbtx();
}

BOOL UnkStruct_0217ee44::func_ov090_0217ef50(u32 a) {
    if (mUnk_00.func_ov090_0217ec10(a) == 0) {
        return FALSE;
    }
    return mUnk_18.TryLocateIKinokoKukiUTexture();
}

void UnkStruct_0217ee44::func_ov090_0217ef24(s32 a, s32 b, s32 c) {
    mUnk_2c = a;
    mUnk_30 = b;
    mUnk_00.func_ov090_0217eba0((b >> 1) + 0x10000, c);
    mUnk_18.func_ov090_0217edb0();
}

void UnkStruct_0217ee44::func_ov090_0217ee6c(UnkStruct_02039208 *a) {
    reg_G3_MTX_PUSH = 0;
    {
        UnkStruct_02039208 v1 = *a;
        v1.y = v1.y + (mUnk_30 >> 1);
        mUnk_00.func_ov090_0217e9fc(&v1);
    }
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v2 = *a;
    v2.z = v2.z - 0x400;
    mUnk_18.func_ov090_0217ec74(&v2, mUnk_2c, mUnk_30);
}

void UnkStruct_0217ee44::func_ov090_0217ee44(s32 a) {
    mUnk_00.func_ov090_0217ebf4((a >> 1) + 0x10000);
    mUnk_30 = a;
}

void LoadIKinokoKukiUNsbtx(void) {
    func_02009c64(0x540, 0);
}

BOOL UnkStruct_0217ec74::TryLocateIKinokoKukiUTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x540)) != 0;
}

void UnkStruct_0217ec74::func_ov090_0217edb0() {
    u32 v1 = mUnk_00.GetTexImageParam(0);
    mUnk_08 = v1;
    mUnk_0c = (v1 & -0x3900000) | (((v1 & 0xffff) + 32) & 0xffff) | 0x820000;
    mUnk_10 = mUnk_00.GetPlttBase(0);
}

void UnkStruct_0217ec74::func_ov090_0217ec74(UnkStruct_02039208 *a, s32 b, s32 c) {
    a->SetTranslateScaleAndAttr(&gDrawScale);
    u32 v1 = (u16) (b << 8 >> 16) << 16;
    s32 v2 = c << 10 >> 16;
    u32 v3 = (u16) v2 << 16;
    reg_G3_TEXPLTT_BASE = mUnk_10;
    s32 v4 = (u16) ((s16) (v2 + 0x400)) << 16;
    reg_G3_TEXIMAGE_PARAM = mUnk_0c;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = v1;
    reg_G3_VTX_16 = 0xfe00;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = v1 | 0x100;
    reg_G3_VTX_XY = 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v3 | 0x200;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = v3 | 0xfe00;
    reg_G3_END_VTXS = 0;
    reg_G3_TEXIMAGE_PARAM = mUnk_08;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = v3 | 0xfe00;
    reg_G3_TEXCOORD = 0x1000100;
    reg_G3_VTX_XY = v3 | 0x200;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = v4 | (u32) 0x200;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_XY = v4 | 0xfe00u;
    reg_G3_END_VTXS = 0;
}

void func_ov090_0217ec44(void) {
    func_02009c64(0x536, 0);
    func_02009c64(0x532, 0);
}

BOOL UnkStruct_0217e9fc::func_ov090_0217ec10(u32 a) {
    return mUnk_00.LocateTexture(FindSlotFileData(gFileIdsOv090[a])) != 0;
}

void UnkStruct_0217e9fc::func_ov090_0217ebf4(s32 a) {
    mUnk_10 = (a + 0x11000) >> 6;
    mUnk_12 = (a - 0x7000) >> 6;
}

void UnkStruct_0217e9fc::func_ov090_0217eba0(s32 a, s32 b) {
    func_ov090_0217ebf4(a);
    s32 v1 = ((u32) (-b << 15) >> 6) - 0x400;
    mUnk_14 = v1;
    mUnk_16 = v1 + 0x400 + (b << 10);
    WriteTextureParams(&mUnk_00, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_0217e9fc::func_ov090_0217e9fc(UnkStruct_02039208 *a) {
    a->SetTranslateScaleAndAttr(&gDrawScale);
    SetTexImageParamAndPlttBase(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    s16 v4 = mUnk_14;
    s16 v5 = mUnk_10;
    s16 v6 = mUnk_12;
    s16 v8 = v4 + 0x400;
    func_ov090_0217db60_inline1(0, 0);
    func_ov090_0217db60_inline2(v4, v5, 0);
    func_ov090_0217db60_inline1(0, 0x180);
    func_ov090_0217db60_inline3(v4, v6);
    func_ov090_0217db60_inline1(0x100, 0x180);
    func_ov090_0217db60_inline3(v8, v6);
    func_ov090_0217db60_inline1(0x100, 0);
    func_ov090_0217db60_inline3(v8, v5);
    s16 v10 = mUnk_16;
    while (v8 < v10) {
        func_ov090_0217db60_inline1(0x100, 0);
        func_ov090_0217db60_inline3(v8, v5);
        func_ov090_0217db60_inline1(0x100, 0x180);
        func_ov090_0217db60_inline3(v8, v6);
        v8 += 0x400;
        func_ov090_0217db60_inline1(0x200, 0x180);
        func_ov090_0217db60_inline3(v8, v6);
        func_ov090_0217db60_inline1(0x200, 0);
        func_ov090_0217db60_inline3(v8, v5);
    }
    func_ov090_0217db60_inline1(0x700, 0);
    func_ov090_0217db60_inline3(v8, v5);
    func_ov090_0217db60_inline1(0x700, 0x180);
    func_ov090_0217db60_inline3(v8, v6);
    v8 += 0x400;
    func_ov090_0217db60_inline1(0x800, 0x180);
    func_ov090_0217db60_inline3(v8, v6);
    func_ov090_0217db60_inline1(0x800, 0);
    func_ov090_0217db60_inline3(v8, v5);
    reg_G3_END_VTXS = 0;
}

void func_ov090_0217e9e4(void) {
    LoadIKinokoAshibSNsbtx();
    func_ov090_0217e8ec();
}

BOOL UnkStruct_0217e900::func_ov090_0217e9c0() {
    if (mUnk_00.TryLocateIKinokoAshibSTexture() == 0) {
        return FALSE;
    }
    return mUnk_18.func_ov090_0217e8d8();
}

void UnkStruct_0217e900::func_ov090_0217e984(s32 a) {
    mUnk_00.func_ov090_0217dd50(0x32000, a);
    mUnk_18.func_ov090_0217de58(0x64000, 16, 0x20000, 0);
}

void UnkStruct_0217e900::func_ov090_0217e900(UnkStruct_02039208 *a, u16 b) {
    reg_G3_MTX_PUSH = 0;
    mUnk_00.func_ov090_0217db60(a, b);
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v1 = *a;
    v1.z = v1.z - 0x400;
    mUnk_18.func_ov090_0217de10(&v1, b);
}

BOOL func_ov090_0217e8ec(void) {
    return func_ov090_0217df5c(0x53d);
}

BOOL UnkStruct_0217de10::func_ov090_0217e8d8() {
    return func_ov090_0217df50(0x53d);
}

void LoadIKinokoAshibSNsbtx(void) {
    func_02009c64(0x534, 0);
}

BOOL UnkStruct_0217db60::TryLocateIKinokoAshibSTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x534)) != 0;
}

void func_ov090_0217e878(void) {
    LoadIKinokoAshibYNsbtx();
    func_ov090_0217e720();
}

BOOL UnkStruct_0217e734::func_ov090_0217e854() {
    if (mUnk_000.TryLocateIKinokoAshibYTexture() == 0) {
        return FALSE;
    }
    return mUnk_014.func_ov090_0217e70c();
}

void UnkStruct_0217e734::func_ov090_0217e7ec(UnkStruct_02039208 *a, s32 b, s32 c) {
    mUnk_17c.x = a->x;
    mUnk_17c.y = a->y;
    s32 v1 = b;
    mUnk_17c.z = a->z;
    v1 = v1 - c;
    mUnk_18c = b;
    mUnk_190 = v1 + 0x8000;
    mUnk_000.func_ov090_0217e66c(b, v1);
    mUnk_014.func_ov090_0217de58(v1 + 0x8000, 8, 0x10000, 0);
}

void UnkStruct_0217e734::func_ov090_0217e75c(s32 a) {
    reg_G3_MTX_PUSH = 0;
    mUnk_000.func_ov090_0217e4f0(&mUnk_17c, a);
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v1 = mUnk_17c;
    v1.y = v1.y + (mUnk_190 >> 1);
    v1.z = 0x20000;
    mUnk_014.func_ov090_0217de10(&v1, 0);
}

void UnkStruct_0217e734::func_ov090_0217e734(s32 a) {
    s32 v1 = mUnk_18c - a + 0x8000;
    mUnk_190 = v1;
    mUnk_014.mUnk_164 = v1;
    mUnk_000.func_ov090_0217e6ac(mUnk_18c - a);
}

BOOL func_ov090_0217e720(void) {
    return func_ov090_0217df5c(0x543);
}

BOOL UnkStruct_0217de10::func_ov090_0217e70c() {
    return func_ov090_0217df50(0x543);
}

void LoadIKinokoAshibYNsbtx(void) {
    func_02009c64(0x537, 0);
}

BOOL UnkStruct_0217e4f0::TryLocateIKinokoAshibYTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x537)) != 0;
}

void UnkStruct_0217e4f0::func_ov090_0217e6b8(s32 a) {
    mUnk_10 = a >> 6;
}

void UnkStruct_0217e4f0::func_ov090_0217e6ac(s32 a) {
    mUnk_12 = a >> 6;
}

void UnkStruct_0217e4f0::func_ov090_0217e66c(s32 a, s32 b) {
    func_ov090_0217e6b8(a);
    func_ov090_0217e6ac(b);
    WriteTextureParams(&mUnk_00, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_0217e4f0::func_ov090_0217e4f0(UnkStruct_02039208 *a, s32 b) {
    a->SetTranslateScaleAndAttr(&gDrawScale);
    SetTexImageParamAndPlttBase(&mUnk_08);
    s32 v0 = -b;
    reg_G3_BEGIN_VTXS = 1;
    s32 v1 = v0 >> 1;
    u16 v2 = (v1 - 0x10000) << 10 >> 16;
    u16 v3 = v1 << 10 >> 16;
    b = b + (v0 >> 1);
    u16 v5 = b << 10 >> 16;
    u16 v7 = mUnk_10;
    u16 v8 = mUnk_12;
    reg_G3_TEXCOORD = 0;
    u16 v6 = (b + 0x10000) << 10 >> 16;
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

void func_ov090_0217e4d8(void) {
    LoadIKinokoAshibTNsbtx();
    func_ov090_0217e3e4();
}

BOOL UnkStruct_0217e3f8::func_ov090_0217e4b4() {
    if (mUnk_00.TryLocateIKinokoAshibTTexture() == 0) {
        return FALSE;
    }
    return mUnk_14.func_ov090_0217e3d0();
}

void UnkStruct_0217e3f8::func_ov090_0217e478(s32 a) {
    mUnk_00.func_ov090_0217e33c(a >> 1);
    mUnk_14.func_ov090_0217de58(a, 8, 0x10000, 0);
}

void UnkStruct_0217e3f8::func_ov090_0217e3f8(UnkStruct_02039208 *a, s32 b) {
    reg_G3_MTX_PUSH = 0;
    mUnk_00.func_ov090_0217e190(a, b);
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v1 = *a;
    v1.z = v1.z - 0x400;
    mUnk_14.func_ov090_0217de10(&v1, 0);
}

BOOL func_ov090_0217e3e4(void) {
    return func_ov090_0217df5c(0x53f);
}

BOOL UnkStruct_0217de10::func_ov090_0217e3d0() {
    return func_ov090_0217df50(0x53f);
}

void LoadIKinokoAshibTNsbtx(void) {
    func_02009c64(0x535, 0);
}

BOOL UnkStruct_0217e190::TryLocateIKinokoAshibTTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x535)) != 0;
}

void UnkStruct_0217e190::func_ov090_0217e36c(s32 a) {
    mUnk_10 = (a + 0xc000) >> 6;
    mUnk_12 = (a - 0xc000) >> 6;
}

void UnkStruct_0217e190::func_ov090_0217e33c(s32 a) {
    func_ov090_0217e36c(a);
    WriteTextureParams(&mUnk_00, &mUnk_08, 0, 0, 0);
}

void UnkStruct_0217e190::func_ov090_0217e190(UnkStruct_02039208 *a, s32 b) {
    s16 v2;
    s32 v1;
    s16 v5;
    s32 v6;
    s32 i;
    s32 v7;
    s32 v8;
    s32 v11;
    a->SetTranslateScaleAndAttr(&gDrawScale);
    SetTexImageParamAndPlttBase(&mUnk_08);
    reg_G3_BEGIN_VTXS = 3;
    v1 = mUnk_10;
    v2 = mUnk_12;
    v5 = -0xc00;
    func_ov090_0217db60_inline1(0, 0);
    reg_G3_VTX_16 = (u16) v5 | ((u16) v1 << 16);
    reg_G3_VTX_16 = 0;
    func_ov090_0217db60_inline1(0, 0x180);
    func_ov090_0217db60_inline3(v5, v2);
    v5 += 0x600;
    v6 = 0x2000;
    v7 = 0x180;
    for (i = 0; i < 4; i++) {
        v8 = data_02080304[(v6 >> 4) * 2];
        v11 = MUL_FIXED12_ROUNDED(b, v8) >> 6;
        func_ov090_0217db60_inline1(v7, 0);
        func_ov090_0217db60_inline3(v5, v1 + v11);
        func_ov090_0217db60_inline1(v7, 0x180);
        func_ov090_0217db60_inline3(v5, v2 - v11);
        v5 += 0x600;
        v6 = (u16) (v6 + 0x2000);
        v7 += 0x180;
    }
    reg_G3_END_VTXS = 0;
}
