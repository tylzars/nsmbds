#include "ov020/code_021329b0_ov020.h"
#include "ov020/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_020db4c0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "autoload_3/data_02085b10.h"
#include "ov020/code_02132744_ov020.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov020_02133414 = {{func_ov020_02132e38, 0xb2, 0xd9}, LoadFileAndResetNextZIndex};

UnkStruct_0201325c *func_ov020_02132e38() {
    return new UnkStruct_02133428;
}

s32 UnkStruct_02133428::TryInitOnCreate() {
    if (UnkStruct_021257d0::TryInitOnCreate() == 0) {
        return FALSE;
    }
    u32 a = mUnk_08;
    mUnk_4a0 = (a & 0x10000000) >> 28;
    const Unk02132f54 *b = &data_ov020_02132f54[a & 3];
    mUnk_5c.x = mUnk_5c.x + b->mUnk_00;
    mUnk_5c.y = mUnk_5c.y + b->mUnk_04;
    mThreePartQuad.SetupWithFlipBits(0);
    mUnk_36c.mUnk_04 = 0x40;
    mUnk_36c.mUnk_08 = 0x180;
    mUnk_384.mUnk_04 = 0x20;
    mUnk_384.mUnk_08 = -8;
    mUnk_378.mUnk_04 = 0x40;
    mUnk_378.mUnk_08 = 0x10;
    mUnk_430.func_0201bd60(this, 0, 0, 0, 0x44000, -0x4000, 0, 0, 0);
    mUnk_430.func_0201c080();
    s32 c = b->mUnk_0c;
    s32 d = b->mUnk_08;
    mUnk_cc.x = d;
    mUnk_cc.y = c;
    mUnk_cc.z = 0;
    c = b->mUnk_0c;
    d = b->mUnk_08;
    mUnk_dc.x = d;
    mUnk_dc.y = c;
    mUnk_dc.z = 0;
    mUnk_bc = 0;
    return TRUE;
}

BOOL UnkStruct_02133428::AdvanceNormalState() {
    if (mUnk_4a0 == 0) {
        if (func_ov000_0209adb0(0)) {
            return TRUE;
        }
    }
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    mUnk_430.RefreshPointsFromOwner();
    if (mUnk_cc.y > 0) {
        s32 a = 0x7fffffff;
        u32 b = func_02020280();
        for (s32 c = 0; c < 2; c++) {
            if (b & 1) {
                s32 d = data_ov000_020cad74[c];
                if (d < a) {
                    a = d;
                }
            }
            b = b >> 1;
        }
        a = -a;
        if (mUnk_5c.y >= a + 0x20000) {
            func_0204d08c();
            return TRUE;
        }
    }
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = 0x20000;
    v1.mUnk_0c = 0x8000;
    if (func_ov000_0209ae88(&mUnk_5c, &v1, mUnk_2be)) {
        func_0204d08c();
    }
    return TRUE;
}

s32 UnkStruct_02133428::DrawObject() {
    static UnkStruct_02039208 v1(0, 0, 0);
    NNS_G3dGeFlushBuffer();
    UnkStruct_02039208 v2(mUnk_5c);
    func_ov000_020a04c0(&v2, 0, 1);
    v2.x = v2.x & -0x1000;
    v2.y = v2.y & -0x1000;
    G3_LoadMtx43(&data_02085b20);
    mThreePartQuad.DrawQuadsOfLength(&v2, &v1, 0x40000, 0);
    return TRUE;
}

s32 UnkStruct_02133428::Release() {
    mUnk_430.func_0201c01c();
    return TRUE;
}
