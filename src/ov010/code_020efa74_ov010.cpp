#include "ov010/code_020f0fd4.h"
#include "ov010/code_020efa74_ov010.h"

void UnkStruct_020ea010::func_ov010_020f1260() {
    mUnk_6e = 0;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020f06fc;
}

void UnkStruct_020ea010::func_ov010_020f123c() {
    mUnk_6e = 1;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020f06b8;
}

void UnkStruct_020ea010::func_ov010_020f11f0() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + (mUnk_38.mUnk_04 & 0xffff);
    mUnk_6e = 2;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ebb54;
}

void UnkStruct_020ea010::func_ov010_020f11a0() {
    mUnk_38.mUnk_08 = ((mUnk_38.mUnk_08 & -0x10000) + 0xffff) - (mUnk_38.mUnk_04 & 0xffff);
    mUnk_6e = 3;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eba0c;
}

void UnkStruct_020ea010::func_ov010_020f1168() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_6e = 4;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eb8dc;
}

void UnkStruct_020ea010::func_ov010_020f1130() {
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_6e = 5;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eb7bc;
}

void UnkStruct_020ea010::func_ov010_020f10f8() {
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_6e = 6;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eb6bc;
}

void UnkStruct_020ea010::func_ov010_020f10c0() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_6e = 7;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eb1f4;
}

void UnkStruct_020ea010::func_ov010_020f1074() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + ((mUnk_38.mUnk_04 & 0xffff) >> 1);
    mUnk_6e = 8;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eb04c;
}

void UnkStruct_020ea010::func_ov010_020f1024() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + 0x8000 + ((mUnk_38.mUnk_04 & 0xffff) >> 1);
    mUnk_6e = 9;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eae98;
}

void UnkStruct_020ea010::func_ov010_020f0fd4() {
    mUnk_38.mUnk_08 = ((mUnk_38.mUnk_08 & -0x10000) + 0xffff) - ((mUnk_38.mUnk_04 & 0xffff) >> 1);
    mUnk_6e = 10;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eacd8;
}

void UnkStruct_020ea010::func_ov010_020f0f70() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + 0x7fff - ((mUnk_38.mUnk_04 & 0xffff) >> 1);
    mUnk_6e = 11;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020eab14;
}

void UnkStruct_020ea010::func_ov010_020f0f24() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + ((mUnk_38.mUnk_04 & 0x7fff) << 1);
    mUnk_6e = 12;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea964;
}

void UnkStruct_020ea010::func_ov010_020f0ed8() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + ((mUnk_38.mUnk_04 & 0x7fff) << 1);
    mUnk_6e = 13;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea7b4;
}

void UnkStruct_020ea010::func_ov010_020f0e74() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + 0xffff - ((mUnk_38.mUnk_04 & 0x7fff) << 1);
    mUnk_6e = 14;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea5e8;
}

void UnkStruct_020ea010::func_ov010_020f0e10() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + 0xffff - ((mUnk_38.mUnk_04 & 0x7fff) << 1);
    mUnk_6e = 15;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea41c;
}

void UnkStruct_020ea010::func_ov010_020f0d40() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    s32 v1 = mUnk_38.mUnk_04;
    s32 v2 = mUnk_38.mUnk_08;
    mUnk_5c.mUnk_04 = v1 + 0x8000;
    mUnk_5c.mUnk_08 = v2 + 0x8000;
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 3;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 3;
    mUnk_6e = 16;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea2b0;
}

void UnkStruct_020ea010::func_ov010_020f0c74() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    s32 v1 = mUnk_38.mUnk_04;
    s32 v2 = mUnk_38.mUnk_08;
    mUnk_5c.mUnk_04 = v1 + 0x10000;
    mUnk_5c.mUnk_08 = v2;
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 4;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 4;
    mUnk_6e = 17;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea298;
}

void UnkStruct_020ea010::func_ov010_020f0bbc() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_5c.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_5c.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 4;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 4;
    mUnk_6e = 18;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea280;
}

