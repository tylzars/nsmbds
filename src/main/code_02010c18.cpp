#include "main/code_02010c18.h"
#include "main/code_020018ec.h"
#include "main/code_02011938.h"
#include "main/unk_types.h"
#include "autoload_3/data_02088adc.h"
#include "autoload_3/data_02088b4c.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "autoload_3/data_02088a48.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_0200e73c.h"
#include "main/code_02012638.h"
#include "main/code_02025f18.h"
#include "code_0204baf0.h"
#include "code_0204e924.h"

extern "C" u16 data_0203ae6c = 1;

static inline BOOL func_02011058_inline2() {
    return data_020887fc != 0 && data_020887fc != 9;
}

static inline BOOL func_02011058_inline() {
    return func_02011058_inline2() && data_020887fc != 8;
}

void func_02011988(void) {
    func_0204ef04();
    data_02088b5c = 0;
    if (data_02085a90 != -2) {
        func_0204f194(5);
        func_0204f194(2);
        func_0204f194(3);
        func_0204f194(29);
    }
    func_02012638();
}

UnkStruct_02011968::UnkStruct_02011968() {
    func_0201190c();
}

UnkStruct_02011968::~UnkStruct_02011968() {}

void UnkStruct_02011968::func_0201190c() {
    s32 i;

    for (i = 0; i < 4; i++) {
        mUnk_04[i].mUnk_05 = 0;
    }
    mUnk_24 = 0;
    mUnk_25 = 0;
    mUnk_26 = 0;
}

BOOL UnkStruct_02011968::func_0201189c(u32 a, u32 b, u8 *c) {
    Unk02088ab4A *e;
    Unk02088ab4A *g;
    BOOL f;
    u8 i;

    i = mUnk_24;
    f = mUnk_04[i].mUnk_05 == 0;
    if (f) {
        g = mUnk_04;
        g[i].mUnk_00 = c;
        e = &g[i];
        e->mUnk_04 = b;
        e->mUnk_05 = a;
        mUnk_24++;
        if (mUnk_24 >= 4) {
            mUnk_24 = 0;
        }
        return 1;
    }
    return 0;
}

u8 UnkStruct_02011968::func_020117c0() {
    u8 r;
    u8 f;
    u8 s;
    u8 i;
    Unk02088ab4A *e;
    f = 0;
    r = 0;
    s = mUnk_26;
    switch (s) {
        case 0:
            i = mUnk_25;
            i = (u8) i;
            f = mUnk_04[i].mUnk_05 == 0;
            if (!f) {
                i = mUnk_25;
                r = mUnk_04[i].mUnk_05;
                mUnk_26++;
            }
            break;

        case 1:
            r = mUnk_04[mUnk_25].mUnk_04;
            mUnk_26 = s + 1;
            break;

        case 2:
            e = &mUnk_04[mUnk_25];
            r = *e->mUnk_00;
            e->mUnk_04--;
            if (e->mUnk_04 == 0) {
                e->mUnk_05 = 0;
                mUnk_25++;
                if (mUnk_25 >= 4) {
                    mUnk_25 = 0;
                }
                mUnk_26 = 0;
            } else {
                e->mUnk_00++;
            }
            break;
    }

    return r;
}

void func_020116fc(void) {
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < 32; i++) {
        data_02088a94[i] = 0;
    }
    for (j = 0; j < 4; j++) {
        data_02088a84[j] = 0;
    }
    data_0203ae6c = 1;
    for (k = 0; k < 4; k++) {
        data_02088adc[k].mUnk_00 = 0;
        data_02088adc[k].mUnk_04 = 0;
        for (i = 0; i < 4; i++) {
            data_02088adc[k].mUnk_08[i] = 0;
        }
    }
    data_02088a50 = 0;
    data_02088a4c = 0;
    func_02044308(&data_02088a68, func_020442dc());
}

void func_02011658(void) {
    s32 i;
    s32 j;

    data_02088ab4.func_0201190c();
    for (i = 0; i < 32; i++) {
        data_02088a94[i] = 0;
    }
    for (j = 0; j < 4; j++) {
        data_02088a64[j] = 0;
        data_02088a5c[j] = 0;
        data_02088a58[j] = 0;
        data_02088a54[j] = 0;
    }
    data_02088a4c = 0;
    data_02088a50 = 0;
}

