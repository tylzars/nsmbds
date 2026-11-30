#include "ov010/code_020efa74_ov010.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void func_ov010_020efa74(UnkStruct_020ea010 *a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_38.mUnk_04;
    v1.mUnk_08 = a->mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (func_ov010_020f0348(a)) {
        s32 v2 = a->mUnk_38.mUnk_08;
        a->mUnk_38.mUnk_08 = v2 + 0x10000;
        if (func_ov010_020f04ec(a)) {
            a->mUnk_38.mUnk_08 = v2;
            v1.mUnk_08 += 0x10000;
            func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
            v1.mUnk_08 -= 0x10000;
            v1.mUnk_04 -= 0x10000;
            s32 v3 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
            if (v3 == 6) {
                func_ov010_020f4370(a);
                func_ov010_020f10c0(a);
            } else if (v3 == 4) {
                func_ov010_020f4370(a);
                func_ov010_020f1168(a);
            } else if (v3 == 1) {
                v1.mUnk_04 += 0x10000;
                v1.mUnk_04 &= -0x10000;
                v1.mUnk_04 -= 1;
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                func_ov010_020f4370(a);
                func_ov010_020f11f0(a);
            } else if (v3 == 9) {
                v1.mUnk_04 += 0x10000;
                v1.mUnk_04 &= -0x10000;
                v1.mUnk_04 -= 1;
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                func_ov010_020f4370(a);
                func_ov010_020f1024(a);
            } else if (v3 == 12) {
                v1.mUnk_04 += 0x10000;
                v1.mUnk_04 &= -0x10000;
                v1.mUnk_04 -= 1;
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                func_ov010_020f4370(a);
                func_ov010_020f0f24(a);
            } else if (v3 == 17) {
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                a->mUnk_6c = 0x4000;
                func_ov010_020f0c74(a);
            } else if (v3 == 20) {
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                func_ov010_020f4370(a);
                a->mUnk_6c = 0xffff;
                func_ov010_020f0a20(a);
            } else if (v3 == 22) {
                v1.mUnk_04 -= 0x10000;
                v1.mUnk_08 -= 0x20000;
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
                a->mUnk_6c = 0x4000;
                func_ov010_020f089c(a);
            } else if (v3 == 28) {
                v1.mUnk_04 -= 0x10000;
                v1.mUnk_08 -= 0x20000;
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
                func_ov010_020f4370(a);
                a->mUnk_6c = 0xffff;
                func_ov010_020f0700(a);
            } else {
                func_ov010_020f123c(a);
            }
        }
    }
}

void func_ov010_020efd10(UnkStruct_020ea010 *a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_38.mUnk_04;
    v1.mUnk_08 = a->mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (v2 == 1) {
        func_ov010_020f11f0(a);
    } else if (v2 == 4) {
        v1.mUnk_04 += 0x10000;
        a->mUnk_38.mUnk_04 = v1.mUnk_04;
        func_ov010_020f1168(a);
    } else if (v2 == 6) {
        v1.mUnk_04 += 0x10000;
        a->mUnk_38.mUnk_04 = v1.mUnk_04;
        func_ov010_020f10c0(a);
    } else if (v2 == 9) {
        func_ov010_020f1024(a);
    } else if (v2 == 12) {
        func_ov010_020f0f24(a);
    } else if (v2 == 17) {
        func_ov010_020f4370(a);
        a->mUnk_6c = 0x4000;
        func_ov010_020f0c74(a);
    } else if (v2 == 20) {
        a->mUnk_6c = 0xffff;
        func_ov010_020f0a20(a);
    } else if (v2 == 22) {
        v1.mUnk_04 -= 0x10000;
        v1.mUnk_08 -= 0x20000;
        a->mUnk_38.mUnk_04 = v1.mUnk_04;
        a->mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f4370(a);
        a->mUnk_6c = 0x4000;
        func_ov010_020f089c(a);
    } else if (v2 == 28) {
        v1.mUnk_04 -= 0x10000;
        v1.mUnk_08 -= 0x20000;
        a->mUnk_38.mUnk_04 = v1.mUnk_04;
        a->mUnk_38.mUnk_08 = v1.mUnk_08;
        a->mUnk_6c = 0xffff;
        func_ov010_020f0700(a);
    } else {
        v1.mUnk_08 += 0x10000;
        v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
        if (v2 == 2) {
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f11a0(a);
        } else if (v2 == 5) {
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f10f8(a);
        } else if (v2 == 6) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f4370(a);
            func_ov010_020f10c0(a);
        } else if (v2 == 11) {
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f0f70(a);
        } else if (v2 == 14) {
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f0e74(a);
        } else if (v2 == 18) {
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f4370(a);
            a->mUnk_6c = 0;
            func_ov010_020f0bbc(a);
        } else if (v2 == 19) {
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            a->mUnk_6c = 0xbfff;
            func_ov010_020f0aec(a);
        } else if (v2 == 26) {
            v1.mUnk_04 -= 0x10000;
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            func_ov010_020f4370(a);
            a->mUnk_6c = 0;
            func_ov010_020f0968(a);
        } else if (v2 == 30) {
            v1.mUnk_04 -= 0x10000;
            v1.mUnk_08 -= 0x10000;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            a->mUnk_38.mUnk_08 = v1.mUnk_08;
            a->mUnk_6c = 0xbfff;
            func_ov010_020f07cc(a);
        } else {
            s32 v3 = a->mUnk_38.mUnk_04;
            a->mUnk_38.mUnk_04 = v3 + 0x10000;
            a->mUnk_38.mUnk_04 = a->mUnk_38.mUnk_04 & -0x10000;
            func_ov010_020f4370(a);
            if (func_ov010_020f0348(a)) {
                a->mUnk_38.mUnk_04 = v3;
                func_ov010_020f4370(a);
                func_ov010_020f123c(a);
            }
        }
    }
}

