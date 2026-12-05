#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_020887e0.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "autoload_3/data_02088a48.h"

extern "C" {
extern char SDK_OVERLAY_OV001_ID[];
extern char SDK_OVERLAY_OV002_ID[];
extern char SDK_OVERLAY_OV004_ID[];
extern char SDK_OVERLAY_OV005_ID[];
extern char SDK_OVERLAY_OV006_ID[];
extern char SDK_OVERLAY_OV007_ID[];
extern char SDK_OVERLAY_OV008_ID[];
extern char SDK_OVERLAY_OV009_ID[];
extern char SDK_OVERLAY_OV010_ID[];
extern char SDK_OVERLAY_OV011_ID[];
extern char SDK_OVERLAY_OV052_ID[];
extern char SDK_OVERLAY_OV054_ID[];
extern char SDK_OVERLAY_OV126_ID[];
extern char SDK_OVERLAY_OV127_ID[];
extern char SDK_OVERLAY_OV128_ID[];
extern char SDK_OVERLAY_OV129_ID[];
}

const u8 data_0202632c[16] = {15, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14};

const Unk0200dee0 data_0202633c[10] = {
    {0, -1, 0},
    {1, 55, func_ov055_021726c0},
    {1, -1, 0},
    {1, 55, func_ov055_021726c0},
    {1, 55, func_ov055_021726c0},
    {1, -1, 0},
    {1, -1, 0},
    {1, -1, 0},
    {0, -1, 0},
    {1, 55, func_ov055_021726c0},
};

const s32 data_020263b4[16][10] = {
    {22, 23, 24, 25, 26, 27, 28, 29, 30, 31},
    {32, 33, 34, 35, 36, 37, 38, 39, 40, 41},
    {56, 57, 58, 59, 60, 61, 62, 63, 64, 65},
    {66, 67, 68, 69, 70, 71, 72, 73, 74, 75},
    {42, 43, 44, 45, 46, 47, 48, 49, 50, 51},
    {76, 77, 78, 79, 80, 81, 82, 83, 84, 85},
    {86, 87, 88, 89, 90, 91, 92, 93, 94, 95},
    {96, 97, 98, 99, 100, 101, 102, 103, 104, 105},
    {106, 107, 108, 109, 110, 111, 112, 113, 114, 115},
    {116, 117, 118, 119, 120, 121, 122, 123, 124, 125},
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1},
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1},
    {12, 13, 14, 15, 16, 17, 18, 19, 20, 21},
};

extern "C" u8 data_0203ab6c = 1;
extern "C" u8 data_0203ab70 = 1;

static inline BOOL func_0200e0f8_inline(void) {
    return (data_020887f8 != 0 && func_02046bb4() != 0) || (data_0208883c & 0x2000) != 0;
}

static inline BOOL func_0200e198_inline(void) {
    return data_02085a84 != 0;
}

u32 func_0200e6f4(void) {
    register u32 a;

    asm { mov a, lr }
    data_0208885c = a;
    data_02088a48++;
    func_020442b0((u32 *) &data_02088a68);
}

s32 func_0200e6a4(void) {
    register u32 a;

    asm { mov a, lr }
    data_0208885c = a;
    data_02088a48++;
    return (func_020442b0((u32 *) &data_02088a68) & 0x7fffffff) >> 19;
}

BOOL func_0200e660(s32 a) {
    if (a != 0) {
        return 1;
    }
    data_0208883c |= 0x2000;
    return func_02046c88() != 0;
}

void func_0200e61c(void) {
    UnkStruct_0200e514 *p = data_020887e4;

    data_020887e0 = 0;
    if (p != NULL) {
        p->func_0200e510();
    }
}

void func_0200e564(void) {
    if (data_020887e0 != 0) {
        return;
    }
    if (data_0203ab70 != 0) {
        if (data_02087630 == 0) {
            data_0203ab70 = 0;
        }
        return;
    }
    if (data_0203ab6c != 0) {
        return;
    }
    if (data_02087630 == 0) {
        return;
    }
    if (func_02046c88() != 0) {
        data_0208883c |= 0x8000;
    } else {
        data_020887e0 = 1;
        data_0203ab70 = 1;
    }
}

UnkStruct_0200e514::~UnkStruct_0200e514() {}

UnkStruct_0200e514::UnkStruct_0200e514() {}

void UnkStruct_0200e514::func_0200e510() {}

void func_0200e50c(void) {}

void func_0200e508(void) {}

s32 func_0200e45c(s32 a) {
    if (func_0202334c(a) != 0) {
        return (s32) SDK_OVERLAY_OV128_ID;
    }
    if (func_02023328(a) != 0) {
        return -1;
    }
    switch (a) {
        case 0x153:
            return (s32) SDK_OVERLAY_OV126_ID;

        case 0x14a:

        case 0x14b:

        case 0x14e:

        case 0x14f:

        case 0x150:

        case 0x151:

        case 0x152:
            return (s32) SDK_OVERLAY_OV129_ID;

        case 0x146:
            return (s32) SDK_OVERLAY_OV001_ID;
    }

    return -1;
}

