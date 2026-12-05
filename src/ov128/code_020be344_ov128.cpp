#include "ov128/code_020bf87c_ov128.h"
#include "ov128/code_020be344_ov128.h"
#include "ov128/unk_types.h"
#include "autoload_3/data_0208b4c4.h"

s16 data_ov128_02104844;
s32 data_ov128_020fe5bc = 5;
s32 data_ov128_020fe5c0 = 1;
s32 data_ov128_02104874;
s32 data_ov128_0210485c;
s32 data_ov128_02104860;
s32 data_ov128_02104850;
s32 data_ov128_02104864;
s32 data_ov128_02104868;
s32 data_ov128_02104854;
s32 data_ov128_02104848;
s32 data_ov128_02104884;
s32 data_ov128_02104880;
s32 data_ov128_0210487c;
s32 data_ov128_02104878;
void (*data_ov128_0210484c)(void);
s32 data_ov128_02104870;
s32 data_ov128_0210486c;
UnkStruct_020bfee8 data_ov128_02104894[20];

UnkStruct_020bfee8::UnkStruct_020bfee8() {}

UnkStruct_020bfee8::~UnkStruct_020bfee8() {}

void func_ov128_020bfeac(void) {
    func_0207ff4c(data_ov128_02104894, 20, 48, (void (*)(void *)) func_ov128_020bfed0);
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

void func_ov128_020bfa64(s32 a) {
    data_ov128_020fe5bc = 5;
    func_02043464(&data_ov128_02104860, 5, a);
    data_ov128_02104884 = 0;
    data_ov128_02104878 = a;
    data_ov128_02104858 = 1;
    data_ov128_02104854 = 0;
    data_ov128_0210484c = func_ov128_020bf6b8;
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

void func_ov128_020bf6b8(void) {
    s32 a = data_ov128_02104884;
    if (data_ov128_02104860 <= a) {
        return;
    }
    if (a < data_ov128_02104878) {
        if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
            return;
        }
        UnkStruct_020391e8 b((((data_ov128_02104884 << 4) + 8) << 12), (-func_ov127_02099ae0() - 16) << 12);
        data_ov128_02104894[data_ov128_02104884].func_ov128_020be8c0(&b);
        func_ov130_021232a8(273);
        data_ov128_02104854 = 24;
        if (data_ov128_02104884 != data_ov128_02104860 - 1) {
            data_ov128_02104884 = data_ov128_02104884 + 1;
        } else {
            data_ov128_02104858 = 0;
            data_ov128_02104844 = 1;
            data_ov128_0210484c = NULL;
        }
    } else {
        UnkStruct_020391e8 c((((data_ov128_02104884 << 4) + 8) << 12), (-func_ov127_02099ae0() - 16) << 12);
        data_ov128_02104894[data_ov128_02104884].func_ov128_020be8c0(&c);
        data_ov128_02104858 = 0;
        if (data_ov128_02104884 == data_ov128_02104860 - 1) {
            data_ov128_02104844 = 1;
            data_ov128_0210484c = NULL;
        } else {
            data_ov128_02104884 = data_ov128_02104884 + 1;
        }
    }
}

void func_ov128_020bf620(void) {
    data_ov128_02104844 = 2;
    data_ov128_02104854 = 0;
    data_ov128_02104864 = data_ov128_02104860;
    if (data_ov128_020fe5c0 != 0) {
        data_ov128_02104880 = -data_ov128_02104860;
        data_ov128_0210487c = 1;
    }
    data_ov128_02104848 = 1;
    data_ov128_0210484c = func_ov128_020bf384;
}

void func_ov128_020bf594(s32 a) {
    data_ov128_02104844 = 2;
    data_ov128_02104854 = 0;
    data_ov128_02104864 = a;
    if (data_ov128_020fe5c0 != 0) {
        data_ov128_02104880 = -a;
        data_ov128_0210487c = 1;
    }
    data_ov128_02104848 = 1;
    data_ov128_0210484c = func_ov128_020bf058;
}

void func_ov128_020bf52c(void) {
    data_ov128_02104844 = 2;
    data_ov128_02104854 = 0;
    data_ov128_02104864 = data_ov128_02104864 + 1;
    data_ov128_02104848 = 1;
    data_ov128_0210484c = func_ov128_020bf228;
}

void func_ov128_020bf4d0(void) {
    data_ov128_02104844 = 4;
    data_ov128_02104854 = 30;
    data_ov128_02104864 = data_ov128_02104860;
    data_ov128_0210484c = func_ov128_020bef14;
}

void func_ov128_020bf384(void) {
    if (data_ov128_02104864 > 0) {
        if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
            return;
        }
        data_ov128_02104894[data_ov128_02104884].func_ov128_020be818();
        if (data_ov128_02104848 != 0) {
            if ((data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0) != 0) {
                func_ov130_021232a8(271);
            } else {
                func_ov130_021232a8(272);
            }
            data_ov128_02104848 = 0;
        }
        data_ov128_0210485c = data_ov128_02104884;
        func_02043464(&data_ov128_02104884, 0, 1);
        if (func_02043464(&data_ov128_02104864, 0, 1) == 0) {
            data_ov128_02104854 = 16;
        }
        return;
    }
    if (data_ov128_02104894[data_ov128_0210485c].mUnk_2e != 0) {
        return;
    }
    data_ov128_02104854 = 60;
    data_ov128_0210484c = func_ov128_020bf1d8;
}

