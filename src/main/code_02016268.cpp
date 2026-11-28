#include "main/code_02016268.h"

BOOL UnkStruct_020170ac::func_02016dc8() {
    u32 a;
    u32 b;
    u32 c;
    MI_CpuCopy8(mUnk_54 + 32, &mUnk_34, 20);
    mUnk_34 = func_02017134(&mUnk_34);
    mUnk_38 = func_0201712c(&mUnk_38);
    mUnk_3c = func_02017124(&mUnk_3c);
    mUnk_3e = func_02017124(&mUnk_3e);
    mUnk_40 = func_02017124(&mUnk_40);
    mUnk_42 = func_0201711c(&mUnk_42);
    a = mUnk_04 < mUnk_3c;
    b = mUnk_3e == 4;
    c = mUnk_40 == 0;
    if (mUnk_34 == 0x494e4631 && a && b && c) {
        return 1;
    }
    return 0;
}

BOOL UnkStruct_020170ac::func_02016d70() {
    MI_CpuCopy8(mUnk_54 + 32 + mUnk_38, &mUnk_48, 12);
    mUnk_48 = func_02017134(&mUnk_48);
    mUnk_4c = func_0201712c(&mUnk_4c);
    return mUnk_48 == 0x44415431;
}

s32 UnkStruct_020170ac::func_02016cd0() {
    u32 v[2];
    s32 i = mUnk_04;
    u32 o = i * 4 + 16;
    u32 a = mUnk_3c - 1 == i;
    MI_CpuCopy8(mUnk_54 + 32 + o, v, a ? 4 : 8);
    mUnk_0c = func_0201712c(&v[0]);
    if (a) {
        mUnk_10 = mUnk_4c - (mUnk_0c + 8);
    } else {
        mUnk_10 = func_0201712c(&v[1]) - mUnk_0c;
    }
    mUnk_08 = mUnk_0c;
    return 1;
}

u8 UnkStruct_020170ac::func_02016ca4(UnkStruct_02016614 *a) {
    return a->func_02016744(mUnk_54 + 32 + mUnk_38 + (mUnk_0c + 8));
}

Unk02016c7c *func_02016c7c(Unk02016c7c *a, u16 *b) {
    a->mUnk_00 = b;
    a->mUnk_04 = 0;
    a->mUnk_08 = 0;
    a->mUnk_0c = 0;
    func_02016ba0(a);
    return a;
}

void func_02016ba0(Unk02016c7c *a) {
    u32 c = *a->mUnk_00;
    u32 n = 2;
    if (c <= 0xd7ff) {
    } else if (c >= 0xe000 && c <= 0xfffd) {
    } else if (c == 0xfffe) {
        a->mUnk_0c = 1;
    } else if (c == 0xffff) {
        a->mUnk_0c = 1;
    } else if (c >= 0xd800 && c <= 0xdfff) {
        a->mUnk_0c = 1;
    } else {
        c = *(u32 *) a->mUnk_00;
        n = 4;
        if (c >= 0x10000 && c <= 0x10ffff) {
            u32 t = c - 0x10000;
            c = (((t >> 10) & 0x3ff) | 0xd800) | (((t & 0x3ff) | 0xdc00) << 16);
        } else {
            a->mUnk_0c = 1;
        }
    }
    a->mUnk_04 = c;
    a->mUnk_08 = n;
}

u8 func_02016b98(u8 *a, s32 b) {
    return a[b];
}

u16 func_02016b6c(u8 *a, s32 b) {
    u8 *p = a + b;
    u16 v = p[0] | (p[1] << 8);
    return func_02017124(&v);
}

Unk02016b34 *func_02016b34(Unk02016b34 *a, u8 *b) {
    a->mUnk_00 = -1;
    a->mUnk_04 = -1;
    a->mUnk_08 = 0;
    a->mUnk_0c = 0;
    a->mUnk_10 = 0;
    if (b != 0) {
        func_02016ac8(a, b);
    }
    return a;
}

void func_02016ac8(Unk02016b34 *a, u8 *b) {
    s32 c;
    s32 d;
    u16 e;
    func_02016b98(b, 0);
    c = func_02016b98(b, 2);
    d = func_02016b98(b, 3);
    e = func_02016b6c(b, 4);
    a->mUnk_00 = d;
    a->mUnk_04 = e;
    a->mUnk_08 = c - 6;
    a->mUnk_0c = b + 6;
    a->mUnk_10 = b;
}

void func_02016aac(Unk02016b34 *a, u16 *b) {
    *b = func_02016b6c(a->mUnk_0c, 0);
}

u16 func_02016a90(Unk02016b34 *a) {
    u16 v;
    func_02016aac(a, &v);
    return v;
}

void UnkStruct_020167f4::func_02016a78() {
    mUnk_04 = 0;
    func_02017224(&mUnk_08);
}

UnkStruct_020167f4::UnkStruct_020167f4() {
    mUnk_04 = 0;
    func_020171a0(&mUnk_08);
}

UnkStruct_020167f4::~UnkStruct_020167f4() {
    func_02016a78();
    func_020171c0(&mUnk_08);
}

void UnkStruct_020167f4::func_v2() {
}

void UnkStruct_020167f4::func_v3() {
}

void UnkStruct_020167f4::func_v4(Unk02016c7c *a) {
}

void UnkStruct_020167f4::func_v5(Unk02016b34 *a) {
}

