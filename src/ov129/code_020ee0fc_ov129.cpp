#include "ov129/code_020ee0fc_ov129.h"
#include "main/unk_types.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void *data_ov129_0212213c[38] = {
    (void *) data_ov127_020b2d40.mUnk_00, (void *) data_ov127_020b2d40.mUnk_04, (void *) data_ov127_020b2d40.mUnk_08,
    (void *) data_ov127_020b2d40.mUnk_2c, (void *) data_ov127_020b2d40.mUnk_30, (void *) data_ov127_020b2d40.mUnk_34,
    (void *) data_ov127_020b2d40.mUnk_38, (void *) data_ov127_020b2d40.mUnk_0c, (void *) data_ov127_020b2d40.mUnk_10,
    (void *) data_ov127_020b2d40.mUnk_14, (void *) data_ov127_020b2d40.mUnk_18, (void *) data_ov127_020b2d40.mUnk_24,
    (void *) data_ov127_020b2d40.mUnk_28, (void *) data_ov127_020b2d40.mUnk_1c, (void *) data_ov127_020b2d40.mUnk_20,
    (void *) data_ov127_020b2d40.mUnk_3c, (void *) data_ov127_020b2d40.mUnk_40, (void *) data_ov127_020b2d40.mUnk_44,
    (void *) data_ov127_020b2d40.mUnk_48, (void *) data_ov127_020b2d40.mUnk_5c, (void *) data_ov127_020b2d40.mUnk_60,
    (void *) data_ov127_020b2d40.mUnk_64, (void *) data_ov127_020b2d40.mUnk_88, (void *) data_ov127_020b2d40.mUnk_8c,
    (void *) data_ov127_020b2d40.mUnk_90, (void *) data_ov127_020b2d40.mUnk_94, (void *) data_ov127_020b2d40.mUnk_68,
    (void *) data_ov127_020b2d40.mUnk_6c, (void *) data_ov127_020b2d40.mUnk_70, (void *) data_ov127_020b2d40.mUnk_74,
    (void *) data_ov127_020b2d40.mUnk_80, (void *) data_ov127_020b2d40.mUnk_84, (void *) data_ov127_020b2d40.mUnk_78,
    (void *) data_ov127_020b2d40.mUnk_7c, (void *) data_ov127_020b2d40.mUnk_98, (void *) data_ov127_020b2d40.mUnk_9c,
    (void *) data_ov127_020b2d40.mUnk_a0, (void *) data_ov127_020b2d40.mUnk_a4};

inline UnkStruct_020ec240::UnkStruct_020ec240() {}

inline UnkStruct_020b979c::~UnkStruct_020b979c() {}

void UnkStruct_020ec318::func_ov129_020ee0fc() {
    if (mUnk_1c == 1 || mUnk_1c == 4) {
        s32 v1 = data_ov130_02139600;
        mUnk_18++;
        if (mUnk_88 == 1) {
            if ((u32) v1 <= 1) {
                if (mUnk_18 <= 64) {
                    mUnk_0c.mUnk_08 -= 3072;
                    if (mUnk_0c.mUnk_08 <= 0) {
                        mUnk_0c.mUnk_08 = 0;
                        mUnk_18 = 65;
                    }
                } else if (mUnk_18 > 96) {
                    mUnk_0c.mUnk_08 += 3072;
                }
            } else {
                if (mUnk_18 <= 32) {
                    mUnk_0c.mUnk_08 -= 6144;
                    if (mUnk_0c.mUnk_08 <= 0) {
                        mUnk_0c.mUnk_08 = 0;
                        mUnk_18 = 33;
                    }
                } else if (mUnk_18 > 48) {
                    mUnk_0c.mUnk_08 += 6144;
                }
            }
        } else {
            if ((u32) v1 <= 1) {
                if (mUnk_18 <= 64) {
                    mUnk_0c.mUnk_08 -= 2048;
                } else if (mUnk_18 > 96) {
                    mUnk_0c.mUnk_08 += 2048;
                }
            } else {
                if (mUnk_18 <= 32) {
                    mUnk_0c.mUnk_08 -= 4096;
                } else if (mUnk_18 > 48) {
                    mUnk_0c.mUnk_08 += 4096;
                }
            }
        }
        if (mUnk_0c.mUnk_08 >= 131072) {
            mUnk_0c.mUnk_08 = 131072;
            mUnk_1c = 0;
            mUnk_18 = 0;
        }
    } else if (mUnk_1c == 3 || mUnk_1c == 6) {
        if (mUnk_84 > 0) {
            mUnk_84--;
        } else {
            mUnk_0c.mUnk_08 += 4096;
            if (mUnk_0c.mUnk_08 >= 32768) {
                mUnk_0c.mUnk_08 = 32768;
                mUnk_1c = 0;
                mUnk_18 = 0;
            }
        }
    }
    if (mUnk_68 > 0) {
        mUnk_68--;
        for (s32 i = 0; i < 3; i++) {
            mUnk_20[i].mUnk_04 += mUnk_44[i].mUnk_04;
            mUnk_20[i].mUnk_08 += mUnk_44[i].mUnk_08;
            s32 v2 = func_02045e10((Unk020391e8 *) &mUnk_44[i]) * 6 / 8;
            if (func_02045cd0((Unk020391e8 *) &mUnk_44[i]) != 0) {
                func_02045f14((Unk020391e8 *) &mUnk_44[i], v2);
            }
        }
    }
    if (mUnk_78 > 0) {
        mUnk_78--;
        if (mUnk_78 < 32) {
            return;
        }
        if (mUnk_80 >= 0) {
            mUnk_6c.mUnk_08 -= 8192;
            return;
        }
        mUnk_6c.mUnk_08 += 8192;
        if (mUnk_6c.mUnk_08 >= 720896) {
            mUnk_6c.mUnk_08 = 720896;
        }
    }
}