void func_ov010_020f00d0(UnkStruct_020ea010 *a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_38.mUnk_04;
    v1.mUnk_08 = a->mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (func_ov010_020f04ec(a)) {
        v1.mUnk_04 -= 0x10000;
        s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
        if (v2 == 2) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_04 &= -0x10000;
            v1.mUnk_04 -= 1;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370(a);
            func_ov010_020f11a0(a);
        } else if (v2 == 5) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_04 &= -0x10000;
            v1.mUnk_04 -= 1;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370(a);
            func_ov010_020f10f8(a);
        } else if (v2 == 6) {
            func_ov010_020f10c0(a);
        } else if (v2 == 11) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_04 &= -0x10000;
            v1.mUnk_04 -= 1;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370(a);
            func_ov010_020f0f70(a);
        } else if (v2 == 14) {
            v1.mUnk_04 += 0x10000;
            v1.mUnk_04 &= -0x10000;
            v1.mUnk_04 -= 1;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370(a);
            func_ov010_020f0e74(a);
        } else if (v2 == 18) {
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            a->mUnk_6c = 0;
            func_ov010_020f0bbc(a);
        } else if (v2 == 19) {
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370(a);
            a->mUnk_6c = 0xbfff;
            func_ov010_020f0aec(a);
        } else if (v2 == 26) {
            v1.mUnk_04 -= 0x10000;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            a->mUnk_6c = 0;
            func_ov010_020f0968(a);
        } else if (v2 == 30) {
            v1.mUnk_04 -= 0x10000;
            a->mUnk_38.mUnk_04 = v1.mUnk_04;
            func_ov010_020f4370(a);
            a->mUnk_6c = 0xbfff;
            func_ov010_020f07cc(a);
        } else {
            s32 v3 = a->mUnk_38.mUnk_08;
            a->mUnk_38.mUnk_08 = v3 - 0x10000;
            if (func_ov010_020f0348(a)) {
                a->mUnk_38.mUnk_08 = v3;
                func_ov010_020f123c(a);
            }
        }
    }
}

BOOL func_ov010_020f0348(UnkStruct_020ea010 *a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_38.mUnk_04;
    v1.mUnk_08 = a->mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (v2 == 2) {
        func_ov010_020f11a0(a);
        return 0;
    } else if (v2 == 10) {
        func_ov010_020f0fd4(a);
        return 0;
    } else if (v2 == 15) {
        func_ov010_020f0e10(a);
        return 0;
    } else if (v2 == 18) {
        func_ov010_020f4370(a);
        a->mUnk_6c = 0x3fff;
        func_ov010_020f0bbc(a);
        return 0;
    } else if (v2 == 19) {
        a->mUnk_6c = 0x8000;
        func_ov010_020f0aec(a);
        return 0;
    } else if (v2 == 23) {
        v1.mUnk_08 -= 0x20000;
        a->mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f4370(a);
        a->mUnk_6c = 0x3fff;
        func_ov010_020f0968(a);
        return 0;
    } else if (v2 != 27) {
        return 1;
    }
    v1.mUnk_08 -= 0x20000;
    a->mUnk_38.mUnk_08 = v1.mUnk_08;
    a->mUnk_6c = 0x8000;
    func_ov010_020f07cc(a);
    return 0;
}

