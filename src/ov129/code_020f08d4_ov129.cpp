#include "ov129/code_020f08d4_ov129.h"

Unk020f0ae8Fn data_ov129_0212226c[4] = {
    &UnkStruct_020f0ae8::func_ov129_020f4038, &UnkStruct_020f0ae8::func_ov129_020f4128,
    &UnkStruct_020f0ae8::func_ov129_020f44f8, &UnkStruct_020f0ae8::func_ov129_020f46a4};

Unk020f0ae8Fn data_ov129_0212222c[4] = {
    &UnkStruct_020f0ae8::func_ov129_020f2d80, &UnkStruct_020f0ae8::func_ov129_020f2d38,
    &UnkStruct_020f0ae8::func_ov129_020f27c4, &UnkStruct_020f0ae8::func_ov129_020f2360};

Unk020f0ae8Fn data_ov129_0212224c[4] = {
    (Unk020f0ae8Fn) &UnkStruct_020f0ae8::func_ov129_020f2c50, &UnkStruct_020f0ae8::func_ov129_020f29fc,
    &UnkStruct_020f0ae8::func_ov129_020f2994, &UnkStruct_020f0ae8::func_ov129_020f288c};

Unk020f0ae8Fn data_ov129_02122214[3] = {(Unk020f0ae8Fn) &UnkStruct_020f0ae8::func_ov129_020f2674,
                                        &UnkStruct_020f0ae8::func_ov129_020f254c,
                                        &UnkStruct_020f0ae8::func_ov129_020f2408};

Unk020f0ae8Fn data_ov129_021221e4[3] = {(Unk020f0ae8Fn) &UnkStruct_020f0ae8::func_ov129_020f225c,
                                        &UnkStruct_020f0ae8::func_ov129_020f2198,
                                        &UnkStruct_020f0ae8::func_ov129_020f2130};

Unk020f0ae8Fn data_ov129_021221fc[3] = {&UnkStruct_020f0ae8::func_ov129_020f1c68,
                                        &UnkStruct_020f0ae8::func_ov129_020f1c20,
                                        &UnkStruct_020f0ae8::func_ov129_020f1a50};

Unk020f0ae8Fn data_ov129_021221d4[2] = {&UnkStruct_020f0ae8::func_ov129_020f1770,
                                        &UnkStruct_020f0ae8::func_ov129_020f1700};
#include "ov129/code_020b8920_ov129.h"
#include "registers.h"
#include "main/code_02007f70.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "main/code_02013c00.h"
#include "code_02063894.h"
#include "code_02067258.h"

BOOL UnkStruct_020f07e4::func_ov129_020f08d4() {
    func_ov127_02099af0(32);
    func_ov129_020b98cc(this);
    func_ov129_020b97fc(this);
    void *v1 = func_020087f0(0xcd14);
    void *v2 = func_020087f0(0xcd07);
    func_02067258((u8 *) v1, (u16 *) HW_DB_OBJ_VRAM);
    func_02067258((u8 *) v1, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v2, 0, 256);
    GXS_LoadOBJPltt(v2, 0, 256);
    func_020087c0(v1);
    func_020087c0(v2);
    data_0208b594 = 17;
    data_0208b590 = 24;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT &= ~3;
    mUnk_c0.func_ov127_0209dc5c();
    if (!mUnk_984.func_ov127_0209ec2c()) {
        return 0;
    }
    func_v19(-1);
    mUnk_35ea = 0;
    return 1;
}

inline UnkStruct_020f07e4::UnkStruct_020f07e4() : mUnk_35cc(0) {}

UnkStruct_020f07e4 *func_ov129_020f09f4(void) {
    return new UnkStruct_020f07e4();
}

UnkStruct_020ee918::UnkStruct_020ee918() : mUnk_04(NULL), mUnk_08(NULL), mUnk_10(0), mUnk_1c(0), mUnk_28(0) {}

UnkStruct_020f0ae8::~UnkStruct_020f0ae8() {}