void UnkStruct_020ec318::func_ov129_020ee398(s32 a) {
    if (a != 0) {
        if (mUnk_1c != 0) {
            return;
        }
    }
    mUnk_88 = 0;
    if (a == 2) {
        mUnk_1c = 1;
        mUnk_88 = 1;
    } else if (a == 5) {
        mUnk_1c = 4;
        mUnk_88 = 1;
    } else {
        mUnk_1c = a;
    }
    if (mUnk_1c == 1 || mUnk_1c == 4) {
        mUnk_0c.mUnk_08 = 131072;
    }
    mUnk_18 = 0;
}

void UnkStruct_020ec318::func_ov129_020ee408(s32 a, s32 b) {
    for (s32 i = 0; i < 3; i++) {
        u16 v1 = (func_0200e6f4() >> 16 & 0x7fff) << 1;
        u16 v2 = (func_0200e6f4() >> 16 & 0x7fff) >> 1;
        s32 v3 = data_02080304[(v1 >> 4) * 2 + 1];
        s32 v4 = data_02080304[(v2 >> 4) * 2 + 1];
        mUnk_20[i].mUnk_04 = (s32) (((s64) v4 * (s32) (((s64) v3 * 0x8000 + 0x800) >> 12) + 0x800) >> 12);
        s32 v5 = data_02080304[(v1 >> 4) * 2];
        mUnk_20[i].mUnk_08 = (s32) (((s64) v4 * (s32) (((s64) v5 * 0x8000 + 0x800) >> 12) + 0x800) >> 12);
        s32 v6 = (s32) (((s64) v4 * (s32) (((s64) v3 * 0x4000 + 0x800) >> 12) + 0x800) >> 12);
        mUnk_20[i].mUnk_04 += mUnk_00.mUnk_04;
        s32 v7 = (s32) (((s64) v4 * (s32) (((s64) v5 * 0x4000 + 0x800) >> 12) + 0x800) >> 12);
        mUnk_20[i].mUnk_08 += mUnk_00.mUnk_08;
        mUnk_44[i].mUnk_04 = v6;
        mUnk_44[i].mUnk_08 = v7;
    }
    mUnk_68 = 16;
    s32 v8 = mUnk_00.mUnk_08;
    s32 v9 = mUnk_00.mUnk_04;
    mUnk_6c.mUnk_04 = v9;
    mUnk_6c.mUnk_08 = v8;
    mUnk_78 = 48;
    mUnk_7c = a;
    mUnk_80 = b;
}

