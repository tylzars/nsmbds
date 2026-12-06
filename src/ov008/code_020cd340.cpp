#include "ov008/code_020cc2e0_ov008.h"
#include "ov008/code_020cd6e8.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02009560.h"
#include "main/code_020119e8.h"
#include "main/code_02012638.h"
#include "ov008/unk_types.h"
#include "ov008/code_020d113c.h"
#include "ov008/code_020cf7c8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_0200aed8.h"
#include "main/code_020132a0.h"
#include "main/code_02016e98.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"
#include "main/code_020204d0.h"
#include "main/unk_types.h"
#include "ov000/code_020ba98c.h"
#include "ov000/code_020bd0cc.h"
#include "ov008/code_020d2264.h"
#include "ov008/code_020daaac.h"
#include "ov008/code_020dbfe0.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02044cc8.h"
#include "code_0205582c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"

u32 data_ov008_020e59b4[8] = {0x682, 0x683, 0x684, 0x685, 0x686, 0x687, 0x688, 0x689};

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

UnkStruct_020e59dc *func_ov008_020cd950(void) {
    return new UnkStruct_020e59dc();
}

s32 UnkStruct_020e59dc::TryInitOnCreate() {
    if (func_v13(0, data_0208b720) == 0) {
        return 0;
    }
    mUnk_5c.x = 0;
    mUnk_5c.y = 0;
    mUnk_5c.z = 0;
    mUnk_9c.mUnk_04 = 0;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_08 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_5b4 = 0x30000;
    mUnk_5b8 = 0;
    mUnk_5bb = 0;
    func_ov008_020cd520(0);
    return 1;
}

s32 UnkStruct_020e59dc::TryCreateModelsOrLocateTex() {
    for (s32 i = 0; i < 8; i++) {
        if (mUnk_120[i].InitModelRenderObject(FindSlotFileData(data_ov008_020e59b4[i]), 0, 0) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 UnkStruct_020e59dc::Release() {
    return 1;
}

void UnkStruct_020e59dc::NotifyEndRequested() {}

s32 UnkStruct_020e59dc::DrawObject() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 b;
    s16 d = *(s16 *) &data_ov000_020caa38->mUnk_fc.x;
    a.y = 0;
    for (s32 i = 0; i < 8; i++) {
        u16 e;
        if (i == ((u32) (u16) mUnk_5b8 >> 13) && mUnk_5a8 == 0) {
            b.x = 0x1800;
            b.y = 0x1800;
            b.z = 0x1800;
        } else {
            b.x = 0x1000;
            b.y = 0x1000;
            b.z = 0x1000;
        }
        e = i * 0x2000 - mUnk_5b8;
        a.x = MUL_FIXED12_ROUNDED(mUnk_5b4, data_02080304[(e >> 4) * 2]);
        a.z = MUL_FIXED12_ROUNDED(mUnk_5b4, data_02080304[(e >> 4) * 2 + 1]);
        func_02044814(&data_0208b6e8, a.x, a.y, a.z);
        func_020448b4(&data_0208b6e8, d);
        mUnk_120[i].mUnk_60 = data_0208b6e8;
        mUnk_120[i].DrawWithScale(&b);
    }
    return 1;
}

s32 UnkStruct_020e59dc::AdvanceOnExecute() {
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
        StartSoundId(0x2c, 0);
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
    StartSoundId(0x16, 0);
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

inline UnkStruct_020e59dc::~UnkStruct_020e59dc() {}

void (UnkStruct_020e59dc::*data_ov008_020ee354[])() = {&UnkStruct_020e59dc::func_ov008_020cd664,
                                                       &UnkStruct_020e59dc::func_ov008_020cd5dc};
void (UnkStruct_020e59dc::*data_ov008_020ee364[])() = {&UnkStruct_020e59dc::func_ov008_020cd5e8,
                                                       &UnkStruct_020e59dc::func_ov008_020cd54c};
