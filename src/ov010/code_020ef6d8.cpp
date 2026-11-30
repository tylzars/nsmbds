#include "ov010/code_020ef6d8.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void func_ov010_020ef6d8(UnkStruct_020ea010 *a) {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = a->mUnk_38.mUnk_04;
    v1.mUnk_08 = a->mUnk_38.mUnk_08;
    v1.mUnk_08 += 0x10000;
    v1.mUnk_08 &= -0x10000;
    s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
    if (v2 == 2) {
        func_ov010_020f11a0(a);
    } else if (v2 == 5) {
        func_ov010_020f10f8(a);
    } else if (v2 == 6) {
        v1.mUnk_04 += 0x10000;
        a->mUnk_38.mUnk_04 = v1.mUnk_04;
        func_ov010_020f4370(a);
        func_ov010_020f10c0(a);
    } else if (v2 == 11) {
        func_ov010_020f0f70(a);
    } else if (v2 == 14) {
        func_ov010_020f0e74(a);
    } else if (v2 == 18) {
        func_ov010_020f4370(a);
        a->mUnk_6c = 0;
        func_ov010_020f0bbc(a);
    } else if (v2 == 19) {
        a->mUnk_6c = 0xbfff;
        func_ov010_020f0aec(a);
    } else if (v2 == 26) {
        v1.mUnk_04 -= 0x10000;
        a->mUnk_38.mUnk_04 = v1.mUnk_04;
        func_ov010_020f4370(a);
        a->mUnk_6c = 0;
        func_ov010_020f0968(a);
    } else if (v2 == 30) {
        v1.mUnk_04 -= 0x10000;
        a->mUnk_38.mUnk_04 = v1.mUnk_04;
        a->mUnk_6c = 0xbfff;
        func_ov010_020f07cc(a);
    } else {
        s32 v3 = a->mUnk_38.mUnk_04;
        a->mUnk_38.mUnk_04 = v3 + 0x10000;
        a->mUnk_38.mUnk_04 = a->mUnk_38.mUnk_04 & -0x10000;
        func_ov010_020f4370(a);
        if (func_ov010_020f04ec(a)) {
            a->mUnk_38.mUnk_04 = v3;
            func_ov010_020f4370(a);
            v1.mUnk_08 -= 0x10000;
            v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
            if (v2 == 1) {
                v1.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
                func_ov010_020f11f0(a);
            } else if (v2 == 4) {
                v1.mUnk_04 += 0x10000;
                v1.mUnk_08 -= 1;
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
                func_ov010_020f1168(a);
            } else if (v2 == 6) {
                v1.mUnk_04 += 0x10000;
                v1.mUnk_08 -= 1;
                a->mUnk_38.mUnk_04 = v1.mUnk_04;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
                func_ov010_020f10c0(a);
            } else if (v2 == 9) {
                v1.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
                func_ov010_020f1024(a);
            } else if (v2 == 12) {
                v1.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
                func_ov010_020f0f24(a);
            } else if (v2 == 17) {
                v1.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
                func_ov010_020f4370(a);
                a->mUnk_6c = 0x4000;
                func_ov010_020f0c74(a);
            } else if (v2 == 20) {
                v1.mUnk_08 -= 0x10000;
                a->mUnk_38.mUnk_08 = v1.mUnk_08;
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
                func_ov010_020f123c(a);
            }
        }
    }
}
