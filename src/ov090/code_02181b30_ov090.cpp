#include "ov090/code_02181b30_ov090.h"
#include "ov090/code_0217db60_ov090.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "code_01ff9010.h"
#include "code_01ffc3d8.h"
#include "code_01ffc968.h"
#include "code_01ffef50.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_0218509c::UnkStruct_0218509c() {}

void UnkStruct_0218509c::func_ov090_02181b30() {
    UnkStruct_02039208 v1 = mUnk_5c;
    v1.mUnk_08 = v1.mUnk_08 + mUnk_588;
    if (mUnk_598 < 0) {
        func_02012314(300, &v1);
    } else if (mUnk_598 > 0) {
        func_02012314(304, &v1);
    }
}

void UnkStruct_0218509c::func_ov090_02181bac(s32 a) {
    s32 v1 = a - mUnk_588;
    s32 v2 = v1 >> 2;
    s32 v3 = mUnk_598;
    if (v1 < 0) {
        if (v2 < v3) {
            v2 = v3 - 0x400;
            if (v2 < -0x2000) {
                v2 = -0x2000;
            }
            mUnk_598 = v2;
        } else if (v2 > -0x400) {
            mUnk_588 = a;
            mUnk_598 = 0;
            return;
        } else {
            mUnk_598 = v2;
        }
    } else {
        if (v2 > v3) {
            v2 = v3 + 0x400;
            if (v2 > 0x2000) {
                v2 = 0x2000;
            }
            mUnk_598 = v2;
        } else if (v2 < 0x400) {
            mUnk_588 = a;
            v2 = 0;
            mUnk_598 = 0;
        } else {
            mUnk_598 = v2;
        }
    }
    s32 v4 = mUnk_588 + v2;
    s32 v5 = v4 >> 1;
    mUnk_588 = v4;
    UnkStruct_020391e8 v6;
    v6.mUnk_04 = 0;
    v6.mUnk_08 = v5;
    func_ov090_02181c94(&v6, v5 + 0x21000);
}

void UnkStruct_0218509c::func_ov090_02181c94(UnkStruct_020391e8 *a, s32 b) {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    UnkStruct_020391e8 v2;
    v1[0].mUnk_64 = b;
    v1[0].mUnk_58.mUnk_04 = a->mUnk_04;
    v1[0].mUnk_58.mUnk_08 = a->mUnk_08;
    v2.mUnk_04 = mUnk_594 + a->mUnk_04;
    v2.mUnk_08 = b + a->mUnk_08;
    v1[1].mUnk_58.mUnk_04 = v2.mUnk_04;
    v1[1].mUnk_58.mUnk_08 = v2.mUnk_08;
    v1[2].mUnk_58.mUnk_04 = -v2.mUnk_04;
    v1[2].mUnk_58.mUnk_08 = v2.mUnk_08;
}

void UnkStruct_0218509c::func_ov090_02181ce4() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c01c();
    v1[1].func_0201c01c();
    v1[2].func_0201c01c();
}

void UnkStruct_0218509c::func_ov090_02181d08() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c080();
    v1[1].func_0201c080();
    v1[2].func_0201c080();
}

void UnkStruct_0218509c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    mUnk_59e = 1;
}

void func_ov090_02181d38(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) b->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) a->mUnk_04;
    if (((UnkStruct_0209a0f4 *) v1)->mUnk_11c == 1) {
        v2->func_ov000_02098a10((UnkStruct_02098c78 *) a, v1);
    }
}

void UnkStruct_0218509c::func_ov090_02181d70(s32 a) {
    (this->*mUnk_580)(a);
}

BOOL UnkStruct_0218509c::func_ov090_02181da4(Unk0218509cFnB a, s32 b) {
    if (mUnk_580 != a) {
        if (mUnk_580 != 0) {
            mUnk_59a = -1;
            (this->*mUnk_580)(b);
        }
        mUnk_580 = a;
        mUnk_59a = 0;
        (this->*mUnk_580)(b);
    }
    return TRUE;
}

void UnkStruct_0218509c::func_ov090_02181e78() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov090_0217ee6c(&mUnk_5c);
}

void UnkStruct_0218509c::func_ov090_02181ea8() {}

