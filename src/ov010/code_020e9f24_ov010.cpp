#include "ov010/code_020e8168.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e9620.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

void UnkStruct_020ea010::func_ov010_020ea964() {
    UnkStruct_020391e8 v1;
    s32 a;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_08 = mUnk_68;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * 0xe42;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_08 >> 1;
    s32 v2 = mUnk_38.mUnk_08;
    s32 v6 = mUnk_38.mUnk_04;
    mUnk_38.mUnk_08 = v2 + mUnk_2c.mUnk_08;
    a = v2 & -0x10000;
    mUnk_38.mUnk_04 = v6 & -0x8000;
    a = (s32) a;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 + (mUnk_38.mUnk_08 - a >> 1);
    if (func_ov010_020f4294()) {
        UnkStruct_020391e8 v5;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_08 = mUnk_68;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * 0xe42;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_08 >> 1;
    } else {
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = mUnk_38.mUnk_04;
        v3.mUnk_08 = mUnk_38.mUnk_08;
        v3.mUnk_08 += 0x10000;
        v3.mUnk_08 &= -0x10000;
        s32 v4 = func_ov000_020a6d18(v3.mUnk_04, v3.mUnk_08);
        if (v4 != 12) {
            if (v4 == 13) {
                func_ov010_020f0ed8();
            } else if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                func_ov010_020f00d0();
            } else if (v4 == 14) {
                func_ov010_020f0e74();
            } else {
                func_ov010_020f123c();
            }
        } else if ((v3.mUnk_04 & 0x8000) == 0) {
            func_ov010_020f123c();
        }
    }
}

void UnkStruct_020ea010::func_ov010_020ea7b4() {
    UnkStruct_020391e8 v1;
    s32 a;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_08 = mUnk_68;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * 0xe42;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_08 >> 1;
    s32 v2 = mUnk_38.mUnk_08;
    s32 v6 = mUnk_38.mUnk_04;
    mUnk_38.mUnk_08 = v2 + mUnk_2c.mUnk_08;
    a = v2 & -0x10000;
    mUnk_38.mUnk_04 = v6 & -0x8000;
    a = (u32) a;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 + (mUnk_38.mUnk_08 - a >> 1);
    if (func_ov010_020f4294()) {
        UnkStruct_020391e8 v5;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_08 = mUnk_68;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * 0xe42;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_08 >> 1;
    } else {
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = mUnk_38.mUnk_04;
        v3.mUnk_08 = mUnk_38.mUnk_08;
        v3.mUnk_08 += 0x10000;
        v3.mUnk_08 &= -0x10000;
        s32 v4 = func_ov000_020a6d18(v3.mUnk_04, v3.mUnk_08);
        if (v4 != 13) {
            if (v4 == 12) {
                func_ov010_020f0f24();
            } else if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                if (v4 == 15) {
                    func_ov010_020f0e10();
                } else {
                    func_ov010_020f123c();
                }
            } else {
                func_ov010_020efd10();
            }
        } else if ((v3.mUnk_04 & 0x8000) != 0) {
            func_ov010_020f123c();
        }
    }
}

void UnkStruct_020ea010::func_ov010_020ea5e8() {
    UnkStruct_020391e8 v1;
    s32 a;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_08 = mUnk_68;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * -0xe42;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
    mUnk_2c.mUnk_04 = -(mUnk_2c.mUnk_08 >> 1);
    s32 v2 = mUnk_38.mUnk_08;
    s32 v6 = mUnk_38.mUnk_04;
    mUnk_38.mUnk_08 = v2 + mUnk_2c.mUnk_08;
    a = v2 & -0x10000;
    mUnk_38.mUnk_04 = v6 & -0x8000;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 + 0x7fff;
    a = (s32) a;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 - (mUnk_38.mUnk_08 - a >> 1);
    if (func_ov010_020f4294()) {
        UnkStruct_020391e8 v5;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_08 = mUnk_68;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * -0xe42;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
        mUnk_2c.mUnk_04 = -(mUnk_2c.mUnk_08 >> 1);
    } else {
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = mUnk_38.mUnk_04;
        v3.mUnk_08 = mUnk_38.mUnk_08;
        v3.mUnk_08 += 0x10000;
        v3.mUnk_08 &= -0x10000;
        s32 v4 = func_ov000_020a6d18(v3.mUnk_04, v3.mUnk_08);
        if (v4 != 14) {
            if (v4 == 15) {
                func_ov010_020f0e10();
            } else if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                if (v4 == 12) {
                    func_ov010_020f0f24();
                } else {
                    func_ov010_020f123c();
                }
            } else {
                func_ov010_020efa74();
            }
        } else if ((v3.mUnk_04 & 0x8000) == 0) {
            func_ov010_020f123c();
        }
    }
}