void UnkStruct_020ec318::func_ov129_020ee5c4(UnkStruct_020391e8 *a) {
    mUnk_00.mUnk_04 = a->mUnk_04;
    mUnk_00.mUnk_08 = a->mUnk_08;
    mUnk_0c.mUnk_04 = 0;
    mUnk_0c.mUnk_08 = 131072;
    mUnk_1c = 0;
    mUnk_18 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_20[i].mUnk_04 = 0;
        mUnk_20[i].mUnk_08 = 0;
        mUnk_44[i].mUnk_04 = 0;
        mUnk_44[i].mUnk_08 = 0;
    }
    mUnk_68 = 0;
    mUnk_6c.mUnk_04 = 0;
    mUnk_6c.mUnk_08 = 0;
    mUnk_78 = 0;
    mUnk_7c = 0;
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_88 = 0;
}

UnkStruct_020ec240 *func_ov129_020ee638(void) {
    return new UnkStruct_020ec240();
}

UnkStruct_020ec36c::UnkStruct_020ec36c() {}

UnkStruct_020ec318::UnkStruct_020ec318() : mUnk_00(0), mUnk_0c(0), mUnk_6c(0) {}

UnkStruct_020f07e4::~UnkStruct_020f07e4() {}

UnkStruct_020ee918::~UnkStruct_020ee918() {}

BOOL UnkStruct_020ee93c::func_ov129_020ee93c() {
    UnkStruct_020ee918 *v1 = mUnk_28;
    if (v1 == 0) {
        return 1;
    }
    v1->func_ov129_020ef698();
    func_02043464(&mUnk_58, 0, 1);
    v1->func_ov129_020ef8b4(this, 16);
    func_ov130_021232bc(262);
    return 0;
}

void UnkStruct_020ee93c::func_ov129_020ee99c() {
    UnkStruct_020ee918 *v1 = mUnk_34;
    while (v1 != 0) {
        v1->func_v0();
        v1 = v1->mUnk_04;
    }
}

void UnkStruct_020ee93c::func_ov129_020ee9cc() {
    UnkStruct_020ee918 *v1 = mUnk_28;
    for (s32 i = 0; i < 20; i++, v1 = v1->mUnk_04) {
        if (v1 == 0) {
            break;
        }
        if (v1->mUnk_28.mUnk_08 > 0) {
            v1->func_v0();
        }
    }
    v1 = mUnk_28;
    for (s32 i = 0; i < 20; i++, v1 = v1->mUnk_04) {
        if (v1 == 0) {
            break;
        }
        if (v1->mUnk_28.mUnk_08 == 0) {
            v1->func_v0();
        }
    }
}

void UnkStruct_020ee93c::func_ov129_020eea50() {
    UnkStruct_020ee918 *v1 = mUnk_24;
    if (mUnk_38 != 0 && mUnk_3c != 0) {
        mUnk_68--;
        if (mUnk_68 == 0) {
            if (mUnk_38->mUnk_3a > mUnk_3c->mUnk_3a) {
                mUnk_60 = mUnk_3c->mUnk_3a << 12;
            } else {
                mUnk_60 = mUnk_38->mUnk_3a << 12;
            }
            mUnk_38->func_ov129_020ef698();
            mUnk_38->func_ov129_020ef8b4(mUnk_00, 24);
            mUnk_3c->func_ov129_020ef698();
            mUnk_3c->func_ov129_020ef8b4(mUnk_00, 24);
            mUnk_3c = 0;
            mUnk_38 = mUnk_3c;
            func_02043464(&mUnk_58, 0, 2);
        }
        for (s16 i = 0; i < (mUnk_60 >> 12); i++, v1 = v1->mUnk_08) {
            if (v1 == 0) {
                break;
            }
            if (v1->mUnk_3d == 1) {
                v1->func_v1(i);
            }
        }
    } else {
        s32 v3 = (s16) mUnk_58;
        if (v3 > 20) {
            v3 = 20;
        }
        func_02043464(&mUnk_60, v3 << 12, mUnk_64);
        for (s16 i = 0; i < (mUnk_60 >> 12); i++, v1 = v1->mUnk_08) {
            if (v1 == 0) {
                break;
            }
            v1->func_v1(i);
        }
    }
    v1 = mUnk_30;
    s16 v5 = 21;
    for (; v1 != 0; v1 = v1->mUnk_08) {
        v1->func_v1(v5);
    }
}

