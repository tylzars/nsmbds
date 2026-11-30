#include "ov010/code_020eab14.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

// non-matching: the [r4, #64] load at +0x24 is in ip, not r3; the mask from rsb at +0x28 is in r3, not r2; the pool
// load at +0x34 is in r2, not r3; v2 is in lr (+0x64) and v3 in ip (+0x6c), not ip and lr; 16 words differ (first
// +0x24)
void UnkStruct_020ea010::func_ov010_020eab14() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_04 = mUnk_68;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xe42;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
    mUnk_2c.mUnk_08 = -(mUnk_2c.mUnk_04 >> 1);
    s32 v2 = mUnk_38.mUnk_04;
    s32 v3 = mUnk_38.mUnk_08;
    mUnk_38.mUnk_04 = v2 + mUnk_2c.mUnk_04;
    mUnk_38.mUnk_08 = v3 & -0x10000;
    mUnk_38.mUnk_08 = mUnk_38.mUnk_08 + 0x7fff;
    mUnk_38.mUnk_08 = mUnk_38.mUnk_08 - ((mUnk_38.mUnk_04 - (v2 & -0x10000)) >> 1);
    if (func_ov010_020f4294(this)) {
        UnkStruct_020391e8 v6(0);
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_04 = mUnk_68;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xe42;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
        mUnk_2c.mUnk_08 = -(mUnk_2c.mUnk_04 >> 1);
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 11) {
            if (v5 == 10) {
                func_ov010_020f0fd4(this);
            } else if ((v4.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020efa74(this);
            } else if (v5 == 8) {
                func_ov010_020f1074(this);
            } else {
                func_ov010_020f123c(this);
            }
        } else if ((mUnk_38.mUnk_08 & 0x8000) != 0) {
            func_ov010_020f123c(this);
        }
    }
}

// non-matching: the [r4, #64] load at +0x24 is in ip, not r3; the mask from rsb at +0x28 is in r3, not r2; the pool
// load at +0x34 is in r2, not r3; v2 is in lr (+0x64) and v3 in ip (+0x6c), not ip and lr; 16 words differ (first
// +0x24)
void UnkStruct_020ea010::func_ov010_020eacd8() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_04 = mUnk_68;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xe42;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
    mUnk_2c.mUnk_08 = -(mUnk_2c.mUnk_04 >> 1);
    s32 v2 = mUnk_38.mUnk_04;
    s32 v3 = mUnk_38.mUnk_08;
    mUnk_38.mUnk_04 = v2 + mUnk_2c.mUnk_04;
    mUnk_38.mUnk_08 = v3 & -0x10000;
    mUnk_38.mUnk_08 = mUnk_38.mUnk_08 + 0xffff;
    mUnk_38.mUnk_08 = mUnk_38.mUnk_08 - ((mUnk_38.mUnk_04 - (v2 & -0x10000)) >> 1);
    if (func_ov010_020f4294(this)) {
        UnkStruct_020391e8 v6(0);
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_04 = mUnk_68;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xe42;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
        mUnk_2c.mUnk_08 = -(mUnk_2c.mUnk_04 >> 1);
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 10) {
            if (v5 == 11) {
                func_ov010_020f0f70(this);
            } else if ((v4.mUnk_04 & 0xffff) < 0x8000) {
                if (v5 == 9) {
                    func_ov010_020f1024(this);
                } else {
                    func_ov010_020f123c(this);
                }
            } else {
                func_ov010_020ef6d8(this);
            }
        } else if ((mUnk_38.mUnk_08 & 0x8000) == 0) {
            func_ov010_020f123c(this);
        }
    }
}

