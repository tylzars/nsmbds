#include "ov097/code_02185600_ov097.h"
#include "code_01ff9010.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "main/code_0200da60.h"
#include "main/code_02009560.h"
#include "main/code_02021108.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02188844::~UnkStruct_02188844() {}

Unk02188844Fn data_ov097_02188bc0[4] = {
    &UnkStruct_02188844::func_ov097_02185b74, &UnkStruct_02188844::func_ov097_02185b24,
    &UnkStruct_02188844::func_ov097_02185a08, &UnkStruct_02188844::func_ov097_021859b8};

Unk02188844Fn data_ov097_02188be0[4] = {
    &UnkStruct_02188844::func_ov097_02185b28, &UnkStruct_02188844::func_ov097_02185a0c,
    &UnkStruct_02188844::func_ov097_021859bc, &UnkStruct_02188844::func_ov097_0218585c};

BOOL func_ov097_02185790(void) {
    func_02009c64(0x551, 0);
    return TRUE;
}

void UnkStruct_02188844::func_ov097_021857b4() {
    if (mUnk_a24 != 0) {
        (this->*data_ov097_02188bc0[mUnk_a20])();
        mUnk_a24 = 0;
    }
    (this->*mUnk_a18)();
}

void UnkStruct_02188844::func_ov097_02185830(s32 a) {
    mUnk_a20 = a;
    mUnk_a18 = data_ov097_02188be0[a];
    mUnk_a24 = 1;
}

void UnkStruct_02188844::func_ov097_0218585c() {
    if ((data_0208af3c & mUnk_334) != 0) {
        func_ov097_02185830(1);
        return;
    }
    s32 v1;
    s32 i;
    if (mUnk_a2c != 0) {
        v1 = mUnk_9e4.func_0201da28(0, 0x80, 0x100, 16);
    } else {
        v1 = mUnk_9e4.func_0201da28(0, 0x100, 0x100, 16);
    }
    if (mUnk_9e4.mUnk_1f != 0) {
        func_ov097_02185830(0);
    }
    for (i = 0; i < 12; i++) {
        s32 v2 = mUnk_954[i].mUnk_08 - mUnk_954[i].mUnk_04;
        mUnk_8c4[i].mUnk_08 = (s32) (((s64) v2 * v1 + 0x800) >> 12);
    }
    for (i = 0; i < 11; i++) {
        mUnk_3f4[i].func_0201b88c(mUnk_8c4[i].mUnk_04, mUnk_8c4[i].mUnk_08, mUnk_8c4[i + 1].mUnk_04,
                                  mUnk_8c4[i + 1].mUnk_08);
    }
}

void UnkStruct_02188844::func_ov097_021859b8() {}

void UnkStruct_02188844::func_ov097_021859bc() {
    if ((data_0208af3c & mUnk_334) == 0) {
        func_ov097_02185830(3);
    }
}

void UnkStruct_02188844::func_ov097_02185a08() {}

void UnkStruct_02188844::func_ov097_02185a0c() {
    s32 v1;
    s32 i;
    if (mUnk_a2c != 0) {
        v1 = mUnk_9e4.func_0201da28(0x1000, 0x80, 0x100, 16);
    } else {
        v1 = mUnk_9e4.func_0201da70(0x1000, 0);
    }
    if (mUnk_9e4.mUnk_1f != 0) {
        func_ov097_02185830(2);
    }
    for (i = 0; i < 12; i++) {
        s32 v2 = mUnk_954[i].mUnk_08 - mUnk_954[i].mUnk_04;
        mUnk_8c4[i].mUnk_08 = (s32) (((s64) v2 * v1 + 0x800) >> 12);
    }
    for (i = 0; i < 11; i++) {
        mUnk_3f4[i].func_0201b88c(mUnk_8c4[i].mUnk_04, mUnk_8c4[i].mUnk_08, mUnk_8c4[i + 1].mUnk_04,
                                  mUnk_8c4[i + 1].mUnk_08);
    }
}

void UnkStruct_02188844::func_ov097_02185b24() {}

void UnkStruct_02188844::func_ov097_02185b28() {
    if ((data_0208af3c & mUnk_334) != 0) {
        func_ov097_02185830(1);
    }
}

