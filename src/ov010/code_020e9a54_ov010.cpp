#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9620.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02126e2c data_ov010_02126e2c = {func_ov010_020e9eb0, 0xd700b0, func_ov010_020e9a54};

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_02126d18::~UnkStruct_02126d18() {}

UnkStruct_02126e40 *func_ov010_020e9eb0(void) {
    return new UnkStruct_02126e40();
}

s32 UnkStruct_02126d18::func_ov010_020e9dcc(Unk02126d18FnA a, s32 b) {
    if (mUnk_4c8 != a) {
        if (mUnk_4c8 != 0) {
            mUnk_4d4 = -1;
            (this->*mUnk_4c8)(b);
        }
        mUnk_4c8 = a;
        mUnk_4d4 = 0;
        (this->*mUnk_4c8)(b);
    }
    return 1;
}

void UnkStruct_02126d18::func_ov010_020e9d90(s32 a) {
    (this->*mUnk_4c8)(a);
}

void UnkStruct_02126d18::func_ov010_020e9d28() {
    s32 v3;
    s16 v1 = mUnk_4d0;
    s16 v2 = mUnk_4d2;
    v3 = data_02080304[((u16) v1 >> 4) * 2];
    v3 = (s32) v3;
    mUnk_9c.mUnk_08 = v3 * v2 >> 12;
    mUnk_4d0 = v1 + 0x1200;
    v2 = v2 - (s16) ((v2 >> 2) + 4);
    if (v2 < 0) {
        v2 = 0;
    }
    mUnk_4d2 = v2;
}

s32 UnkStruct_02126d18::func_ov010_020e9d0c() {
    if (mUnk_4d4 == 0) {
        mUnk_4d4++;
    }
    return 1;
}

s32 UnkStruct_02126d18::func_ov010_020e9c8c() {
    if (mUnk_4d4 == 0) {
        mUnk_4d4++;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x2800;
        mUnk_dc.z = 0;
        mUnk_bc = -0x200;
    } else if (mUnk_4d4 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_0209adb0(0);
    }
    return 1;
}

s32 UnkStruct_02126e40::func_v0() {
    if (UnkStruct_02126d18::func_v0() == 0) {
        return 0;
    }
    mUnk_4d0 = 0;
    mUnk_4d2 = 0;
    func_ov010_020e9d28();
    mUnk_4c8 = 0;
    func_ov010_020e9dcc((Unk02126d18FnA) &UnkStruct_02126d18::func_ov010_020e9d0c, 0);
    return 1;
}

BOOL UnkStruct_02126e40::func_v20() {
    func_ov010_020e9d28();
    func_ov010_020e9d90(0);
    UnkStruct_02126d18::func_v20();
    return 1;
}

void UnkStruct_02126d18::func_ov010_020e9bcc() {
    if (mUnk_4d2 != 0) {
        return;
    }
    mUnk_4d0 = (((u32) mUnk_4c0 >> 31) << 15) + 0x8000;
    mUnk_4d2 = 0x500;
}

BOOL func_ov010_020e9a54(void) {
    func_ov010_020db1e0(0xc70b0596);
    return 1;
}