// non-matching: v2 is in ip (ldr ip, [r4, #60] at +0x5c), not r3; v3 is in r3 (+0x64), not ip; the [r4, #64] load at
// +0x78 is in r3, not r1, and add r2, r3, #32768 at +0x80 is into r2, not r1; 12 words differ (first +0x5c)
void UnkStruct_020ea010::func_ov010_020eae98() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_04 = mUnk_68;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xe42;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_04 >> 1;
    s32 v2 = mUnk_38.mUnk_04;
    s32 v3 = mUnk_38.mUnk_08;
    mUnk_38.mUnk_04 = v2 + mUnk_2c.mUnk_04;
    mUnk_38.mUnk_08 = v3 & -0x10000;
    mUnk_38.mUnk_08 = mUnk_38.mUnk_08 + 0x8000;
    mUnk_38.mUnk_08 = mUnk_38.mUnk_08 + ((mUnk_38.mUnk_04 - (v2 & -0x10000)) >> 1);
    if (func_ov010_020f4294(this)) {
        UnkStruct_020391e8 v6(0);
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_04 = mUnk_68;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xe42;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_04 >> 1;
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 9) {
            if (v5 == 8) {
                func_ov010_020f1074(this);
            } else if ((v4.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020f00d0(this);
            } else if (v5 == 10) {
                func_ov010_020f0fd4(this);
            } else {
                func_ov010_020f123c(this);
            }
        } else if ((mUnk_38.mUnk_08 & 0x8000) == 0) {
            func_ov010_020f123c(this);
        }
    }
}

// non-matching: v2 is in ip (ldr ip, [r4, #60] at +0x5c), not r3; v3 is in r3 (+0x64), not ip; the [r4, #60] load at
// +0x78 is in r3, not r1, and the sub at +0x84 is sub r1, r3, r1, not sub r1, r1, r3; 7 words differ (first +0x5c)
void UnkStruct_020ea010::func_ov010_020eb04c() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_04 = mUnk_68;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xe42;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_04 >> 1;
    s32 v2 = mUnk_38.mUnk_04;
    s32 v3 = mUnk_38.mUnk_08;
    mUnk_38.mUnk_04 = v2 + mUnk_2c.mUnk_04;
    mUnk_38.mUnk_08 = v3 & -0x10000;
    mUnk_38.mUnk_08 = mUnk_38.mUnk_08 + ((mUnk_38.mUnk_04 - (v2 & -0x10000)) >> 1);
    if (func_ov010_020f4294(this)) {
        UnkStruct_020391e8 v6(0);
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_04 = mUnk_68;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xe42;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_04 >> 1;
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 8) {
            if (v5 == 9) {
                func_ov010_020f1024(this);
            } else if ((v4.mUnk_04 & 0xffff) < 0x8000) {
                if (v5 == 11) {
                    func_ov010_020f0f70(this);
                } else {
                    func_ov010_020f123c(this);
                }
            } else {
                func_ov010_020efd10(this);
            }
        } else if ((mUnk_38.mUnk_08 & 0x8000) != 0) {
            func_ov010_020f123c(this);
        }
    }
}