void UnkStruct_02188844::func_ov097_02185b74() {}

BOOL UnkStruct_02188844::func_v20() {
    func_ov097_021857b4();
    for (s32 i = 0; i < 11; i++) {
        mUnk_3f4[i].func_v2();
    }
    func_ov000_0209adb0(0);
    return TRUE;
}

// non-matching: frame, regs, order: mUnk_8c4 pointer in lr vs r3, data_ov097_02188c00 pointer in r3 vs lr,
// data_ov097_02188c70 pointer in r2 vs ip; asr r6, r0, #8 before str r7, [r3, #4] vs after strh r2, [ip];
// sub sp, sp, #20 vs sub sp, sp, #16; 157 words differ (first +0x0)
BOOL UnkStruct_02188844::func_v9() {
    UnkStruct_02039208 v1(mUnk_5c);
    if (data_020cadb4[data_02085a7c] != 0x1000) {
        v1.mUnk_08 -= 0x1000;
    }
    UnkStruct_020030d8 *v2 = mUnk_8c4;
    Unk02188c00 *v3 = data_ov097_02188c00;
    Unk02188c70 *v4 = data_ov097_02188c70;
    s32 i;
    s16 v5 = (v2->mUnk_04 - 0x2000) >> 8;
    s32 v6 = v2->mUnk_08;
    v3->mUnk_00 = (u16) v5;
    v3->mUnk_04 = (u16) (s16) ((v2->mUnk_04 - 0x2000) >> 8) | 0x1000000;
    v4->mUnk_00 = v5;
    v4->mUnk_02 = v6 >> 8;
    v4->mUnk_04 = v5;
    v4->mUnk_06 = (v6 - 0x10000) >> 8;
    v3++;
    v4++;
    for (i = 0; i < 12; i++) {
        v5 = v2->mUnk_04 >> 8;
        v6 = v2->mUnk_08;
        v3->mUnk_00 = (u16) v5;
        v3->mUnk_04 = (u16) (s16) (v2->mUnk_04 >> 8) | 0x1000000;
        v4->mUnk_00 = v5;
        v4->mUnk_02 = v6 >> 8;
        v4->mUnk_04 = v5;
        v4->mUnk_06 = (v6 - 0x10000) >> 8;
        v3++;
        v4++;
        v2++;
    }
    s32 v7 = v2[-1].mUnk_04;
    s32 v8 = v2[-1].mUnk_08;
    v5 = (v7 + 0x2000) >> 8;
    v3->mUnk_00 = (u16) v5;
    v3->mUnk_04 = (u16) (s16) ((v2[-1].mUnk_04 + 0x2000) >> 8) | 0x1000000;
    v4->mUnk_00 = v5;
    v4->mUnk_02 = v8 >> 8;
    v4->mUnk_04 = v5;
    v4->mUnk_06 = (v8 - 0x10000) >> 8;
    data_0208b494 = (u16 *) data_ov097_02188c70;
    data_0208b498 = (u32 *) data_ov097_02188c00;
    data_0208b4b4.mUnk_04 = mUnk_f0;
    data_0208b4b4.mUnk_08 = mUnk_f4;
    data_0208b4b4.mUnk_0c = mUnk_f8;
    data_0208b4a0 = 0x1c;
    data_0208b49c = mUnk_a0c[1];
    data_0208b4a4 = mUnk_a14;
    func_02021338((Unk02021338 *) &v1);
    v2 = mUnk_8c4;
    v3 = data_ov097_02188c00;
    v4 = data_ov097_02188c70;
    s32 v9 = mUnk_a28;
    v5 = (v2->mUnk_04 - 0x2000) >> 8;
    v6 = v2->mUnk_08;
    s32 v10 = (v6 - 0x10000) >> 8;
    s32 v11 = v9 >> 8;
    v3->mUnk_00 = (u16) v5;
    v3->mUnk_04 = (u16) (s16) ((v2->mUnk_04 - 0x2000) >> 8) | ((u16) (s16) (-(mUnk_a28 + 0x10000) >> 8) << 16);
    v4->mUnk_02 = v10;
    v4->mUnk_06 = v11;
    v3++;
    v4++;
    for (i = 0; i < 12; i++) {
        v5 = v2->mUnk_04 >> 8;
        v6 = v2->mUnk_08;
        v9 = mUnk_a28;
        v10 = (v6 - 0x10000) >> 8;
        v11 = v9 >> 8;
        v3->mUnk_00 = (u16) v5;
        v3->mUnk_04 = (u16) (s16) (v2->mUnk_04 >> 8) | ((u16) (s16) (-(mUnk_a28 + 0x10000) >> 8) << 16);
        v4->mUnk_02 = v10;
        v4->mUnk_06 = v11;
        v3++;
        v4++;
        v2++;
    }
    v7 = v2[-1].mUnk_04;
    v8 = v2[-1].mUnk_08;
    v9 = mUnk_a28;
    v5 = (v7 + 0x2000) >> 8;
    v3->mUnk_00 = (u16) v5;
    v3->mUnk_04 = (u16) (s16) ((v2[-1].mUnk_04 + 0x2000) >> 8) | ((u16) (s16) (-(mUnk_a28 + 0x10000) >> 8) << 16);
    v4->mUnk_02 = (v8 - 0x10000) >> 8;
    v4->mUnk_06 = v9 >> 8;
    data_0208b49c = mUnk_a0c[0];
    func_020211f0();
    return TRUE;
}