void func_ov128_020bf228(void) {
    if (data_ov128_02104864 > 0) {
        if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
            return;
        }
        data_ov128_02104894[data_ov128_02104884].func_ov128_020be818();
        if (data_ov128_02104848 != 0) {
            if ((data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0) == 0 && data_ov128_02104884 == 0) {
                func_ov130_021232a8(272);
            } else {
                func_ov130_021232a8(271);
            }
            data_ov128_02104848 = 0;
        }
        data_ov128_02104870 = data_ov128_02104884;
        func_02043464(&data_ov128_02104884, 0, 1);
        if (func_02043464(&data_ov128_02104864, 0, 1) == 0) {
            data_ov128_02104854 = 16;
        }
        return;
    }
    if (data_ov128_02104894[data_ov128_02104870].mUnk_2e != 0) {
        return;
    }
    data_ov128_02104854 = 60;
    data_ov128_0210484c = func_ov128_020bf1d8;
}

void func_ov128_020bf1d8(void) {
    if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
        return;
    }
    data_ov128_02104844 = 1;
    data_ov128_0210484c = NULL;
}

void func_ov128_020bf058(void) {
    if (data_ov128_02104864 > 0 && (data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0) != 0) {
        if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
            return;
        }
        if (data_ov128_02104848 != 0) {
            if ((data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0) <= data_ov128_02104864) {
                func_ov130_021232a8(272);
            } else {
                func_ov130_021232a8(271);
            }
            data_ov128_02104848 = 0;
        }
        data_ov128_02104894[data_ov128_02104884].func_ov128_020be630();
        data_ov128_0210486c = data_ov128_02104884;
        if (func_02043464(&data_ov128_02104884, 20, 1) != 0) {
            data_ov128_02104884 = 0;
        }
        if (func_02043464(&data_ov128_02104864, 0, 1) == 0) {
            data_ov128_02104854 = 16;
        }
        return;
    }
    if (data_ov128_02104894[data_ov128_0210486c].mUnk_2e != 0) {
        return;
    }
    data_ov128_02104854 = 60;
    data_ov128_0210484c = func_ov128_020bf008;
}

void func_ov128_020bf008(void) {
    if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
        return;
    }
    data_ov128_02104844 = 1;
    data_ov128_0210484c = NULL;
}

void func_ov128_020bef14(void) {
    if (data_ov128_02104864 > 0) {
        if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
            return;
        }
        data_ov128_02104894[data_ov128_02104884].func_ov128_020be488();
        data_ov128_02104868 = data_ov128_02104884;
        func_02043464(&data_ov128_02104884, 0, 1);
        if (func_02043464(&data_ov128_02104864, 0, 1) == 0) {
            data_ov128_02104854 = 12;
        }
        return;
    }
    if (data_ov128_02104894[data_ov128_02104868].mUnk_2e != 0) {
        return;
    }
    data_ov128_02104844 = 1;
    data_ov128_0210484c = NULL;
}

