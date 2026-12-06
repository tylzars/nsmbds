#include "ov008/code_020cc2e0_ov008.h"
#include "ov008/code_020cd6e8.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02012638.h"
#include "ov008/unk_types.h"

u32 data_ov008_020e59b4[8] = {0x682, 0x683, 0x684, 0x685, 0x686, 0x687, 0x688, 0x689};

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

s32 UnkStruct_020e59dc::func_v6() {
    func_ov008_020cd4ac();
    if ((data_02087650[data_02087634].mDownBits & 0x100) != 0 ||
        (data_02087650[data_02087634].mDownBits & 0x200) != 0) {
        u16 j = data_02087650[data_02087634].mDownBits;
        if ((data_02087650[data_02087634].mDownBits & 0x200) != 0) {
            j = data_02087650[data_02087634].mPressedBits;
        }
        if ((j & 0x10) != 0) {
            mUnk_5b4 = mUnk_5b4 + 0x800;
        } else if ((j & 0x20) != 0) {
            mUnk_5b4 = mUnk_5b4 - 0x800;
        }
    }
    return 1;
}

void UnkStruct_020e59dc::func_ov008_020cd664() {}

void UnkStruct_020e59dc::func_ov008_020cd5e8() {
    u16 k = data_02087650[data_02087634].mPressedBits;
    if ((k & 1) != 0) {
        func_02012398(0x2c, 0);
        func_020131fc(9, mUnk_5bb);
        return;
    }
    if ((k & 0x10) != 0) {
        mUnk_5ba = 0;
        func_ov008_020cd520(1);
        return;
    }
    if ((k & 0x20) != 0) {
        mUnk_5ba = 1;
        func_ov008_020cd520(1);
    }
}

void UnkStruct_020e59dc::func_ov008_020cd5dc() {
    mUnk_5b0 = 0x20;
}

void UnkStruct_020e59dc::func_ov008_020cd54c() {
    if (mUnk_5ba != 0) {
        mUnk_5b8 = mUnk_5b8 - 0x100;
    } else {
        mUnk_5b8 = mUnk_5b8 + 0x100;
    }
    mUnk_5b0 = mUnk_5b0 - 1;
    if (mUnk_5b0 != 0) {
        return;
    }
    func_02012398(0x16, 0);
    func_ov008_020cd520(0);
    if (mUnk_5ba != 0) {
        mUnk_5bb = mUnk_5bb - 1;
    } else {
        mUnk_5bb = mUnk_5bb + 1;
    }
    mUnk_5bb = mUnk_5bb & 7;
}

void UnkStruct_020e59dc::func_ov008_020cd520(s32 a) {
    mUnk_5a8 = a;
    mUnk_5a0 = data_ov008_020ee364[a];
    mUnk_5ac = 1;
}

void UnkStruct_020e59dc::func_ov008_020cd4ac() {
    if (mUnk_5ac != 0) {
        (this->*data_ov008_020ee354[mUnk_5a8])();
        mUnk_5ac = 0;
    }
    (this->*mUnk_5a0)();
}

BOOL func_ov008_020cd478(void) {
    for (s32 i = 0; i < 8; i++) {
        func_02009c64(data_ov008_020e59b4[i], 0);
    }
    return 1;
}

Unk0204c9a4W data_ov008_020e59a8 = {{(UnkStruct_0201325c * (*) (void) ) func_ov008_020cd950, 0x13d, 0x124},
                                    func_ov008_020cd478};

UnkStruct_020e59dc::~UnkStruct_020e59dc() {}

void (UnkStruct_020e59dc::*data_ov008_020ee354[])() = {&UnkStruct_020e59dc::func_ov008_020cd664,
                                                       &UnkStruct_020e59dc::func_ov008_020cd5dc};
void (UnkStruct_020e59dc::*data_ov008_020ee364[])() = {&UnkStruct_020e59dc::func_ov008_020cd5e8,
                                                       &UnkStruct_020e59dc::func_ov008_020cd54c};
