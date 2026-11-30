#include "ov090/code_021833b4_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "ov011/code_0212b160.h"
#include "main/code_0201fb30.h"
#include "code_01ff9010.h"
#include "code_01ffef50.h"
#include "code_02066e98.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_02185364::UnkStruct_02185364() {}

UnkStruct_02185364::~UnkStruct_02185364() {}

BOOL UnkStruct_02185364::func_v3() {
    mUnk_3f4.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_02185364::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_464.func_ov090_0217e3f8(&mUnk_5e4, mUnk_5f4);
    return TRUE;
}

BOOL UnkStruct_02185364::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    mUnk_5fc = mUnk_5fc + 0x2000;
    mUnk_5f8 = mUnk_5f8 - 0x100;
    if (mUnk_5f8 < 0) {
        mUnk_5f8 = 0;
    }
    func_ov090_021839a4();
    func_ov090_021838b8();
    mUnk_3f4.func_v2();
    s32 v1;
    Unk02020608 *v2;
    u8 *v3 = mUnk_5e0[0];
    for (v1 = 0; v1 < 2; v1++, v3 += 2) {
        if (v3[0] != 0) {
            v2 = func_02020608(v1);
            if (v2 != 0) {
                if (func_ov011_0212c63c(v2) != 0) {
                    v3[1] = 1;
                }
                v3[0] = v3[0] - 1;
                if (v3[0] == 0) {
                    if (v3[1] != 0) {
                        func_ov011_0212beb8((UnkStruct_0209a0f4 *) v2, 0x4c00, 16, 0, 1, 0);
                        func_02012398(0x15e, (Unk02012038 *) &mUnk_5c);
                    }
                }
            }
        }
    }
    return TRUE;
}

// non-matching: regs, sched: v1 in r2 vs r0 (ldr r2, [r6, #8]); (v1 & 7) + 1 in r3 vs r2; v4 in r5 vs r4; v7 in r4 vs
// r5; v5 in r1 and v6 in r0 vs r2 and r1; lsr r1, r0, #4 before and r0, r2, #7 vs after it; 37 words differ (first
// +0x4c)
BOOL UnkStruct_02185364::func_ov010_020dae94() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    u32 v1 = mUnk_08;
    u32 v2 = (v1 & 0x30) >> 4;
    u32 v3 = (v1 & 7) + 1;
    if (v2 != 1) {
        if (v2 == 2) {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + 0x8000;
        }
    } else {
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 - 0x8000;
    }
    s32 v4 = (v3 << 16) + 0x4000;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - v4;
    mUnk_5e4.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_5e4.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_5e4.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_5e4.mUnk_08 = mUnk_5e4.mUnk_08 + (v4 >> 1);
    s32 v5 = 0x34000;
    s32 v6 = -0x34000;
    u32 v7 = 2;
    if (v1 & 0x100) {
        v7 = v7 | 0x80;
        v5 = v5 - 0x4000;
    }
    if (v1 & 0x1000) {
        v6 = v6 + 0x4000;
        v7 = v7 | 0x100;
    }
    mUnk_3f4.func_0201bd60((Unk0201a834A *) this, 0, v4 >> 1, (v4 >> 1) + 0xc000, v5, v6, 0, 0, 0);
    mUnk_3f4.mUnk_4e = v7;
    mUnk_3f4.func_0201c080();
    mUnk_464.func_ov090_0217e478(v4);
    func_02066e98(0, (u32 *) mUnk_5e0, 4);
    mUnk_5f8 = 0;
    mUnk_5fc = 0;
    func_ov090_021839a4();
    func_ov090_021838b8();
    mUnk_3f4.func_v2();
    return TRUE;
}

void UnkStruct_02185364::func_ov090_021838b8() {
    Unk0201b0e8B *v1 = mUnk_3f4.mUnk_10;
    if (v1 == 0) {
        return;
    }
    s32 v2 = 5;
    s32 v3 = 16;
    do {
        UnkStruct_0209a0f4 *v4 = (UnkStruct_0209a0f4 *) v1->mUnk_04;
        if (v4->mUnk_11c == 1) {
            s8 v5 = v4->mUnk_11e;
            if ((u32) v5 < 2) {
                u8 *v6 = mUnk_5e0[v5];
                if (v4->mUnk_778 & 0x80000000) {
                    v6[0] = 0;
                    func_02012398(0x15e, (Unk02012038 *) &mUnk_5c);
                } else {
                    v6[0] = v2;
                    if (func_ov011_0212c4ec((Unk02020608 *) v4) != 0) {
                        v6[1] = 1;
                    } else {
                        v6[1] = 0;
                    }
                    func_02012398(0x15d, (Unk02012038 *) &mUnk_5c);
                }
                func_ov011_0212beb8(v4, 0x4000, v3, 0, 1, 0);
                mUnk_5f8 = 0x4000;
                mUnk_5fc = 0;
            }
        }
        v1 = v1->mUnk_0c;
    } while (v1 != 0);
}

void UnkStruct_02185364::func_ov090_021839a4() {
    mUnk_5f4 = MUL_FIXED12_ROUNDED(mUnk_5f8, -data_02080304[(mUnk_5fc >> 4) * 2]);
}

BOOL UnkStruct_02185364::func_v15() {
    return mUnk_464.func_ov090_0217e4b4();
}

BOOL func_ov090_02183a00(void) {
    func_ov090_0217e4d8();
    return func_ov010_020daecc();
}

UnkStruct_02185364 *func_ov090_02183a18(void) {
    return new UnkStruct_02185364;
}
