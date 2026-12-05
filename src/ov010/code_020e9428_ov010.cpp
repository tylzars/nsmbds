#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9620.h"
#include "autoload_3/data_02085b10.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

s32 UnkStruct_02126d18::func_v15() {
    return mUnk_3f4.func_ov010_020db1b4(0xc70b0596);
}

void UnkStruct_02126d18::func_ov010_020e99b0() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x &= -0x1000;
    v1.y &= -0x1000;
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    mUnk_3f4.func_ov010_020daf10(&v1, &mUnk_498, mUnk_4b8, mUnk_9c.mUnk_08);
}

s32 UnkStruct_02126d18::func_ov010_020e98cc(Unk02126d18FnA a, s32 b) {
    if (mUnk_4a8 != a) {
        if (mUnk_4a8 != 0) {
            mUnk_4c6 = -1;
            (this->*mUnk_4a8)(b);
        }
        mUnk_4a8 = a;
        mUnk_4c6 = 0;
        (this->*mUnk_4a8)(b);
    }
    return 1;
}

void UnkStruct_02126d18::func_ov010_020e9890(s32 a) {
    (this->*mUnk_4a8)(a);
}

void UnkStruct_02126d18::func_ov010_020e980c() {
    s32 a;
    mUnk_4c0 = 0;
    u8 *p = mUnk_4c4;
    p[0] = 0;
    p[1] = 0;
    Unk0201b0e8B *v1 = mUnk_428.mUnk_10;
    if (v1 != 0) {
        do {
            UnkStruct_020986e0 *v2 = ((UnkStruct_020986e0 **) v1)[1];
            if (v2->mUnk_11c == 1) {
                s32 v3 = v2->mUnk_11e;
                if ((u32) v3 < 2) {
                    mUnk_4c4[v3] = 1;
                    a = v1->mUnk_28 - mUnk_4bc;
                    a = (u32) a;
                    mUnk_4c0 += a;
                }
            }
            v1 = v1->mUnk_0c;
        } while (v1 != 0);
    }
}

s32 UnkStruct_02126d18::func_ov010_020e9770() {
    if (mUnk_4c6 == 0) {
        mUnk_4c6++;
        mUnk_4b0 = &UnkStruct_02126d18::func_ov010_020e99b0;
        mUnk_428.func_0201c080();
        u8 *p = mUnk_4c4;
        p[0] = 0;
        p[1] = 0;
    } else if (mUnk_4c6 != -1) {
        func_ov010_020e980c();
        mUnk_428.mUnk_4c = mUnk_9c.mUnk_08;
        ((UnkStruct_0201c0f4 *) &mUnk_428)->func_v2();
    }
    return 1;
}

s32 UnkStruct_02126d18::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mUnk_9c.mUnk_08 = 0;
    mUnk_4c0 = 0;
    mUnk_4c7 = 1;
    u8 *p = mUnk_4c4;
    p[0] = 0;
    p[1] = 0;
    s32 v1 = mUnk_08 & 7;
    mUnk_4b8 = v1 << 16;
    mUnk_498.x = -v1 << 15;
    mUnk_498.y = 0x8000;
    mUnk_498.z = 0;
    mUnk_3f4.func_ov010_020db118(0);
    mUnk_ec.x = 0x1000;
    mUnk_ec.y = 0x1000;
    mUnk_ec.z = 0x1000;
    s32 v2 = v1 << 3;
    s32 v3 = (v2 << 12) + 0x4000;
    mUnk_4bc = v3;
    mUnk_428.func_0201bd60(this, 0, 0, 0x8000, v3, -v3, mUnk_9c.mUnk_08, 0, 0);
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = (v2 << 1) + 0x10;
    mUnk_36c.mUnk_08 = (v2 << 1) + 0x10;
    mUnk_378.mUnk_04 = (v2 << 1) + 0x10;
    mUnk_378.mUnk_08 = (v2 << 1) + 0x10;
    mUnk_4a8 = 0;
    func_ov010_020e98cc((Unk02126d18FnA) &UnkStruct_02126d18::func_ov010_020e9770, 0);
    return 1;
}

BOOL UnkStruct_02126d18::func_v20() {
    func_ov010_020e9890(0);
    return 1;
}

s32 UnkStruct_02126d18::func_v9() {
    (this->*mUnk_4b0)();
    return 1;
}

s32 UnkStruct_02126d18::func_v3() {
    if (mUnk_4c7 == 0) {
        return 1;
    }
    mUnk_428.func_0201c01c();
    mUnk_4c7 = 0;
    return 0;
}

u32 UnkStruct_02126d18::func_ov010_020e9568() {
    u8 *v2 = mUnk_4c4;
    u8 *v3 = mUnk_4c4 + 2;
    u32 v1 = 0;
    do {
        v1 |= *v2;
        v2++;
    } while (v2 < v3);
    return v1;
}

UnkStruct_02126d18::~UnkStruct_02126d18() {}
