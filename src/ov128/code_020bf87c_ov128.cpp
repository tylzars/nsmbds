#include "ov128/code_020bf87c_ov128.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

void func_ov128_020bf87c(void) {
    if (data_ov128_02104860 <= data_ov128_02104884) {
        return;
    }
    if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
        return;
    }
    UnkStruct_020391e8 a((((data_ov128_02104884 << 4) + 8) << 12), (-func_ov127_02099ae0() - 16) << 12);
    data_ov128_02104894[data_ov128_02104884].func_ov128_020be8c0(&a);
    func_ov130_021232a8(273);
    if (data_ov128_02104884 == data_ov128_02104860 - 1) {
        data_ov128_02104844 = 1;
        data_ov128_0210484c = NULL;
    } else {
        data_ov128_02104884 = data_ov128_02104884 + 1;
        data_ov128_02104854 = 24;
    }
}

void func_ov128_020bf984(void) {
    UnkStruct_020bb3b4 *a = data_ov128_02104384;
    if ((a != NULL ? a->mUnk_9c : 0) == 0) {
        func_ov130_021232bc(9);
        return;
    }
    if (data_ov128_02104874 != 0 || data_ov128_02104860 >= data_ov128_020fe5bc) {
        func_ov130_021232bc(9);
        return;
    }
    if (data_ov128_02104858 != 0) {
        return;
    }
    data_ov128_02104858 = 1;
    func_02043464(&data_ov128_02104860, data_ov128_020fe5bc, 1);
    data_ov128_02104884 = data_ov128_02104860 - 1;
    func_ov130_021232a8(274);
    data_ov128_0210484c = func_ov128_020bf6b8;
}

void func_ov128_020bfa64(s32 a) {
    data_ov128_020fe5bc = 5;
    func_02043464(&data_ov128_02104860, 5, a);
    data_ov128_02104884 = 0;
    data_ov128_02104878 = a;
    data_ov128_02104858 = 1;
    data_ov128_02104854 = 0;
    data_ov128_0210484c = func_ov128_020bf6b8;
}

void func_ov128_020bfadc(s32 a) {
    if (data_ov128_02104874 != 0) {
        return;
    }
    UnkStruct_020bb3b4 *b = data_ov128_02104384;
    s32 c = b != NULL ? b->mUnk_9c : 0;
    if (a <= c) {
        c = a;
    }
    data_ov128_02104860 = data_ov128_02104860 + c;
    data_ov128_0210484c = func_ov128_020bf87c;
    func_ov130_021232a8(273);
    data_ov128_02104874 = 1;
}

void func_ov128_020bfb64(void) {
    if (data_ov128_02104874 == 0 && data_ov128_02104860 != 0) {
        if ((data_0208b668 & 16) != 0) {
            func_ov127_02099dc8(data_ov127_020b2e08[0], 20, 48, -1, -1);
        } else {
            func_ov127_02099dc8(data_ov127_020b2e08[1], 20, 48, -1, -1);
        }
        func_ov127_02099dc8(data_ov127_020b2e08[2], 20, 48, -1, -1);
    }
    if (data_ov128_0210487c != 0) {
        func_ov128_020bfc54(data_ov128_02104880);
    }
    for (s32 b = 0; b < 20; b++) {
        data_ov128_02104894[b].func_ov128_020bea70();
    }
}

void func_ov128_020bfc54(s32 a) {
    s32 b = a < 0 ? -a : a;
    void *c;
    s32 d;
    if (a >= 0) {
        d = 20;
        c = data_ov128_02100dec[10];
    } else {
        c = data_ov128_02100dec[11];
        d = 40;
    }
    func_ov128_020b907c(110, 96, 0, -1);
    func_ov127_02099e54(c, 128, 96, NULL);
    func_ov128_020b8ecc(146, 96, b, 0, -1, 2, d);
}

void func_ov128_020bfce0(void) {
    if (data_ov128_02104874 == 0 && data_ov128_02104860 != 0) {
        u8 a = data_0208b4c4;
        BOOL b = 0;
        if (data_0208b4c8[a].mUnk_00 != 0) {
            b = data_0208b4c8[a].mUnk_01 != 0;
        }
        if (b != 0) {
            s32 c = data_0208b4c8[a].mUnk_02;
            s32 d = data_0208b4c8[a].mUnk_03;
            if (c < 64 && d < 80) {
                func_ov128_020bf984();
            }
        }
    }
    for (s32 c = 0; c < 20; c++) {
        data_ov128_02104894[c].func_ov128_020beaac();
    }
    if (data_ov128_0210484c != NULL) {
        data_ov128_0210484c();
    }
}

void func_ov128_020bfdc8(void) {
    for (s32 a = 0; a < 20; a++) {
        data_ov128_02104894[a].func_ov128_020beae0();
    }
    data_ov128_02104884 = 0;
    data_ov128_02104860 = 0;
    data_ov128_020fe5bc = 5;
    data_ov128_02104864 = 0;
    data_ov128_02104850 = 0;
    data_ov128_02104854 = 0;
    data_ov128_02104844 = 0;
    data_ov128_02104874 = 0;
    data_ov128_02104858 = 0;
    data_ov128_02104848 = 0;
    data_ov128_02104880 = 0;
    data_ov128_0210487c = 0;
    data_ov128_020fe5c0 = 0;
    data_ov128_0210484c = NULL;
}

void func_ov128_020bfeac(void) {
    func_0207ff4c(data_ov128_02104894, 20, 48, (void (*)(void *)) func_ov128_020bfed0);
}

UnkStruct_020bfee8::~UnkStruct_020bfee8() {}

UnkStruct_020bfee8::UnkStruct_020bfee8() : mUnk_08(0), mUnk_14(0), mUnk_20(0) {}