void UnkStruct_020ea010::func_ov010_020f0aec() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    s32 v1 = mUnk_38.mUnk_04;
    s32 v2 = mUnk_38.mUnk_08;
    mUnk_5c.mUnk_04 = v1 + 0x10000;
    mUnk_5c.mUnk_08 = v2 + 0x10000;
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 4;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 4;
    mUnk_6e = 19;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea268;
}

void UnkStruct_020ea010::func_ov010_020f0a20() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    s32 v2 = mUnk_38.mUnk_08 + 0x10000;
    s32 v1 = mUnk_38.mUnk_04;
    mUnk_5c.mUnk_04 = v1;
    mUnk_5c.mUnk_08 = v2;
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 4;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 4;
    mUnk_6e = 20;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea250;
}

void UnkStruct_020ea010::func_ov010_020f0968() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_5c.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_5c.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 5;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 5;
    mUnk_6e = 21;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea238;
}

void UnkStruct_020ea010::func_ov010_020f089c() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    s32 v1 = mUnk_38.mUnk_04;
    s32 v2 = mUnk_38.mUnk_08;
    mUnk_5c.mUnk_04 = v1 + 0x20000;
    mUnk_5c.mUnk_08 = v2;
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 5;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 5;
    mUnk_6e = 22;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea220;
}

void UnkStruct_020ea010::func_ov010_020f07cc() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    s32 v1 = mUnk_38.mUnk_04;
    s32 v2 = mUnk_38.mUnk_08;
    mUnk_5c.mUnk_04 = v1 + 0x20000;
    mUnk_5c.mUnk_08 = v2 + 0x20000;
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 5;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 5;
    mUnk_6e = 23;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea208;
}

void UnkStruct_020ea010::func_ov010_020f0700() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_50.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_50.mUnk_08 = mUnk_38.mUnk_08;
    s32 v2 = mUnk_38.mUnk_08 + 0x20000;
    s32 v1 = mUnk_38.mUnk_04;
    mUnk_5c.mUnk_04 = v1;
    mUnk_5c.mUnk_08 = v2;
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 5;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 5;
    mUnk_6e = 24;
    mUnk_24 = &UnkStruct_020ea010::func_ov010_020ea1f0;
}

void UnkStruct_020ea010::func_ov010_020f06fc() {}

void UnkStruct_020ea010::func_ov010_020f06b8() {
    mUnk_38.mUnk_04 += mUnk_2c.mUnk_04;
    s32 v1 = mUnk_2c.mUnk_08 - 0x100;
    if (v1 < -0x4000) {
        v1 = -0x4000;
    }
    mUnk_2c.mUnk_08 = v1;
    mUnk_38.mUnk_08 += v1;
    func_ov010_020f1284();
}

BOOL UnkStruct_020ea010::func_ov010_020f04ec() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (v2 == 1) {
        func_ov010_020f11f0();
        return 0;
    } else if (v2 == 4) {
        func_ov010_020f1130();
        return 0;
    } else if (v2 == 5) {
        func_ov010_020f10f8();
        return 0;
    } else if (v2 == 8) {
        func_ov010_020f1074();
        return 0;
    } else if (v2 == 13) {
        func_ov010_020f0ed8();
        return 0;
    } else if (v2 == 17) {
        func_ov010_020f4370();
        mUnk_6c = 0x7fff;
        func_ov010_020f0c74();
        return 0;
    } else if (v2 == 20) {
        mUnk_6c = 0xc000;
        func_ov010_020f0a20();
        return 0;
    } else if (v2 == 25) {
        func_ov010_020f4370();
        mUnk_6c = 0x7fff;
        func_ov010_020f089c();
        return 0;
    } else if (v2 != 31) {
        return 1;
    }
    mUnk_6c = 0xc000;
    func_ov010_020f0700();
    return 0;
}

