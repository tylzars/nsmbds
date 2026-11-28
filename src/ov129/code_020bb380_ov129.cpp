#include "ov129/code_020bb380_ov129.h"

void UnkStruct_020ba4b8::func_ov129_020bb380() {
    func_ov129_020bb4ec(64);
    mUnk_08 = data_ov129_02118600;
}

// non-matching: regs: a in r4 and this in r5 (mov r5, r0 at +0xc, ldr r4, [r1] at +0x10), not a in r5 and this in r4; 17
// words differ (first +0xc)
void UnkStruct_020ba4b8::func_ov129_020bb3ac() {
    UnkStruct_020b9698 *a = data_ov129_021214c0;
    if (func_ov129_020bb58c() != 0) {
        ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
        func_ov127_020996ac(47);
        func_ov127_02098c8c(a, mUnk_20);
        mUnk_24 = 0;
        mUnk_20 = -1;
        mUnk_28 = 0;
        func_ov129_020bb550();
        return;
    }
    if (mUnk_24 != 0) {
        return;
    }
    if (func_ov129_020ba500() == 0) {
        return;
    }
    if (func_ov129_020bb568() == 0) {
        return;
    }
    ((void (*)(Unk0208b614 *, s32, s32))((void **) data_0208b614->mUnk_00)[3])(data_0208b614, 30, 0);
    func_ov127_020996ac(47);
    func_ov127_02098c8c(a, mUnk_20);
    mUnk_24 = 0;
    mUnk_20 = -1;
    mUnk_28 = 0;
    func_ov129_020bb550();
}

void UnkStruct_020ba4b8::func_ov129_020bb4b4() {
    mUnk_24 = 15;
    mUnk_08 = data_ov129_021185b0;
}

void UnkStruct_020ba4b8::func_ov129_020bb4d8() {
    func_02010fd4(mUnk_18.mUnk_04, 0);
}

void UnkStruct_020ba4b8::func_ov129_020bb4ec(s8 a) {
    func_02010fd4(mUnk_18.mUnk_04, (u8) a);
}

BOOL UnkStruct_020ba4b8::func_ov129_020bb500() {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            if ((func_02010f68(i, mUnk_18.mUnk_04) & 64) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void UnkStruct_020ba4b8::func_ov129_020bb550() {
    mUnk_2c = 0;
    func_0200e7b8(0);
}

s32 UnkStruct_020ba4b8::func_ov129_020bb568() {
    mUnk_2c = 1;
    func_0200e7c4(0);
    return func_ov129_020bb58c();
}

s32 UnkStruct_020ba4b8::func_ov129_020bb58c() {
    return func_0200e7ac(0);
}

void UnkStruct_020ba4b8::func_ov129_020bb59c() {
    if (mUnk_20 == -1) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    (this->*mUnk_10)();
}

void UnkStruct_020ba4b8::func_ov129_020bb5f4() {
    if (mUnk_20 == -1) {
        return;
    }
    func_02043464(&mUnk_24, 0, 1);
    if (mUnk_08 == 0) {
        return;
    }
    (this->*mUnk_08)();
}

void UnkStruct_020ba4b8::func_ov129_020bb650(s32 a) {
    static Unk020ba4b8Fn v1[25] = {
        data_ov129_02118688, data_ov129_02118680, data_ov129_02118678, data_ov129_021185a8, data_ov129_02118668,
        data_ov129_02118660, data_ov129_02118658, data_ov129_02118650, data_ov129_02118648, data_ov129_02118640,
        data_ov129_02118620, data_ov129_02118628, data_ov129_02118638, data_ov129_02118670, data_ov129_021186a0,
        data_ov129_021186a8, data_ov129_021186b8, data_ov129_021186c0, data_ov129_021185f8, data_ov129_021185f0,
        data_ov129_021185e8, data_ov129_021185e0, data_ov129_021185d8, data_ov129_021185d0, data_ov129_021185c8};
    mUnk_20 = a;
    mUnk_00 = v1[mUnk_20];
    mUnk_2c = 0;
    mUnk_30 = 0;
    mUnk_10 = *(Unk020ba4b8Fn *) &data_020848dc;
    if (mUnk_00 == 0) {
        return;
    }
    (this->*mUnk_00)();
}

UnkStruct_020ba4b8::UnkStruct_020ba4b8() {
    mUnk_20 = -1;
    mUnk_24 = 0;
    mUnk_28 = 0;
    mUnk_2c = 0;
}

// non-matching: order: #128 in r8 and #96 in r7 (mov r8, #128), not r6 and r5; the data_ov129_02118568 address in r4, not ip,
// and the other address loads in shifted registers; 27 words differ (first +0x8)
void func_ov129_020bb98c(void) {
    data_ov129_02118568 = 128;
    data_ov129_0211855c = 128;
    data_ov129_02118548 = 128;
    data_ov129_02118560 = 128;
    data_ov129_02118554 = 96;
    data_ov129_02118564 = 96;
    data_ov129_0211856c = 96;
    data_ov129_0211854c = 88;
    data_ov129_02118550 = 47;
    data_ov129_02118558 = -1;
    data_ov127_020b1764 = 1;
}