void UnkStruct_02188844::func_v12() {}

BOOL UnkStruct_02188844::func_v3() {
    return TRUE;
}

BOOL UnkStruct_02188844::func_v15() {
    return mUnk_a04.func_02018bc8((NNSG3dResFileHeader *) func_02009cb4(0x551)) != 0;
}

// non-matching: size: 12-iteration loop counter in r2 and pointer in r1 vs r1 and r2; last loop ldr r0, [pc, #156]
// and add sl, r4, r0 vs mov sl, r4, ldr r1, [sl, #16] vs ldr r1, [sl, #2260], i in r9 vs r7; size 0x224 vs 0x21c
BOOL UnkStruct_02188844::func_ov097_02185fc8() {
    Unk02185fc8A v1 = *(Unk02185fc8A *) &mUnk_08;
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    for (u32 i = 0; i < 2; i++) {
        if (!mUnk_a04.func_02018b98(&mUnk_a0c[i], i)) {
            return FALSE;
        }
        mUnk_a0c[i] |= 0x30000;
    }
    mUnk_a0c[1] &= ~0x20000;
    if (!mUnk_a04.func_02018b68(&mUnk_a14, 0)) {
        return FALSE;
    }
    mUnk_5c.mUnk_0c = 0;
    mUnk_a2c = v1.mUnk_02 & 1;
    mUnk_f0 = 0x100000;
    mUnk_f4 = 0x100000;
    mUnk_f8 = 0x100000;
    func_ov097_02185830(0);
    mUnk_9e4.func_0201dbcc(0x400, 0x180, 0, 0x7fffffff);
    u8 v2 = v1.mUnk_01 & 1;
    Unk021885b0 *v3 = data_ov097_02188808[v2];
    mUnk_a28 = data_ov097_021887f0[v2];
    for (u32 i = 0; i < 12; i++) {
        mUnk_8c4[i].mUnk_04 = v3[i].mUnk_00 - 0x80000;
        mUnk_8c4[i].mUnk_08 = v3[i].mUnk_04;
        mUnk_954[i].mUnk_04 = v3[i].mUnk_04;
        mUnk_954[i].mUnk_08 = v3[i].mUnk_08;
    }
    UnkStruct_020030d8 *v4 = mUnk_8c4;
    for (u32 i = 0; i < 11; i++) {
        mUnk_3f4[i].func_0201b918((Unk0201a834A *) this, v4[0].mUnk_04, v4[0].mUnk_08, v4[1].mUnk_04, v4[1].mUnk_08);
        mUnk_3f4[i].mUnk_4e |= 0x23;
        mUnk_3f4[i].mUnk_51 = 1;
        mUnk_3f4[i].mUnk_55 = 14;
        mUnk_3f4[i].func_0201c080();
        v4++;
    }
    mUnk_3b4 = 1;
    return TRUE;
}

UnkStruct_02188844 *func_ov097_021861e4(void) {
    return new UnkStruct_02188844();
}