BOOL func_ov010_020f04ec(UnkStruct_020ea010 *a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_38.mUnk_04;
    v1.mUnk_08 = a->mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (v2 == 1) {
        func_ov010_020f11f0(a);
        return 0;
    } else if (v2 == 4) {
        func_ov010_020f1130(a);
        return 0;
    } else if (v2 == 5) {
        func_ov010_020f10f8(a);
        return 0;
    } else if (v2 == 8) {
        func_ov010_020f1074(a);
        return 0;
    } else if (v2 == 13) {
        func_ov010_020f0ed8(a);
        return 0;
    } else if (v2 == 17) {
        func_ov010_020f4370(a);
        a->mUnk_6c = 0x7fff;
        func_ov010_020f0c74(a);
        return 0;
    } else if (v2 == 20) {
        a->mUnk_6c = 0xc000;
        func_ov010_020f0a20(a);
        return 0;
    } else if (v2 == 25) {
        func_ov010_020f4370(a);
        a->mUnk_6c = 0x7fff;
        func_ov010_020f089c(a);
        return 0;
    } else if (v2 != 31) {
        return 1;
    }
    a->mUnk_6c = 0xc000;
    func_ov010_020f0700(a);
    return 0;
}

void func_ov010_020f06b8(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 += a->mUnk_2c.mUnk_04;
    s32 v1 = a->mUnk_2c.mUnk_08 - 0x100;
    if (v1 < -0x4000) {
        v1 = -0x4000;
    }
    a->mUnk_2c.mUnk_08 = v1;
    a->mUnk_38.mUnk_08 += v1;
    func_ov010_020f1284(a);
}

void func_ov010_020f06fc(UnkStruct_020ea010 *a) {}

void func_ov010_020f0700(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    s32 v2 = a->mUnk_38.mUnk_08 + 0x20000;
    s32 v1 = a->mUnk_38.mUnk_04;
    a->mUnk_5c.mUnk_04 = v1;
    a->mUnk_5c.mUnk_08 = v2;
    a->mUnk_38.mUnk_04 = a->mUnk_5c.mUnk_04;
    a->mUnk_38.mUnk_08 = a->mUnk_5c.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 5;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 5;
    a->mUnk_6e = 24;
    a->mUnk_24 = data_ov010_02127014;
}

void func_ov010_020f07cc(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    s32 v1 = a->mUnk_38.mUnk_04;
    s32 v2 = a->mUnk_38.mUnk_08;
    a->mUnk_5c.mUnk_04 = v1 + 0x20000;
    a->mUnk_5c.mUnk_08 = v2 + 0x20000;
    a->mUnk_38.mUnk_04 = a->mUnk_5c.mUnk_04;
    a->mUnk_38.mUnk_08 = a->mUnk_5c.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 5;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 5;
    a->mUnk_6e = 23;
    a->mUnk_24 = data_ov010_02126f54;
}

void func_ov010_020f089c(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    s32 v1 = a->mUnk_38.mUnk_04;
    s32 v2 = a->mUnk_38.mUnk_08;
    a->mUnk_5c.mUnk_04 = v1 + 0x20000;
    a->mUnk_5c.mUnk_08 = v2;
    a->mUnk_38.mUnk_04 = a->mUnk_5c.mUnk_04;
    a->mUnk_38.mUnk_08 = a->mUnk_5c.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 5;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 5;
    a->mUnk_6e = 22;
    a->mUnk_24 = data_ov010_02126f5c;
}

void func_ov010_020f0968(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    a->mUnk_5c.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_5c.mUnk_08 = a->mUnk_38.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 5;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 5;
    a->mUnk_6e = 21;
    a->mUnk_24 = data_ov010_02126f64;
}

