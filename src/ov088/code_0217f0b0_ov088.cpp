#include "ov088/code_0217f0b0_ov088.h"
#include "registers.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f51f0.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "main/code_0201da28.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

inline UnkStruct_021257d0::~UnkStruct_021257d0() {}

void UnkStruct_021821b4::func_ov088_0217f0b0() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_0201c01c();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_021821b4::func_ov088_0217f0e4() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, 0x34000, -0x34000, 0, 0, 0);
        v1++;
    } while (v1 < v2);
}

void UnkStruct_021821b4::func_ov088_0217f150(s32 a) {
    (this->*mUnk_4c0)(a);
}

BOOL UnkStruct_021821b4::func_ov088_0217f184(Unk021821b4FnA a, s32 b) {
    if (mUnk_4c0 != a) {
        if (mUnk_4c0 != 0) {
            mUnk_68e = -1;
            (this->*mUnk_4c0)(b);
        }
        mUnk_4c0 = a;
        mUnk_68e = 0;
        (this->*mUnk_4c0)(b);
    }
    return TRUE;
}

void UnkStruct_021821b4::func_ov088_0217f258() {
    func_01ff9010();
    func_ov088_0217ef5c();
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.mUnk_0c = v1.mUnk_0c - 0x400;
        func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    }
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
}

void UnkStruct_021821b4::func_ov088_0217f300() {}

BOOL UnkStruct_021821b4::func_v15() {
    if (mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x4a9), 0, 0) == 0) {
        return FALSE;
    }
    return ((UnkStruct_020daf10 *) &mUnk_484)->func_ov010_020db1b4(0x613);
}

BOOL func_ov088_0217f354(void) {
    func_02009c64(0x4a9, 0);
    func_ov010_020db1e0(0x613);
    return func_ov010_020daecc();
}

UnkStruct_021821b4 *func_ov088_0217f384(void) {
    return new UnkStruct_021821b4();
}

// non-matching: size, frame: sub sp, sp, #12 and mov sl, r0 vs sub sp, sp, #20 and str r0, [sp]; mov r1, #2560 after
// the first func_ov010_020f5d4c call vs mov r1, #3584 and rsb r9, r1, #0 before it; mov fp, #1 and mov r7, #0 vs mov
// r0, #1 with str r0, [sp, #8] and mov r6, #0; mov r4, #256 vs mov r0, #256 with str r0, [sp, #12]; size 0x15c vs 0x178
void UnkStruct_0217f418::func_ov088_0217f418(UnkStruct_02039208 *a, u16 b) {
    func_ov010_020f5ddc(a, &data_ov010_0212acf0, b);
    func_ov010_020f5d4c(&mUnk_08[mUnk_50[0]]);
    s16 v1 = -0xe00;
    v1 = v1 + 0x400;
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_TEXCOORD = 0;
    reg_G3_VTX_16 = 0x0200f200;
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = 0x1000000;
    reg_G3_VTX_XY = 0xfe00f200;
    reg_G3_TEXCOORD = 0x01000100;
    reg_G3_VTX_XY = (u16) v1 | 0xfe000000;
    reg_G3_TEXCOORD = 0x100;
    reg_G3_VTX_XY = (u16) v1 | 0x2000000;
    reg_G3_END_VTXS = 0;
    u8 *v2 = &mUnk_50[1];
    do {
        func_ov010_020f5d4c(&mUnk_08[*v2]);
        reg_G3_BEGIN_VTXS = 1;
        reg_G3_TEXCOORD = 0;
        reg_G3_VTX_XY = (u16) v1 | 0x2000000;
        reg_G3_TEXCOORD = 0x1000000;
        reg_G3_VTX_XY = (u16) v1 | 0xfe000000;
        reg_G3_TEXCOORD = 0x01000100;
        v1 = v1 + 0x400;
        reg_G3_VTX_XY = (u16) v1 | 0xfe000000;
        reg_G3_TEXCOORD = 0x100;
        reg_G3_VTX_XY = (u16) v1 | 0x2000000;
        reg_G3_END_VTXS = 0;
        v2++;
    } while (v2 < &mUnk_50[7]);
}

void UnkStruct_0217f418::func_ov088_0217f590() {
    u8 *v1 = mUnk_50;
    u8 *v2 = v1 + 7;
    do {
        *v1 = 0;
        v1++;
    } while (v1 < v2);
    func_ov010_020f5f38((UnkStruct_020daf10 *) this, mUnk_08, 0, 0, 9);
}

BOOL func_ov088_0217f5cc(UnkStruct_02018b68 *a) {
    return a->func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x4ac)) != 0;
}