s32 UnkStruct_020167f4::func_020168b0(s32 a) {
    s32 r = 1;
    Unk02016c7c c;
    Unk02016b34 d;
    func_02016c7c(&c, (u16 *) mUnk_04);
    if (c.mUnk_0c == 0) {
        if (c.mUnk_04 == 0) {
            if (func_020171c4(&mUnk_08) != 0) {
                func_v3();
                r = 0;
            } else {
                func_020167f4();
            }
        } else if (a != 0 && c.mUnk_04 == 10) {
            func_02017224(&mUnk_08);
            func_v3();
            r = 0;
        } else if (c.mUnk_04 == 26) {
            func_02016b34(&d, mUnk_04);
            mUnk_04 += d.mUnk_08 + 6;
            func_v5(&d);
        } else {
            mUnk_04 += c.mUnk_08;
            func_v4(&c);
        }
    }
    return r;
}

void UnkStruct_020167f4::func_02016890(u8 *a) {
    mUnk_04 = a;
    func_v2();
}

void UnkStruct_020167f4::func_02016848(UnkStruct_020167f4 *a) {
    mUnk_04 = a->mUnk_04;
    mUnk_08 = a->mUnk_08;
    func_v2();
}

void UnkStruct_020167f4::func_02016818(u8 *a) {
    if (a == 0) {
        return;
    }
    func_020171d8(&mUnk_08, &mUnk_04);
    mUnk_04 = a;
}

void UnkStruct_020167f4::func_020167f4() {
    mUnk_04 = *func_020171f4(&mUnk_08);
    func_02017204(&mUnk_08);
}

UnkStruct_02016614::UnkStruct_02016614() {
    mUnk_18 = 0;
    mUnk_20 = 0;
}

UnkStruct_02016614::~UnkStruct_02016614() {
}

u8 UnkStruct_02016614::func_02016744(u8 *a) {
    func_020166bc(1, a);
    return mUnk_20;
}

u8 UnkStruct_02016614::func_02016714(UnkStruct_02016614 *a) {
    func_020166bc(1, a->func_v7());
    return mUnk_20;
}

void UnkStruct_02016614::func_020166bc(u32 a, u8 *b) {
    func_02016a78();
    func_02016890(b);
    mUnk_20 = 1;
    mUnk_1c = b;
    mUnk_18 = a;
    while (func_020168b0(0) != 0) {
    }
    mUnk_18 = 0;
    mUnk_1c = 0;
}

void UnkStruct_02016614::func_v3() {
    if (mUnk_18 != 1) {
        return;
    }
    u8 *p = func_v7();
    u32 n = func_v6();
    s32 d = mUnk_04 - mUnk_1c;
    u32 ok = d + 2 <= n;
    s32 e = ok ? d : n - 1;
    u32 s = func_v6();
    MI_CpuFill8(func_v7(), 0, s);
    MI_CpuCopy8(mUnk_1c, p, e);
    if (ok == 0) {
        mUnk_20 = 0;
    }
}

UnkStruct_0201659c::UnkStruct_0201659c() {
}

UnkStruct_0201659c::~UnkStruct_0201659c() {
}

u32 UnkStruct_0201659c::func_v6() {
    return 0x100;
}

u8 *UnkStruct_0201659c::func_v7() {
    return mUnk_24;
}

UnkStruct_02016428::UnkStruct_02016428() {
}

UnkStruct_02016428::~UnkStruct_02016428() {
}

u32 UnkStruct_02016428::func_v6() {
    return 22;
}

u8 *UnkStruct_02016428::func_v7() {
    return mUnk_24;
}

void func_020164b4(void *a) {
    UnkStruct_02016258 *o = (UnkStruct_02016258 *) a;
    OwnerInfo info;
    u16 *p;
    u32 n, s, i;
    OS_GetOwnerInfo(&info);
    n = info.mNickNameLength;
    p = (u16 *) info.mNickName;
    s = o->func_v6();
    MI_CpuFill8(o->func_v7(), 0, s);
    for (i = 0; i < n; i++) {
        o->mUnk_24[i] = p[i];
    }
}

void func_02016438(void *a, void *b, u32 c) {
    UnkStruct_02016258 *o = (UnkStruct_02016258 *) a;
    u32 n, s, i;
    s = o->func_v6();
    MI_CpuFill8(o->func_v7(), 0, s);
    n = c;
    if (n > 10) {
        n = 10;
    }
    for (i = 0; i < n; i++) {
        o->mUnk_24[i] = ((u16 *) b)[i];
    }
}

UnkStruct_020163b0::UnkStruct_020163b0() {
}

UnkStruct_020163b0::~UnkStruct_020163b0() {
}

u32 UnkStruct_020163b0::func_v6() {
    return 0x40;
}

u8 *UnkStruct_020163b0::func_v7() {
    return mUnk_24;
}

UnkStruct_02016258::UnkStruct_02016258() {
}

UnkStruct_02016258::~UnkStruct_02016258() {
}

void UnkStruct_02016258::func_02016268(u32 a) {
    u16 v[10];
    u32 n = func_v6();
    MI_CpuFill8(func_v7(), 0, n);
    if (a == 0) {
        mUnk_24[0] = data_02026670[0];
        return;
    }
    u32 i = 0;
    s32 j;
    do {
        u32 q = a / 10;
        v[i] = data_02026670[a - q * 10];
        a = q;
        if (a == 0) {
            break;
        }
        i++;
    } while (i < 10);
    j = i;
    u16 *e = &mUnk_24[10];
    u16 *d = &mUnk_24[0];
    for (; d < e && j >= 0; j--) {
        *d++ = v[j];
    }
}

UnkStruct_0201659c data_0208adcc;
