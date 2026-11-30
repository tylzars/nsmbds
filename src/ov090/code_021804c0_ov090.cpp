#include "ov090/code_021804c0_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_02184eec::UnkStruct_02184eec() {}

// non-matching: order: mov r2, #12 vs mov r2, #16 before the second bl after mov r1, #9; 1 word differs (first +0x48)
UnkStruct_02184eec::~UnkStruct_02184eec() {}

BOOL UnkStruct_02184eec::func_v3() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c01c();
    v1[1].func_0201c01c();
    v1[2].func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_02184eec::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov090_0217e900(&mUnk_6c4, (u16) mUnk_6e6);
    return TRUE;
}

BOOL UnkStruct_02184eec::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    s32 v1 = func_ov090_02180b0c();
    s32 v2 = func_ov090_02180bd4();
    if (v1 != 0) {
        if ((v1 ^ v2) >= 0) {
            v1 = v1 + v2;
        }
    } else {
        v1 = v2;
    }
    if (v1 < -192) {
        v1 = -192;
    } else if (v1 > 192) {
        v1 = 192;
    }
    mUnk_6e4 = mUnk_6e4 + v1;
    if (mUnk_6e6 > -1 && mUnk_6e6 < 1 && mUnk_6e4 > -1 && mUnk_6e4 < 1) {
        mUnk_6e4 = 0;
        mUnk_6e6 = 0;
    }
    if (mUnk_6e8 != 0) {
        mUnk_6e4 = 0;
        mUnk_6e8 = mUnk_6e8 - 1;
    }
    if (mUnk_6e4 > 384) {
        mUnk_6e4 = 384;
    } else if (mUnk_6e4 < -384) {
        mUnk_6e4 = -384;
    }
    mUnk_6e6 = mUnk_6e6 + mUnk_6e4;
    if (mUnk_6e6 < -0x3000) {
        mUnk_6e6 = -0x3000;
    } else if (mUnk_6e6 > 0x3000) {
        mUnk_6e6 = 0x3000;
    }
    func_ov090_02180bf4((u16) mUnk_6e6);
    UnkStruct_020030e8 *v3 = mUnk_3f4;
    v3[0].func_v2();
    v3[1].func_v2();
    v3[2].func_v2();
    if ((mUnk_6e6 < -256 && mUnk_6e4 < 0) || (mUnk_6e6 > 256 && mUnk_6e4 > 0)) {
        func_02012314(0x12f, &mUnk_5c);
    }
    return TRUE;
}

// non-matching: frame, regs, order: add r4, r5, #1012 at +0x88 before mov r1, #253952 vs after it; mov r2, #0 before
// strh r0, [r4, #78] vs after ldrh r3, [r4, #78]; mov r1, r5 before orr r3, r3, #3072 vs after the str r2, [sp, #16];
// str r2, [r5, #1756] before mov r0, r5 vs after it; 21 words differ (first +0x88)
BOOL UnkStruct_02184eec::func_ov010_020dae94() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    s32 v1 = (mUnk_08 & 0x30) >> 4;
    mUnk_544.func_ov090_0217e984(v1);
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x64000;
    UnkStruct_020030e8 *v3 = mUnk_3f4;
    mUnk_6c4.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_6c4.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_6c4.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_6c4.mUnk_08 = mUnk_6c4.mUnk_08 + 0x32000;
    s32 v2 = (v1 << 16) + 0xe000;
    mUnk_6e0 = v2;
    v3[0].func_0201bd60((Unk0201a834A *) this, 0, 0x32000, 0x3e000, v2, -v2, 0, 0, 0);
    v3[0].mUnk_4e = 0x180;
    v3[0].mUnk_50 = 1;
    v3[0].mUnk_4e = v3[0].mUnk_4e | 0xc00;
    v3[1].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0x14330, 0, 0, 0, 0);
    v3[1].mUnk_4e = 0x100;
    v3[1].mUnk_50 = 1;
    v3[1].mUnk_4e = v3[1].mUnk_4e | 0x800;
    v3[2].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0, -0x14330, 0, 0, 0);
    v3[2].mUnk_4e = 0x80;
    v3[2].mUnk_50 = 1;
    v3[2].mUnk_4e = v3[2].mUnk_4e | 0x400;
    mUnk_6d4.mUnk_04 = 0;
    mUnk_6d4.mUnk_08 = 0x32000;
    func_ov090_02180bf4(0);
    v3[0].func_0201c080();
    v3[1].func_0201c080();
    v3[2].func_0201c080();
    mUnk_6e4 = 0;
    mUnk_6e6 = 0;
    mUnk_6e8 = 0;
    return TRUE;
}

