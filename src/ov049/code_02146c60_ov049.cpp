#include "ov049/code_02146c60_ov049.h"
#include "ov049/unk_types.h"
#include "main/code_02009560.h"
#include "ov010/code_020d9fe4.h"
#include "registers.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline void func_ov049_02146c60_inline1(s16 s, s16 t) {
    reg_G3_TEXCOORD = s | (t << 16);
}

static inline void func_ov049_02146c60_inline2(s16 x, s16 y, s16 z) {
    reg_G3_VTX_16 = (u16) x | ((u16) y << 16);
    reg_G3_VTX_16 = z;
}

static inline void func_ov049_02146c60_inline3(s16 x, s16 y) {
    reg_G3_VTX_XY = (u16) x | ((u16) y << 16);
}

void func_ov049_021471c4(void) {
    LoadIKinokoAshib3UNsbtx();
    LoadIKinokoKukiU3Nsbtx();
}

BOOL UnkStruct_ov049_02146c60::func_ov049_021471a0() {
    if (TryLocateIKinokoAshib3UTexture() == 0) {
        return 0;
    }
    return mUnk_18.TryLocateIKinokoKukiU3Texture();
}

void UnkStruct_ov049_02146c60::func_ov049_02147174(s32 a, s32 b, s32 c) {
    mUnk_2c = a;
    mUnk_30 = b;
    func_ov049_02146e04((b >> 1) + 0x10000, c);
    mUnk_18.func_ov049_02146ff8();
}

void UnkStruct_ov049_02146c60::func_ov049_021470bc(UnkStruct_02039208 *a) {
    reg_G3_MTX_PUSH = 0;
    {
        UnkStruct_02039208 v1;
        v1.x = a->x;
        v1.y = a->y;
        v1.z = a->z;
        v1.y = v1.y + (mUnk_30 >> 1);
        func_ov049_02146c60(&v1);
    }
    reg_G3_MTX_POP = 1;
    UnkStruct_02039208 v2;
    v2.x = a->x;
    v2.y = a->y;
    v2.z = a->z;
    v2.z = v2.z - 0x400;
    mUnk_18.func_ov049_02146ebc(&v2, mUnk_2c, mUnk_30);
}

void UnkStruct_ov049_02146c60::func_ov049_02147094(s32 a) {
    func_ov049_02146e58((a >> 1) + 0x10000);
    mUnk_30 = a;
}

void LoadIKinokoKukiU3Nsbtx(void) {
    func_02009c64(0x541, 0);
}

BOOL UnkStruct_02146ebc::TryLocateIKinokoKukiU3Texture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x541)) != 0;
}

void UnkStruct_02146ebc::func_ov049_02146ff8() {
    u32 v1 = mUnk_00.GetTexImageParam(0);
    mUnk_08 = v1;
    mUnk_0c = ((v1 & -0x3900000) | (((v1 & 0xffff) + 0x20) & 0xffff)) | 0x820000;
    mUnk_10 = mUnk_00.GetPlttBase(0);
}

void UnkStruct_02146ebc::func_ov049_02146ebc(UnkStruct_02039208 *a, s32 b, s32 c) {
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

void LoadIKinokoAshib3UNsbtx(void) {
    func_02009c64(0x533, 0);
}

BOOL UnkStruct_ov049_02146c60::TryLocateIKinokoAshib3UTexture() {
    return mUnk_00.LocateTexture(FindSlotFileData(0x533)) != 0;
}

void UnkStruct_ov049_02146c60::func_ov049_02146e58(s32 a) {
    mUnk_10 = (a + 0x11000) >> 6;
    mUnk_12 = (a - 0x7000) >> 6;
}

void UnkStruct_ov049_02146c60::func_ov049_02146e04(s32 a, s32 b) {
    func_ov049_02146e58(a);
    s32 v1 = ((u32) (-b << 15) >> 6) - 0x400;
    mUnk_14 = v1;
    mUnk_16 = v1 + 0x400 + (b << 10);
    WriteTextureParams(&mUnk_00, &mUnk_08, 0x50000, 0, 0);
}

void UnkStruct_ov049_02146c60::func_ov049_02146c60(UnkStruct_02039208 *a) {
    a->SetTranslateScaleAndAttr(&gDrawScale);
    SetTexImageParamAndPlttBase(&mUnk_08);
    reg_G3_BEGIN_VTXS = 1;
    s16 v4 = mUnk_14;
    s16 v5 = mUnk_10;
    s16 v6 = mUnk_12;
    s16 v8 = v4 + 0x400;
    func_ov049_02146c60_inline1(0, 0);
    func_ov049_02146c60_inline2(v4, v5, 0);
    func_ov049_02146c60_inline1(0, 0x180);
    func_ov049_02146c60_inline3(v4, v6);
    func_ov049_02146c60_inline1(0x100, 0x180);
    func_ov049_02146c60_inline3(v8, v6);
    func_ov049_02146c60_inline1(0x100, 0);
    func_ov049_02146c60_inline3(v8, v5);
    s16 v10 = mUnk_16;
    while (v8 < v10) {
        func_ov049_02146c60_inline1(0x100, 0);
        func_ov049_02146c60_inline3(v8, v5);
        func_ov049_02146c60_inline1(0x100, 0x180);
        func_ov049_02146c60_inline3(v8, v6);
        v8 += 0x400;
        func_ov049_02146c60_inline1(0x200, 0x180);
        func_ov049_02146c60_inline3(v8, v6);
        func_ov049_02146c60_inline1(0x200, 0);
        func_ov049_02146c60_inline3(v8, v5);
    }
    func_ov049_02146c60_inline1(0x700, 0);
    func_ov049_02146c60_inline3(v8, v5);
    func_ov049_02146c60_inline1(0x700, 0x180);
    func_ov049_02146c60_inline3(v8, v6);
    v8 += 0x400;
    func_ov049_02146c60_inline1(0x800, 0x180);
    func_ov049_02146c60_inline3(v8, v6);
    func_ov049_02146c60_inline1(0x800, 0);
    func_ov049_02146c60_inline3(v8, v5);
    reg_G3_END_VTXS = 0;
}