void UnkStruct_020ea010::func_ov010_020ea41c() {
    UnkStruct_020391e8 v1;
    s32 a;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_08 = mUnk_68;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * -0xe42;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
    mUnk_2c.mUnk_04 = -(mUnk_2c.mUnk_08 >> 1);
    s32 v2 = mUnk_38.mUnk_08;
    s32 v6 = mUnk_38.mUnk_04;
    mUnk_38.mUnk_08 = v2 + mUnk_2c.mUnk_08;
    a = v2 & -0x10000;
    mUnk_38.mUnk_04 = v6 & -0x8000;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 + 0x7fff;
    a = (u32) a;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 - (mUnk_38.mUnk_08 - a >> 1);
    if (func_ov010_020f4294()) {
        UnkStruct_020391e8 v5;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_08 = mUnk_68;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * -0xe42;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
        mUnk_2c.mUnk_04 = -(mUnk_2c.mUnk_08 >> 1);
    } else {
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = mUnk_38.mUnk_04;
        v3.mUnk_08 = mUnk_38.mUnk_08;
        v3.mUnk_08 += 0x10000;
        v3.mUnk_08 &= -0x10000;
        s32 v4 = func_ov000_020a6d18(v3.mUnk_04, v3.mUnk_08);
        if (v4 != 15) {
            if (v4 == 14) {
                func_ov010_020f0e74();
            } else if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                func_ov010_020ef6d8();
            } else if (v4 == 13) {
                func_ov010_020f0ed8();
            } else {
                func_ov010_020f123c();
            }
        } else if ((v3.mUnk_04 & 0x8000) != 0) {
            func_ov010_020f123c();
        }
    }
}

void UnkStruct_020ea010::func_ov010_020ea2b0() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    u16 v2 = mUnk_6c;
    mUnk_6c = v2 + (s32) (((s64) mUnk_68 * 0x517 + 0x800) >> 12);
    s32 v3 = -data_02080304[(mUnk_6c >> 4) * 2];
    mUnk_2c.mUnk_04 = (s32) (((s64) v3 * mUnk_68 + 0x800) >> 12);
    s32 v4 = data_02080304[(mUnk_6c >> 4) * 2 + 1];
    mUnk_2c.mUnk_08 = (s32) (((s64) v4 * mUnk_68 + 0x800) >> 12);
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 3;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 3;
    if (func_ov010_020f4294()) {
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_6c = v2;
        mUnk_2c.mUnk_04 = -mUnk_2c.mUnk_04;
        mUnk_2c.mUnk_08 = -mUnk_2c.mUnk_08;
    }
}

void UnkStruct_020ea010::func_ov010_020ea298() {
    func_ov010_020ed9dc(0x10000, 0x28b);
}

void UnkStruct_020ea010::func_ov010_020ea280() {
    func_ov010_020ee84c(0x10000, 0x28b);
}

void UnkStruct_020ea010::func_ov010_020ea268() {
    func_ov010_020ecb34(0x10000, 0x28b);
}

void UnkStruct_020ea010::func_ov010_020ea250() {
    func_ov010_020ebc94(0x10000, 0x28b);
}

void UnkStruct_020ea010::func_ov010_020ea238() {
    func_ov010_020ee84c(0x20000, 0x145);
}

void UnkStruct_020ea010::func_ov010_020ea220() {
    func_ov010_020ed9dc(0x20000, 0x145);
}

void UnkStruct_020ea010::func_ov010_020ea208() {
    func_ov010_020ecb34(0x20000, 0x145);
}

void UnkStruct_020ea010::func_ov010_020ea1f0() {
    func_ov010_020ebc94(0x20000, 0x145);
}