BOOL UnkStruct_0218509c::func_v15() {
    return mUnk_544.func_ov090_0217ef50(mUnk_59f);
}

BOOL func_ov090_02181ec8(void) {
    func_ov090_0217ef74();
    return func_ov010_020daecc();
}

UnkStruct_0218509c *func_ov090_02181ee0(void) {
    return new UnkStruct_0218509c;
}

// non-matching: order: mov r2, #12 vs mov r2, #16 before the second bl after mov r1, #9; 1 word differs (first +0x3c)
UnkStruct_02185244::~UnkStruct_02185244() {}

BOOL UnkStruct_02185244::func_v3() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_0201c01c();
    v1[1].func_0201c01c();
    v1[2].func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_02185244::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    mUnk_544.func_ov090_0217e75c(mUnk_6f8);
    return TRUE;
}

BOOL UnkStruct_02185244::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov090_0218316c(0);
    mUnk_6fc = mUnk_6f4;
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_v2();
    v1[1].func_v2();
    v1[2].func_v2();
    return TRUE;
}

// non-matching: size, frame: v1, v3, v4 in r4, r5, r4 vs r5, r4, r5 (ldr r4, [r6, #8]; lsl r5, r2, #16; add r4, r6,
// #1012); mov r2, #0 before strb r1, [r4, #85] vs after ldrh r3, [r4, #78]; ldr r1, [pc] before orr r3, r3, #3072 vs
// after it; str r2, [sp, #20] before add r0, r4, #224 vs after mov r3, r2; no mov r4, r5; size 0x218 vs 0x21c
BOOL UnkStruct_02185244::func_ov010_020dae94() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mUnk_6d8.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_6d8.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_6d8.mUnk_0c = mUnk_5c.mUnk_0c;
    s32 v2 = (v1 & 7) + 2;
    s32 v3 = v2 << 16;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - v3;
    mUnk_700 = 0x8000;
    mUnk_544.func_ov090_0217e7ec(&mUnk_5c, v3, 0x20000);
    mUnk_6f0 = data_ov090_02184bf8[(v1 & 0x100) >> 8];
    UnkStruct_020030e8 *v4 = mUnk_3f4;
    mUnk_704 = v3;
    v4[0].func_0201bd60((Unk0201a834A *) this, 0, 0, v3, 0, 0, 0, 0, 0);
    v4[0].mUnk_55 = 11;
    v4[0].mUnk_4e = 0x180;
    v4[0].mUnk_4e = v4[0].mUnk_4e | 0xc00;
    v4[1].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0xb509, 0, -0x2000, 0, 0);
    v4[1].mUnk_55 = 11;
    v4[1].mUnk_4e = 0x100;
    v4[1].mUnk_4e = v4[1].mUnk_4e | 0x800;
    v4[2].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0, -0xb509, 0x2000, 0, 0);
    v4[2].mUnk_55 = 11;
    v4[2].mUnk_4e = 0x80;
    v4[2].mUnk_4e = v4[2].mUnk_4e | 0x400;
    UnkStruct_020030e8 *v5 = v4;
    v5[0].func_0201c080();
    v5[1].func_0201c080();
    v5[2].func_0201c080();
    mUnk_6f4 = 0;
    mUnk_6f8 = 0;
    mUnk_708 = 0;
    mUnk_70a = 0;
    mUnk_70d = 0;
    func_ov090_02182450();
    func_ov090_02182c94();
    mUnk_6fc = mUnk_6f4;
    return TRUE;
}

