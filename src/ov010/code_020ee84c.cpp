#include "ov010/code_020ee84c.h"
#include "ov010/code_020eab14.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void func_ov010_020ee84c(UnkStruct_020ea010 *a, s32 b, s32 c) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_38.mUnk_04;
    v1.mUnk_08 = a->mUnk_38.mUnk_08;
    u16 v2 = a->mUnk_6c;
    a->mUnk_6c = v2 + (s32) (((s64) a->mUnk_68 * c + 0x800) >> 12);
    s32 v3 = -data_02080304[(a->mUnk_6c >> 4) * 2];
    a->mUnk_2c.mUnk_04 = (s32) (((s64) v3 * a->mUnk_68 + 0x800) >> 12);
    s32 v4 = data_02080304[(a->mUnk_6c >> 4) * 2 + 1];
    a->mUnk_2c.mUnk_08 = (s32) (((s64) v4 * a->mUnk_68 + 0x800) >> 12);
    a->mUnk_38.mUnk_04 = a->mUnk_5c.mUnk_04;
    a->mUnk_38.mUnk_08 = a->mUnk_5c.mUnk_08;
    s32 v5 = data_02080304[(a->mUnk_6c >> 4) * 2 + 1];
    a->mUnk_38.mUnk_04 += (s32) (((s64) v5 * b + 0x800) >> 12);
    s32 v6 = data_02080304[(a->mUnk_6c >> 4) * 2];
    a->mUnk_38.mUnk_08 += (s32) (((s64) v6 * b + 0x800) >> 12);
    if (func_ov010_020f4294(a)) {
        a->mUnk_38.mUnk_04 = v1.mUnk_04;
        a->mUnk_38.mUnk_08 = v1.mUnk_08;
        a->mUnk_6c = v2;
        a->mUnk_2c.mUnk_04 = -a->mUnk_2c.mUnk_04;
        a->mUnk_2c.mUnk_08 = -a->mUnk_2c.mUnk_08;
    } else {
        s32 v7 = (s16) a->mUnk_6c;
        if (v7 < 0) {
            UnkStruct_020391e8 v8(0);
            v8.mUnk_04 = a->mUnk_50.mUnk_04;
            v8.mUnk_08 = a->mUnk_50.mUnk_08;
            v8.mUnk_04 += b;
            s32 v9 = func_ov000_020a6d18(v8.mUnk_04, v8.mUnk_08);
            if (v9 == 2) {
                v8.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v8.mUnk_04;
                a->mUnk_38.mUnk_08 = v8.mUnk_08;
                func_ov010_020f4370(a);
                func_ov010_020f11a0(a);
            } else if (v9 == 10) {
                v8.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v8.mUnk_04;
                a->mUnk_38.mUnk_08 = v8.mUnk_08;
                func_ov010_020f4370(a);
                func_ov010_020f0fd4(a);
            } else if (v9 == 15) {
                v8.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v8.mUnk_04;
                a->mUnk_38.mUnk_08 = v8.mUnk_08;
                func_ov010_020f4370(a);
                func_ov010_020f0e10(a);
            } else if (v9 == 18) {
                v8.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v8.mUnk_04;
                a->mUnk_38.mUnk_08 = v8.mUnk_08;
                a->mUnk_6c = 0x4000;
                a->mUnk_6c = a->mUnk_6c + v7;
                func_ov010_020f0bbc(a);
            } else if (v9 == 19) {
                v8.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v8.mUnk_04;
                a->mUnk_38.mUnk_08 = v8.mUnk_08;
                func_ov010_020f4370(a);
                a->mUnk_6c = 0x7fff;
                a->mUnk_6c = a->mUnk_6c - v7;
                func_ov010_020f0aec(a);
            } else if (v9 == 23) {
                v8.mUnk_08 -= 0x20000;
                a->mUnk_38.mUnk_04 = v8.mUnk_04;
                a->mUnk_38.mUnk_08 = v8.mUnk_08;
                a->mUnk_6c = 0x4000;
                a->mUnk_6c = a->mUnk_6c + v7;
                func_ov010_020f0968(a);
            } else if (v9 == 27) {
                v8.mUnk_08 -= 0x20000;
                a->mUnk_38.mUnk_04 = v8.mUnk_04;
                a->mUnk_38.mUnk_08 = v8.mUnk_08;
                func_ov010_020f4370(a);
                a->mUnk_6c = 0x7fff;
                a->mUnk_6c = a->mUnk_6c - v7;
                func_ov010_020f07cc(a);
            } else {
                v8.mUnk_04 -= 0x10000;
                v9 = func_ov000_020a6d18(v8.mUnk_04, v8.mUnk_08);
                if (v9 == 1) {
                    v8.mUnk_04 += 0xffff;
                    v8.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f11f0(a);
                } else if (v9 == 4) {
                    v8.mUnk_04 += 0x10000;
                    v8.mUnk_08 -= 1;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f1168(a);
                } else if (v9 == 6) {
                    v8.mUnk_04 += 0x10000;
                    v8.mUnk_08 -= 1;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f10c0(a);
                } else if (v9 == 9) {
                    v8.mUnk_04 += 0xffff;
                    v8.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f1024(a);
                } else if (v9 == 12) {
                    v8.mUnk_04 += 0xffff;
                    v8.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f0f24(a);
                } else if (v9 == 17) {
                    v8.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f4370(a);
                    a->mUnk_6c = 0x3fff;
                    a->mUnk_6c = a->mUnk_6c - v7;
                    func_ov010_020f0c74(a);
                } else if (v9 == 20) {
                    v8.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f0a20(a);
                } else if (v9 == 22) {
                    v8.mUnk_04 -= 0x10000;
                    v8.mUnk_08 -= 0x20000;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f4370(a);
                    a->mUnk_6c = 0x3fff;
                    a->mUnk_6c = a->mUnk_6c - v7;
                    func_ov010_020f089c(a);
                } else if (v9 == 28) {
                    v8.mUnk_04 -= 0x10000;
                    v8.mUnk_08 -= 0x20000;
                    a->mUnk_38.mUnk_04 = v8.mUnk_04;
                    a->mUnk_38.mUnk_08 = v8.mUnk_08;
                    func_ov010_020f0700(a);
                } else {
                    v8.mUnk_04 += 0x10000;
                    v8.mUnk_08 += 0x10000;
                    v9 = func_ov000_020a6d18(v8.mUnk_04, v8.mUnk_08);
                    if (v9 == 1) {
                        v8.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v8.mUnk_04;
                        a->mUnk_38.mUnk_08 = v8.mUnk_08;
                        func_ov010_020f4370(a);
                        func_ov010_020f11f0(a);
                    } else if (v9 == 4) {
                        v8.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v8.mUnk_04;
                        a->mUnk_38.mUnk_08 = v8.mUnk_08;
                        func_ov010_020f4370(a);
                        func_ov010_020f1130(a);
                    } else if (v9 == 5) {
                        v8.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v8.mUnk_04;
                        a->mUnk_38.mUnk_08 = v8.mUnk_08;
                        func_ov010_020f4370(a);
                        func_ov010_020f10f8(a);
                    } else if (v9 == 8) {
                        v8.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v8.mUnk_04;
                        a->mUnk_38.mUnk_08 = v8.mUnk_08;
                        func_ov010_020f4370(a);
                        func_ov010_020f1074(a);
                    } else if (v9 == 13) {
                        v8.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v8.mUnk_04;
                        a->mUnk_38.mUnk_08 = v8.mUnk_08;
                        func_ov010_020f4370(a);
                        func_ov010_020f0ed8(a);
                    } else if (v9 == 20) {
                        v8.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v8.mUnk_04;
                        a->mUnk_38.mUnk_08 = v8.mUnk_08;
                        func_ov010_020f4370(a);
                        a->mUnk_6c = 0xbfff;
                        a->mUnk_6c = a->mUnk_6c - v7;
                        func_ov010_020f0a20(a);
                    } else if (v9 == 31) {
                        v8.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v8.mUnk_04;
                        a->mUnk_38.mUnk_08 = v8.mUnk_08;
                        func_ov010_020f4370(a);
                        a->mUnk_6c = 0xbfff;
                        a->mUnk_6c = a->mUnk_6c - v7;
                        func_ov010_020f0700(a);
                    } else {
                        a->mUnk_38.mUnk_04 = a->mUnk_50.mUnk_04;
                        a->mUnk_38.mUnk_08 = a->mUnk_50.mUnk_08;
                        a->mUnk_38.mUnk_04 += b;
                        a->mUnk_2c.mUnk_04 = 0;
                        a->mUnk_2c.mUnk_08 = a->mUnk_68;
                        func_ov010_020f123c(a);
                    }
                }
            }
        } else if ((s16) (v7 - 0x4000) >= 0) {
            UnkStruct_020391e8 v10(0);
            v10.mUnk_04 = a->mUnk_50.mUnk_04;
            v10.mUnk_08 = a->mUnk_50.mUnk_08;
            v10.mUnk_04 -= 0x10000;
            v10.mUnk_08 += b;
            s32 v11 = func_ov000_020a6d18(v10.mUnk_04, v10.mUnk_08);
            if (v11 == 1) {
                func_ov010_020f4370(a);
                v10.mUnk_04 += 0xffff;
                v10.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                func_ov010_020f11f0(a);
            } else if (v11 == 4) {
                func_ov010_020f4370(a);
                v10.mUnk_04 += 0x10000;
                v10.mUnk_08 -= 1;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                func_ov010_020f1168(a);
            } else if (v11 == 6) {
                func_ov010_020f4370(a);
                v10.mUnk_04 += 0x10000;
                v10.mUnk_08 -= 1;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                func_ov010_020f10c0(a);
            } else if (v11 == 9) {
                func_ov010_020f4370(a);
                v10.mUnk_04 += 0xffff;
                v10.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                func_ov010_020f1024(a);
            } else if (v11 == 12) {
                func_ov010_020f4370(a);
                v10.mUnk_04 += 0xffff;
                v10.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                func_ov010_020f0f24(a);
            } else if (v11 == 17) {
                v10.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                func_ov010_020f0c74(a);
            } else if (v11 == 20) {
                func_ov010_020f4370(a);
                v10.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                a->mUnk_6c = 0xffff;
                a->mUnk_6c = a->mUnk_6c - (s16) (v7 - 0x4000);
                func_ov010_020f0a20(a);
            } else if (v11 == 22) {
                v10.mUnk_04 -= 0x10000;
                v10.mUnk_08 -= 0x20000;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                func_ov010_020f089c(a);
            } else if (v11 == 28) {
                func_ov010_020f4370(a);
                v10.mUnk_04 -= 0x10000;
                v10.mUnk_08 -= 0x20000;
                a->mUnk_38.mUnk_04 = v10.mUnk_04;
                a->mUnk_38.mUnk_08 = v10.mUnk_08;
                a->mUnk_6c = 0xffff;
                a->mUnk_6c = a->mUnk_6c - (s16) (v7 - 0x4000);
                func_ov010_020f0700(a);
            } else {
                v10.mUnk_08 += 0x10000;
                v11 = func_ov000_020a6d18(v10.mUnk_04, v10.mUnk_08);
                if (v11 == 2) {
                    func_ov010_020f4370(a);
                    v10.mUnk_04 += 0xffff;
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    func_ov010_020f11a0(a);
                } else if (v11 == 5) {
                    func_ov010_020f4370(a);
                    v10.mUnk_04 += 0xffff;
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    func_ov010_020f10f8(a);
                } else if (v11 == 6) {
                    v10.mUnk_04 += 0x10000;
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    func_ov010_020f10c0(a);
                } else if (v11 == 11) {
                    func_ov010_020f4370(a);
                    v10.mUnk_04 += 0xffff;
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    func_ov010_020f0f70(a);
                } else if (v11 == 14) {
                    func_ov010_020f4370(a);
                    v10.mUnk_04 += 0xffff;
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    func_ov010_020f0e74(a);
                } else if (v11 == 18) {
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    a->mUnk_6c = v7 - 0x4000;
                    func_ov010_020f0bbc(a);
                } else if (v11 == 19) {
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    func_ov010_020f4370(a);
                    a->mUnk_6c = 0xbfff;
                    a->mUnk_6c = a->mUnk_6c - (s16) (v7 - 0x4000);
                    func_ov010_020f0aec(a);
                } else if (v11 == 26) {
                    v10.mUnk_04 -= 0x10000;
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    a->mUnk_6c = v7 - 0x4000;
                    func_ov010_020f0968(a);
                } else if (v11 == 30) {
                    v10.mUnk_04 -= 0x10000;
                    v10.mUnk_08 -= 0x10000;
                    a->mUnk_38.mUnk_04 = v10.mUnk_04;
                    a->mUnk_38.mUnk_08 = v10.mUnk_08;
                    func_ov010_020f4370(a);
                    a->mUnk_6c = 0xbfff;
                    a->mUnk_6c = a->mUnk_6c - (s16) (v7 - 0x4000);
                    func_ov010_020f07cc(a);
                } else {
                    v10.mUnk_04 += 0x10000;
                    v11 = func_ov000_020a6d18(v10.mUnk_04, v10.mUnk_08);
                    if (v11 == 1) {
                        v10.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v10.mUnk_04;
                        a->mUnk_38.mUnk_08 = v10.mUnk_08;
                        func_ov010_020f11f0(a);
                    } else if (v11 == 8) {
                        v10.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v10.mUnk_04;
                        a->mUnk_38.mUnk_08 = v10.mUnk_08;
                        func_ov010_020f1074(a);
                    } else if (v11 == 13) {
                        v10.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v10.mUnk_04;
                        a->mUnk_38.mUnk_08 = v10.mUnk_08;
                        func_ov010_020f0ed8(a);
                    } else if (v11 == 17) {
                        v10.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v10.mUnk_04;
                        a->mUnk_38.mUnk_08 = v10.mUnk_08;
                        func_ov010_020f4370(a);
                        a->mUnk_6c = 0x7fff;
                        a->mUnk_6c = a->mUnk_6c - (s16) (v7 - 0x4000);
                        func_ov010_020f0c74(a);
                    } else if (v11 == 25) {
                        v10.mUnk_08 -= 0x10000;
                        a->mUnk_38.mUnk_04 = v10.mUnk_04;
                        a->mUnk_38.mUnk_08 = v10.mUnk_08;
                        func_ov010_020f4370(a);
                        a->mUnk_6c = 0x7fff;
                        a->mUnk_6c = a->mUnk_6c - (s16) (v7 - 0x4000);
                        func_ov010_020f089c(a);
                    } else {
                        a->mUnk_38.mUnk_04 = a->mUnk_50.mUnk_04;
                        a->mUnk_38.mUnk_08 = a->mUnk_50.mUnk_08;
                        a->mUnk_38.mUnk_08 += b;
                        func_ov010_020f4370(a);
                        a->mUnk_2c.mUnk_04 = a->mUnk_68;
                        a->mUnk_2c.mUnk_08 = 0;
                        func_ov010_020f123c(a);
                    }
                }
            }
        }
    }
}
