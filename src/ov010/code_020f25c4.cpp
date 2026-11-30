#include "ov010/code_020f25c4.h"



BOOL UnkStruct_020ea010::func_ov010_020f25c4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x400000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) func_01ffcedc(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0xc000) >= 0x4000) {
        return 0;
    }
    mUnk_6c = v4;
    b->mUnk_08 -= 0x20000;
    mUnk_38.mUnk_04 = b->mUnk_04;
    mUnk_38.mUnk_08 = b->mUnk_08;
    func_ov010_020f0700();
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f26d4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x20000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x400000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) func_01ffcedc(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0x8000) >= 0x4000) {
        return 0;
    }
    mUnk_6c = v4;
    b->mUnk_04 -= 0x20000;
    b->mUnk_08 -= 0x20000;
    mUnk_38.mUnk_04 = b->mUnk_04;
    mUnk_38.mUnk_08 = b->mUnk_08;
    func_ov010_020f07cc();
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f27fc(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x20000;
    b->mUnk_08 -= 0x20000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x400000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) func_01ffcedc(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0x4000) >= 0x4000) {
        return 0;
    }
    mUnk_6c = v4;
    b->mUnk_04 -= 0x20000;
    mUnk_38.mUnk_04 = b->mUnk_04;
    mUnk_38.mUnk_08 = b->mUnk_08;
    func_ov010_020f089c();
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f2924(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x20000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x400000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) func_01ffcedc(d->mUnk_08, d->mUnk_04);
    if (v4 >= 0x4000) {
        return 0;
    }
    mUnk_6c = v4;
    mUnk_38.mUnk_04 = b->mUnk_04;
    mUnk_38.mUnk_08 = b->mUnk_08;
    func_ov010_020f0968();
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f2a28(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x100000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) func_01ffcedc(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0xc000) >= 0x4000) {
        return 0;
    }
    mUnk_6c = v4;
    b->mUnk_08 -= 0x10000;
    mUnk_38.mUnk_04 = b->mUnk_04;
    mUnk_38.mUnk_08 = b->mUnk_08;
    func_ov010_020f0a20();
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f2b38(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x10000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x100000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) func_01ffcedc(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0x8000) >= 0x4000) {
        return 0;
    }
    mUnk_6c = v4;
    b->mUnk_04 -= 0x10000;
    b->mUnk_08 -= 0x10000;
    mUnk_38.mUnk_04 = b->mUnk_04;
    mUnk_38.mUnk_08 = b->mUnk_08;
    func_ov010_020f0aec();
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f2c60(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x100000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) func_01ffcedc(d->mUnk_08, d->mUnk_04);
    if (v4 >= 0x4000) {
        return 0;
    }
    mUnk_6c = v4;
    mUnk_38.mUnk_04 = b->mUnk_04;
    mUnk_38.mUnk_08 = b->mUnk_08;
    func_ov010_020f0bbc();
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f2d64(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x10000;
    b->mUnk_08 -= 0x10000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x100000, &v1, &v2);
    }
    if (!v3) {
        return v3;
    }
    u16 v4 = (s32) func_01ffcedc(d->mUnk_08, d->mUnk_04);
    if ((u16) (v4 - 0x4000) >= 0x4000) {
        return 0;
    }
    mUnk_6c = v4;
    b->mUnk_04 -= 0x10000;
    mUnk_38.mUnk_04 = b->mUnk_04;
    mUnk_38.mUnk_08 = b->mUnk_08;
    func_ov010_020f0c74();
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f2e8c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x8000;
    b->mUnk_08 -= 0x8000;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    BOOL v3;
    {
        UnkStruct_020391e8 v1;
        v1.mUnk_04 = c->mUnk_04;
        v1.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = d->mUnk_04;
        v2.mUnk_08 = d->mUnk_08;
        v3 = func_ov010_020f3f30(0x40000, &v1, &v2);
    }
    if (v3) {
        mUnk_6c = func_01ffcedc(d->mUnk_08, d->mUnk_04);
        b->mUnk_04 -= 0x8000;
        mUnk_38.mUnk_04 = b->mUnk_04;
        mUnk_38.mUnk_08 = b->mUnk_08;
        func_ov010_020f0d40();
    }
    return v3;
}

BOOL UnkStruct_020ea010::func_ov010_020f2f8c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(-0x2000, 0x8000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        v1.mUnk_08 -= 0x10000;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0e10();
    }
    return v4;
}

BOOL UnkStruct_020ea010::func_ov010_020f30a0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x8000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(-0x2000, 0x8000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        v1.mUnk_08 -= 0x10000;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0e74();
    }
    return v4;
}

BOOL UnkStruct_020ea010::func_ov010_020f31c0(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(0x2000, 0x8000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0ed8();
    }
    return v4;
}

BOOL UnkStruct_020ea010::func_ov010_020f32d4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_04 += 0x8000;
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(0x2000, 0x8000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0f24();
    }
    return v4;
}

BOOL UnkStruct_020ea010::func_ov010_020f33f4(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x8000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(-0x800, 0x10000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        b->mUnk_08 += 0x8000;
        v1.mUnk_08 = b->mUnk_08;
        v1.mUnk_08 -= 0x10000;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0f70();
    }
    return v4;
}

BOOL UnkStruct_020ea010::func_ov010_020f3524(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(-0x800, 0x10000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        v1.mUnk_08 -= 0x10000;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f0fd4();
    }
    return v4;
}

BOOL UnkStruct_020ea010::func_ov010_020f3638(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x8000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(0x800, 0x10000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f1024();
    }
    return v4;
}

BOOL UnkStruct_020ea010::func_ov010_020f374c(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d) {
    b->mUnk_08 -= 0x10000;
    c->mUnk_04 -= b->mUnk_04;
    c->mUnk_08 -= b->mUnk_08;
    d->mUnk_04 -= b->mUnk_04;
    d->mUnk_08 -= b->mUnk_08;
    UnkStruct_020391e8 v1;
    BOOL v4;
    {
        UnkStruct_020391e8 v2;
        v2.mUnk_04 = c->mUnk_04;
        v2.mUnk_08 = c->mUnk_08;
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = d->mUnk_04;
        v3.mUnk_08 = d->mUnk_08;
        v4 = func_ov010_020f40d0(0x800, 0x10000, &v2, &v3, &v1);
    }
    if (v4) {
        v1.mUnk_04 += b->mUnk_04;
        v1.mUnk_08 += b->mUnk_08;
        v1.mUnk_08 = b->mUnk_08;
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        func_ov010_020f1074();
    }
    return v4;
}
