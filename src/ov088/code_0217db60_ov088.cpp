#include "ov088/code_0217db60_ov088.h"
#include "registers.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "main/code_0201a834.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

UnkStruct_02181f44::~UnkStruct_02181f44() {}

BOOL func_ov088_0217dcb8(void) {
    func_ov010_020db1e0(0x4ee);
    return TRUE;
}

BOOL UnkStruct_02181f44::func_ov088_0217dcd8(s32 a) {
    BOOL v1 = FALSE;
    if (mUnk_334 == 0) {
        mUnk_54c = mUnk_54c - 1;
        if (mUnk_54c == 0) {
            v1 = TRUE;
        }
        if (a != 0) {
            v1 = v1 ^ 1;
        }
        return v1;
    }
    if (mUnk_568 != 0) {
        if ((data_0208af3c & mUnk_334) == 0) {
            return TRUE;
        }
    } else if ((data_0208af3c & mUnk_334) != 0) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_02181f44::func_ov088_0217dd7c() {
    for (s32 i = 0; i < 2; i++) {
        Unk0201b0e8B *v1 = mUnk_3f4[i].mUnk_10;
        while (v1 != 0) {
            UnkStruct_020986e0 *v2 = v1->mUnk_04;
            if (v2->mUnk_11c == 1) {
                ((Unk02020608 *) v2)->mUnk_9c4 = ((Unk02020608 *) v2)->mUnk_9c4 | 1;
            }
            v1 = v1->mUnk_0c;
        }
    }
    mUnk_3f4[0].mUnk_4c = mUnk_9c.mUnk_08;
    mUnk_3f4[1].mUnk_4c = -mUnk_9c.mUnk_08;
}

void UnkStruct_02181f44::func_ov088_0217ddec() {
    if (mUnk_548 != 0) {
        (this->*data_ov088_021826a0[mUnk_544])();
        mUnk_548 = 0;
    }
    (this->*mUnk_53c)();
}

void UnkStruct_02181f44::func_ov088_0217de68(s32 a) {
    mUnk_544 = a;
    mUnk_53c = data_ov088_021826d0[a];
    mUnk_548 = 1;
}

// non-matching: regs: ldrsh ip, [r2, #96] and ldrsh r3, [r2, #94] vs ldrsh r1, [r2, #96] and ldrsh ip, [r2, #94]; rsb
// r1, ip, #0 and cmp r3, r1 vs rsb r3, r1, #0 and cmp ip, r3; add r1, ip, ip, lsr #31 vs add r1, r1, r1, lsr #31; 5
// words differ (first +0x2c)
void UnkStruct_02181f44::func_ov088_0217de94() {
    mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_55e;
    mUnk_55e = mUnk_55e - mUnk_562;
    if (mUnk_55e < -mUnk_560) {
        mUnk_560 = mUnk_560 / 2;
        mUnk_55e = mUnk_560;
        mUnk_566 = mUnk_566 - 1;
        if (mUnk_566 == 0) {
            func_ov088_0217de68(0);
        }
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217df14() {
    mUnk_560 = 0x100;
    mUnk_55e = mUnk_560;
    mUnk_562 = 0x20;
    mUnk_566 = 3;
}

void UnkStruct_02181f44::func_ov088_0217df3c() {
    mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - mUnk_55c;
    if (mUnk_9c.mUnk_08 <= 0) {
        func_ov088_0217de68(5);
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217df78() {}

void UnkStruct_02181f44::func_ov088_0217df7c() {
    if (func_ov088_0217dcd8(0) != 0) {
        func_ov088_0217de68(4);
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217dfac() {
    Unk02181f44A v1 = *(Unk02181f44A *) &mUnk_08;
    mUnk_54c = v1.mUnk_14 * 30;
}

// non-matching: regs: ldrsh ip, [r2, #96] and ldrsh r3, [r2, #94] vs ldrsh r1, [r2, #96] and ldrsh ip, [r2, #94]; rsb
// r1, ip, #0 and cmp r3, r1 vs rsb r3, r1, #0 and cmp ip, r3; add r1, ip, ip, lsr #31 vs add r1, r1, r1, lsr #31; 5
// words differ (first +0x2c)
void UnkStruct_02181f44::func_ov088_0217dfd4() {
    mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - mUnk_55e;
    mUnk_55e = mUnk_55e - mUnk_562;
    if (mUnk_55e < -mUnk_560) {
        mUnk_560 = mUnk_560 / 2;
        mUnk_55e = mUnk_560;
        mUnk_566 = mUnk_566 - 1;
        if (mUnk_566 == 0) {
            func_ov088_0217de68(3);
        }
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217e054() {
    mUnk_560 = 0x100;
    mUnk_55e = mUnk_560;
    mUnk_562 = 0x20;
    mUnk_566 = 3;
}

void UnkStruct_02181f44::func_ov088_0217e07c() {
    mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_55c;
    if (mUnk_9c.mUnk_08 >= mUnk_564) {
        func_ov088_0217de68(2);
    }
    func_ov088_0217dd7c();
}

void UnkStruct_02181f44::func_ov088_0217e0bc() {}

void UnkStruct_02181f44::func_ov088_0217e0c0() {
    if (func_ov088_0217dcd8(1) != 0) {
        return;
    }
    func_ov088_0217de68(1);
}

void UnkStruct_02181f44::func_ov088_0217e0e8() {
    Unk02181f44A v1 = *(Unk02181f44A *) &mUnk_08;
    mUnk_54c = v1.mUnk_18 * 30;
}

BOOL UnkStruct_02181f44::func_v20() {
    func_ov088_0217ddec();
    mUnk_3f4[0].func_v2();
    mUnk_3f4[1].func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02181f44::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    UnkStruct_02039208 v3;
    UnkStruct_02039208 v4(0, 0, 0);
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    for (s32 i = 0; i < 2; i++) {
        v3 = v1;
        v3.mUnk_04 = v3.mUnk_04 + mUnk_550[i];
        reg_G3_MTX_PUSH = 0;
        ((UnkStruct_020daf10 *) &mUnk_4d4[i])->func_ov010_020daf10(&v3, &v4, mUnk_558, v2.mUnk_08);
        reg_G3_MTX_POP = 1;
    }
    return TRUE;
}

void UnkStruct_02181f44::func_v12() {}

BOOL UnkStruct_02181f44::func_v3() {
    return TRUE;
}

BOOL UnkStruct_02181f44::func_v15() {
    for (s32 i = 0; i < 2; i++) {
        if (((UnkStruct_020daf10 *) &mUnk_4d4[i])->func_ov010_020db1b4(0x4ee) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_02181f44::func_ov088_0217e2ec() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    Unk02181f44A v1 = *(Unk02181f44A *) &mUnk_08;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_564 = v1.mUnk_10 << 11;
    if (mUnk_564 == 0) {
        mUnk_564 = 0x3000;
    }
    mUnk_9c.mUnk_08 = mUnk_564;
    mUnk_55c = v1.mUnk_0c << 6;
    if (mUnk_55c != 0) {
        mUnk_55c = 0x40;
    }
    mUnk_568 = v1.mUnk_00;
    func_ov088_0217de68(3);
    ((UnkStruct_020daf10 *) &mUnk_4d4[0])->func_ov010_020db118(0);
    ((UnkStruct_020daf10 *) &mUnk_4d4[1])->func_ov010_020db118(1);
    UnkStruct_02039208 v2(v1.mUnk_1c << 12, 0x1000, 0x1000);
    if (v2.mUnk_04 == 0) {
        v2.mUnk_04 = 0x1000;
    }
    for (s32 i = 0; i < 2; i++) {
        if (i != 0) {
            data_ov088_02181f0c[i].mUnk_14 = -mUnk_9c.mUnk_08;
        } else {
            data_ov088_02181f0c[i].mUnk_14 = mUnk_9c.mUnk_08;
        }
        mUnk_3f4[i].func_0201bc50((Unk0201a834A *) this, &data_ov088_02181f0c[i], (UnkStruct_020030d8 *) &v2);
        mUnk_3f4[i].mUnk_50 = 1;
        mUnk_3f4[i].func_0201c080();
    }
    mUnk_558 = (s32) ((((s64) v2.mUnk_04 << 16) + 0x800) >> 12);
    mUnk_550[0] = -mUnk_558;
    mUnk_550[1] = mUnk_558;
    mUnk_3b4 = 1;
    return TRUE;
}

UnkStruct_02181f44 *func_ov088_0217e4c8(void) {
    return new UnkStruct_02181f44();
}

// non-matching: size: ldr r0, [pc, #72] and ldr r1, [pc, #52] vs ldr r0, [pc, #64] and ldr r1, [pc, #48]; size 0x90 vs
// 0x8c (D1) and 0x98 vs 0x94 (D0)
UnkStruct_02182064::~UnkStruct_02182064() {}

BOOL func_ov088_0217e690(void) {
    func_02009c64(0x5d9, 0);
    return TRUE;
}

BOOL UnkStruct_02182064::func_v20() {
    mUnk_4f8 = mUnk_4f8 + mUnk_4fa;
    mUnk_9c.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_4f4, data_02080304[(mUnk_4f8 >> 4) * 2]);
    mUnk_484.mUnk_4c = mUnk_9c.mUnk_08;
    mUnk_484.func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_02182064::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

void UnkStruct_02182064::func_v12() {}

BOOL UnkStruct_02182064::func_v3() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_02182064::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5d9), 0, 0) != 0;
}

// non-matching: pool, regs, order: mov r3, #262144 and mov r1, #458752 vs mov r3, #458752 and mov lr, #262144; add r0,
// r4, #1024 after lsl r2, r0, #6 vs add r1, r4, #1024 before the lsl; smull r6, r5, lr, r0 and adc r0, r5, #0 vs smull
// r6, r1, r5, r0 and adc r0, r1, #0; 33 words differ (first +0x38)
BOOL UnkStruct_02182064::func_ov088_0217e894() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    Unk02181f44A v1 = *(Unk02181f44A *) &mUnk_08;
    s32 v2 = v1.mUnk_1c << 11;
    if (v2 == 0) {
        v2 = 0x800;
    }
    mUnk_f0 = v2;
    mUnk_f4 = v2;
    mUnk_f8 = v2;
    mUnk_4f4 = v1.mUnk_18 << 10;
    mUnk_4fa = v1.mUnk_14 << 6;
    mUnk_4f8 = mUnk_4fa * data_02088bd8 + ((u32) (v1.mUnk_10 << 28) >> 16);
    mUnk_9c.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_4f4, data_02080304[(mUnk_4f8 >> 4) * 2]);
    mUnk_484.func_0201bd60((Unk0201a834A *) this, 0, 0, -0x70000, 0x40000, -0x40000, mUnk_9c.mUnk_08, 0,
                           (UnkStruct_020030d8 *) ((u8 *) this + 0xec));
    mUnk_484.func_0201c080();
    mUnk_3b4 = 1;
    return TRUE;
}

UnkStruct_02182064 *func_ov088_0217e9e4(void) {
    return new UnkStruct_02182064();
}

UnkStruct_021821b4::~UnkStruct_021821b4() {}

BOOL UnkStruct_021821b4::func_v3() {
    func_ov088_0217f0b0();
    return TRUE;
}

BOOL UnkStruct_021821b4::func_v9() {
    (this->*mUnk_4b8)();
    return TRUE;
}

BOOL UnkStruct_021821b4::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov088_0217f150(0);
    func_ov088_0217f074();
    return TRUE;
}

BOOL UnkStruct_021821b4::func_ov010_020dae94() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    ((UnkStruct_020daf10 *) &mUnk_484)->func_ov010_020db118(0);
    mUnk_f0 = 0x2000;
    mUnk_f4 = 0x2000;
    mUnk_f8 = 0x2000;
    mUnk_9c.mUnk_08 = 0;
    func_ov088_0217f0e4();
    func_ov088_0217eee8();
    u32 v1 = mUnk_08;
    mUnk_68c = data_ov088_02181cb4[(v1 & 0x10000) >> 16];
    mUnk_4c0 = *(Unk021821b4FnA *) &data_020848dc;
    u32 v2 = v1 & 0x10000000;
    mUnk_688 = v2;
    if (v2 != 0) {
        func_ov088_0217f184(data_ov088_02182180, 0);
    } else {
        func_ov088_0217f184(data_ov088_02182198, 0);
    }
    return TRUE;
}

BOOL UnkStruct_021821b4::func_ov088_0217ed20(s32 a) {
    s8 v1 = mUnk_68e;
    if (v1 == 0) {
        mUnk_68e = v1 + 1;
        mUnk_9c.mUnk_08 = 0;
        func_ov088_0217ee80();
        mUnk_4b8 = data_ov088_02182178;
    } else if (v1 != -1) {
        if (mUnk_688 != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov088_0217f184(data_ov088_02182170, 0);
        } else {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + mUnk_68c;
            func_ov088_0217eee8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_021821b4::func_ov088_0217ede8(s32 a) {
    s8 v1 = mUnk_68e;
    if (v1 == 0) {
        mUnk_68e = v1 + 1;
        mUnk_4b8 = data_ov088_02182190;
        func_ov088_0217eeb4();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            func_ov088_0217f184(data_ov088_02182188, 0);
        }
    }
    return TRUE;
}

void UnkStruct_021821b4::func_ov088_0217ee80() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_0201c080();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_021821b4::func_ov088_0217eeb4() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_0201c01c();
        v1++;
    } while (v1 < v2);
}

// non-matching: frame, regs, order: sub sp, sp, #4 and add sp, sp, #4 vs sub sp, sp, #12 and add sp, sp, #12; ldr r4,
// [pc, #80] and lsl r5, r3, #1 vs ldr r5, [pc, #80] and lsl lr, r3, #1; ldrsh lr, [r4, r3] and smulbb lr, lr, ip vs
// ldrsh r4, [r5, r3] and mul lr, r4, ip; 9 words differ (first +0x4)
void UnkStruct_021821b4::func_ov088_0217eee8() {
    s32 v1 = mUnk_9c.mUnk_08;
    UnkStruct_020030e8 *v2 = mUnk_4c8;
    UnkStruct_020030e8 *v3 = v2 + 4;
    do {
        s32 v4 = (u16) v1 >> 4;
        v2->mUnk_58.mUnk_04 = data_02080304[v4 * 2 + 1] * 0x60;
        v2->mUnk_58.mUnk_08 = data_02080304[v4 * 2] * 0x60;
        v1 += 0x4000;
        v2++;
    } while (v2 < v3);
}

// non-matching: order: the pool word at +0x10c is _ZN18UnkStruct_02039208D1Ev vs _ZN18UnkStruct_02003080D1Ev; 1 word
// differs
void UnkStruct_021821b4::func_ov088_0217ef5c() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v4 = v1 + 4;
    do {
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.mUnk_04 = v2.mUnk_04 + v1->mUnk_58.mUnk_04;
        v2.mUnk_08 = v2.mUnk_08 + v1->mUnk_58.mUnk_08;
        v2.mUnk_04 = v2.mUnk_04 & -0x1000;
        v2.mUnk_08 = v2.mUnk_08 & -0x1000;
        G3_LoadMtx43(&data_02085b20);
        static UnkStruct_02039208 v3(-0x30000, 0x8000, 0);
        ((UnkStruct_020daf10 *) &mUnk_484)->func_ov010_020daf10(&v2, &v3, 0x60000, 0);
        v1++;
    } while (v1 < v4);
}

void UnkStruct_021821b4::func_ov088_0217f074() {
    UnkStruct_020030e8 *v1 = mUnk_4c8;
    UnkStruct_020030e8 *v2 = v1 + 4;
    do {
        v1->func_v2();
        v1++;
    } while (v1 < v2);
}

Unk02181f44Fn data_ov088_021826a0[6] = {
    &UnkStruct_02181f44::func_ov088_0217e0e8, &UnkStruct_02181f44::func_ov088_0217e0bc,
    &UnkStruct_02181f44::func_ov088_0217e054, &UnkStruct_02181f44::func_ov088_0217dfac,
    &UnkStruct_02181f44::func_ov088_0217df78, &UnkStruct_02181f44::func_ov088_0217df14,
};

Unk02181f44Fn data_ov088_021826d0[6] = {
    &UnkStruct_02181f44::func_ov088_0217e0c0, &UnkStruct_02181f44::func_ov088_0217e07c,
    &UnkStruct_02181f44::func_ov088_0217dfd4, &UnkStruct_02181f44::func_ov088_0217df7c,
    &UnkStruct_02181f44::func_ov088_0217df3c, &UnkStruct_02181f44::func_ov088_0217de94,
};