s32 func_0200e388(s32 a) {
    s32 r = -1;
    switch (a) {
        case 0:
            r = (s32) SDK_OVERLAY_OV001_ID;
            break;

        case 4:
            r = (s32) SDK_OVERLAY_OV009_ID;
            break;

        case 14:
            r = (s32) SDK_OVERLAY_OV004_ID;
            break;

        case 11:
            r = (s32) SDK_OVERLAY_OV005_ID;
            break;

        case 16:
            r = (s32) SDK_OVERLAY_OV006_ID;
            break;

        case 17:
            r = (s32) SDK_OVERLAY_OV007_ID;
            break;

        case 7:

        case 8:

        case 9:

        case 12:
            r = (s32) SDK_OVERLAY_OV008_ID;
            break;

        case 2:
            r = (s32) SDK_OVERLAY_OV002_ID;
            break;

        case 3:

        case 13:
            r = (s32) SDK_OVERLAY_OV010_ID;
            break;

        case 6:
            r = (s32) SDK_OVERLAY_OV052_ID;
            break;
    }
    return r;
}

BOOL func_0200e360(s32 a) {
    if (a == -1) {
        return 0;
    }
    return func_02009560(a);
}

void func_0200e33c(s32 a) {
    if (a == -1) {
        return;
    }
    func_020094b8(a);
}

s32 func_0200e240(s32 a) {
    s32 r = func_0200e388(a);
    if (r != -1) {
        if (r == (s32) SDK_OVERLAY_OV010_ID || r == (s32) SDK_OVERLAY_OV009_ID || r == (s32) SDK_OVERLAY_OV005_ID ||
            r == (s32) SDK_OVERLAY_OV008_ID) {
            func_0200e360((s32) SDK_OVERLAY_OV011_ID);
            if (func_0200e198_inline()) {
                func_0200e360((s32) SDK_OVERLAY_OV052_ID);
            } else {
                func_0200e360((s32) SDK_OVERLAY_OV054_ID);
            }
        }
        func_0200e360(r);
        if (func_0200e0f8_inline()) {
            return 3;
        }
    }
    return 2;
}

void func_0200e198(s32 a) {
    s32 r = func_0200e388(a);
    if (r == -1) {
        return;
    }
    func_0200e33c(r);
    if (r == (s32) SDK_OVERLAY_OV010_ID || r == (s32) SDK_OVERLAY_OV009_ID || r == (s32) SDK_OVERLAY_OV005_ID ||
        r == (s32) SDK_OVERLAY_OV008_ID) {
        if (func_0200e198_inline()) {
            func_0200e33c((s32) SDK_OVERLAY_OV052_ID);
        } else {
            func_0200e33c((s32) SDK_OVERLAY_OV054_ID);
        }
        func_0200e33c((s32) SDK_OVERLAY_OV011_ID);
    }
}

s32 func_0200e0f8(s32 a) {
    s32 r = func_0200e45c(a);
    if (r != -1) {
        if (r == (s32) SDK_OVERLAY_OV128_ID || r == (s32) SDK_OVERLAY_OV129_ID) {
            func_0200e360((s32) SDK_OVERLAY_OV127_ID);
        }
        func_0200e360(r);
        if (func_0200e0f8_inline()) {
            return 3;
        }
    }
    return 2;
}

void func_0200e0ac(s32 a) {
    s32 r = func_0200e45c(a);
    if (r == -1) {
        return;
    }
    func_0200e33c(r);
    if (r == (s32) SDK_OVERLAY_OV128_ID || r == (s32) SDK_OVERLAY_OV129_ID) {
        func_0200e33c((s32) SDK_OVERLAY_OV127_ID);
    }
}

void func_0200e040(void) {
    if (func_0200565c() == 0) {
        data_0208fafc = func_0200e240;
        data_0208fb00 = func_0200e198;
    } else {
        data_0208fafc = func_0200e0f8;
        data_0208fb00 = func_0200e0ac;
    }
}

void func_0200dee0(u8 *a, s32 b) {
    s32 f;
    s32 g;
    s32 j;
    s32 k;
    s32 i;
    const u8 *p;

    data_02085abc &= ~0x40;
    f = 0;
    data_02085e10 = 0;
    data_02085e14 = 0;
    if (a == NULL) {
        return;
    }
    p = data_0202632c;
    for (i = 0; i < 16; i++) {
        j = *p;
        k = a[j] - 1;
        if (k >= 0 && k < 10) {
            if (data_020263b4[j][k] != -1) {
                if (b != 0) {
                    func_0200e360(data_020263b4[j][k]);
                } else {
                    func_0200e33c(data_020263b4[j][k]);
                }
            }
            if (j == 15) {
                if (data_0202633c[k].mUnk_00 != 0) {
                    f = 1;
                    data_02085abc |= 0x40;
                    g = k;
                }
            }
        }
        p++;
    }
    if (f == 0) {
        return;
    }
    if (data_0202633c[g].mUnk_04 == -1) {
        return;
    }
    if (b != 0) {
        func_0200e360(data_0202633c[g].mUnk_04);
        if (data_0202633c[g].mUnk_08 != 0) {
            func_ov055_021726c0();
        }
    } else {
        func_0200e33c(data_0202633c[g].mUnk_04);
    }
}
