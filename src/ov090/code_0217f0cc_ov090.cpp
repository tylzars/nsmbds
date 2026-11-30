#include "ov090/code_0217f0cc_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "registers.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "code_01ff9010.h"
#include "code_01ffe660.h"
#include "code_02061d7c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_02184c9c::UnkStruct_02184c9c() {}

inline UnkStruct_02184c9c::~UnkStruct_02184c9c() {}

inline UnkStruct_02184dcc::UnkStruct_02184dcc() {}

// non-matching: regs: v1 in r4 vs r5 (ldrh r4, [r0, #246]) and v2 in r5 vs r4 (ldr r5, [r6, #1764]) through the lsl,
// smull and asr uses; mul r2, r4, r2 vs mul r0, r2, r0; ldr r3, [pc, #84] vs ldr r4, [pc, #84]; 23 words differ (first
// +0x10)
void UnkStruct_02184c9c::func_ov090_0217f0cc() {
    u16 v1 = mUnk_6f6;
    s32 v5 = (u16) ((u16) (v1 * 2) + 0x8000) >> 4;
    s32 v2 = mUnk_6e4;
    s32 v3 = v2 + MUL_FIXED12_ROUNDED(v2, data_02080304[v5 * 2 + 1]);
    v3 = v3 + mUnk_6e8;
    mUnk_544.func_ov090_0217df68(v3);
    mUnk_6c8.mUnk_08 = mUnk_5c.mUnk_08 + (v3 >> 1);
    mUnk_6f0 = mUnk_6e0 + (v3 >> 1);
    u32 v6 = (u32) ((u16) mUnk_6f8 * data_02080304[(v1 >> 4) * 2] << 4) >> 16;
    mUnk_6fa = v6;
    UnkStruct_020391e8 v4(0);
    v4.mUnk_04 = mUnk_6c8.mUnk_04 - mUnk_5c.mUnk_04;
    v4.mUnk_08 = mUnk_6c8.mUnk_08 - mUnk_5c.mUnk_08;
    func_ov090_0217f82c(&v4, v6);
}

BOOL UnkStruct_02184c9c::func_v3() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c01c();
    v1[1].func_0201c01c();
    v1[2].func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_02184c9c::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    UnkStruct_02039208 v1 = mUnk_6c8;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    mUnk_544.func_ov090_0217df90(&v1, mUnk_6fa);
    return TRUE;
}

// non-matching: regs: add r1, ip, r1 vs add r1, r1, ip at +0x94; asr r2, r4, #4 vs asr r1, r4, #4 and mul r2, r4, r2 vs
// mul r0, r2, r0 with mUnk_6f8 in r4 vs r2; str r3, [sp] vs str r4, [sp]; 13 words differ (first +0x94)
BOOL UnkStruct_02184c9c::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov090_0217f968(0);
    u16 v1 = mUnk_6f6;
    if (mUnk_08 & 0x200000) {
        s32 v2 = mUnk_6e4;
        s32 v5 = (u16) ((u16) (v1 * 2) + 0x8000) >> 4;
        s32 v3 = v2 + MUL_FIXED12_ROUNDED(v2, data_02080304[v5 * 2 + 1]);
        v3 = v3 + mUnk_6e8;
        mUnk_544.func_ov090_0217df68(v3);
        mUnk_6c8.mUnk_08 = mUnk_5c.mUnk_08 + (v3 >> 1);
        mUnk_6f0 = mUnk_6e0 + (v3 >> 1);
    }
    u32 v7 = (u32) ((u16) mUnk_6f8 * data_02080304[(v1 >> 4) * 2] << 4) >> 16;
    mUnk_6fa = v7;
    {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_6c8.mUnk_04 - mUnk_5c.mUnk_04;
        v4.mUnk_08 = mUnk_6c8.mUnk_08 - mUnk_5c.mUnk_08;
        func_ov090_0217f82c(&v4, v7);
    }
    UnkStruct_020030e8 *v6 = mUnk_3f4;
    v6[0].func_v2();
    v6[1].func_v2();
    v6[2].func_v2();
    return TRUE;
}

