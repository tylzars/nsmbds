#include "ov099/code_02185600_ov099.h"
#include "ov011/code_0212b160.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0200bed4.h"
#include "code_01ff9010.h"
#include "code_02043380.h"
#include "code_02061d7c.h"
#include "registers.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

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
        if (mUnk_f4 >= 0x1000) {
            UnkStruct_020a8140 *n = mUnk_3f4.mUnk_0c;
            while (n != 0) {
                UnkStruct_020986e0 *o = n->mUnk_04;
                u8 t = o->mUnk_11c;
                BOOL v1 = t == 1;
                if (v1 != 0) {
                    func_ov011_0212be28((UnkStruct_0209a0f4 *) o, 0x4000, 0x18, 1, 1, 0);
                } else {
                    BOOL v2 = t == 2;
                    if (v2 != 0) {
                        o->mUnk_d4 = 0x4000;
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
    if (func_020437f4(&mUnk_f4, a, b, 0x800, 0x10) != 0) {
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
    if (mUnk_3f4.mUnk_0c != 0) {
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
    if (func_020437f4(&mUnk_f4, a, b, 0x800, 0x10) == 0) {
        mUnk_49c = 4;
    }
}

BOOL UnkStruct_02186384::func_v20() {
    if (func_ov000_0209adb0(0) == 0) {
        func_ov099_0218570c();
        mUnk_3f4.func_ov000_020ab81c(this, -0x30000, 0x40000, 0x30000, 0, 0, 0, 0, 0, 0,
                                     (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
        mUnk_4a2 = MUL_FIXED12_ROUNDED(mUnk_f4, 0x40000) >> 8;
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

// non-matching: size, frame: sub sp, sp, #20 vs sub sp, sp, #12; i in r9 and the zero stored by reg_G3_SPE_EMI in r8 vs
// sl; mov r3, #2048 then str r3, [sp, #12] vs mov fp, #2048 and no [sp, #12] store; ldr r2, [pc, #344] at +0xf0 vs ldr
// ip, [pc, #416] at +0x98; size 0x264 vs 0x258
BOOL UnkStruct_02186384::func_v9() {
    func_01ff9010();
    reg_G3_MTX_PUSH = 0;
    G3_LoadMtx43(&data_02085b20);
    s32 i = 0;
    s32 v1 = mUnk_5c.mUnk_04;
    s32 v3 = mUnk_5c.mUnk_0c;
    s32 v2 = mUnk_5c.mUnk_08;
    reg_G3_MTX_TRANS = v1 - 0x30000;
    reg_G3_MTX_TRANS = v2;
    reg_G3_MTX_TRANS = v3;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_MTX_SCALE = 0x100000;
    reg_G3_DIF_AMB = 0xc318;
    reg_G3_SPE_EMI = 0;
    reg_G3_TEXIMAGE_PARAM = mUnk_488;
    reg_G3_TEXPLTT_BASE = mUnk_48c;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_BEGIN_VTXS = 3;
    s32 a = 0;
    s64 c = MUL_FIXED12_ROUNDED(0x1000 - mUnk_f4, 0x20000);
    s32 b = 0;
    s32 d = 0;
    for (i = 0; i < 9; i++) {
        func_ov099_tex_inline(0, b << 8 >> 16);
        s32 e = data_02080304[(u16) a >> 4 << 1];
        s32 g = MUL_FIXED12_ROUNDED(c, e);
        func_ov099_vtx_inline(-g << 8 >> 16, mUnk_4a2 * i, d);
        func_ov099_tex_inline(0x600, b << 8 >> 16);
        func_ov099_vtx_inline((g + 0x60000) << 8 >> 16, mUnk_4a2 * i, d);
        a += 0x1000;
        b -= 0x8000;
    }
    reg_G3_END_VTXS = d;
    reg_G3_MTX_POP = 1;
    return 1;
}

void UnkStruct_02186384::func_v12() {}

BOOL UnkStruct_02186384::func_v3() {
    mUnk_3f4.func_ov000_020ab350();
    return 1;
}

BOOL UnkStruct_02186384::func_v15() {
    return mUnk_480.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x5bd)) != 0;
}

BOOL UnkStruct_02186384::func_ov099_02185c9c() {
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
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_3f4.func_ov000_020ab81c(this, -0x30000, 0x40000, 0x30000, 0, 0, 0, 0, 0, 0,
                                 (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
    mUnk_3f4.func_ov000_020ab3b4();
    mUnk_49c = 4;
    mUnk_3b4 = 1;
    return 1;
}

UnkStruct_02186384 *func_ov099_02185db4() {
    return new UnkStruct_02186384();
}