void func_0201157c(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (data_02088a60 & (1 << i)) {
            func_0200eb00(i, data_02088a94[i]);
        } else {
            func_0200eb00(i, data_02088ab4.func_020117c0());
        }
    }
    func_0200eb00(32, data_02088a60 & 0xff);
    func_0200eb00(33, (data_02088a60 >> 8) & 0xff);
    func_0200eb00(34, (data_02088a60 >> 16) & 0xff);
    func_0200eb00(35, (data_02088a60 >> 24) & 0xff);
    func_0200eb00(41, data_02088a4c);
}

void func_020114b4(void) {
    s32 i;
    u32 w;
    s32 j;
    u32 a;
    u32 b;
    u32 c;
    u32 d;

    for (i = 0; i < 4; i++) {
        a = func_0200eacc(i, 32);
        b = func_0200eacc(i, 33);
        c = func_0200eacc(i, 35);
        d = func_0200eacc(i, 34);
        w = a | ((c << 24) | (d << 16) | (b << 8));
        data_02088a84[i] = w;
        for (j = 0; j < 32; j++) {
            if (!(w & (1 << j))) {
                func_02011380(i, func_0200eacc(i, j));
            }
        }
    }
}

void func_02011380(u32 a, u32 b) {
    u8 *p;
    u8 *q;
    u32 k;
    void (*c)(u32 a, u32 b);
    p = &data_02088a54[a];
    switch (*p) {
        case 0:
            if (b == 0) {
                return;
            }
            if (b >= 4) {
                return;
            }
            if (!(data_0203ae6c & 1 << b)) {
                return;
            }
            data_02088a58[a] = b;
            (*p)++;
            break;

        case 1:
            data_02088a64[a] = b;
            data_02088a5c[a] = 0;
            (*p)++;
            break;

        case 2:
            q = data_02088adc[data_02088a58[a]].mUnk_08[a];
            if (q != 0) {
                q[data_02088a5c[a]] = b;
            }
            data_02088a5c[a]++;
            if (data_02088a5c[a] >= data_02088a64[a]) {
                k = data_02088a58[a];
                c = data_02088adc[k].mUnk_00;
                if (c != 0) {
                    c(a, data_02088adc[k].mUnk_04);
                }
                *p = 0;
            }
            break;
    }
}

void func_02011364(u32 a) {
    data_02088a4c = data_02088a4c | (1 << a);
}

void func_02011344(u32 a) {
    data_02088a4c = data_02088a4c & ~(1 << a);
}

BOOL func_02011328(u32 a) {
    return func_02011238(41, (u8) (1 << a));
}

BOOL func_02011238(u32 a, u32 b) {
    s32 i;
    u8 g;
    u32 f;
    u32 h;
    u32 k;

    h = func_02011058_inline();
    if (h) {
        k = data_02088800 == 2 ? 1 : 0;
        if (!k) {
            return 0;
        }
        for (i = 0; i < 4; i++) {
            if (data_02088854[(u8) i] & 2) {
                if (!(b & func_0200eacc(i, a))) {
                    return 0;
                }
            }
        }
    } else {
        if (!(b & func_0200eacc(data_020887f0, a))) {
            return 0;
        }
    }
    return 1;
}

BOOL func_02011058(void) {
    u32 a;
    u32 b;
    u32 c;
    u32 f;
    u32 h;
    u32 k;
    u8 g;
    u32 d;
    u32 e;
    u32 m;
    u32 n;

    h = func_02011058_inline();
    if (!h) {
        data_02088a50 = 0;
        return 1;
    }
    switch (data_02088a50) {
        case 0:
            data_02088a50 = 1;
        case 1:
            k = data_02088800 == 2 ? 1 : 0;
            if (!k) {
                return 0;
            }
            if (func_0200eacc(0, 40) == 0) {
                if (func_02046c78()) {
                    data_02088a48++;
                    a = func_020442b0(&data_02088a68.mUnk_00);
                    func_0200eb00(36, a & 0xff);
                    func_0200eb00(37, (a >> 8) & 0xff);
                    func_0200eb00(38, (a >> 16) & 0xff);
                    func_0200eb00(39, (a >> 24) & 0xff);
                }
                func_0200eb00(40, 1);
                data_02088a50 = 2;
            }
            break;
        case 2:
            if (func_02011238(40, 255)) {
                d = func_0200eacc(0, 36);
                e = func_0200eacc(0, 37);
                n = func_0200eacc(0, 39);
                m = func_0200eacc(0, 38);
                b = d | ((n << 24) | (m << 16) | (e << 8));
                func_02044308(&data_02088a68, b);
                data_02088a48 = 0;
                func_0200eb00(40, 0);
                data_02088a50 = 0;
            }
            break;
    }
    c = data_02088a50 == 0 ? 1 : 0;
    return c;
}