void func_ov088_0217f5fc(void) {
    func_02009c64(0x4ac, 0);
}

// non-matching: size: ldr r0, [pc, #72] at +0x38 vs ldr r0, [pc, #64] reading the pool word of the earlier ldr r1 at
// +0x18; ldr r1, [pc, #52] at +0x50 vs ldr r1, [pc, #48]; size 0x90 vs 0x8c (D1) and 0x98 vs 0x94 (D0)
UnkStruct_021822f4::~UnkStruct_021822f4() {}

void func_ov088_0217f734(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 *v5 = (UnkStruct_02039208 *) &a->mUnk_8c;
    UnkStruct_02039208 v2 = *v5;
    a->mUnk_3e4 = 1;
    for (s32 i = 0; i < func_020202a0(); i++) {
        Unk02020608 *v3 = func_02020608(i);
        if (v3 != 0 && v3->mUnk_688 == a) {
            func_ov011_0212bde0(v3, a);
        }
    }
    v1.func_ov000_020a0aac_inline(v2);
    func_02022220(v1);
    func_02012398(0x70, (Unk02012038 *) &v1);
    a->func_ov000_02099884(1);
    a->func_ov000_0209ab90(1, 0, 0x18000, data_02085a7c);
}

BOOL UnkStruct_021822f4::func_v3() {
    if (mUnk_4c4 != 0) {
        mUnk_4d1 = 1;
        return FALSE;
    }
    mUnk_44c.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_021822f4::func_v9() {
    if (mUnk_4ce != 0 && mUnk_4ca < 0x80 && ((mUnk_4ca >> 2) & 1) != 0) {
        return TRUE;
    }
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    {
        UnkStruct_02039208 v3(v1.mUnk_04 & -0x1000, v1.mUnk_08 & -0x1000, v1.mUnk_0c);
        mUnk_3f4.func_ov088_0217f418(&v3, v2.mUnk_08);
    }
    if (data_02085a98 == 1) {
        if ((v1.mUnk_04 >> 19) != 0) {
            v1.mUnk_04 = v1.mUnk_04 - 0x100000;
        } else {
            v1.mUnk_04 = v1.mUnk_04 + 0x100000;
        }
        G3_LoadMtx43(&data_02085b20);
        UnkStruct_02039208 v4(v1.mUnk_04 & -0x1000, v1.mUnk_08 & -0x1000, v1.mUnk_0c);
        mUnk_3f4.func_ov088_0217f418(&v4, v2.mUnk_08);
    }
    return TRUE;
}

BOOL UnkStruct_021822f4::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    if (mUnk_4ce != 0 && mUnk_4ca <= 0) {
        func_0204d08c((Unk0204ccec *) this);
        if (mUnk_3d8 != 0) {
            *mUnk_3d8 = 0;
        }
        return TRUE;
    }
    func_ov088_02180298(0);
    mUnk_44c.mUnk_4c = mUnk_9c.mUnk_08;
    mUnk_44c.func_v2();
    return TRUE;
}

// non-matching: regs: and r2, r4, #256 and lsr r1, r0, #12 vs and r1, r4, #256 and lsr r0, r0, #12; mov r0, #0 stored
// to [r6, #1233] and r1 compared by cmp r1, #2 vs mov r1, #0 and r0 compared; 8 words differ (first +0x120)
BOOL UnkStruct_021822f4::func_ov088_0217fa94() {
    mUnk_4c4 = 0;
    mUnk_44c.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, 0x3c000, -0x3c000, 0, 0, 0);
    u32 v2;
    u32 v1 = mUnk_08;
    if ((v1 & 0x100000) != 0 && data_02085a1c == 0) {
        return FALSE;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = 0x70;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x70;
    mUnk_378.mUnk_08 = 0x10;
    mUnk_9c.mUnk_08 = 0;
    mUnk_3f4.func_ov088_0217f590();
    mUnk_44c.func_0201c080();
    mUnk_4cc = v1 & 3;
    mUnk_4d4 = 0;
    v2 = (v1 & 0x30) >> 4;
    switch (v2) {
        case 0:
            mUnk_4cd = 1;
            break;
        case 1:
            mUnk_4cd = func_020202a0();
            break;
    }
    mUnk_4c4 = v1 & 0x100;
    u32 v3 = (v1 & 0x3000) >> 12;
    mUnk_4d1 = 0;
    mUnk_4ce = v3;
    switch (v3) {
        case 2:
            mUnk_4cf = 1;
            break;
        case 3:
            mUnk_4cf = func_020202a0();
            break;
    }
    u32 v4 = (v1 & 0xf0000) >> 16;
    if (v4 == 0) {
        v4 = 5;
    }
    mUnk_4c8 = (s16) (v4 << 6);
    mUnk_4ca = (s16) (v4 << 6);
    mUnk_4d0 = 0;
    mUnk_4d2 = 0;
    mUnk_4bc = *(Unk021822f4FnA *) &data_020848dc;
    if (v2 == 2) {
        func_ov088_021802d4(data_ov088_021822c0, 0);
    } else {
        func_ov088_021802d4(data_ov088_021822c8, 0);
    }
    return TRUE;
}

