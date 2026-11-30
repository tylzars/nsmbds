#include "ov118/code_0218f258_ov118.h"
#include "ov118/code_0218eef8_ov118.h"
#include "main/code_02013c00.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02190048::UnkStruct_02190048() {}

// non-matching: regs: v8 in r5 vs r8 (ldrb r5, [r0, #748]); v5 in r6 vs r5 (mla r6, r7, r0, r1); v6 in r8 vs r6 (addne
// r8, r7, #3); subne r0, r0, #98304 and subeq r0, r0, #32768 vs subne r7 and subeq r7; 15 words differ (first +0x10)
void UnkStruct_02190048::func_ov118_0218f258() {
    u8 v8 = mUnk_12ec;
    s32 v7;
    s32 v6;
    Unk0218f098 *v5;
    Unk0218f0ac *v1 = mUnk_af8;
    Unk0218f0ac *v11 = v1 + 2;
    do {
        UnkStruct_020391e8 v2;
        if (v1->func_ov118_0218f894(&v2)) {
            s32 v14 = v2.mUnk_04;
            v7 = v1->mUnk_1d ? v14 - 0x18000 : v14 - 0x8000;
            v7 = (v7 - 0x800) >> 16;
            v6 = v1->mUnk_1d ? v7 + 3 : v7 + 1;
            v5 = &mUnk_3f8[v7];
            do {
                if ((u32) v7 < v8) {
                    UnkStruct_020391e8 *v13 = &v5->mUnk_00.mUnk_3c;
                    UnkStruct_020391e8 v3 = *v13;
                    if (v3.mUnk_08 > v2.mUnk_08) {
                        v3.mUnk_08 = v2.mUnk_08;
                        UnkStruct_020391e8 *v12 = &v5->mUnk_00.mUnk_48;
                        UnkStruct_020391e8 v4 = *v12;
                        {
                            UnkStruct_020391e8 v9 = v3;
                            UnkStruct_020391e8 v10 = v4;
                            v5->mUnk_00.func_ov000_020ab560(&v9, &v10, 0);
                        }
                        v5->mUnk_6c = 0x200;
                        v5->mUnk_6e = 0x60;
                    }
                }
                v5++;
                v7++;
            } while (v7 < v6 + 1);
        }
        v1++;
    } while (v1 < v11);
}