// non-matching: size, frame: v1 in r4 vs r7 (ldr r4, [r5, #8]), v8 in sl vs r6 (ands sl, r4, #2097152), v4 in r9 vs sl,
// v5 in r6 vs r9 and v9 in r7 vs r8 (add r7, r5, #1012); cmp sl, #0 after str r0, [r5, #1768] vs no cmp there; size
// 0x340 vs 0x33c
BOOL UnkStruct_02184c9c::func_ov010_020dae94() {
    u32 v1 = mUnk_08;
    mUnk_6fd = (v1 & 0x800000) >> 23;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    mUnk_6f6 = 0;
    mUnk_6fa = 0;
    mUnk_6f4 = (s32) ((v1 & 0x3f) << 26) >> 20;
    mUnk_6f8 = ((v1 & 0x700) >> 8) << 11;
    s32 v2 = data_ov090_02184bc8[(v1 & 0x40000) >> 18];
    s32 v3 = v1 & 0x30000;
    u32 v8 = v1 & 0x200000;
    s32 v4;
    if (v8 != 0) {
        v4 = v3 + v2;
    } else {
        v4 = v3 + 0x34000;
    }
    mUnk_6e8 = v2;
    if (v8 != 0) {
        mUnk_6e4 = v3 >> 1;
    }
    mUnk_6e0 = 0xc000;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - v4;
    s32 v5 = v4 >> 1;
    mUnk_6c8.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_6c8.mUnk_08 = mUnk_5c.mUnk_08;
    s32 v6 = (v1 & 0x7000) >> 12;
    mUnk_6c8.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_6c8.mUnk_08 = mUnk_6c8.mUnk_08 + (v4 >> 1);
    s32 v7 = (v6 << 16) + 0xe000;
    mUnk_6ec = v7;
    UnkStruct_020030e8 *v9 = mUnk_3f4;
    v9[0].func_0201bd60((Unk0201a834A *) this, 0, v5, v5 + 0xc000, v7, -v7, 0, 0, 0);
    v9[0].mUnk_55 = 11;
    v9[0].mUnk_4e = 0x180;
    v9[0].mUnk_4e = v9[0].mUnk_4e | 0xc00;
    v9[1].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0, 0x14330, 0, 0, 0);
    v9[1].mUnk_55 = 11;
    v9[1].mUnk_4e = 0x100;
    v9[1].mUnk_4e = v9[1].mUnk_4e | 0x800;
    v9[2].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0, -0x14330, 0, 0, 0);
    v9[2].mUnk_55 = 11;
    v9[2].mUnk_4e = 0x80;
    v9[2].mUnk_4e = v9[2].mUnk_4e | 0x400;
    mUnk_6f0 = v5 + 0xc000;
    {
        UnkStruct_020391e8 v8(0, v5);
        func_ov090_0217f82c(&v8, 0);
    }
    if (v8 != 0) {
        s32 v10 = mUnk_6e4;
        s32 v11 = (u16) ((u16) (mUnk_6f6 * 2) + 0x8000) >> 4;
        v4 = MUL_FIXED12_ROUNDED(v10, data_02080304[v11 * 2 + 1]) + v10 + mUnk_6e8;
        mUnk_6c8.mUnk_08 = mUnk_5c.mUnk_08 + (v4 >> 1);
        mUnk_6f0 = mUnk_6e0 + (v4 >> 1);
    }
    UnkStruct_020030e8 *v12 = mUnk_3f4;
    v12[0].func_0201c080();
    v12[1].func_0201c080();
    v12[2].func_0201c080();
    mUnk_544.func_ov090_0217e018(v4, v6, 0xc000);
    if (v1 & 0x80000) {
        func_ov090_0217f9a4(data_ov090_02184c78, 0);
    } else {
        func_ov090_0217f9a4(data_ov090_02184c70, 0);
    }
    return TRUE;
}