void UnkStruct_020ea010::func_ov010_020eb1f4() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    s32 v2 = mUnk_68;
    mUnk_2c.mUnk_04 = 0;
    mUnk_2c.mUnk_08 = v2;
    mUnk_38.mUnk_08 += v2;
    if (func_ov010_020f4294(this)) {
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        s32 v3 = mUnk_68;
        mUnk_2c.mUnk_04 = 0;
        mUnk_2c.mUnk_08 = v3;
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        v4.mUnk_04 -= 0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 6) {
            if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                func_ov010_020f00d0(this);
            } else if (v5 == 1) {
                v4.mUnk_04 += 0x10000;
                v4.mUnk_04 -= 1;
                mUnk_38.mUnk_04 = v4.mUnk_04;
                func_ov010_020f11f0(this);
            } else if (v5 == 4) {
                func_ov010_020f1168(this);
            } else if (v5 == 9) {
                v4.mUnk_04 += 0x10000;
                v4.mUnk_04 -= 1;
                mUnk_38.mUnk_04 = v4.mUnk_04;
                func_ov010_020f1024(this);
            } else if (v5 == 12) {
                v4.mUnk_04 += 0x10000;
                v4.mUnk_04 -= 1;
                mUnk_38.mUnk_04 = v4.mUnk_04;
                func_ov010_020f0f24(this);
            } else if (v5 == 17) {
                mUnk_38.mUnk_04 = v4.mUnk_04;
                func_ov010_020f4370(this);
                mUnk_6c = 0x4000;
                func_ov010_020f0c74(this);
            } else if (v5 == 20) {
                mUnk_38.mUnk_04 = v4.mUnk_04;
                mUnk_6c = 0xffff;
                func_ov010_020f0a20(this);
            } else if (v5 == 22) {
                v4.mUnk_04 -= 0x10000;
                v4.mUnk_08 -= 0x20000;
                mUnk_38.mUnk_04 = v4.mUnk_04;
                mUnk_38.mUnk_08 = v4.mUnk_08;
                func_ov010_020f4370(this);
                mUnk_6c = 0x4000;
                func_ov010_020f089c(this);
            } else if (v5 == 28) {
                v4.mUnk_04 -= 0x10000;
                v4.mUnk_08 -= 0x20000;
                mUnk_38.mUnk_04 = v4.mUnk_04;
                mUnk_38.mUnk_08 = v4.mUnk_08;
                mUnk_6c = 0xffff;
                func_ov010_020f0700(this);
            } else {
                v4.mUnk_04 += 0x10000;
                v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
                if (v5 == 2) {
                    func_ov010_020f4370(this);
                    func_ov010_020f11a0(this);
                } else if (v5 == 10) {
                    func_ov010_020f4370(this);
                    func_ov010_020f0fd4(this);
                } else if (v5 == 15) {
                    func_ov010_020f4370(this);
                    func_ov010_020f0e10(this);
                } else if (v5 == 18) {
                    mUnk_6c = 0x3fff;
                    func_ov010_020f0bbc(this);
                } else if (v5 == 19) {
                    func_ov010_020f4370(this);
                    mUnk_6c = 0x8000;
                    func_ov010_020f0aec(this);
                } else if (v5 == 23) {
                    v4.mUnk_08 -= 0x20000;
                    mUnk_38.mUnk_08 = v4.mUnk_08;
                    mUnk_6c = 0x3fff;
                    func_ov010_020f0968(this);
                } else if (v5 == 27) {
                    v4.mUnk_08 -= 0x20000;
                    mUnk_38.mUnk_08 = v4.mUnk_08;
                    func_ov010_020f4370(this);
                    mUnk_6c = 0x8000;
                    func_ov010_020f07cc(this);
                } else {
                    v4.mUnk_08 += 0x10000;
                    v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
                    if (v5 == 1) {
                        v4.mUnk_08 -= 0x10000;
                        mUnk_38.mUnk_08 = v4.mUnk_08;
                        func_ov010_020f4370(this);
                        func_ov010_020f11f0(this);
                    } else if (v5 == 4) {
                        v4.mUnk_08 -= 0x10000;
                        mUnk_38.mUnk_08 = v4.mUnk_08;
                        func_ov010_020f4370(this);
                        func_ov010_020f1130(this);
                    } else if (v5 == 5) {
                        v4.mUnk_08 -= 0x10000;
                        mUnk_38.mUnk_08 = v4.mUnk_08;
                        func_ov010_020f4370(this);
                        func_ov010_020f10f8(this);
                    } else if (v5 == 8) {
                        v4.mUnk_08 -= 0x10000;
                        mUnk_38.mUnk_08 = v4.mUnk_08;
                        func_ov010_020f4370(this);
                        func_ov010_020f1074(this);
                    } else if (v5 == 13) {
                        v4.mUnk_08 -= 0x10000;
                        mUnk_38.mUnk_08 = v4.mUnk_08;
                        func_ov010_020f4370(this);
                        func_ov010_020f0ed8(this);
                    } else if (v5 == 20) {
                        v4.mUnk_08 -= 0x10000;
                        mUnk_38.mUnk_08 = v4.mUnk_08;
                        func_ov010_020f4370(this);
                        mUnk_6c = 0xc000;
                        func_ov010_020f0a20(this);
                    } else if (v5 == 31) {
                        v4.mUnk_08 -= 0x10000;
                        mUnk_38.mUnk_08 = v4.mUnk_08;
                        func_ov010_020f4370(this);
                        mUnk_6c = 0xc000;
                        func_ov010_020f0700(this);
                    } else {
                        func_ov010_020f123c(this);
                    }
                }
            }
        }
    }
}