void UnkStruct_02190048::func_ov118_0218f3b8() {
    Unk0218f0ac *v1 = mUnk_af8;
    Unk0218f0ac *v2 = v1 + 2;
    do {
        (v1->*(v1->mUnk_00))();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f404() {
    s32 v1 = mUnk_5c.mUnk_08;
    Unk0218f0ac *v2 = mUnk_af8;
    Unk0218f0ac *v3 = v2 + 2;
    do {
        v2->func_ov118_0218f9d4(v1);
        v2++;
    } while (v2 < v3);
}

void UnkStruct_02190048::func_ov118_0218f438() {
    UnkStruct_020391e8 *v1 = mUnk_b38;
    s32 v2 = 0;
    UnkStruct_020391e8 *v3 = &mUnk_b38[mUnk_12ec * 2 + 2];
    mUnk_12dc = v3;
    do {
        v1[0].mUnk_04 = v2;
        v1[0].mUnk_08 = 0;
        v1[1].mUnk_04 = v2;
        v1[1].mUnk_08 = 0;
        v1 += 2;
        v2 += 0x10000;
    } while (v1 < v3);
}

void UnkStruct_02190048::func_ov118_0218f498() {
    Unk0218f098 *v6 = mUnk_12e0;
    Unk0218f098 *v1 = mUnk_3f8;
    do {
        for (UnkStruct_020a8140 *v2 = v1->mUnk_00.mUnk_0c; v2 != 0; v2 = v2->mUnk_28[0]) {
            Unk0218f498A *v3 = (Unk0218f498A *) v2->mUnk_04;
            if (v3 != 0 && v3->mUnk_11c == 1) {
                UnkStruct_020391e8 *v7 = &v3->mUnk_5c;
                v7->mUnk_08 = v1->mUnk_00.mUnk_3c.mUnk_08 + mUnk_5c.mUnk_08;
                if (v3->mUnk_778 & 0x800000) {
                    s8 v5 = v3->mUnk_11e;
                    if ((u32) v5 < 2) {
                        UnkStruct_020391e8 v4;
                        v4.mUnk_04 = v7->mUnk_04;
                        v4.mUnk_04 = v4.mUnk_04 - mUnk_5c.mUnk_04;
                        v4.mUnk_08 = v7->mUnk_08;
                        v4.mUnk_08 = v4.mUnk_08 - mUnk_5c.mUnk_08;
                        mUnk_af8[v5].func_ov118_0218f8f4(&v4, v5, mUnk_12e8);
                    }
                }
            }
        }
        v1++;
    } while (v1 < v6);
}

void UnkStruct_02190048::func_ov118_0218f57c() {
    Unk0218f098 *v1 = mUnk_3f8;
    Unk0218f098 *v8 = mUnk_12e0;
    do {
        UnkStruct_020391e8 *v9 = &v1->mUnk_00.mUnk_3c;
        UnkStruct_020391e8 v2 = *v9;
        UnkStruct_020391e8 *v10 = &v1->mUnk_00.mUnk_48;
        UnkStruct_020391e8 v3 = *v10;
        if (v1->mUnk_6e != 0) {
            v2.mUnk_08 += 0x200;
            v1->mUnk_6e--;
        } else {
            s32 v4 = v1->mUnk_6c + 0x500;
            if (v4 > 0x2800) {
                v4 = 0x2800;
            }
            v1->mUnk_6c = v4;
            s32 v5 = (-v2.mUnk_08 >> 4) + 0x200;
            if (v5 > 0x2800) {
                v5 = 0x2800;
            }
            if (v4 <= v5) {
                v5 = v4;
            }
            v2.mUnk_08 += v5;
        }
        if (v2.mUnk_08 > 0) {
            v2.mUnk_08 = 0;
        }
        UnkStruct_020391e8 v6 = v2;
        UnkStruct_020391e8 v7 = v3;
        v1->mUnk_00.func_ov000_020ab560(&v6, &v7, 0);
        v1++;
    } while (v1 < v8);
}

void UnkStruct_02190048::func_ov118_0218f6a8() {
    Unk0218f098 *v1 = mUnk_3f8;
    Unk0218f098 *v2 = mUnk_12e0;
    do {
        v1->mUnk_00.func_ov000_020ab350();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f6d8() {
    Unk0218f098 *v1 = mUnk_3f8;
    Unk0218f098 *v2 = mUnk_12e0;
    do {
        v1->mUnk_00.func_ov000_020ab2cc();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02190048::func_ov118_0218f708(s32 a) {
    s32 v2 = 0;
    s32 v3 = 0;
    Unk0218f098 *v1 = mUnk_3f8;
    Unk0218f098 *v4 = mUnk_12e0;
    do {
        v3 += 0x10000;
        v1->mUnk_00.func_ov000_020ab81c(this, v2, 0, v3, a, 0, 0, 0, 0, 0, 0);
        v1->mUnk_00.func_ov000_020ab3b4();
        v1->mUnk_6c = 0x200;
        v1->mUnk_6e = 0;
        v1++;
        v2 += 0x10000;
    } while (v1 < v4);
}

UnkStruct_02190048 *func_ov118_0218f7a0(void) {
    return new UnkStruct_02190048;
}

Unk0218f0ac::Unk0218f0ac() {}

Unk0218f098::Unk0218f098() {}

BOOL Unk0218f0ac::func_ov118_0218f894(UnkStruct_020391e8 *a) {
    if (mUnk_00 == data_ov118_02190014) {
        return FALSE;
    }
    a->mUnk_04 = mUnk_08.mUnk_04;
    a->mUnk_08 = mUnk_08.mUnk_08;
    return TRUE;
}

void Unk0218f0ac::func_ov118_0218f8f4(UnkStruct_020391e8 *a, u32 b, s32 c) {
    if (mUnk_00 == data_ov118_02190024) {
        return;
    }
    if (b >= 2) {
        return;
    }
    Unk02020608 *v1 = func_02020608(b);
    if (v1 == 0) {
        return;
    }
    BOOL v2 = v1->mUnk_7ac == 3;
    if (v2) {
        mUnk_1d = 1;
    } else {
        mUnk_1d = 0;
    }
    mUnk_08.mUnk_04 = a->mUnk_04;
    mUnk_08.mUnk_08 = a->mUnk_08;
    mUnk_1c = b;
    s32 v3 = a->mUnk_08 - 0x20000;
    if (v3 < c) {
        v3 = c;
    }
    mUnk_14 = v3;
    mUnk_00 = data_ov118_0219001c;
}

void Unk0218f0ac::func_ov118_0218f9d4(s32 a) {
    mUnk_00 = data_ov118_0219002c;
    mUnk_08.mUnk_04 = 0;
    mUnk_08.mUnk_08 = 0;
    mUnk_14 = 0;
    mUnk_18 = a;
    mUnk_1c = 0;
    mUnk_1d = 0;
}

void Unk0218f0ac::func_ov118_0218fa0c() {
    s32 v1 = mUnk_08.mUnk_08;
    s32 v2 = mUnk_14;
    s32 v3 = v2 - v1;
    if (v3 >= 0) {
        mUnk_1d = 0;
        mUnk_00 = data_ov118_0219000c;
        return;
    }
    s32 v4 = (v3 >> 3) - 0x200;
    if (v4 < -0x2000) {
        v4 = -0x2000;
    }
    v1 += v4;
    if (v1 < v2) {
        v1 = v2;
    }
    mUnk_08.mUnk_08 = v1;
}

void Unk0218f0ac::func_ov118_0218fa6c() {}

Unk0218ff00Fn data_ov118_021901bc[4] = {
    &UnkStruct_0218ff00::func_ov118_0218eb98, &UnkStruct_0218ff00::func_ov118_0218ea2c,
    &UnkStruct_0218ff00::func_ov118_0218e698, &UnkStruct_0218ff00::func_ov118_0218ea2c};

Unk0218ff00Fn data_ov118_0219019c[4] = {
    &UnkStruct_0218ff00::func_ov118_0218ea78, &UnkStruct_0218ff00::func_ov118_0218e6a8,
    &UnkStruct_0218ff00::func_ov118_0218e544, &UnkStruct_0218ff00::func_ov118_0218e6a8};