void func_ov128_020bee78(s32 a) {
    s32 b;
    for (b = 0; b < 20; b++) {
        data_ov128_02104894[b].func_ov128_020be9a8();
    }
    data_ov128_02104850 = a;
    data_ov128_02104854 = 0;
    data_ov128_02104844 = 3;
    if (data_ov128_020fe5c0 != 0) {
        data_ov128_02104880 = a;
        data_ov128_0210487c = 1;
    }
    data_ov128_0210484c = func_ov128_020bed14;
}

void func_ov128_020bed14(void) {
    if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
        return;
    }
    s32 b = *((s32 *) (&data_ov128_02104850));
    s32 d = 8;
    s32 c = (b > 20) ? (20) : (b);
    if (b > 20) {
        d >>= 1;
    }
    s32 e;
    e = 0;
    b = e;
    b = (s32) b;
    if (e < c) {
        b = e;
        b = (s32) b;
        do {
            s32 h = e % 5 << 16;
            s32 i = -(e / 5 << 16);
            UnkStruct_020391e8 g(393216, -func_ov127_02099ae0() - 16 << 12);
            if (data_ov128_02104850 < 5) {
                g.mUnk_04 = 128 - (data_ov128_02104850 - 1 << 3) << 12;
            }
            g.mUnk_04 += h;
            g.mUnk_08 += i;
            data_ov128_02104894[e].func_ov128_020be344(&g);
            data_ov128_02104894[e].mUnk_2c += b;
            e++, b += d;
        } while (e < c);
    }
    data_ov128_02104854 = 0;
    data_ov128_0210484c = func_ov128_020beb90;
}

void func_ov128_020beb90(void) {
    s32 a;
    for (a = 0; a < 20; a++) {
        if (data_ov128_02104894[a].mUnk_2e != 0) {
            return;
        }
    }

    s32 b = data_ov128_02104850;
    if (b > 0) {
        s32 c = (b > 20) ? (20) : (b);
        s32 d = 8;
        if (b > 20) {
            d >>= 1;
        }
        s32 e;
        e = 0;
        a = e;
        if (e < c) {
            a = e;
            do {
                s32 h = e % 5 << 16;
                s32 i = -(e / 5 << 16);
                UnkStruct_020391e8 g(393216, -func_ov127_02099ae0() - 16 << 12);
                if (data_ov128_02104850 < 5) {
                    g.mUnk_04 = 128 - (data_ov128_02104850 - 1 << 3) << 12;
                }
                g.mUnk_04 += h;
                g.mUnk_08 += i;
                data_ov128_02104894[e].func_ov128_020be344(&g);
                data_ov128_02104894[e].mUnk_2c = a;
                e++, a += d;
            } while (e < c);
        }
        data_ov128_02104854 = 0;
    } else {
        data_ov128_02104854 = 60;
        data_ov128_0210484c = func_ov128_020beb10;
    }
}

void func_ov128_020beb10(void) {
    if (func_02043464(&data_ov128_02104854, 0, 1) == 0) {
        return;
    }
    if (func_ov128_020b96b4() == 2) {
        func_ov128_020b949c(data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0);
    }
    data_ov128_02104854 = 0;
    data_ov128_02104844 = 1;
    data_ov128_0210484c = NULL;
}

void UnkStruct_020bfee8::func_ov128_020beae0() {
    func_ov128_020be9a8();
    mUnk_2c = 0;
    mUnk_00 = &UnkStruct_020bfee8::func_ov128_020bea44;
}

void UnkStruct_020bfee8::func_ov128_020beaac() {
    (this->*mUnk_00)();
}

void UnkStruct_020bfee8::func_ov128_020bea70() {
    if (mUnk_2e == 0) {
        return;
    }
    func_ov128_020b907c(mUnk_08.mUnk_04 >> 12, mUnk_08.mUnk_08 >> 12, -1, -1);
}

