#include "code_01ffcedc.h"

u16 func_01ffcedc(s32 a, s32 b) {
    s32 c;
    s32 d;
    s32 e;
    s32 f;

    if (a > 0) {
        if (b > 0) {
            if (b > a) {
                c = a;
                d = 0;
                e = 1;
            } else if (b < a) {
                c = b;
                b = a;
                d = 0x4000;
                e = 0;
            } else {
                return 0x2000;
            }
        } else if (b < 0) {
            b = -b;
            if (b < a) {
                c = b;
                b = a;
                d = 0x4000;
                e = 1;
            } else if (b > a) {
                c = a;
                d = 0x8000;
                e = 0;
            } else {
                return 0x6000;
            }
        } else {
            return 0x4000;
        }
    } else if (a < 0) {
        f = -a;
        if (b < 0) {
            b = -b;
            if (b > f) {
                d = -0x8000;
                c = f;
                e = 1;
            } else if (b < f) {
                c = b;
                b = f;
                d = -0x4000;
                e = 0;
            } else {
                return 0xa000;
            }
        } else if (b > 0) {
            if (b < f) {
                c = b;
                b = f;
                d = -0x4000;
                e = 1;
            } else if (b > f) {
                d = 0;
                c = f;
                e = 0;
            } else {
                return 0xe000;
            }
        } else {
            return 0xc000;
        }
    } else {
        if (b >= 0) {
            return 0;
        }
        return 0x8000;
    }
    if (b == 0) {
        return 0;
    }
    if (e != 0) {
        return d + data_02084304[func_01ffc9c0(c, b) >> 5];
    }
    return d - data_02084304[func_01ffc9c0(c, b) >> 5];
}