void UnkStruct_020ee93c::func_ov129_020eebfc() {
    UnkStruct_020ee918 *v1;
    v1 = mUnk_2c;
    if (v1 == 0) {
        return;
    }
    UnkStruct_020ee918 *v2 = mUnk_28;
    s32 v3;
    if (v2 == 0) {
        v1 = mUnk_2c;
        v3 = 0;
        v1->func_ov129_020ef698();
        mUnk_24 = v1;
        mUnk_28 = mUnk_24;
        v2 = mUnk_28;
        v1->mUnk_3c = func_ov129_020eed80();
    } else {
        v3 = v2->mUnk_3a;
    }
    s32 v4 = 20 - (v3 + 1);
    s32 v5 = 0;
    if (v4 != 0) {
        s32 v6 = 1;
        UnkStruct_020ee918 *a;
        do {
            a = mUnk_2c;
            if (a == 0) {
                break;
            }
            v5 = v6;
            a->func_ov129_020ef698();
            a->mUnk_3c = func_ov129_020eed80();
            v2->func_ov129_020ef648(a);
            v2 = a;
            v4--;
        } while (v4 != 0);
    }
    if (v5 == 0) {
        return;
    }
    func_ov130_021232bc(262);
}

void UnkStruct_020ee93c::func_ov129_020eecc0(UnkStruct_020ee918 *a) {
    mUnk_04[a->mUnk_3c]++;
    mUnk_58++;
    mUnk_5c++;
    a->func_ov129_020efb4c(21);
    a->mUnk_0c = this;
    if (mUnk_2c == 0) {
        mUnk_2c = a;
        return;
    }
    UnkStruct_020ee918 *v1 = mUnk_2c;
    while (v1->mUnk_08 != 0) {
        v1 = v1->mUnk_08;
    }
    v1->func_ov129_020ef648(a);
}

void UnkStruct_020ee93c::func_ov129_020eed4c(UnkStruct_020ee918 *a) {
    a->mUnk_0c = this;
    if (mUnk_30 == 0) {
        mUnk_30 = a;
        mUnk_34 = a;
        return;
    }
    mUnk_34->func_ov129_020ef648(a);
}

u8 UnkStruct_020ee93c::func_ov129_020eed80() {
    u8 v1 = 0;
    s32 v2 = 0;
    for (s32 i = 0; i < 8; i++) {
        v2 += mUnk_04[i];
    }
    s32 v4 = (func_0200e6f4() & 0x7fffffff) >> 19;
    s32 v3 = v2 * v4 >> 12;
    for (s32 i = 0; i < 8; i++) {
        v3 -= mUnk_04[i];
        if (v3 < 0) {
            v1 = i;
            mUnk_04[i]--;
            break;
        }
    }
    return v1;
}

void UnkStruct_020ee93c::func_ov129_020eee04(UnkStruct_020ee918 *a) {
    mUnk_50 = 0;
    data_ov129_02122104 = 6;
    data_ov129_02122108 = 5;
    mUnk_5c = 30;
    mUnk_58 = mUnk_5c;
    s16 v1 = 20;
    do {
        for (s16 i = 0; i < 8; i++) {
            if (i < data_ov129_02122108) {
                mUnk_04[i] = data_ov129_02122104;
            } else {
                mUnk_04[i] = 0;
            }
        }
        for (s16 i = 0; i < 80; i++) {
            a[i].mUnk_0c = this;
            a[i].func_ov129_020efb4c(i);
        }
        mUnk_38 = 0;
        mUnk_3c = 0;
        mUnk_68 = 0;
        mUnk_54 = 0;
        mUnk_60 = 0;
        mUnk_24 = a;
        mUnk_28 = a;
        for (s16 i = 0; i < 20; i++) {
            a[i].mUnk_3c = func_ov129_020eed80();
        }
        for (s16 i = 0; i < 19; i++) {
            a[i].func_ov129_020ef648(&a[i + 1]);
        }
        if (mUnk_58 > 20) {
            mUnk_2c = &a[20];
        } else {
            mUnk_2c = 0;
        }
        mUnk_30 = 0;
        for (s16 i = v1; i < mUnk_58 - 1; i++) {
            a[i].func_ov129_020ef648(&a[i + 1]);
        }
    } while (func_ov129_020ef148() == 0);
}