void UnkStruct_020bfee8::func_ov128_020bea44() {
    func_02043464(&mUnk_08.mUnk_04, mUnk_14.mUnk_04, mUnk_20.mUnk_04);
    func_02043464(&mUnk_08.mUnk_08, mUnk_14.mUnk_08, mUnk_20.mUnk_08);
}

void UnkStruct_020bfee8::func_ov128_020be9b4() {
    func_02043464(&mUnk_08.mUnk_04, mUnk_14.mUnk_04, mUnk_20.mUnk_04);
    func_02043464(&mUnk_08.mUnk_08, mUnk_14.mUnk_08, mUnk_20.mUnk_08);
    UnkStruct_020391e8 a = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        func_ov128_020baf64(1);
        func_ov128_020be9a8();
        mUnk_00 = &UnkStruct_020bfee8::func_ov128_020bea44;
    }
}

void UnkStruct_020bfee8::func_ov128_020be9a8() {
    mUnk_2e = 0;
}

void UnkStruct_020bfee8::func_ov128_020be8c0(UnkStruct_020391e8 *a) {
    mUnk_2e = 1;
    mUnk_08.mUnk_04 = 49152;
    mUnk_08.mUnk_08 = 49152;
    mUnk_14.mUnk_04 = a->mUnk_04;
    mUnk_14.mUnk_08 = a->mUnk_08;
    {
        UnkStruct_020391e8 b = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
        mUnk_20 = b.func_02045f60(256);
    }
    mUnk_20.mUnk_04 = mUnk_20.mUnk_04 < 0 ? -mUnk_20.mUnk_04 : mUnk_20.mUnk_04;
    mUnk_20.mUnk_08 = mUnk_20.mUnk_08 < 0 ? -mUnk_20.mUnk_08 : mUnk_20.mUnk_08;
    if (mUnk_00 != &UnkStruct_020bfee8::func_ov128_020be9b4) {
        func_ov128_020baf34(1);
    }
    mUnk_00 = &UnkStruct_020bfee8::func_ov128_020bea44;
}

s32 data_ov128_02104858;

void UnkStruct_020bfee8::func_ov128_020be818() {
    mUnk_14.mUnk_04 = 524288;
    {
        UnkStruct_020391e8 a = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
        mUnk_20 = a.func_02045f60(192);
    }
    mUnk_20.mUnk_04 = mUnk_20.mUnk_04 < 0 ? -mUnk_20.mUnk_04 : mUnk_20.mUnk_04;
    mUnk_20.mUnk_08 = mUnk_20.mUnk_08 < 0 ? -mUnk_20.mUnk_08 : mUnk_20.mUnk_08;
    mUnk_2c = 20;
    func_ov130_021232a8(270);
    mUnk_00 = &UnkStruct_020bfee8::func_ov128_020be79c;
}

void UnkStruct_020bfee8::func_ov128_020be79c() {
    func_02043464(&mUnk_08.mUnk_04, mUnk_14.mUnk_04, mUnk_20.mUnk_04);
    func_02043464(&mUnk_08.mUnk_08, mUnk_14.mUnk_08, mUnk_20.mUnk_08);
    UnkStruct_020391e8 a = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        mUnk_00 = &UnkStruct_020bfee8::func_ov128_020be708;
    }
}

void UnkStruct_020bfee8::func_ov128_020be708() {
    s32 a = data_ov128_020fb2cc;
    s32 b = (-((mUnk_2c - (a >> 1)) << 12)) / a - 1536;
    mUnk_08.mUnk_08 += (s32) (((s64) b * 0x4000 + 0x800) >> 12);
    if (func_0204354c(&mUnk_2c, 0, 1) != 0) {
        func_02043464(&data_ov128_02104860, 0, 1);
        func_ov128_020beae0();
    }
}