// non-matching: regs, order: ldrsh r5, [r1, r0] vs ldrsh ip, [r1, r0] in both table branches; add r1, r5, r5, asr #2
// after the first func_ov090_021830f4 call vs add r5, ip, ip, asr #2 before ldm r1, {r1, r2}; 14 words differ (first
// +0xb0)
void UnkStruct_02185244::func_ov090_02182450() {
    s32 v1 = data_02088bd8;
    if ((mUnk_08 & 0x10) != 0) {
        v1 = v1 + 174;
    }
    u32 v2 = FX_ModS32(v1 & 0x7fffffff, 348);
    if (v2 < 80) {
        mUnk_708 = 0;
        mUnk_70d = 80 - v2;
        func_ov090_021831a8(data_ov090_021851a8, 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    if (v2 < 112) {
        mUnk_708 = 0;
        mUnk_70a = (v2 - 80) << 11;
        s32 v3 = data_02080304[(mUnk_70a >> 4) * 2];
        s32 v4 = v3 + (v3 >> 2);
        mUnk_70d = 112 - v2;
        func_ov090_021831a8(data_ov090_021851d8, 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = func_ov090_021830f4(v4);
        return;
    }
    if (v2 < 128) {
        mUnk_708 = 0;
        mUnk_70d = 128 - v2;
        func_ov090_021831a8(data_ov090_021851d0, 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    if (v2 < 174) {
        mUnk_708 = (v2 - 128) * 712;
        mUnk_70d = 174 - v2;
        func_ov090_021831a8(data_ov090_021851c8, 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    if (v2 < 254) {
        mUnk_708 = -0x8000;
        mUnk_70d = 254 - v2;
        func_ov090_021831a8(data_ov090_021851c0, 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    if (v2 < 286) {
        mUnk_708 = -0x8000;
        mUnk_70a = (v2 - 254) << 11;
        s32 v3 = data_02080304[(mUnk_70a >> 4) * 2];
        mUnk_70d = 286 - v2;
        s32 v4 = v3 + (v3 >> 2);
        func_ov090_021831a8(data_ov090_021851e0, 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = func_ov090_021830f4((u16) v4 + 0x8000);
        return;
    }
    if (v2 < 302) {
        mUnk_708 = -0x8000;
        mUnk_70d = 302 - v2;
        func_ov090_021831a8(data_ov090_021851b8, 0);
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        mUnk_6f8 = mUnk_6f4;
        return;
    }
    mUnk_708 = (v2 - 302) * 712 - 0x8000;
    mUnk_70d = 348 - v2;
    func_ov090_021831a8(data_ov090_021851b0, 0);
    mUnk_6f4 = func_ov090_021830f4(mUnk_708);
    mUnk_6f8 = mUnk_6f4;
}

static inline BOOL func_ov090_0218306c_inline(s32 a, s32 b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_02185244::func_ov090_021827d4() {
    s8 v1 = mUnk_70c;
    if (v1 == 0) {
        mUnk_70c = v1 + 1;
    } else if (v1 == -1) {
        mUnk_70d = 46;
    } else {
        mUnk_70d = mUnk_70d - 1;
        if (mUnk_70d == 0) {
            func_ov090_021831a8(data_ov090_021851e8, 0);
        }
    }
    return TRUE;
}

// non-matching: regs: ldrh ip, [r2, #10] vs ldrh r3, [r2, #10]; asr r3, ip, #4 vs asr ip, r3, #4; lsl r3, r3, #2 vs lsl
// ip, ip, #2; add r3, ip, #2048 vs add r3, r3, #2048; 5 words differ (first +0x78)
BOOL UnkStruct_02185244::func_ov090_02182840() {
    s8 v1 = mUnk_70c;
    if (v1 == 0) {
        mUnk_70c = v1 + 1;
        func_02012398(0x12d, (Unk02012038 *) &mUnk_5c);
    } else if (v1 == -1) {
        mUnk_708 = 0;
        mUnk_70d = 16;
    } else {
        mUnk_70d = mUnk_70d - 1;
        if (mUnk_70d == 0) {
            func_ov090_021831a8(data_ov090_021851f0, 0);
        } else {
            s32 v2 = mUnk_70a;
            s32 v3 = data_02080304[(v2 >> 4) * 2];
            mUnk_70a = v2 + 0x800;
            mUnk_6f8 = func_ov090_021830f4(v3 + (v3 >> 2));
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_021828fc() {
    s8 v1 = mUnk_70c;
    if (v1 == 0) {
        mUnk_70c = v1 + 1;
    } else if (v1 == -1) {
        mUnk_70a = 0;
        mUnk_70d = 32;
    } else {
        mUnk_70d = mUnk_70d - 1;
        if (mUnk_70d == 0) {
            func_ov090_021831a8(data_ov090_021851f8, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182970() {
    s8 v1 = mUnk_70c;
    if (v1 == 0) {
        mUnk_70c = v1 + 1;
    } else if (v1 == -1) {
        mUnk_708 = 0;
        mUnk_70d = 80;
    } else {
        mUnk_70d = mUnk_70d - 1;
        if (mUnk_70d == 0) {
            func_ov090_021831a8(data_ov090_02185200, 0);
        } else {
            mUnk_708 = mUnk_708 + 712;
            if (mUnk_708 >= 0) {
                mUnk_708 = 0;
            }
        }
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        func_ov090_02182c94();
        mUnk_6f8 = mUnk_6f4;
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182a24() {
    s8 v1 = mUnk_70c;
    if (v1 == 0) {
        mUnk_70c = v1 + 1;
    } else if (v1 == -1) {
        mUnk_70d = 46;
    } else {
        mUnk_70d = mUnk_70d - 1;
        if (mUnk_70d == 0) {
            func_ov090_021831a8(data_ov090_02185208, 0);
        }
    }
    return TRUE;
}

// non-matching: regs: ldrh ip, [r2, #10] vs ldrh r3, [r2, #10]; asr r3, ip, #4 vs asr ip, r3, #4; lsl r3, r3, #2 vs lsl
// ip, ip, #2; add r3, ip, #2048 vs add r3, r3, #2048; 5 words differ (first +0x80)
BOOL UnkStruct_02185244::func_ov090_02182a90() {
    s8 v1 = mUnk_70c;
    if (v1 == 0) {
        mUnk_70c = v1 + 1;
        func_02012398(0x12e, (Unk02012038 *) &mUnk_5c);
    } else if (v1 == -1) {
        mUnk_708 = -0x8000;
        mUnk_70d = 16;
    } else {
        mUnk_70d = mUnk_70d - 1;
        if (mUnk_70d == 0) {
            func_ov090_021831a8(data_ov090_02185210, 0);
        } else {
            u16 v2 = mUnk_70a;
            s32 v3 = data_02080304[(v2 >> 4) * 2];
            v3 = v3 + (v3 >> 2);
            mUnk_70a = v2 + 0x800;
            mUnk_6f8 = func_ov090_021830f4((u16) v3 + 0x8000);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182b60() {
    s8 v1 = mUnk_70c;
    if (v1 == 0) {
        mUnk_70c = v1 + 1;
    } else if (v1 == -1) {
        mUnk_70a = 0;
        mUnk_70d = 32;
    } else {
        mUnk_70d = mUnk_70d - 1;
        if (mUnk_70d == 0) {
            func_ov090_021831a8(data_ov090_02185218, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02185244::func_ov090_02182bd4() {
    s8 v1 = mUnk_70c;
    if (v1 == 0) {
        mUnk_70c = v1 + 1;
    } else if (v1 == -1) {
        mUnk_708 = -0x8000;
        mUnk_70d = 80;
    } else {
        mUnk_70d = mUnk_70d - 1;
        if (mUnk_70d == 0) {
            func_ov090_021831a8(data_ov090_02185220, 0);
        } else {
            mUnk_708 = mUnk_708 + 712;
            if (mUnk_708 < 0) {
                mUnk_708 = -0x8000;
            }
        }
        mUnk_6f4 = func_ov090_021830f4(mUnk_708);
        func_ov090_02182c94();
        mUnk_6f8 = mUnk_6f4;
    }
    return TRUE;
}

void UnkStruct_02185244::func_ov090_02182c94() {
    func_ov090_02182cac();
    func_ov090_021830a4();
}

// non-matching: size: v1 in r4 and r5 vs r8 and r9 (umull r3, r2, r4, r1 vs umull r3, r2, r8, r1); v2 in r9 vs r7 (ldr
// r9, [sl, #1252]); mov r0, #-2147483648 inside the first loop before adds vs mov r4, #-2147483648 before it; ldr fp,
// [sl, #1780] vs ldr r0, [sl, #1780] after the first mla; size 0x3c8 vs 0x3c0
void UnkStruct_02185244::func_ov090_02182cac() {
    s64 v1;
    Unk0201b0e8B *v2;
    if (mUnk_6e8 == data_ov090_02185228) {
        s32 v5 = mUnk_6fc;
        s32 v6 = mUnk_6f4;
        if (v5 > -0x1000 && v5 < 0x1000) {
            v1 = v6 << 20;
        } else {
            v1 = func_01ffc984(v6, v5);
        }
        for (v2 = mUnk_3f4[2].mUnk_10; v2 != 0; v2 = v2->mUnk_0c) {
            if (func_ov090_0218306c(v2) != 0) {
                v2->mUnk_32 = v2->mUnk_32 | 8;
            } else {
                s32 v3 = v2->mUnk_28 - mUnk_6fc / 2 - 0x19509;
                s32 v4 = mUnk_6f4 / 2 + (s32) (((s64) v1 * v3 + 0x80000000LL) >> 32) + 0x19509;
                if (v4 < 0) {
                    v4 = 0;
                }
                v2->mUnk_28 = v4;
            }
        }
        for (v2 = mUnk_3f4[0].mUnk_10; v2 != 0; v2 = v2->mUnk_0c) {
            if (func_ov090_0218306c(v2) != 0) {
                v2->mUnk_32 = v2->mUnk_32 | 8;
            } else {
                s32 v3 = v2->mUnk_28 - mUnk_6fc / 2 - 0xe000;
                v2->mUnk_28 = (s32) (((s64) v1 * v3 + 0x80000000LL) >> 32) + mUnk_6f4 / 2 + 0xe000;
            }
        }
        for (v2 = mUnk_3f4[1].mUnk_10; v2 != 0; v2 = v2->mUnk_0c) {
            if (func_ov090_0218306c(v2) != 0) {
                v2->mUnk_32 = v2->mUnk_32 | 8;
            } else {
                s32 v3 = v2->mUnk_28 + mUnk_6fc / 2 + 0xe000;
                s32 v4 = (s32) (((s64) v1 * v3 + 0x80000000LL) >> 32) - mUnk_6f4 / 2 - 0xe000;
                if (v4 > 0xb509) {
                    v4 = 0xb509;
                }
                v2->mUnk_28 = v4;
            }
        }
    } else {
        v1 = func_01ffc984(mUnk_6f4 + 0x32a12, mUnk_6fc + 0x32a12);
        for (v2 = mUnk_3f4[2].mUnk_10; v2 != 0; v2 = v2->mUnk_0c) {
            if (func_ov090_0218306c(v2) != 0) {
                v2->mUnk_32 = v2->mUnk_32 | 8;
            } else {
                s32 v3 = (s32) (((s64) v1 * v2->mUnk_28 + 0x80000000LL) >> 32);
                if (v3 < 0) {
                    v3 = 0;
                }
                v2->mUnk_28 = v3;
            }
        }
        for (v2 = mUnk_3f4[0].mUnk_10; v2 != 0; v2 = v2->mUnk_0c) {
            if (func_ov090_0218306c(v2) != 0) {
                v2->mUnk_32 = v2->mUnk_32 | 8;
            } else {
                s32 v3 = v2->mUnk_28 + 0xb509;
                v2->mUnk_28 = (s32) (((s64) v1 * v3 + 0x80000000LL) >> 32) - 0xb509;
            }
        }
        for (v2 = mUnk_3f4[1].mUnk_10; v2 != 0; v2 = v2->mUnk_0c) {
            if (func_ov090_0218306c(v2) != 0) {
                v2->mUnk_32 = v2->mUnk_32 | 8;
            } else {
                s32 v3 = v2->mUnk_28 + 0xb509 + mUnk_6fc + 0x1c000;
                s32 v4 = (s32) (((s64) v1 * v3 + 0x80000000LL) >> 32) - 0xb509 - mUnk_6f4 - 0x1c000;
                if (v4 > 0xb509) {
                    v4 = 0xb509;
                }
                v2->mUnk_28 = v4;
            }
        }
    }
}

BOOL UnkStruct_02185244::func_ov090_0218306c(Unk0201b0e8B *a) {
    UnkStruct_0209a0f4 *v1 = (UnkStruct_0209a0f4 *) a->mUnk_04;
    if (func_ov090_0218306c_inline(v1->mUnk_11c, 2)) {
        return func_ov090_0218306c_inline(v1->mUnk_340, 9);
    }
    return FALSE;
}