void UnkStruct_020ea010::func_ov010_020eb6bc() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    s32 v2 = mUnk_68;
    mUnk_2c.mUnk_04 = v2;
    mUnk_2c.mUnk_08 = 0;
    mUnk_38.mUnk_04 += v2;
    if (func_ov010_020f4294(this)) {
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_04 = mUnk_68;
        mUnk_2c.mUnk_08 = 0;
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 5) {
            if ((v4.mUnk_04 & 0xffff) < 0x8000) {
                mUnk_38.mUnk_08 -= 1;
                func_ov010_020efa74(this);
            } else {
                func_ov010_020eb8c4(this);
            }
        }
    }
}

void UnkStruct_020ea010::func_ov010_020eb7bc() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    s32 v2 = mUnk_68;
    mUnk_2c.mUnk_04 = v2;
    mUnk_2c.mUnk_08 = 0;
    mUnk_38.mUnk_04 += v2;
    if (func_ov010_020f4294(this)) {
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_04 = mUnk_68;
        mUnk_2c.mUnk_08 = 0;
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 4) {
            if ((v4.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020f1168(this);
            } else if (v5 == 5) {
                func_ov010_020f10f8(this);
            } else {
                func_ov010_020eb8c4(this);
            }
        }
    }
}

void func_ov010_020eb8c4(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 -= 1;
    func_ov010_020efd10(a);
}

void UnkStruct_020ea010::func_ov010_020eb8dc() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    s32 v2 = mUnk_68;
    mUnk_2c.mUnk_04 = 0;
    mUnk_2c.mUnk_08 = v2;
    mUnk_38.mUnk_08 += v2;
    if (func_ov010_020f4294(this)) {
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        s32 v3 = mUnk_68;
        mUnk_2c.mUnk_04 = 0;
        mUnk_2c.mUnk_08 = v3;
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_04 -= 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 4) {
            if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                if (v5 == 6) {
                    func_ov010_020f10c0(this);
                } else {
                    func_ov010_020f00d0(this);
                }
            } else {
                v4.mUnk_04 += 0x10000;
                v4.mUnk_04 -= 1;
                mUnk_38.mUnk_04 = v4.mUnk_04;
                mUnk_38.mUnk_08 = v4.mUnk_08;
                func_ov010_020f1130(this);
            }
        }
    }
}

void UnkStruct_020ea010::func_ov010_020eba0c() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_04 = mUnk_68;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xb50;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
    mUnk_2c.mUnk_08 = -mUnk_2c.mUnk_04;
    mUnk_38.mUnk_04 += mUnk_2c.mUnk_04;
    mUnk_38.mUnk_08 += mUnk_2c.mUnk_08;
    if (func_ov010_020f4294(this)) {
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_04 = mUnk_68;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xb50;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
        mUnk_2c.mUnk_08 = -mUnk_2c.mUnk_04;
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 2) {
            if ((v4.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020efa74(this);
            } else {
                func_ov010_020ef6d8(this);
            }
        }
    }
}

void UnkStruct_020ea010::func_ov010_020ebb54() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_04 = mUnk_68;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xb50;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_04;
    mUnk_38.mUnk_04 += mUnk_2c.mUnk_04;
    mUnk_38.mUnk_08 += mUnk_2c.mUnk_08;
    if (func_ov010_020f4294(this)) {
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_04 = mUnk_68;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 * 0xb50;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_04 >> 12;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_04;
    } else {
        UnkStruct_020391e8 v4(0);
        v4.mUnk_04 = mUnk_38.mUnk_04;
        v4.mUnk_08 = mUnk_38.mUnk_08;
        v4.mUnk_08 += 0x10000;
        v4.mUnk_08 &= -0x10000;
        s32 v5 = func_ov000_020a6d18(v4.mUnk_04, v4.mUnk_08);
        if (v5 != 1) {
            if ((v4.mUnk_04 & 0xffff) < 0x8000) {
                func_ov010_020f00d0(this);
            } else {
                func_ov010_020efd10(this);
            }
        }
    }
}