void UnkStruct_020bfee8::func_ov128_020be630() {
    func_ov128_020baf34(1);
    mUnk_2e = 1;
    mUnk_08.mUnk_04 = 49152;
    mUnk_08.mUnk_08 = 49152;
    mUnk_14.mUnk_04 = 524288;
    mUnk_14.mUnk_08 = (-func_ov127_02099ae0() - 16) << 12;
    {
        UnkStruct_020391e8 a = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
        mUnk_20 = a.func_02045f60(192);
    }
    mUnk_20.mUnk_04 = mUnk_20.mUnk_04 < 0 ? -mUnk_20.mUnk_04 : mUnk_20.mUnk_04;
    mUnk_20.mUnk_08 = mUnk_20.mUnk_08 < 0 ? -mUnk_20.mUnk_08 : mUnk_20.mUnk_08;
    mUnk_2c = 20;
    func_ov130_021232a8(270);
    mUnk_00 = &UnkStruct_020bfee8::func_ov128_020be5b4;
}

void UnkStruct_020bfee8::func_ov128_020be5b4() {
    func_02043464(&mUnk_08.mUnk_04, mUnk_14.mUnk_04, mUnk_20.mUnk_04);
    func_02043464(&mUnk_08.mUnk_08, mUnk_14.mUnk_08, mUnk_20.mUnk_08);
    UnkStruct_020391e8 a = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        mUnk_00 = &UnkStruct_020bfee8::func_ov128_020be520;
    }
}

void UnkStruct_020bfee8::func_ov128_020be520() {
    s32 a = data_ov128_020fb2cc;
    s32 b = (-((mUnk_2c - (a >> 1)) << 12)) / a - 1536;
    mUnk_08.mUnk_08 += (s32) (((s64) b * 0x4000 + 0x800) >> 12);
    if (func_0204354c(&mUnk_2c, 0, 1) != 0) {
        func_02043464(&data_ov128_02104860, 0, 1);
        func_ov128_020beae0();
    }
}

void UnkStruct_020bfee8::func_ov128_020be488() {
    mUnk_14.mUnk_04 = 49152;
    mUnk_14.mUnk_08 = 49152;
    {
        UnkStruct_020391e8 a = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
        mUnk_20 = a.func_02045f60(192);
    }
    mUnk_20.mUnk_04 = mUnk_20.mUnk_04 < 0 ? -mUnk_20.mUnk_04 : mUnk_20.mUnk_04;
    mUnk_20.mUnk_08 = mUnk_20.mUnk_08 < 0 ? -mUnk_20.mUnk_08 : mUnk_20.mUnk_08;
    mUnk_00 = &UnkStruct_020bfee8::func_ov128_020be3fc;
}

void UnkStruct_020bfee8::func_ov128_020be3fc() {
    func_02043464(&mUnk_08.mUnk_04, mUnk_14.mUnk_04, mUnk_20.mUnk_04);
    func_02043464(&mUnk_08.mUnk_08, mUnk_14.mUnk_08, mUnk_20.mUnk_08);
    UnkStruct_020391e8 a = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
    if (a.mUnk_04 == 0 && a.mUnk_08 == 0) {
        func_02043464(&data_ov128_02104860, 0, 1);
        func_ov128_020baf64(1);
        func_ov128_020beae0();
    }
}

void UnkStruct_020bfee8::func_ov128_020be344(UnkStruct_020391e8 *a) {
    mUnk_08.mUnk_04 = a->mUnk_04;
    mUnk_08.mUnk_08 = a->mUnk_08;
    mUnk_2c = 0;
    mUnk_2e = 1;
    mUnk_14.mUnk_04 = 49152;
    mUnk_14.mUnk_08 = 49152;
    {
        UnkStruct_020391e8 b = func_02045fb8(&mUnk_14, &mUnk_08.mUnk_04);
        mUnk_20 = b.func_02045f60(256);
    }
    mUnk_20.mUnk_04 = mUnk_20.mUnk_04 < 0 ? -mUnk_20.mUnk_04 : mUnk_20.mUnk_04;
    mUnk_20.mUnk_08 = mUnk_20.mUnk_08 < 0 ? -mUnk_20.mUnk_08 : mUnk_20.mUnk_08;
    mUnk_00 = &UnkStruct_020bfee8::func_ov128_020be278;
}