void UnkStruct_020ea010::func_ov010_020ea18c(UnkStruct_020030d8 *a, s32 b, u8 c) {
    mUnk_72 = c;
    func_ov010_020f4350();
    mUnk_2c.mUnk_04 = 0;
    mUnk_2c.mUnk_08 = 0;
    mUnk_38.mUnk_04 = a->mUnk_04;
    mUnk_38.mUnk_08 = a->mUnk_08;
    mUnk_44.mUnk_04 = a->mUnk_04;
    mUnk_44.mUnk_08 = a->mUnk_08;
    mUnk_68 = b;
    mUnk_71 = 0;
    mUnk_6f = 0;
    func_ov010_020f1260();
    mUnk_70 = 0;
}

void UnkStruct_020ea010::func_ov010_020ea140() {
    if (mUnk_70 != 0) {
        return;
    }
    (this->*mUnk_24)();
    mUnk_44.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_44.mUnk_08 = mUnk_38.mUnk_08;
}

UnkStruct_020030d8 UnkStruct_020ea010::func_ov010_020ea120() {
    UnkStruct_020030d8 v1;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    return v1;
}

void UnkStruct_020ea010::func_ov010_020ea10c(UnkStruct_020030d8 *a) {
    mUnk_38.mUnk_04 = a->mUnk_04;
    mUnk_38.mUnk_08 = a->mUnk_08;
}

s32 UnkStruct_020ea010::func_ov010_020ea0f4(s32 a) {
    if (mUnk_71 != 0) {
        a = -a;
    }
    mUnk_68 = a;
    return mUnk_68;
}

void UnkStruct_020ea010::func_ov010_020ea0bc(UnkStruct_020030d8 *a, u32 b) {
    if (b >= 3) {
        func_020045ec();
    }
    mUnk_00[b].mUnk_04 = a->mUnk_04;
    mUnk_00[b].mUnk_08 = a->mUnk_08;
}

void UnkStruct_020ea010::func_ov010_020ea010() {
    if ((mUnk_38.mUnk_04 & 0xffff) == 0) {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = mUnk_38.mUnk_04;
        v1.mUnk_08 = mUnk_38.mUnk_08;
        v1.mUnk_08 += 0x10000;
        v1.mUnk_08 &= -0x10000;
        v1.mUnk_04 -= 0x10000;
        s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
        if (v2 == 6) {
            func_ov010_020f10c0();
        } else if (v2 == 4) {
            func_ov010_020f1168();
        } else {
            func_ov010_020f123c();
        }
    } else {
        func_ov010_020f123c();
    }
}

void UnkStruct_020e9f24::func_ov010_020ea008(UnkStruct_02126e40 *a) {
    mUnk_00 = a;
}

void UnkStruct_020e9f24::func_ov010_020e9fe4() {
    if (mUnk_00 != 0) {
        mUnk_00->func_0204d08c();
        mUnk_00 = 0;
    }
}

void UnkStruct_020e9f24::func_ov010_020e9fd4(s32 a) {
    if (mUnk_00 != 0) {
        mUnk_00->mUnk_5c.y = a;
    }
}

void UnkStruct_020e9f24::func_ov010_020e9fb0() {
    if (mUnk_00 != 0) {
        mUnk_00->func_ov010_020e9bcc();
    }
}

void UnkStruct_020e9f24::func_ov010_020e9f7c() {
    if (mUnk_00 != 0) {
        mUnk_00->func_ov010_020e9dcc((Unk02126d18FnA) &UnkStruct_02126d18::func_ov010_020e9c8c, 0);
        mUnk_00 = 0;
    }
}

u32 UnkStruct_020e9f24::func_ov010_020e9f50() {
    u32 v1 = 0;
    if (mUnk_00 != 0) {
        v1 = mUnk_00->func_ov010_020e9568();
    }
    return v1;
}

u8 UnkStruct_020e9f24::func_ov010_020e9f38(s32 a) {
    u8 v1 = 0;
    if (mUnk_00 != 0) {
        v1 = mUnk_00->mUnk_4c4[a];
    }
    return v1;
}

UnkStruct_02039208 *UnkStruct_020e9f24::func_ov010_020e9f24() {
    UnkStruct_02039208 *v1 = 0;
    if (mUnk_00 != 0) {
        v1 = &mUnk_00->mUnk_5c;
    }
    return v1;
}