BOOL UnkStruct_02184c9c::func_ov090_0217f754(s32 a) {
    if (mUnk_6fc == 0) {
        mUnk_6fc = mUnk_6fc + 1;
    } else if (mUnk_6fc != -1) {
        mUnk_6f6 = mUnk_6f6 + mUnk_6f4;
    }
    return TRUE;
}

BOOL UnkStruct_02184c9c::func_ov090_0217f78c(s32 a) {
    if (mUnk_6fc == 0) {
        mUnk_6fc = mUnk_6fc + 1;
    } else if (mUnk_6fc != -1) {
        if (func_ov090_0217f7e4() != 0) {
            func_ov090_0217f9a4(data_ov090_02184c80, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02184c9c::func_ov090_0217f7e4() {
    UnkStruct_020030e8 *v3 = mUnk_3f4;
    UnkStruct_020030e8 *v4 = v3 + 3;
    do {
        Unk0201b0e8B *v1 = v3->mUnk_10;
        while (v1 != 0) {
            UnkStruct_0209a0f4 *v2 = (UnkStruct_0209a0f4 *) v1->mUnk_04;
            if (v2->mUnk_11c == 1) {
                return TRUE;
            }
            v1 = v1->mUnk_0c;
        }
        v3++;
    } while (v3 < v4);
    return FALSE;
}

// non-matching: frame, regs, order: sub sp, sp, #4 vs sub sp, sp, #28 at entry and the add sp at exit; ldrsh sl, [r5,
// r0] before ldrsh ip, [r5, r0] vs ldrsh ip, [r4, r0] before ldrsh sl, [r4, r0]; first smull r5, lr, r7, sl vs smull
// r5, fp, r6, ip; 44 words differ (first +0x4)
void UnkStruct_02184c9c::func_ov090_0217f82c(UnkStruct_020391e8 *a, s32 b) {
    UnkStruct_020030e8 *v9 = mUnk_3f4;
    s32 v2 = mUnk_6f0;
    v9[0].mUnk_64 = v2;
    v9[0].mUnk_58.mUnk_04 = a->mUnk_04;
    v9[0].mUnk_58.mUnk_08 = a->mUnk_08;
    v9[0].mUnk_4c = b;
    s32 v1 = mUnk_6ec;
    s32 v10 = (b >> 4) * 2;
    s32 v3 = data_02080304[v10 + 1];
    s32 v4 = data_02080304[v10];
    s32 v5 = MUL_FIXED12_ROUNDED(v1, v3) - MUL_FIXED12_ROUNDED(v2, v4);
    s32 v6 = MUL_FIXED12_ROUNDED(v1, v4) + MUL_FIXED12_ROUNDED(v2, v3);
    s32 v7 = MUL_FIXED12_ROUNDED(-v1, v3) - MUL_FIXED12_ROUNDED(v2, v4);
    s32 v8 = MUL_FIXED12_ROUNDED(-v1, v4) + MUL_FIXED12_ROUNDED(v2, v3);
    v9[1].mUnk_58.mUnk_04 = v5 + a->mUnk_04;
    v9[1].mUnk_58.mUnk_08 = v6 + a->mUnk_08;
    v9[1].mUnk_4c = b - 0x12e4;
    v9[2].mUnk_58.mUnk_04 = v7 + a->mUnk_04;
    v9[2].mUnk_58.mUnk_08 = v8 + a->mUnk_08;
    v9[2].mUnk_4c = b + 0x12e4;
}

void UnkStruct_02184c9c::func_ov090_0217f968(s32 a) {
    (this->*mUnk_6d8)(a);
}

BOOL UnkStruct_02184c9c::func_ov090_0217f9a4(Unk02184c9cFn a, s32 b) {
    if (mUnk_6d8 != a) {
        if (mUnk_6d8 != 0) {
            mUnk_6fc = -1;
            (this->*mUnk_6d8)(b);
        }
        mUnk_6d8 = a;
        mUnk_6fc = 0;
        (this->*mUnk_6d8)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02184c9c::func_v15() {
    return mUnk_544.func_ov090_0217e058(mUnk_6fd);
}

BOOL func_ov090_0217faa4(void) {
    func_ov090_0217e088(0);
    func_ov090_0217e088(1);
    return func_ov010_020daecc();
}

// non-matching: order: mov r2, #12 vs mov r2, #16 before the func_02080050 call that follows mov r1, #9 with the
// UnkStruct_0200314c constructor in r3; 1 word differs (first +0x98)
UnkStruct_02184c9c *func_ov090_0217fac8(void) {
    return new UnkStruct_02184c9c;
}

// non-matching: size: ldr r0, [pc, #92] before str r0, [r4, #924] has its own pool word vs ldr r0, [pc, #56] reusing
// the pool word of the ldr ip at +0xc; size 0xe4 vs 0xe0, and 0xec vs 0xe8 in the second copy
UnkStruct_02184dcc::~UnkStruct_02184dcc() {}

BOOL UnkStruct_02184dcc::func_v20() {
    func_ov090_02180298();
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_v2();
    v1[1].func_v2();
    v1[2].func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

// non-matching: frame, pool, regs, order: push {r4, lr} and sub sp, sp, #24 vs push {r4, r5, lr} and sub sp, sp, #20;
// v1 in ip vs r5 (ldr ip, [r4, #8]) and the lsl ip, r1, #10 temp in ip vs r5; str r1, [sp, #8] before ldr ip, [r4, #96]
// vs after both ldr loads; 26 words differ
BOOL UnkStruct_02184dcc::func_ov010_020dae94() {
    if (UnkStruct_02184c9c::func_ov010_020dae94() != 0) {
        u32 v1 = mUnk_08;
        mUnk_780 = ((v1 >> 24) & 0xf) + 1;
        mUnk_784 = (v1 >> 28) & 1;
        mUnk_3e4 = (v1 >> 31) & 1;
        mUnk_2bd = 0;
        s32 v3 = MUL_FIXED12_ROUNDED((u32) (mUnk_780 << 12), 0x400);
        mUnk_778[0] = v3;
        mUnk_778[1] = -v3;
        if (mUnk_784 != 0) {
            UnkStruct_020391e8 v2(0);
            v2.mUnk_04 = mUnk_5c.mUnk_04;
            v2.mUnk_08 = mUnk_5c.mUnk_08;
            mUnk_704.func_ov010_020ea18c((UnkStruct_020030d8 *) &v2, v3, 0);
            mUnk_704.func_ov010_020ea010();
        } else {
            mUnk_e0 = mUnk_778[mUnk_2bd];
            mUnk_e4 = 0;
            mUnk_e8 = 0;
        }
        ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, 0, 0, &data_ov090_02184bd0, 0);
        func_ov090_021802e0(&data_ov090_021855e0);
        mUnk_3b4 = 1;
        return TRUE;
    }
    return FALSE;
}

// non-matching: size: movcs r1, r3 and movcs r3, #1 vs addcs r0, r3, #1, movcs r1, r3 and andcs r3, r0, #255; movgt r1,
// r3 and movgt r3, #1 after cmp r0, #0 vs addgt r0, r3, #1, movgt r1, r3 and andgt r3, r0, #255; size 0x2c4 vs 0x2cc
BOOL UnkStruct_02184dcc::func_ov090_0217ff28() {
    s8 v1 = mUnk_794;
    if (v1 == 0) {
        mUnk_794 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_c4 = 0x200;
        mUnk_2cc = 16;
        mUnk_78e = 0x300;
        mUnk_791 = 8;
        mUnk_6f8 = mUnk_78e;
        mUnk_6e4 = mUnk_791 << 12;
        mUnk_790 = 0;
    } else if (v1 != -1) {
        if (mUnk_784 != 0) {
            mUnk_704.func_ov010_020ea140();
            UnkStruct_020030d8 v2 = mUnk_704.func_ov010_020ea120();
            mUnk_5c.mUnk_04 = v2.mUnk_04;
            mUnk_5c.mUnk_08 = v2.mUnk_08;
            mUnk_6c8.mUnk_04 = v2.mUnk_04;
            mUnk_6c8.mUnk_08 = v2.mUnk_08;
        } else {
            func_ov000_020a08c4();
            func_ov000_0209c85c();
            mUnk_6c8.mUnk_04 = mUnk_5c.mUnk_04;
            if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
                mUnk_2bd = mUnk_2bd ^ 1;
                mUnk_e0 = mUnk_778[mUnk_2bd];
                mUnk_d0 = -mUnk_d0;
            }
        }
        u32 v3 = (u16) (mUnk_6f4 + mUnk_6f6);
        u8 v4 = 0;
        if (mUnk_793 != 0) {
            if (v3 >= 0x8000) {
                v3 = 0;
                v4 = 1;
            }
        } else if ((s16) v3 > 0) {
            v3 = 0;
            v4 = 1;
        }
        if (v4 != 0) {
            u32 v5 = func_ov000_0209a0e8() >> 16;
            mUnk_793 = (v5 >> 4) & 1;
            v3 = mUnk_793 != 0 ? 0 : 0x8000;
            u16 v6;
            if (mUnk_790 == 0) {
                if (mUnk_2cc == 0) {
                    mUnk_790 = 1;
                    mUnk_2cc = 16;
                }
                mUnk_78e = mUnk_78e + 0x40;
                mUnk_791 = mUnk_791 + 4;
                if (mUnk_791 >= 32) {
                    mUnk_791 = 32;
                }
                v6 = mUnk_78e;
                mUnk_6e4 = mUnk_791 << 12;
            } else if (mUnk_790 == 1) {
                if (mUnk_2cc == 0) {
                    mUnk_790 = 2;
                }
                v6 = mUnk_788;
                mUnk_6e4 = (u8) (mUnk_792 >> 1) << 12;
            } else {
                u8 v7 = (v5 >> 1) & 1;
                if (v7 != 0) {
                    mUnk_6e4 = mUnk_792 << 12;
                } else {
                    mUnk_6e4 = (u8) (mUnk_792 >> 1) << 12;
                }
                u8 v8 = (v5 >> 8) & 3;
                if (v8 == 0 || v8 == 2) {
                    v6 = mUnk_788;
                } else {
                    v6 = mUnk_78a;
                }
            }
            mUnk_6f8 = v6;
        }
        mUnk_6f6 = v3;
        func_ov090_0217f0cc();
    }
    return TRUE;
}

BOOL UnkStruct_02184dcc::func_ov090_021801f4() {
    s8 v1 = mUnk_794;
    if (v1 == 0) {
        mUnk_794 = v1 + 1;
        mUnk_793 = 0;
        mUnk_792 = mUnk_6e4 >> 12;
        mUnk_788 = mUnk_6f8;
        mUnk_78a = mUnk_6f8 << 1;
        mUnk_78c = mUnk_6f8 >> 1;
        mUnk_6e4 = mUnk_792 << 12;
        mUnk_6f6 = 0x8000;
        func_ov090_0217f0cc();
    } else if (v1 != -1) {
        if (func_ov090_0217f7e4() != 0) {
            func_ov090_021802e0(&data_ov090_021855e8);
        }
    }
    return TRUE;
}

void UnkStruct_02184dcc::func_ov090_02180298() {
    if (mUnk_700 == 0) {
        func_ov090_021802e0(&data_ov090_021855e0);
    }
    (this->**mUnk_700)();
}

BOOL UnkStruct_02184dcc::func_ov090_021802e0(Unk02184dccFn *a) {
    if (mUnk_700 != a) {
        if (mUnk_700 != 0) {
            mUnk_794 = -1;
            (this->**mUnk_700)();
        }
        mUnk_700 = a;
        mUnk_794 = 0;
        (this->**mUnk_700)();
    }
    return TRUE;
}

// non-matching: size: mov r2, #12 vs mov r2, #16 before the func_02080050 call that follows mov r1, #9 with the
// UnkStruct_0200314c constructor in r3; 1 word differs (first +0x98)
UnkStruct_02184dcc *func_ov090_0218036c(void) {
    return new UnkStruct_02184dcc;
}
