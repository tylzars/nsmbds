#include "ov077/code_0217c0e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_02123dc4B::UnkStruct_02123dc4B() : mUnk_484(0), mUnk_490(0) {}

inline UnkStruct_0217c6b8::UnkStruct_0217c6b8() {}

Unk0217c6b8Fn data_ov077_0217c818 = &UnkStruct_0217c6b8::func_ov077_0217be28;
Unk0217c6b8Fn data_ov077_0217c808 = &UnkStruct_0217c6b8::func_ov077_0217bcdc;
Unk0217c6b8Fn data_ov077_0217c7e0 = &UnkStruct_0217c6b8::func_ov077_0217b7c8;
Unk0217c6b8Fn data_ov077_0217c7e8 = &UnkStruct_0217c6b8::func_ov077_0217b5f4;
Unk0217c6b8Fn data_ov077_0217c7f8 = &UnkStruct_0217c6b8::func_ov077_0217b464;
Unk0217c6b8Fn data_ov077_0217c810 = &UnkStruct_0217c6b8::func_ov077_0217b078;
Unk0217c6b8Fn data_ov077_0217c7f0 = &UnkStruct_0217c6b8::func_ov077_0217a3d8;
Unk0217c6b8Fn data_ov077_0217c800 = &UnkStruct_0217c6b8::func_ov077_0217a26c;

UnkStruct_0217c6b8 *func_ov077_0217c318(void) {
    return new UnkStruct_0217c6b8();
}

BOOL func_ov077_0217c2d4(void) {
    func_02009c64(0x60b, 0);
    func_02009c64(0x60c, 0);
    func_02009c64(0x559, 0);
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217c238(Unk0217c6b8Fn *a) {
    if (mUnk_1348 != a) {
        if (mUnk_1348 != 0) {
            mUnk_17c0 = -1;
            (this->*(*mUnk_1348))();
        }
        mUnk_134c = mUnk_1348;
        mUnk_1348 = a;
        mUnk_17c0 = 0;
        (this->*(*mUnk_1348))();
    }
    return TRUE;
}

BOOL UnkStruct_0217c6b8::func_ov077_0217c1e8() {
    if (mUnk_1348 == 0) {
        func_ov077_0217c238(&data_ov077_0217c818);
    }
    return (this->*(*mUnk_1348))();
}

// non-matching: size, frame: push {r4, r5, r6, r7, lr} vs push {r4, r5, lr}; ldrb r2, [r1, #1987] first vs
// ldr lr, [r0, #96] first; str r5, [r6, #916] vs str r1, [r4, #916] after ldr r1, [r4, #852]; size 0xfc vs 0x100
void UnkStruct_0217c6b8::func_ov077_0217c0e8() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_5c.mUnk_04 - mUnk_1350.mUnk_04;
    a.mUnk_08 = mUnk_5c.mUnk_08 - mUnk_1350.mUnk_08;
    if (mUnk_17c3 == 0) {
        a.mUnk_0c = -0x10000;
    } else {
        a.mUnk_0c = mUnk_5c.mUnk_0c - 0x20000;
    }
    s32 v4 = a.mUnk_04 / 3;
    s32 v5 = a.mUnk_08 / 3;
    mUnk_1370[2].mUnk_04 = mUnk_1350.mUnk_04;
    mUnk_1370[2].mUnk_08 = mUnk_1350.mUnk_08;
    mUnk_1370[2].mUnk_0c = mUnk_1350.mUnk_0c;
    mUnk_1370[1].mUnk_04 = mUnk_1370[2].mUnk_04;
    mUnk_1370[1].mUnk_08 = mUnk_1370[2].mUnk_08;
    mUnk_1370[1].mUnk_0c = mUnk_1370[2].mUnk_0c;
    mUnk_1370[1].mUnk_04 = mUnk_1370[1].mUnk_04 + v4;
    mUnk_1370[1].mUnk_08 = mUnk_1370[1].mUnk_08 + v5;
    mUnk_1370[0].mUnk_04 = mUnk_1370[1].mUnk_04;
    mUnk_1370[0].mUnk_08 = mUnk_1370[1].mUnk_08;
    mUnk_1370[0].mUnk_0c = mUnk_1370[1].mUnk_0c;
    mUnk_1370[0].mUnk_04 = mUnk_1370[0].mUnk_04 + v4;
    mUnk_1370[0].mUnk_08 = mUnk_1370[0].mUnk_08 + v5;
    for (s32 i = 0; i < 3; i++) {
        mUnk_1370[i].mUnk_0c = a.mUnk_0c - i * 0x1000;
    }
}