BOOL UnkStruct_020ea010::func_ov010_020f0348() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (v2 == 2) {
        func_ov010_020f11a0();
        return 0;
    } else if (v2 == 10) {
        func_ov010_020f0fd4();
        return 0;
    } else if (v2 == 15) {
        func_ov010_020f0e10();
        return 0;
    } else if (v2 == 18) {
        func_ov010_020f4370();
        mUnk_6c = 0x3fff;
        func_ov010_020f0bbc();
        return 0;
    } else if (v2 == 19) {
        mUnk_6c = 0x8000;
        func_ov010_020f0aec();
        return 0;
    } else if (v2 == 23) {
        v1.mUnk_08 -= 0x20000;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f4370();
        mUnk_6c = 0x3fff;
        func_ov010_020f0968();
        return 0;
    } else if (v2 != 27) {
        return 1;
    }
    v1.mUnk_08 -= 0x20000;
    mUnk_38.mUnk_08 = v1.mUnk_08;
    mUnk_6c = 0x8000;
    func_ov010_020f07cc();
    return 0;
}

void UnkStruct_020ea010::func_ov010_020f00d0() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (func_ov010_020f04ec()) {
        v1.mUnk_04 -= 0x10000;
        s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
        if (v2 == 2) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_04 &= -0x10000;
            v1.mUnk_04 -= 1;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370();
            func_ov010_020f11a0();
        } else if (v2 == 5) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_04 &= -0x10000;
            v1.mUnk_04 -= 1;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370();
            func_ov010_020f10f8();
        } else if (v2 == 6) {
            func_ov010_020f10c0();
        } else if (v2 == 11) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_04 &= -0x10000;
            v1.mUnk_04 -= 1;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370();
            func_ov010_020f0f70();
        } else if (v2 == 14) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_04 &= -0x10000;
            v1.mUnk_04 -= 1;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370();
            func_ov010_020f0e74();
        } else if (v2 == 18) {
            mUnk_38.mUnk_04 = v1.mUnk_04;
            mUnk_6c = 0;
            func_ov010_020f0bbc();
        } else if (v2 == 19) {
            mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370();
            mUnk_6c = 0xbfff;
            func_ov010_020f0aec();
        } else if (v2 == 26) {
            v1.mUnk_04 -= 0x10000;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            mUnk_6c = 0;
            func_ov010_020f0968();
        } else if (v2 == 30) {
            v1.mUnk_04 -= 0x10000;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370();
            mUnk_6c = 0xbfff;
            func_ov010_020f07cc();
        } else {
            s32 v3 = mUnk_38.mUnk_08;
            mUnk_38.mUnk_08 = v3 - 0x10000;
            if (func_ov010_020f0348()) {
                mUnk_38.mUnk_08 = v3;
                func_ov010_020f123c();
            }
        }
    }
}

void UnkStruct_020ea010::func_ov010_020efd10() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (v2 == 1) {
        func_ov010_020f11f0();
    } else if (v2 == 4) {
        v1.mUnk_04 += 0x10000;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        func_ov010_020f1168();
    } else if (v2 == 6) {
        v1.mUnk_04 += 0x10000;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        func_ov010_020f10c0();
    } else if (v2 == 9) {
        func_ov010_020f1024();
    } else if (v2 == 12) {
        func_ov010_020f0f24();
    } else if (v2 == 17) {
        func_ov010_020f4370();
        mUnk_6c = 0x4000;
        func_ov010_020f0c74();
    } else if (v2 == 20) {
        mUnk_6c = 0xffff;
        func_ov010_020f0a20();
    } else if (v2 == 22) {
        v1.mUnk_04 -= 0x10000;
        v1.mUnk_08 -= 0x20000;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f4370();
        mUnk_6c = 0x4000;
        func_ov010_020f089c();
    } else if (v2 == 28) {
        v1.mUnk_04 -= 0x10000;
        v1.mUnk_08 -= 0x20000;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_6c = 0xffff;
        func_ov010_020f0700();
    } else {
        v1.mUnk_08 += 0x10000;
        v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
        if (v2 == 2) {
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f11a0();
        } else if (v2 == 5) {
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f10f8();
        } else if (v2 == 6) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f4370();
            func_ov010_020f10c0();
        } else if (v2 == 11) {
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f0f70();
        } else if (v2 == 14) {
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f0e74();
        } else if (v2 == 18) {
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f4370();
            mUnk_6c = 0;
            func_ov010_020f0bbc();
        } else if (v2 == 19) {
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            mUnk_6c = 0xbfff;
            func_ov010_020f0aec();
        } else if (v2 == 26) {
            v1.mUnk_04 -= 0x10000;
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f4370();
            mUnk_6c = 0;
            func_ov010_020f0968();
        } else if (v2 == 30) {
            v1.mUnk_04 -= 0x10000;
            v1.mUnk_08 -= 0x10000;
            mUnk_38.mUnk_04 = v1.mUnk_04;
            mUnk_38.mUnk_08 = v1.mUnk_08;
            mUnk_6c = 0xbfff;
            func_ov010_020f07cc();
        } else {
            s32 v3 = mUnk_38.mUnk_04;
            mUnk_38.mUnk_04 = v3 + 0x10000;
            mUnk_38.mUnk_04 = mUnk_38.mUnk_04 & -0x10000;
            func_ov010_020f4370();
            if (func_ov010_020f0348()) {
                mUnk_38.mUnk_04 = v3;
                func_ov010_020f4370();
                func_ov010_020f123c();
            }
        }
    }
}