s32 func_02011010(u32 a) {
    s32 i;
    u32 b;

    for (i = 0; i < 32; i++) {
        b = a << i;
        if (!(data_02088a60 & b)) {
            data_02088a60 |= b;
            return i;
        }
    }
    return -1;
}

void func_02010fe4(u32 a, u32 b) {
    data_02088a60 &= ~(b << a);
    data_02088a94[a] = 0;
}

void func_02010fd4(u32 a, u32 b) {
    data_02088a94[a] = b;
}

void func_02010fa0(u32 a, u32 b) {
    data_02088a94[a] = b;
    data_02088a94[a + 1] = b >> 8;
    data_02088a94[a + 2] = b >> 16;
    data_02088a94[a + 3] = b >> 24;
}

u32 func_02010f68(u32 a, u32 b) {
    if (!((1 << b) & data_02088a84[a])) {
        return 0;
    }
    return func_0200eacc(a, b);
}

u32 func_02010f00(u32 a, u32 b) {
    u32 r;

    if (!((15 << b) & data_02088a84[a])) {
        return 0;
    }
    r = func_0200eacc(a, b);
    r |= func_0200eacc(a, b + 1) << 8;
    r |= func_0200eacc(a, b + 2) << 16;
    r |= func_0200eacc(a, b + 3) << 24;
    return r;
}

s32 func_02010e60(u8 **a, u8 b, void (*c)(u32, u32), u32 d) {
    s32 i;
    s32 j;

    for (i = 1; i < 4; i++) {
        if (data_0203ae6c & (1 << i)) {
            continue;
        }
        data_0203ae6c |= 1 << i;
        for (j = 0; j < 4; j++) {
            data_02088adc[i].mUnk_08[j] = a[j];
        }
        data_02088adc[i].mUnk_00 = c;
        data_02088adc[i].mUnk_04 = d;
        data_02088adc[i].mUnk_18 = b;
        return i;
    }
    return -1;
}

void func_02010e40(u32 a) {
    data_0203ae6c = data_0203ae6c & ~(1 << a);
}

BOOL func_02010df8(u32 a, u32 b, u8 *c) {
    if (!(data_0203ae6c & (1 << a))) {
        return 0;
    }
    return data_02088ab4.func_0201189c(a, b, c);
}

UnkStruct_02010dc4::UnkStruct_02010dc4() {
    mUnk_04 = func_02011010(1);
    func_02010fd4(mUnk_04, 0);
}

UnkStruct_02010dc4::~UnkStruct_02010dc4() {
    func_02010fe4(mUnk_04, 1);
}

UnkStruct_02010ce0::UnkStruct_02010ce0() {
    mUnk_04 = (void *) func_02011010(15);
    func_02010fa0((u32) mUnk_04, 0);
}

UnkStruct_02010ce0::~UnkStruct_02010ce0() {
    func_02010fe4((u32) mUnk_04, 15);
}

UnkStruct_02010b34::UnkStruct_02010b34() {
    mUnk_16 = 0;
}

UnkStruct_02010b34::~UnkStruct_02010b34() {
    s32 i;

    if (mUnk_16 != 0) {
        for (i = 0; i < 4; i++) {
            func_02010e40(mUnk_14);
            func_0204c0ac(mUnk_04[i]);
        }
    }
}

inline UnkStruct_02006ee4::UnkStruct_02006ee4() {
    func_02044308(this, 1);
}

u32 data_02088a84[4];
UnkStruct_02006ee4 data_02088a68;
UnkStruct_02011968 data_02088ab4;
u8 data_02088a58[4];
Unk02088adc data_02088adc[4];
u8 data_02088a4c;
u8 data_02088a50;
u8 data_02088a64[4];
u8 data_02088a54[4];
u32 data_02088a60;
u8 data_02088a48;
u8 data_02088a94[32];
u8 data_02088a5c[4];