void func_ov010_020f0a20(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    s32 v2 = a->mUnk_38.mUnk_08 + 0x10000;
    s32 v1 = a->mUnk_38.mUnk_04;
    a->mUnk_5c.mUnk_04 = v1;
    a->mUnk_5c.mUnk_08 = v2;
    a->mUnk_38.mUnk_04 = a->mUnk_5c.mUnk_04;
    a->mUnk_38.mUnk_08 = a->mUnk_5c.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 4;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 4;
    a->mUnk_6e = 20;
    a->mUnk_24 = data_ov010_02126f6c;
}

void func_ov010_020f0aec(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    s32 v1 = a->mUnk_38.mUnk_04;
    s32 v2 = a->mUnk_38.mUnk_08;
    a->mUnk_5c.mUnk_04 = v1 + 0x10000;
    a->mUnk_5c.mUnk_08 = v2 + 0x10000;
    a->mUnk_38.mUnk_04 = a->mUnk_5c.mUnk_04;
    a->mUnk_38.mUnk_08 = a->mUnk_5c.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 4;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 4;
    a->mUnk_6e = 19;
    a->mUnk_24 = data_ov010_02126f74;
}

void func_ov010_020f0bbc(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    a->mUnk_5c.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_5c.mUnk_08 = a->mUnk_38.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 4;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 4;
    a->mUnk_6e = 18;
    a->mUnk_24 = data_ov010_02126f7c;
}

void func_ov010_020f0c74(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    s32 v1 = a->mUnk_38.mUnk_04;
    s32 v2 = a->mUnk_38.mUnk_08;
    a->mUnk_5c.mUnk_04 = v1 + 0x10000;
    a->mUnk_5c.mUnk_08 = v2;
    a->mUnk_38.mUnk_04 = a->mUnk_5c.mUnk_04;
    a->mUnk_38.mUnk_08 = a->mUnk_5c.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 4;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 4;
    a->mUnk_6e = 17;
    a->mUnk_24 = data_ov010_02126f84;
}

void func_ov010_020f0d40(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_50.mUnk_04 = a->mUnk_38.mUnk_04;
    a->mUnk_50.mUnk_08 = a->mUnk_38.mUnk_08;
    s32 v1 = a->mUnk_38.mUnk_04;
    s32 v2 = a->mUnk_38.mUnk_08;
    a->mUnk_5c.mUnk_04 = v1 + 0x8000;
    a->mUnk_5c.mUnk_08 = v2 + 0x8000;
    a->mUnk_38.mUnk_04 = a->mUnk_5c.mUnk_04;
    a->mUnk_38.mUnk_08 = a->mUnk_5c.mUnk_08;
    a->mUnk_38.mUnk_04 += data_02080304[(a->mUnk_6c >> 4) * 2 + 1] << 3;
    a->mUnk_38.mUnk_08 += data_02080304[(a->mUnk_6c >> 4) * 2] << 3;
    a->mUnk_6e = 16;
    a->mUnk_24 = data_ov010_02126f8c;
}

void func_ov010_020f0e10(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = (a->mUnk_38.mUnk_08 & -0x10000) + 0xffff - ((a->mUnk_38.mUnk_04 & 0x7fff) << 1);
    a->mUnk_6e = 15;
    a->mUnk_24 = data_ov010_02126f94;
}

void func_ov010_020f0e74(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = (a->mUnk_38.mUnk_08 & -0x10000) + 0xffff - ((a->mUnk_38.mUnk_04 & 0x7fff) << 1);
    a->mUnk_6e = 14;
    a->mUnk_24 = data_ov010_02126f9c;
}

void func_ov010_020f0ed8(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = (a->mUnk_38.mUnk_08 & -0x10000) + ((a->mUnk_38.mUnk_04 & 0x7fff) << 1);
    a->mUnk_6e = 13;
    a->mUnk_24 = data_ov010_02126fa4;
}

void func_ov010_020f0f24(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = (a->mUnk_38.mUnk_08 & -0x10000) + ((a->mUnk_38.mUnk_04 & 0x7fff) << 1);
    a->mUnk_6e = 12;
    a->mUnk_24 = data_ov010_02126fac;
}

void func_ov010_020f0f70(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = (a->mUnk_38.mUnk_08 & -0x10000) + 0x7fff - ((a->mUnk_38.mUnk_04 & 0xffff) >> 1);
    a->mUnk_6e = 11;
    a->mUnk_24 = data_ov010_02126fb4;
}