BOOL UnkStruct_021822f4::func_ov088_0217fc88(s32 a) {
    s8 v1 = mUnk_4d3;
    if (v1 == 0) {
        mUnk_4d3 = v1 + 1;
        mUnk_3f4.mUnk_50[0] = 4;
        switch (mUnk_4cc) {
            case 0:
                mUnk_3f4.mUnk_50[3] = 8;
                break;
            case 1:
                mUnk_3f4.mUnk_50[3] = 2;
                break;
            case 2:
                mUnk_3f4.mUnk_50[3] = (mUnk_4d4 << 1) + 8;
                break;
        }
        mUnk_3f4.mUnk_50[6] = 6;
    } else if (v1 != -1) {
        func_ov088_0218010c(0);
    }
    return TRUE;
}

BOOL UnkStruct_021822f4::func_ov088_0217fd2c(s32 a) {
    s8 v1 = mUnk_4d3;
    if (v1 == 0) {
        mUnk_4d3 = v1 + 1;
        mUnk_3f4.mUnk_50[0] = 3;
        switch (mUnk_4cc) {
            case 0:
                mUnk_3f4.mUnk_50[3] = 7;
                break;
            case 1:
                mUnk_3f4.mUnk_50[3] = 1;
                break;
            case 2:
                mUnk_3f4.mUnk_50[3] = (mUnk_4d4 << 1) + 7;
                break;
        }
        mUnk_3f4.mUnk_50[6] = 5;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        s32 v4;
        s32 v5 = func_ov088_02180168(&v2, &v3, &v4);
        if (v2 < 0) {
            mUnk_3f4.mUnk_50[0] = 3;
            mUnk_3f4.mUnk_50[6] = 6;
        } else if (v2 > 0) {
            mUnk_3f4.mUnk_50[0] = 4;
            mUnk_3f4.mUnk_50[6] = 5;
        } else {
            mUnk_3f4.mUnk_50[0] = 4;
            mUnk_3f4.mUnk_50[6] = 6;
        }
        switch (mUnk_4ce) {
            case 1:
                mUnk_4ca = mUnk_4ca - 1;
                break;
            case 2:
            case 3:
                if (v5 < mUnk_4cf) {
                    mUnk_4ca = mUnk_4ca - 1;
                } else {
                    mUnk_4ca = mUnk_4c8;
                }
                break;
        }
        s32 v6;
        if ((v4 & 2) != 0) {
            v6 = 0;
        } else {
            v6 = MUL_FIXED12_ROUNDED(v2, data_ov088_02181cb8[v5]);
            if (v6 < -0x4000) {
                v6 = -0x4000;
            } else if (v6 > 0x4000) {
                v6 = 0x4000;
            }
        }
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + v6;
        switch (mUnk_4cc) {
            case 0:
                mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + 0x400;
                break;
            case 1:
                mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - 0x400;
                break;
            case 2:
                if ((v4 & 1) != 0) {
                    mUnk_4d4 = 1;
                    mUnk_4d2 = 0x78;
                } else if (v3 != 0) {
                    if (mUnk_4d4 != 0) {
                        mUnk_4d4 = 0;
                        mUnk_4d2 = 0;
                    }
                }
                if (mUnk_4d2 != 0) {
                    mUnk_4d2 = mUnk_4d2 - 1;
                    if (mUnk_4d2 == 0) {
                        mUnk_4d4 = 0;
                    }
                }
                mUnk_3f4.mUnk_50[3] = data_ov088_02181cc0[mUnk_4d4 & 1];
                mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 + data_ov088_02181cc8[mUnk_4d4];
                break;
        }
        if ((v4 & 2) == 0) {
            func_ov088_0218010c(-v6 >> 2);
        }
        Unk0201f184 *v7 = func_0201f184(mUnk_2be, 0);
        s32 v8 = -(v7->mUnk_02 << 12);
        v8 = v8 - 0x80000;
        if (mUnk_5c.mUnk_08 >= v8) {
            mUnk_5c.mUnk_08 = v8;
            func_ov088_021802d4(data_ov088_021822d0, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_021822f4::func_ov088_02180038(s32 a) {
    s8 v1 = mUnk_4d3;
    if (v1 == 0) {
        mUnk_4d3 = v1 + 1;
        mUnk_3f4.mUnk_50[0] = 4;
        switch (mUnk_4cc) {
            case 0:
                mUnk_3f4.mUnk_50[3] = 8;
                break;
            case 1:
                mUnk_3f4.mUnk_50[3] = 2;
                break;
            case 2:
                mUnk_3f4.mUnk_50[3] = (mUnk_4d4 << 1) + 8;
                break;
        }
        mUnk_3f4.mUnk_50[6] = 6;
    } else if (v1 != -1) {
        s32 v2;
        s32 v3;
        s32 v4;
        if (func_ov088_02180168(&v2, &v3, &v4) >= mUnk_4cd) {
            func_ov088_021802d4(data_ov088_021822d8, 0);
        }
    }
    return TRUE;
}

void UnkStruct_021822f4::func_ov088_0218010c(s16 a) {
    s16 v1 = mUnk_9c.mUnk_08;
    s16 v2;
    if ((s16) (a - v1) < 0) {
        s16 v3 = v1 - 0x100;
        v2 = v3;
        if ((s16) (a - v3) > 0) {
            v2 = a;
        }
    } else {
        s16 v3 = v1 + 0x100;
        v2 = v3;
        if ((s16) (a - v3) < 0) {
            v2 = a;
        }
    }
    mUnk_9c.mUnk_08 = v2;
}

s32 UnkStruct_021822f4::func_ov088_02180168(s32 *a, s32 *b, s32 *c) {
    s32 v1 = 0;
    *b = 0;
    *a = 0;
    *c = 0;
    u8 v3 = mUnk_4d0;
    Unk0201b0e8B *v2 = mUnk_44c.mUnk_10;
    if (v2 != 0) {
        do {
            UnkStruct_020986e0 *v4 = v2->mUnk_04;
            if (v4->mUnk_11c == 1) {
                *a = *a + (v2->mUnk_28 - 0x3c000);
                v1++;
                if (mUnk_4d4 == 0) {
                    if ((((Unk02020608 *) v4)->mUnk_788 & 2) != 0) {
                        v3 = 30;
                        *c = *c | 1;
                    }
                }
                if ((((Unk02020608 *) v4)->mUnk_788 & 0xc00) != 0) {
                    *c = *c | 2;
                }
                if (v3 == 0) {
                    if ((((Unk02020608 *) v4)->mUnk_778 & 0x800000) != 0) {
                        v3 = 30;
                        *b = 1;
                    }
                }
            } else if (v4->mUnk_11c == 2) {
                if (v4->mUnk_1d0.func_ov000_020aa990(0) != 0) {
                    v4->mUnk_3ee = ((v2->mUnk_28 - 0x3c000) >> 31) & 1;
                    func_ov088_0217f734(v4);
                }
            }
            v2 = v2->mUnk_0c;
        } while (v2 != 0);
    }
    if (v3 != 0) {
        mUnk_4d0 = v3 - 1;
    }
    return v1;
}

void UnkStruct_021822f4::func_ov088_02180298(s32 a) {
    (this->*mUnk_4bc)(a);
}

BOOL UnkStruct_021822f4::func_ov088_021802d4(Unk021822f4FnA a, s32 b) {
    if (mUnk_4bc != a) {
        if (mUnk_4bc != 0) {
            mUnk_4d3 = -1;
            (this->*mUnk_4bc)(b);
        }
        mUnk_4bc = a;
        mUnk_4d3 = 0;
        (this->*mUnk_4bc)(b);
    }
    return TRUE;
}

BOOL UnkStruct_021822f4::func_v15() {
    return func_ov088_0217f5cc(&mUnk_3f4.mUnk_00);
}

BOOL func_ov088_021803c8(void) {
    func_ov088_0217f5fc();
    return TRUE;
}

UnkStruct_021822f4 *func_ov088_021803e0(void) {
    return new UnkStruct_021822f4();
}

// non-matching: size: ldr r0, [pc, #80] at +0x58 vs ldr r0, [pc, #64] reading the pool word of the earlier ldr r1 at
// +0x20; size 0xb4 vs 0xb0 (D1) and 0xbc vs 0xb8 (D0)
UnkStruct_02182454::~UnkStruct_02182454() {}

BOOL UnkStruct_02182454::func_v3() {
    mUnk_430.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_02182454::func_v9() {
    (this->*mUnk_4b8)();
    return TRUE;
}

BOOL UnkStruct_02182454::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov088_02180af4(0);
    return TRUE;
}
