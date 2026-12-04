#include "ov099/code_02185600_ov099.h"
#include "ov011/code_0212b160.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200bed4.h"
#include "code_01ff9010.h"
#include "autoload_2/code_02043380.h"
#include "code_02061d7c.h"
#include "registers.h"
#include "ov099/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"

UnkStruct_02186384::~UnkStruct_02186384() {}

BOOL func_ov099_021856e8() {
    func_02009c64(0x5bd, 0);
    return 1;
}

void UnkStruct_02186384::func_ov099_0218570c() {
    (this->*mUnk_490)();
}

void UnkStruct_02186384::func_ov099_02185740(s32 a) {
    static Unk02186384Fn v[2] = {&UnkStruct_02186384::func_ov099_021857c0, &UnkStruct_02186384::func_ov099_021858d8};
    mUnk_498 = a;
    mUnk_490 = v[a];
}

void UnkStruct_02186384::func_ov099_021857c0() {
    s32 a;
    s32 b;
    if (mUnk_2bd != 0) {
        a = 0x1400;
        b = 0x400;
        if (mUnk_ec.y >= 0x1000) {
            UnkStruct_020a6c28 *n = mUnk_3f4.mUnk_0c[0];
            while (n != 0) {
                UnkStruct_020986e0 *o = n->mUnk_04;
                u8 t = o->mUnk_11c;
                BOOL v1 = t == 1;
                if (v1 != 0) {
                    ((UnkStruct_021284e8 *) o)->func_ov011_0212be28(0x4000, 0x18, 1, 1, 0);
                } else {
                    BOOL v2 = t == 2;
                    if (v2 != 0) {
                        o->mUnk_cc.y = 0x4000;
                    }
                }
                n = n->mUnk_28[0];
            }
        }
    } else {
        a = 0x800;
        b = 0x100;
    }
    if (mUnk_49c != 0) {
        mUnk_49c = mUnk_49c - 1;
        return;
    }
    if (func_020437f4(&mUnk_ec.y, a, b, 0x800, 0x10) != 0) {
        return;
    }
    if (mUnk_2bd != 0) {
        mUnk_49c = 10;
    } else {
        mUnk_49c = 30;
    }
    mUnk_2bd = mUnk_2bd ^ 1;
}

void UnkStruct_02186384::func_ov099_021858d8() {
    s32 a;
    s32 b;
    if (mUnk_3f4.mUnk_0c[0] != 0) {
        a = 0x800;
        b = 0x100;
    } else {
        a = 0x1000;
        b = 0x400;
    }
    if (mUnk_49c != 0) {
        mUnk_49c = mUnk_49c - 1;
        return;
    }
    if (func_020437f4(&mUnk_ec.y, a, b, 0x800, 0x10) == 0) {
        mUnk_49c = 4;
    }
}

BOOL UnkStruct_02186384::func_v20() {
    if (func_ov000_0209adb0(0) == 0) {
        func_ov099_0218570c();
        mUnk_3f4.func_ov000_020ab81c(this, -0x30000, 0x40000, 0x30000, 0, 0, 0, 0, 0, 0,
                                     (UnkStruct_020391e8 *) &mUnk_ec);
        mUnk_4a2 = MUL_FIXED12_ROUNDED(mUnk_ec.y, 0x40000) >> 8;
        mUnk_4a2 = func_01ffc9c0(mUnk_4a2, 0x8000);
    }
    return 1;
}

static inline void func_ov099_tex_inline(s32 a, s32 b) {
    reg_G3_TEXCOORD = (u16) a | (u16) b << 16;
}

static inline void func_ov099_vtx_inline(s32 a, s16 b, s16 c) {
    reg_G3_VTX_16 = (u16) a | (u16) b << 16;
    reg_G3_VTX_16 = (u16) c;
}

s32 UnkStruct_02186384::func_v9() {
    func_01ff9010();
    *((vu32 *) 0x04000444) = 0;
    G3_LoadMtx43(&data_02085b20);
    s32 i = 0;
    s32 v1 = mUnk_5c.x;
    s32 v3 = mUnk_5c.z;
    s32 v2 = mUnk_5c.y;
    *((vu32 *) 0x04000470) = v1 - 0x30000;
    *((vu32 *) 0x04000470) = v2;
    *((vu32 *) 0x04000470) = v3;
    *((vu32 *) 0x0400046c) = 0x100000;
    *((vu32 *) 0x0400046c) = 0x100000;
    *((vu32 *) 0x0400046c) = 0x100000;
    *((vu32 *) 0x040004c0) = 0xc318;
    *((vu32 *) 0x040004c4) = 0;
    *((vu32 *) 0x040004a8) = mUnk_488;
    *((vu32 *) 0x040004ac) = mUnk_48c;
    *((vu32 *) 0x040004a4) = 0x1f00c0;
    *((vu32 *) 0x04000500) = 3;
    s64 c = (s32) ((s64) (0x1000 - mUnk_ec.y) * 0x20000 + 0x800 >> 12);
    s32 d = 0;
    i = 0;
    if (i < 9) {
        s32 a = 0;
        s32 b = 0;
        do {
            func_ov099_tex_inline(0, b << 8 >> 16);
            s32 e = data_02080304[(u16) a >> 4 << 1];
            s32 g = (s32) ((s64) c * e + 0x800 >> 12);
            func_ov099_vtx_inline(-g << 8 >> 16, mUnk_4a2 * i, d);
            func_ov099_tex_inline(0x600, b << 8 >> 16);
            func_ov099_vtx_inline(g + 0x60000 << 8 >> 16, mUnk_4a2 * i, d);
            a += 0x1000;
            b = (s32) (b - 0x8000);
            i++;
        } while (i < 9);
    }
    *((vu32 *) 0x04000504) = d;
    *((vu32 *) 0x04000448) = 1;
    return 1;
}

void UnkStruct_02186384::func_v12() {}

s32 UnkStruct_02186384::func_v3() {
    mUnk_3f4.func_ov000_020ab350();
    return 1;
}

s32 UnkStruct_02186384::func_v15() {
    return mUnk_480.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5bd)) != 0;
}

s32 UnkStruct_02186384::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    if (mUnk_480.func_02018b98(&mUnk_488, 0) == 0) {
        return 0;
    }
    mUnk_488 = mUnk_488 | 0x30000;
    if (mUnk_480.func_02018b68(&mUnk_48c, 0) == 0) {
        return 0;
    }
    Unk02186384A a = *(Unk02186384A *) &mUnk_08;
    func_ov099_02185740(a.mUnk_00 >> 28);
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    mUnk_3f4.func_ov000_020ab81c(this, -0x30000, 0x40000, 0x30000, 0, 0, 0, 0, 0, 0,
                                 (UnkStruct_020391e8 *) &mUnk_ec);
    mUnk_3f4.func_ov000_020ab3b4();
    mUnk_49c = 4;
    mUnk_3b4 = 1;
    return 1;
}

UnkStruct_0201325c *func_ov099_02185db4() {
    return new UnkStruct_02186384();
}

Unk0204c9a4W data_ov099_02186370 = {{func_ov099_02185db4, 0xe9, 0xc4}, func_ov099_021856e8};