void UnkStruct_020ee93c::func_ov129_020eefa8(UnkStruct_020ee918 *a, UnkStruct_020ee918 *b) {
    mUnk_50 = 0;
    data_ov129_02122104 = 6;
    data_ov129_02122108 = 5;
    mUnk_5c = 30;
    mUnk_58 = mUnk_5c;
    for (s16 i = 0; i < 8; i++) {
        if (i < data_ov129_02122108) {
            mUnk_04[i] = data_ov129_02122104;
        } else {
            mUnk_04[i] = 0;
        }
    }
    for (s16 i = 0; i < 80; i++) {
        b[i].mUnk_0c = this;
        b[i].func_ov129_020efb4c(i);
    }
    mUnk_38 = 0;
    mUnk_3c = 0;
    mUnk_68 = 0;
    mUnk_54 = 0;
    mUnk_60 = 0;
    mUnk_24 = b;
    mUnk_28 = b;
    for (s16 i = 0; i < 20; i++) {
        u8 v1 = a[i].mUnk_3c;
        b[i].mUnk_3c = v1;
        mUnk_04[v1]--;
    }
    for (s16 i = 0; i < 19; i++) {
        b[i].func_ov129_020ef648(&b[i + 1]);
    }
    if (mUnk_58 > 20) {
        mUnk_2c = &b[20];
    } else {
        mUnk_2c = 0;
    }
    mUnk_30 = 0;
    for (s16 i = 20; i < mUnk_58 - 1; i++) {
        b[i].func_ov129_020ef648(&b[i + 1]);
    }
}

BOOL UnkStruct_020ee93c::func_ov129_020ef148() {
    for (UnkStruct_020ee918 *v1 = mUnk_24; v1 != 0 && v1->mUnk_3a < 20; v1 = v1->mUnk_08) {
        for (UnkStruct_020ee918 *v2 = v1->mUnk_08; v2 != 0 && v2->mUnk_3a < 20; v2 = v2->mUnk_08) {
            if (v1->func_ov129_020ef810(v2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_020ee93c::func_ov129_020ef1b8() {
    s32 v2 = (s16) (mUnk_60 >> 12);
    s32 v1 = (s16) mUnk_58;
    s32 v3 = 0;
    if (v1 > 20) {
        v1 = 20;
    }
    if (v2 == v1) {
        if (mUnk_54 == 0) {
            if (mUnk_38 == 0 || mUnk_3c == 0) {
                v3 = 1;
            }
        }
    }
    return v3;
}

BOOL UnkStruct_020ee93c::func_ov129_020ef214() {
    s32 v2 = (s16) (mUnk_60 >> 12);
    s32 v1 = (s16) mUnk_58;
    s32 v3 = 1;
    if (v1 > 20) {
        v1 = 20;
    }
    if (v2 == v1) {
        if (mUnk_54 == 0) {
            if (mUnk_38 == 0 || mUnk_3c == 0) {
                v3 = 0;
            }
        }
    }
    return v3;
}

// non-matching: size, frame: push {r4, lr} with sub sp, sp, #8, not push {r4, r5, lr} with sub sp, sp, #4; v4 in r4 via
// mul r4, lr, r1, not mul lr, r2, r1; the mUnk_3f == 0 load of v5 ends in b after bne, not ldreq ending in beq; size
// 0x130 vs 0x12c
void UnkStruct_020ee918::func_v0() {
    if (mUnk_3e == 0) {
        return;
    }
    s32 v1 = mUnk_3d;
    if (v1 == 0) {
        return;
    }
    if (v1 == 3) {
        if ((data_0208b668 & 8) != 0) {
            return;
        }
    }
    s32 v4 = (mUnk_3c + 1) * 5 + (mUnk_34 >> 12);
    s32 v2 = mUnk_10.mUnk_04 >> 12;
    s32 v3 = mUnk_10.mUnk_08 >> 12;
    s32 v6 = v2 + 16;
    s32 v7 = v3 + 24;
    void *v5;
    if (mUnk_3f == 0) {
        v5 = data_ov129_0212213c[data_ov129_0211a7a0[v4]];
    } else {
        v5 = data_ov129_0212213c[data_ov129_0211a7a0[v4] + 19];
    }
    if (v1 == 6) {
        func_ov127_0209a024(v5, v6, v7, -1, -1);
        return;
    }
    if (mUnk_0c->mUnk_40 == data_020887f0) {
        func_ov127_02099dc8(v5, v6, v7, -1, -1);
        return;
    }
    func_ov127_02099ea8(v5, 256 - v6, 192 - v7, -1, -1);
}