void UnkStruct_020ea010::func_ov010_020efa74() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (func_ov010_020f0348()) {
        s32 v2 = mUnk_38.mUnk_08;
        mUnk_38.mUnk_08 = v2 + 0x10000;
        if (func_ov010_020f04ec()) {
            mUnk_38.mUnk_08 = v2;
            v1.mUnk_08 += 0x10000;
            func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
            v1.mUnk_08 -= 0x10000;
            v1.mUnk_04 -= 0x10000;
            s32 v3 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
            if (v3 == 6) {
                func_ov010_020f4370();
                func_ov010_020f10c0();
            } else if (v3 == 4) {
                func_ov010_020f4370();
                func_ov010_020f1168();
            } else if (v3 == 1) {
                v1.mUnk_04 += 0x10000;
                v1.mUnk_04 &= -0x10000;
                v1.mUnk_04 -= 1;
                mUnk_38.mUnk_04 = v1.mUnk_04;
                func_ov010_020f4370();
                func_ov010_020f11f0();
            } else if (v3 == 9) {
                v1.mUnk_04 += 0x10000;
                v1.mUnk_04 &= -0x10000;
                v1.mUnk_04 -= 1;
                mUnk_38.mUnk_04 = v1.mUnk_04;
                func_ov010_020f4370();
                func_ov010_020f1024();
            } else if (v3 == 12) {
                v1.mUnk_04 += 0x10000;
                v1.mUnk_04 &= -0x10000;
                v1.mUnk_04 -= 1;
                mUnk_38.mUnk_04 = v1.mUnk_04;
                func_ov010_020f4370();
                func_ov010_020f0f24();
            } else if (v3 == 17) {
                mUnk_38.mUnk_04 = v1.mUnk_04;
                mUnk_6c = 0x4000;
                func_ov010_020f0c74();
            } else if (v3 == 20) {
                mUnk_38.mUnk_04 = v1.mUnk_04;
                func_ov010_020f4370();
                mUnk_6c = 0xffff;
                func_ov010_020f0a20();
            } else if (v3 == 22) {
                v1.mUnk_04 -= 0x10000;
                v1.mUnk_08 -= 0x20000;
                mUnk_38.mUnk_04 = v1.mUnk_04;
                mUnk_38.mUnk_08 = v1.mUnk_08;
                mUnk_6c = 0x4000;
                func_ov010_020f089c();
            } else if (v3 == 28) {
                v1.mUnk_04 -= 0x10000;
                v1.mUnk_08 -= 0x20000;
                mUnk_38.mUnk_04 = v1.mUnk_04;
                mUnk_38.mUnk_08 = v1.mUnk_08;
                func_ov010_020f4370();
                mUnk_6c = 0xffff;
                func_ov010_020f0700();
            } else {
                func_ov010_020f123c();
            }
        }
    }
}