void UnkStruct_020f0ae8::func_ov129_020f0b58(s32 a) {
    s32 i;
    for (i = 0; i < 5; i++) {
        s32 j;
        UnkStruct_020f0ae8 *v2;
        for (j = 0, v2 = this; j < 40; j++, v2 = (UnkStruct_020f0ae8 *) ((u8 *) v2 + 24)) {
            if (v2->mUnk_1bb8[0].mUnk_14 == 0) {
                v2 = (UnkStruct_020f0ae8 *) ((u8 *) this + j * 24);
                v2->mUnk_1bb8[0].mUnk_14 = 1;
                v2->mUnk_1bb8[0].mUnk_15 = 1;
                v2->mUnk_1bb8[0].mUnk_16 = 0;
                v2->mUnk_1bb8[0].mUnk_12 = 0;
                v2->mUnk_1bb8[0].mUnk_00 = mUnk_1008[a].mUnk_00;
                v2->mUnk_1bb8[0].mUnk_08 = data_ov129_021158c4[i];
                v2->mUnk_1bb8[0].mUnk_0c = data_ov129_021158d8[i];
                if (mUnk_1008[a].mUnk_04 <= 0) {
                    v2->mUnk_1bb8[0].mUnk_17 = 1;
                    v2->mUnk_1bb8[0].mUnk_04 = mUnk_1008[a].mUnk_04 + 0x20000;
                } else {
                    v2->mUnk_1bb8[0].mUnk_17 = 0;
                    v2->mUnk_1bb8[0].mUnk_0c = -v2->mUnk_1bb8[0].mUnk_0c;
                    v2->mUnk_1bb8[0].mUnk_04 = mUnk_1008[a].mUnk_04 - 0x20000;
                }
                break;
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0c48() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 40; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 24)) {
        if (v1->mUnk_1bb8[0].mUnk_15 != 0) {
            s32 x = v1->mUnk_1bb8[0].mUnk_00 >> 12;
            s32 y = v1->mUnk_1bb8[0].mUnk_04 >> 12;
            if (data_020887f0 != 0) {
                y = -(y + 32);
                x = 256 - x;
            }
            func_ov127_0209a024(data_ov129_021209d0[data_ov129_021158ec[v1->mUnk_1bb8[0].mUnk_16]], x, y, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0cdc() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 40; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 24)) {
        if (v1->mUnk_1bb8[0].mUnk_14 != 0) {
            v1->mUnk_1bb8[0].mUnk_00 += v1->mUnk_1bb8[0].mUnk_08;
            v1->mUnk_1bb8[0].mUnk_04 += v1->mUnk_1bb8[0].mUnk_0c;
            if (v1->mUnk_1bb8[0].mUnk_17 == 0) {
                v1->mUnk_1bb8[0].mUnk_0c += 768;
            } else {
                v1->mUnk_1bb8[0].mUnk_0c -= 768;
            }
            s32 v2 = v1->mUnk_1bb8[0].mUnk_08;
            if (v2 > 0) {
                v1->mUnk_1bb8[0].mUnk_08 = v2 - (v2 >> 8);
            } else if (v2 < 0) {
                v1->mUnk_1bb8[0].mUnk_08 = v2 + (v2 >> 8);
            }
            v1->mUnk_1bb8[0].mUnk_12++;
            if (v1->mUnk_1bb8[0].mUnk_12 >= 2) {
                v1->mUnk_1bb8[0].mUnk_12 = 0;
                v1->mUnk_1bb8[0].mUnk_16++;
                if (v1->mUnk_1bb8[0].mUnk_16 >= 20) {
                    v1->mUnk_1bb8[0].mUnk_15 = 0;
                    v1->mUnk_1bb8[0].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0db8() {
    s32 i;
    for (i = 0; i < 40; i++) {
        mUnk_1bb8[i].mUnk_14 = 0;
        mUnk_1bb8[i].mUnk_15 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0de0(s32 a, s32 b) {
    s32 i;
    for (i = 0; i < 4; i++) {
        s32 j;
        UnkStruct_020f0ae8 *v1 = this;
        for (j = 0; j < 64; j++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
            if (v1->mUnk_16b0[0].mUnk_10 == 0) {
                v1 = (UnkStruct_020f0ae8 *) ((u8 *) this + j * 20);
                v1->mUnk_16b0[0].mUnk_10 = 1;
                v1->mUnk_16b0[0].mUnk_00 = (mUnk_188[a].mUnk_00 + mUnk_188[b].mUnk_00) >> 1;
                v1->mUnk_16b0[0].mUnk_04 = (mUnk_188[a].mUnk_04 + mUnk_188[b].mUnk_04) >> 1;
                v1->mUnk_16b0[0].mUnk_11 = 1;
                v1->mUnk_16b0[0].mUnk_13 = 0;
                v1->mUnk_16b0[0].mUnk_12 = 2;
                v1->mUnk_16b0[0].mUnk_0c = 0;
                v1->mUnk_16b0[0].mUnk_08 = 0x1c00;
                if (i == 0) {
                    v1->mUnk_16b0[0].mUnk_0e = -mUnk_188[a].mUnk_34;
                } else if (i == 1) {
                    v1->mUnk_16b0[0].mUnk_0e = -mUnk_188[b].mUnk_34;
                } else {
                    u16 v2 = (u16) (-(mUnk_188[a].mUnk_34 + mUnk_188[b].mUnk_34)) >> 1;
                    if (i == 3) {
                        v2 += 0x8000;
                    }
                    v1->mUnk_16b0[0].mUnk_0e = v2;
                }
                break;
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0f04() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_16b0[0].mUnk_11 != 0) {
            s32 x = v1->mUnk_16b0[0].mUnk_00 >> 12;
            s32 y = v1->mUnk_16b0[0].mUnk_04 >> 12;
            if (data_020887f0 != 0) {
                y = -(y + 32);
                x = 256 - x;
            }
            func_ov127_0209a024(data_ov129_02120a18[v1->mUnk_16b0[0].mUnk_12], x, y, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f0f8c() {
    s32 i;
    UnkStruct_020f0ae8 *v1 = this;
    s32 a;
    s16 b;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_16b0[0].mUnk_10 != 0) {
            b = data_02080304[(v1->mUnk_16b0[0].mUnk_0e >> 4 << 1) + 1];
            v1->mUnk_16b0[0].mUnk_00 += (s32) ((s64) b * v1->mUnk_16b0[0].mUnk_08 + 0x800 >> 12);
            a = data_02080304[v1->mUnk_16b0[0].mUnk_0e >> 4 << 1];
            v1->mUnk_16b0[0].mUnk_04 += (s32) ((s64) a * v1->mUnk_16b0[0].mUnk_08 + 0x800 >> 12);
            v1->mUnk_16b0[0].mUnk_0c++;
            if (v1->mUnk_16b0[0].mUnk_0c >= data_ov129_021158a4[v1->mUnk_16b0[0].mUnk_13]) {
                v1->mUnk_16b0[0].mUnk_0c = 0;
                v1->mUnk_16b0[0].mUnk_13++;
                if (v1->mUnk_16b0[0].mUnk_13 >= 4) {
                    v1->mUnk_16b0[0].mUnk_10 = 0;
                    v1->mUnk_16b0[0].mUnk_11 = 0;
                } else {
                    v1->mUnk_16b0[0].mUnk_12 = data_ov129_021158a0[v1->mUnk_16b0[0].mUnk_13];
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f10a8() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        v1->mUnk_16b0[0].mUnk_10 = 0;
        v1->mUnk_16b0[0].mUnk_11 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f10d0(s32 a) {
    s32 i;
    UnkStruct_020f0ae8 *v1 = this;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_11b0[0].mUnk_10 == 0) {
            mUnk_11b0[i].mUnk_10 = 1;
            mUnk_11b0[i].mUnk_12 = 1;
            mUnk_11b0[i].mUnk_13 = 0;
            mUnk_11b0[i].mUnk_0c = 0;
            mUnk_11b0[i].mUnk_00 = mUnk_1008[a].mUnk_00;
            mUnk_11b0[i].mUnk_04 = mUnk_1008[a].mUnk_04;
            if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) != 0) {
                mUnk_11b0[i].mUnk_08 = 1024;
                mUnk_11b0[i].mUnk_00 += ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 11;
            } else {
                mUnk_11b0[i].mUnk_08 = -1024;
                mUnk_11b0[i].mUnk_00 -= ((func_0200e6f4() >> 16 & 0x7fff) * 16 >> 15) << 11;
            }
            if (((func_0200e6f4() >> 16 & 0x7fff) * 2 >> 15) != 0) {
                mUnk_11b0[i].mUnk_04 -= ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 11;
            } else {
                mUnk_11b0[i].mUnk_04 += ((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15) << 11;
            }
            if (((func_0200e6f4() >> 16 & 0x7fff) * 8 >> 15 & 1) != 0) {
                mUnk_11b0[i].mUnk_11 = 1;
            } else {
                mUnk_11b0[i].mUnk_11 = 0;
            }
            return;
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1294() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_11b0[0].mUnk_12 != 0) {
            s32 x = v1->mUnk_11b0[0].mUnk_00 >> 12;
            s32 y = v1->mUnk_11b0[0].mUnk_04 >> 12;
            if (data_020887f0 != 0) {
                y = -(y + 32);
                x = 256 - x;
            }
            func_ov127_0209a024(
                data_ov129_02120950[data_ov129_021158ac[v1->mUnk_11b0[0].mUnk_13 + (v1->mUnk_11b0[0].mUnk_11 << 2)]], x,
                y, -1, -1);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1330() {
    s32 i;
    UnkStruct_020f0ae8 *v3 = this;
    for (i = 0; i < 64; i++, v3 = (UnkStruct_020f0ae8 *) ((u8 *) v3 + 20)) {
        if (v3->mUnk_11b0[0].mUnk_10 != 0) {
            v3->mUnk_11b0[0].mUnk_00 += v3->mUnk_11b0[0].mUnk_08;
            s32 v2 = 4;
            if (v3->mUnk_11b0[0].mUnk_13 == 0) {
                v2 = 12;
            }
            v3->mUnk_11b0[0].mUnk_0c++;
            if (v3->mUnk_11b0[0].mUnk_0c >= v2) {
                v3->mUnk_11b0[0].mUnk_0c = 0;
                v3->mUnk_11b0[0].mUnk_13++;
                if (v3->mUnk_11b0[0].mUnk_13 >= 4) {
                    v3->mUnk_11b0[0].mUnk_12 = 0;
                    v3->mUnk_11b0[0].mUnk_10 = 0;
                }
            }
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f13c8() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 64; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        v1->mUnk_11b0[0].mUnk_10 = 0;
        v1->mUnk_11b0[0].mUnk_12 = 0;
        v1->mUnk_11b0[0].mUnk_11 = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f13f4(s32 a) {
    if (mUnk_10e8[a].mUnk_10 == 0) {
        return;
    }
    if (mUnk_10e8[a].mUnk_10 == 1) {
        if (mUnk_10e8[a].mUnk_08 == 0x1800) {
            return;
        }
        mUnk_10e8[a].mUnk_08 += 224;
        if (mUnk_10e8[a].mUnk_08 >= 0x1800) {
            mUnk_10e8[a].mUnk_08 = 0x1800;
            mUnk_10e8[a].mUnk_10 = 3;
        }
        return;
    }
    if (mUnk_10e8[a].mUnk_10 != 2) {
        return;
    }
    if (mUnk_10e8[a].mUnk_08 == 0x1000) {
        return;
    }
    mUnk_10e8[a].mUnk_08 -= 224;
    if (mUnk_10e8[a].mUnk_08 <= 0x1000) {
        mUnk_10e8[a].mUnk_08 = 0x1000;
        mUnk_10e8[a].mUnk_10 = 3;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f14a4(s32 a) {
    s32 y;
    s32 x = mUnk_10e8[a].mUnk_04 >> 12;
    y = mUnk_10e8[a].mUnk_00 >> 12;
    s32 v2 = 0;
    if (x <= -184) {
        v2 = 1;
    }
    if (x <= -104 && y >= 88 && y <= 184) {
        v2 = 1;
    }
    if (x >= 152) {
        v2 = 1;
    }
    if (x >= 72 && y >= 88 && y <= 184) {
        v2 = 1;
    }
    if (x <= 56 && x >= -88) {
        v2 = 2;
    }
    if (x >= -168 && x <= -88 && (y <= 64 || y >= 192)) {
        v2 = 2;
    }
    if (x <= 136 && x >= 56 && (y <= 64 || y >= 192)) {
        v2 = 2;
    }
    if (v2 == 1) {
        if (mUnk_10e8[a].mUnk_08 != 0x1000) {
            mUnk_10e8[a].mUnk_10 = 2;
            mUnk_10e8[a].mUnk_0d = 1;
        } else {
            mUnk_10e8[a].mUnk_10 = 0;
        }
    } else if (v2 == 2) {
        if (mUnk_10e8[a].mUnk_08 != 0x1800) {
            mUnk_10e8[a].mUnk_10 = 1;
            mUnk_10e8[a].mUnk_0d = 0;
        } else {
            mUnk_10e8[a].mUnk_10 = 0;
        }
    }
    if (mUnk_10e8[a].mUnk_10 != 0) {
        return;
    }
    if (mUnk_10e8[a].mUnk_0d == 0) {
        s32 v3 = 0;
        if (x <= -168) {
            v3++;
        }
        if (x <= -88 && y >= 64 && y <= 192) {
            v3++;
        }
        if (x >= 136) {
            v3++;
        }
        if (x >= 56 && y >= 64 && y <= 192) {
            v3++;
        }
        if (v3 != 0) {
            mUnk_10e8[a].mUnk_10 = 2;
        }
    }
    if (mUnk_10e8[a].mUnk_0d == 0) {
        return;
    }
    s32 v4 = 0;
    if (x <= 72 && x >= -104) {
        v4++;
    }
    if (x >= -184 && x <= -104 && (y <= 64 || y >= 192)) {
        v4++;
    }
    if (x <= 152 && x >= 72 && (y <= 64 || y >= 192)) {
        v4++;
    }
    if (v4 != 0) {
        mUnk_10e8[a].mUnk_10 = 1;
    }
}

// non-matching: regs: ldrb r3, [r1, #246] with mla ip, r3, r0, r5 and ldr r0, [ip, #3664], not ldrb ip, [r1, #246] with
// mla r3, ip, r0, r5 and ldr r0, [r3, #3664]; 5 words differ (first +0x20)
void UnkStruct_020f0ae8::func_ov129_020f1700(s32 a) {
    func_ov129_020f13f4(a);
    UnkStruct_020f0ae8 *v1 = (UnkStruct_020f0ae8 *) ((u8 *) this + a * 20);
    UnkStruct_020f0ae8 *v2 = (UnkStruct_020f0ae8 *) ((u8 *) this + v1->mUnk_10e8[0].mUnk_0e * 44);
    v1->mUnk_10e8[0].mUnk_00 = v2->mUnk_e50[0].mUnk_00;
    if (data_020887f0 != 0) {
        v1->mUnk_10e8[0].mUnk_04 = v2->mUnk_e50[0].mUnk_04 - 0x18000;
    } else {
        v1->mUnk_10e8[0].mUnk_04 = v2->mUnk_e50[0].mUnk_04 + 0x18000;
    }
    func_ov129_020f14a4(a);
}

// non-matching: regs: ldrb r3, [r1, #246] with mla ip, r3, r0, r5 and ldr r0, [ip, #3664], not ldrb ip, [r1, #246] with
// mla r3, ip, r0, r5 and ldr r0, [r3, #3664]; 5 words differ (first +0x20)
void UnkStruct_020f0ae8::func_ov129_020f1770(s32 a) {
    func_ov129_020f13f4(a);
    UnkStruct_020f0ae8 *v1 = (UnkStruct_020f0ae8 *) ((u8 *) this + a * 20);
    UnkStruct_020f0ae8 *v2 = (UnkStruct_020f0ae8 *) ((u8 *) this + v1->mUnk_10e8[0].mUnk_0e * 44);
    v1->mUnk_10e8[0].mUnk_00 = v2->mUnk_e50[0].mUnk_00;
    if (data_020887f0 != 0) {
        v1->mUnk_10e8[0].mUnk_04 = v2->mUnk_e50[0].mUnk_04 - 0x18000;
    } else {
        v1->mUnk_10e8[0].mUnk_04 = v2->mUnk_e50[0].mUnk_04 + 0x18000;
    }
    func_ov129_020f14a4(a);
}

// non-matching: frame, regs, order: ldrsh r0, [r4, #2] and ldrsh r2, [r4] inside the loop, not ldrsh r7, [r1, #2] and
// ldrsh r6, [r1] before it; ldrb r0, [fp] before str r3, [sp, #16], not ldrb r0, [r0] after str r3, [sp, #12]; str r7,
// [sp] and str r6, [sp, #4], not str r5, [sp] and str fp, [sp, #4]; 39 words differ (first +0x8)
void UnkStruct_020f0ae8::func_ov129_020f17e0() {
    UnkStruct_020f0ae8 *v3 = this;
    s32 i;
    for (i = 0; i < 10; i++, v3 = (UnkStruct_020f0ae8 *) ((u8 *) v3 + 20)) {
        if (v3->mUnk_10e8[0].mUnk_0f != 0) {
            s32 v4[4];
            s32 v5 = (s32) (((s64) data_02080304[1] * v3->mUnk_10e8[0].mUnk_08 + 0x800) >> 12);
            s32 v6 = (s32) (((s64) data_02080304[0] * v3->mUnk_10e8[0].mUnk_08 + 0x800) >> 12);
            v4[0] = v5;
            v4[1] = v6;
            v4[2] = -v6;
            v4[3] = v5;
            s32 x = v3->mUnk_10e8[0].mUnk_00 >> 12;
            s32 y = v3->mUnk_10e8[0].mUnk_04 >> 12;
            if (data_020887f0 != 0) {
                y = -(y + 32);
                x = 256 - x;
            }
            func_ov127_0209a1a8(data_ov127_020b3f60[4], x, y, -1, 0, v4);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f18c0() {
    s32 i;
    UnkStruct_020f0ae8 *v1 = this;
    for (i = 0; i < 10; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        if (v1->mUnk_10e8[0].mUnk_0c != 0) {
            (this->*data_ov129_021221d4[v1->mUnk_10e8[0].mUnk_0d])(i);
            if (v1->mUnk_10e8[0].mUnk_0f == 0) {
                v1->mUnk_10e8[0].mUnk_0f = 1;
            }
        }
    }
}

u8 UnkStruct_020f0ae8::func_ov129_020f193c(u8 a) {
    u8 v1 = 255;
    s32 i;
    UnkStruct_020f0ae8 *v2 = this;
    for (i = 0; i < 10; i++, v2 = (UnkStruct_020f0ae8 *) ((u8 *) v2 + 20)) {
        if (v2->mUnk_10e8[0].mUnk_0c == 0) {
            UnkStruct_020f0ae8 *v3 = (UnkStruct_020f0ae8 *) ((u8 *) this + i * 20);
            v3->mUnk_10e8[0].mUnk_0c = 1;
            v3->mUnk_10e8[0].mUnk_0e = a;
            v3->mUnk_10e8[0].mUnk_08 = 0x1800;
            v3->mUnk_10e8[0].mUnk_0d = 0;
            v3->mUnk_10e8[0].mUnk_10 = 0;
            v3->mUnk_10e8[0].mUnk_0f = 0;
            v1 = i;
            break;
        }
    }
    return v1;
}

void UnkStruct_020f0ae8::func_ov129_020f19b4() {
    UnkStruct_020f0ae8 *v1 = this;
    s32 i;
    for (i = 0; i < 10; i++, v1 = (UnkStruct_020f0ae8 *) ((u8 *) v1 + 20)) {
        v1->mUnk_10e8[0].mUnk_0c = 0;
        v1->mUnk_10e8[0].mUnk_0f = 0;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f19dc() {
    mUnk_1bb0 += mUnk_1bb4;
    s32 v1 = 0x1ff & (mUnk_1bb0 >> 12);
    reg_G2_BG0OFS = v1;
    reg_G2S_DB_BG0OFS = v1;
}

void UnkStruct_020f0ae8::func_ov129_020f1a1c() {
    mUnk_1bb0 = 0;
    if (data_020887f0 & 1) {
        mUnk_1bb4 = 0x800;
    } else {
        mUnk_1bb4 = -0x800;
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1a50(s32 a) {
    mUnk_1008[a].mUnk_14++;
    if (mUnk_1008[a].mUnk_14 >= 4) {
        mUnk_1008[a].mUnk_14 = 0;
        func_ov129_020f10d0(a);
    }
    s32 v2 = mUnk_1008[a].mUnk_08;
    if (v2 < 0) {
        if (v2 > -0x3000) {
            v2 -= 0x80;
        }
    } else if (v2 < 0x3000) {
        v2 += 0x80;
    }
    mUnk_1008[a].mUnk_08 = v2;
    mUnk_1008[a].mUnk_04 += mUnk_1008[a].mUnk_08;
    s32 x = mUnk_1008[a].mUnk_04 >> 12;
    s32 v3 = 0;
    if (v2 < 0) {
        if (x <= -256) {
            mUnk_1008[a].mUnk_18 = 0;
            mUnk_1008[a].mUnk_19 = 0;
            v3 = 1;
        }
    } else if (x >= 224) {
        mUnk_1008[a].mUnk_18 = 0;
        mUnk_1008[a].mUnk_19 = 0;
        v3 = 2;
    }
    if (v3 == 0) {
        return;
    }
    if (mUnk_2074 != 1) {
        return;
    }
    if (v3 & 1) {
        func_ov129_020c0428(1, 1000);
        func_ov129_020c0428(3, 1000);
        func_ov129_020f369c(mUnk_1008[a].mUnk_00, mUnk_1008[a].mUnk_04, 1000, 1);
    } else {
        func_ov129_020c0428(0, 1000);
        func_ov129_020c0428(2, 1000);
        func_ov129_020f369c(mUnk_1008[a].mUnk_00, mUnk_1008[a].mUnk_04, 1000, 0);
    }
    if (data_020887f0 != 0) {
        func_ov130_021232a8(231);
    }
    func_ov129_020f0b58(a);
}

void UnkStruct_020f0ae8::func_ov129_020f1c20(s32 a) {
    mUnk_1008[a].mUnk_00 = mUnk_e50[mUnk_1008[a].mUnk_1b].mUnk_00;
    mUnk_1008[a].mUnk_04 = mUnk_e50[mUnk_1008[a].mUnk_1b].mUnk_04;
}

void UnkStruct_020f0ae8::func_ov129_020f1c68(s32 a) {
    mUnk_1008[a].mUnk_00 = mUnk_e50[mUnk_1008[a].mUnk_1b].mUnk_00;
    mUnk_1008[a].mUnk_04 = mUnk_e50[mUnk_1008[a].mUnk_1b].mUnk_04;
    mUnk_1008[a].mUnk_19 = 1;
    mUnk_1008[a].mUnk_1a = 1;
}

void UnkStruct_020f0ae8::func_ov129_020f1cbc(s32 a, s32 b) {
    if (b == 255) {
        return;
    }
    if (mUnk_1008[b].mUnk_18 == 0) {
        return;
    }
    if (a != mUnk_1008[b].mUnk_1b) {
        return;
    }
    if (mUnk_1008[b].mUnk_1a != 1) {
        return;
    }
    mUnk_1008[b].mUnk_1a = 2;
    mUnk_1008[b].mUnk_1b = 255;
    mUnk_1008[b].mUnk_14 = 0;
    mUnk_1008[b].mUnk_0c = mUnk_1008[b].mUnk_00;
    mUnk_1008[b].mUnk_10 = mUnk_1008[b].mUnk_04;
    if ((mUnk_1008[b].mUnk_04 >> 12) < -16) {
        mUnk_1008[b].mUnk_08 = -256;
        if (data_020887f0 & 1) {
            func_ov130_021232a8(229);
        } else {
            func_ov130_021232a8(230);
        }
    } else {
        mUnk_1008[b].mUnk_08 = 256;
        if (data_020887f0 & 1) {
            func_ov130_021232a8(230);
        } else {
            func_ov130_021232a8(229);
        }
    }
}

void UnkStruct_020f0ae8::func_ov129_020f1dec(s32 a, s32 b) {
    if (b == 255) {
        return;
    }
    if (mUnk_1008[b].mUnk_18 == 0) {
        return;
    }
    if (a == mUnk_1008[b].mUnk_1b) {
        mUnk_1008[b].mUnk_18 = 0;
        mUnk_1008[b].mUnk_19 = 0;
    }
}