s32 UnkStruct_02184eec::func_ov090_02180b0c() {
    s32 v1 = 0;
    UnkStruct_020030e8 *v2 = mUnk_3f4;
    UnkStruct_020030e8 *v3 = v2 + 3;
    do {
        Unk0201b0e8B *v4 = v2->mUnk_10;
        while (v4 != 0) {
            UnkStruct_0209a0f4 *v5 = (UnkStruct_0209a0f4 *) v4->mUnk_04;
            if (v5->mUnk_11c == 1) {
                if (v5->mUnk_788 & 0xc00) {
                    mUnk_6e8 = 4;
                    return 0;
                }
                s32 v6 = v5->mUnk_5c.mUnk_04;
                v6 = v6 - mUnk_5c.mUnk_04;
                if (v6 < 0) {
                    v6 = v6 + 0x4000;
                    if (v6 >= 0) {
                        v6 = 0;
                    }
                } else {
                    v6 = v6 - 0x4000;
                    if (v6 < 0) {
                        v6 = 0;
                    }
                }
                v1 = v1 - (MUL_FIXED12_ROUNDED(v6, 0x1000) >> 12);
            }
            v4 = v4->mUnk_0c;
        }
        v2++;
    } while (v2 < v3);
    return v1;
}

// non-matching: regs: ldrsh r1, [r0, #230] and ldrsh r0, [r0, #228] vs ldrsh r2, [r0, #230] and ldrsh r1, [r0, #228];
// rsb, lsl and asr in r1 vs r0; sub r0, r1, r0 vs sub r0, r0, r1; 6 words differ (first +0x4)
s32 UnkStruct_02184eec::func_ov090_02180bd4() {
    return ((-mUnk_6e6 << 16) >> 18) - mUnk_6e4;
}

// non-matching: size, frame: sub sp, sp, #40 vs sub sp, sp, #56 at entry; lsl r2, r1, #16 at +0x8 vs ldr r2, [pc, #736]; asr
// r4, r2, #16 vs asr r5, r3, #16; first umull r9, r8, r6, r2 vs umull r6, r9, r0, r3; size 0x308 vs 0x300
void UnkStruct_02184eec::func_ov090_02180bf4(s32 a) {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    s16 v2 = a;
    v1[0].mUnk_4c = v2;
    s32 v3 = 0;
    if (v2 >= -0x2000 && v2 <= 0x2000) {
        v1[0].mUnk_50 = 0;
    } else {
        v1[0].mUnk_50 = 1;
    }
    if (mUnk_6e8 == 0) {
        if (v2 >= -0x2c00 && v2 <= 0x2c00) {
            v1[0].mUnk_55 = 0;
            v3 = 2;
        } else {
            mUnk_6e8 = 0;
            v3 = 1;
            if (v2 < -0x2c00) {
                mUnk_6e6 = -0x2c00;
            } else if (v2 > 0x2c00) {
                mUnk_6e6 = 0x2c00;
            }
        }
    }
    s32 v4 = (a >> 4) * 2;
    s32 v5 = data_02080304[v4];
    s32 v6 = data_02080304[v4 + 1];
    s32 v7 = mUnk_6e0;
    s32 v8 = 0x3e000;
    v1[1].mUnk_58.mUnk_04 = MUL_FIXED12_ROUNDED(v7, v6) - MUL_FIXED12_ROUNDED(v5, v8) + mUnk_6d4.mUnk_04;
    v1[1].mUnk_58.mUnk_08 = MUL_FIXED12_ROUNDED(v7, v5) + MUL_FIXED12_ROUNDED(v6, v8) + mUnk_6d4.mUnk_08;
    s16 v9;
    if (v2 < -0x1800) {
        v9 = v2;
    } else {
        v9 = a - 0x12e4;
    }
    v1[1].mUnk_50 = 0;
    if (v9 >= -0x2000 && v9 <= 0x2000) {
        v1[1].mUnk_50 = 0;
    } else {
        v1[1].mUnk_50 = 1;
    }
    v1[1].mUnk_4c = v9;
    if (v3 != 1) {
        if (v3 == 2) {
            v1[1].mUnk_55 = 0;
        }
    }
    v1[2].mUnk_58.mUnk_04 = MUL_FIXED12_ROUNDED(-v7, v6) - MUL_FIXED12_ROUNDED(v5, v8) + mUnk_6d4.mUnk_04;
    v1[2].mUnk_58.mUnk_08 = MUL_FIXED12_ROUNDED(-v7, v5) + MUL_FIXED12_ROUNDED(v6, v8) + mUnk_6d4.mUnk_08;
    s16 v10 = v2;
    if (v2 <= 0x1800) {
        v10 = a + 0x12e4;
    }
    v1[2].mUnk_50 = 0;
    if (v10 >= -0x2000 && v10 <= 0x2000) {
        v1[2].mUnk_50 = 0;
    } else {
        v1[2].mUnk_50 = 1;
    }
    v1[2].mUnk_4c = v10;
    if (v3 == 1) {
        return;
    }
    if (v3 == 2) {
        v1[2].mUnk_55 = 0;
    }
}

BOOL UnkStruct_02184eec::func_v15() {
    return mUnk_544.func_ov090_0217e9c0();
}

BOOL func_ov090_02180f0c(void) {
    func_ov090_0217e9e4();
    return func_ov010_020daecc();
}

// non-matching: order: mov r2, #12 vs mov r2, #16 before the func_02080050 call that follows mov r1, #9 with the
// UnkStruct_0200314c constructor in r3; 1 word differs (first +0x90)
UnkStruct_02184eec *func_ov090_02180f24(void) {
    return new UnkStruct_02184eec;
}
