#include "ov077/code_0217c0e8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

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

void UnkStruct_0217c6b8::func_ov077_0217c0e8() {
    s32 i;
    s32 v4;
    s32 v5;
    UnkStruct_02039208 a;
    a.x = mUnk_5c.x - mUnk_1350.x;
    a.y = mUnk_5c.y - mUnk_1350.y;
    v4 = a.x / 3;
    v5 = a.y / 3;
    if (mUnk_17c3 == 0) {
        a.z = -0x10000;
    } else {
        a.z = mUnk_5c.z - 0x20000;
    }
    mUnk_1370[2] = mUnk_1350;
    mUnk_1370[1] = mUnk_1370[2];
    mUnk_1370[1].x = mUnk_1370[1].x + v4;
    mUnk_1370[1].y = mUnk_1370[1].y + v5;
    mUnk_1370[0] = mUnk_1370[1];
    mUnk_1370[0].x = mUnk_1370[0].x + v4;
    mUnk_1370[0].y = mUnk_1370[0].y + v5;
    for (i = 0; i < 3; i++) {
        mUnk_1370[i].z = a.z - i * 0x1000;
    }
}
