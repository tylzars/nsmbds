#include "ov038/code_02141e80_ov038.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_0214337c::~UnkStruct_0214337c() {}

BOOL UnkStruct_0214337c::func_v3() {
    return TRUE;
}

void UnkStruct_0214337c::func_v12() {}

// non-matching: str r3, [sp, #16] at +0x4c before ldrh r3, [r4, #164] and strh r3, [sp, #24], not after them with ldrh
// ip and strh ip; 3 words differ (first +0x4c)
BOOL UnkStruct_0214337c::func_v9() {
    UnkStruct_02039208 a = mUnk_5c;
    u16 v1 = *(u16 *) &mUnk_9c.mUnk_04;
    u16 v2 = *(u16 *) &mUnk_9c.mUnk_06;
    UnkStruct_020391f8 b;
    b.mUnk_04 = v1;
    b.mUnk_06 = v2;
    b.mUnk_08 = *(u16 *) &mUnk_9c.mUnk_08;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    func_ov000_02099440();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return TRUE;
}

void UnkStruct_0214337c::func_ov000_0209ce08() {
    UnkStruct_02039208 a;
    UnkStruct_020986e0::func_ov000_0209ce08();
    a = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
    func_02022b64(0x9d, &a);
    func_02022b64(0x9e, &a);
}

void UnkStruct_0214337c::func_ov000_0209cfc0() {
    mUnk_2bd = mUnk_3ee;
    func_ov000_0209c9d0(data_ov000_020c4ec4[mUnk_2bd] << 11, 0, -0x300, 0);
}

void UnkStruct_0214337c::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_02039208 v;
    UnkStruct_020986e0::func_ov000_0209c9d0(a, b, c, d);
    v = ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_5c, &mUnk_8c.mUnk_04);
    func_02022b64(0x9d, &v);
    func_02022b64(0x9e, &v);
}

void UnkStruct_0214337c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    u8 v1 = (*(u32 *) ((u8 *) this + 0x15c) & 0x80000000) >> 31;
    s32 v2 = ((UnkStruct_0209a0f4 *) this)->func_ov000_0209a80c((Unk02099b6c *) a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            mUnk_11e = b->mUnk_11e;
            mUnk_3ee = v1;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

BOOL UnkStruct_0214337c::func_v20() {
    func_ov038_02142d28();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_02142264() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0xc00;
    mUnk_f4 = 0xc00;
    mUnk_f8 = 0xc00;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov038_021432cc[mUnk_2bd];
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_34c = 0x6f;
    mUnk_4ac = data_ov038_02143318;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) &mUnk_4ac, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    func_ov038_02142d64(data_ov038_02143358);
    return TRUE;
}

BOOL UnkStruct_0214337c::func_v15() {
    void *v1 = func_02009cb4(0x4ed);
    void *v2 = func_02009cb4(0x4ec);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_ov038_021423e0(void) {
    func_02009c64(0x4ed, 0);
    func_02009c64(0x4ec, 0);
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_02142414() {
    if (mUnk_4e7 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        mUnk_b4 = data_ov038_021432e0[mUnk_2bd];
        mUnk_4e7 = mUnk_4e7 + 1;
    } else if (mUnk_4e7 != -1) {
        mUnk_4d8 = mUnk_4d8 + 0x100000;
        if (mUnk_4d8 > 0x10000000) {
            mUnk_4d8 = 0x10000000;
        }
        mUnk_d0 = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2 + 1]);
        mUnk_d4 = MUL_FIXED12_ROUNDED(0x600, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2]);
        func_ov000_020a0a70();
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + r->mUnk_04;
        mUnk_9c.mUnk_06 = data_ov038_021432cc[mUnk_2bd] + (mUnk_4d8 >> 12);
        if (mUnk_9c.mUnk_08 != 0) {
            func_02043604(&mUnk_9c.mUnk_08, 0, 0x10, 0x400);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_021425b4() {
    if (mUnk_4e7 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x2000, 0);
        mUnk_e0 = data_ov038_021432d0[mUnk_2bd];
        mUnk_c0 = 0x4000;
        mUnk_bc = -0x300;
        mUnk_4e7 = mUnk_4e7 + 1;
    } else if (mUnk_4e7 != -1) {
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + r->mUnk_04;
        func_ov000_020a0a70();
        func_ov000_020a08c4();
        func_ov000_020a085c();
        s16 v1 = func_02043b6c(-(mUnk_d4 - 0x1000), mUnk_d0 * data_ov000_020c4ec4[mUnk_2bd]);
        func_02043604(&mUnk_9c.mUnk_04, v1, 8, 0x400);
        if (mUnk_9c.mUnk_06 != data_ov038_021432cc[mUnk_2bd]) {
            func_02043604(&mUnk_9c.mUnk_06, data_ov038_021432cc[mUnk_2bd], 0x10, 0x400);
        }
        if (mUnk_9c.mUnk_08 != 0) {
            func_02043604(&mUnk_9c.mUnk_08, 0, 0x10, 0x400);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_0214270c() {
    if (mUnk_4e7 == 0) {
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_4e4 = (mUnk_5c.mUnk_08 - mUnk_4c8.mUnk_08 - 0x30000) >> 16;
        if ((s16) mUnk_4e4 < 0) {
            mUnk_4e4 = 0;
        } else if (mUnk_4e4 > 7) {
            mUnk_4e4 = 7;
        }
        mUnk_4dc = 0;
        mUnk_4e0 = 0x1c000;
        mUnk_4e7 = mUnk_4e7 + 1;
    } else if (mUnk_4e7 != -1) {
        Unk02020608 *p = func_02020608(mUnk_4e6);
        UnkStruct_02039208 *q = &p->mUnk_5c;
        if (mUnk_4d8 < 0x10000000) {
            mUnk_4d8 = mUnk_4d8 + (data_ov038_021432f8[mUnk_4e4] << 12);
        }
        mUnk_4dc = mUnk_4dc + (data_ov038_02143308[mUnk_4e4] << 12);
        if (mUnk_4dc > 0x8000000) {
            mUnk_4dc = 0x8000000;
        }
        if (mUnk_4e0 != 0) {
            mUnk_4e0 = mUnk_4e0 - 0x800;
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x800;
        }
        mUnk_d0 = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2 + 1]);
        mUnk_d4 = MUL_FIXED12_ROUNDED(-data_ov038_021432e8[mUnk_4e4],
                                      data_02080304[((s32) ((mUnk_4dc & 0xffff000) >> 12) >> 4) * 2]);
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + r->mUnk_04;
        func_ov000_020a0a70();
        s16 v1 = func_02043b6c(mUnk_d0, -mUnk_d4);
        func_020433f8(&mUnk_9c.mUnk_06, v1, 0x200);
        s16 v2 = func_02043b6c(-mUnk_d4, mUnk_d0 * data_ov000_020c4ec4[mUnk_2bd]);
        func_020433f8(&mUnk_9c.mUnk_04, v2, 0x200);
        if ((mUnk_2bd == 0 && mUnk_5c.mUnk_04 > q->mUnk_04 + 0x10000) ||
            (mUnk_2bd != 0 && mUnk_5c.mUnk_04 < q->mUnk_04 - 0x10000)) {
            func_ov038_02142d64(data_ov038_02143350);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_021429cc() {
    if (mUnk_4e7 == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_b4 = data_ov038_021432d8[mUnk_2bd];
        mUnk_4d8 = 0;
        mUnk_4e7 = mUnk_4e7 + 1;
    } else if (mUnk_4e7 != -1) {
        mUnk_4d8 = mUnk_4d8 + 0x100000;
        func_02043464(&mUnk_b4, data_ov038_021432e0[mUnk_2bd], 0x20);
        mUnk_d0 = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[((s32) (mUnk_4d8 >> 12) >> 4) * 2 + 1]);
        mUnk_d4 = MUL_FIXED12_ROUNDED(0x600, data_02080304[((s32) (mUnk_4d8 >> 12) >> 4) * 2]);
        func_ov000_020a0a70();
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + r->mUnk_04;
        if (mUnk_4d8 >= 0xc000000) {
            UnkStruct_02039208 *p = &func_02020608(mUnk_4e6)->mUnk_5c;
            mUnk_4c8.mUnk_04 = p->mUnk_04;
            mUnk_4c8.mUnk_08 = p->mUnk_08;
            mUnk_4c8.mUnk_0c = p->mUnk_0c;
            if (mUnk_4c8.mUnk_08 + 0x28000 <= mUnk_5c.mUnk_08) {
                func_ov038_02142d64(data_ov038_02143340);
            } else {
                func_ov038_02142d64(data_ov038_02143348);
            }
            return TRUE;
        }
        mUnk_9c.mUnk_06 = data_ov038_021432cc[mUnk_2bd] + (mUnk_4d8 >> 12);
        if (mUnk_9c.mUnk_08 != -0x4000) {
            if (func_02043674(&mUnk_9c.mUnk_08, -0x4000, 0x40, 0x200, 0x40) == 0) {
                mUnk_9c.mUnk_08 = -0x4000;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_02142c00() {
    if (mUnk_4e7 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        mUnk_d0 = data_ov038_021432d8[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_4e7 = mUnk_4e7 + 1;
    } else if (mUnk_4e7 != -1) {
        s8 v1 = func_ov000_020a069c(0, 0)->mUnk_11e;
        func_ov000_020a0a70();
        UnkStruct_02039208 *r = &data_ov000_020caed8[v1];
        mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + r->mUnk_04;
        s32 v2 = func_0200acc4(v1);
        if ((mUnk_2bd == 0 && mUnk_5c.mUnk_04 > v2 + 0x20000) || (mUnk_2bd != 0 && mUnk_5c.mUnk_04 < v2 - 0x20000)) {
            mUnk_4e6 = v1;
            func_ov038_02142d64(data_ov038_02143360);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0214337c::func_ov038_02142d28() {
    (this->*mUnk_49c)();
}

BOOL UnkStruct_0214337c::func_ov038_02142d64(Unk0214337cFn a) {
    if (mUnk_49c != 0) {
        mUnk_4e7 = -1;
        (this->*mUnk_49c)();
    }
    mUnk_4a4 = mUnk_49c;
    mUnk_49c = a;
    mUnk_4e7 = 0;
    (this->*mUnk_49c)();
    return TRUE;
}

UnkStruct_0214337c *func_ov038_02142e10(void) {
    return new UnkStruct_0214337c;
}

UnkStruct_021434a4::~UnkStruct_021434a4() {}

BOOL UnkStruct_021434a4::func_v6() {
    func_ov038_02143190();
    return TRUE;
}

BOOL UnkStruct_021434a4::func_ov038_02142f2c() {
    mUnk_402 = mUnk_08 >> 8;
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    func_ov038_021431c4(data_ov038_02143488);
    return TRUE;
}

BOOL UnkStruct_021434a4::func_ov038_02142f6c() {
    if (mUnk_403 == 0) {
        mUnk_3fc = 0;
        mUnk_403 = mUnk_403 + 1;
    } else if (mUnk_403 != -1) {
        UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_020205ec();
        if (p == 0) {
            func_ov000_02099884(0);
            return TRUE;
        }
        if (mUnk_2be != p->mUnk_2be) {
            func_ov000_02099884(0);
            return TRUE;
        }
        if (func_ov000_02098908(p, mUnk_402) != 0) {
            if (mUnk_3fc == 0) {
                if (mUnk_400 != 0) {
                    mUnk_400 = mUnk_400 - 1;
                } else {
                    mUnk_3fc = func_ov038_021430a4(p);
                    mUnk_400 = 0x80;
                }
            } else if (func_0204d6a8(mUnk_3fc) == 0) {
                mUnk_3fc = 0;
            }
        } else if (mUnk_3fc != 0) {
            Unk0204d2ac *q = func_0204d6a8(mUnk_3fc);
            if (q != 0) {
                *(u16 *) ((u8 *) q + 0x2ca) = 1;
            } else {
                mUnk_3fc = 0;
                mUnk_400 = 0;
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_021434a4::func_ov038_021430a4(UnkStruct_020986e0 *a) {
    UnkStruct_02039208 v;
    s8 v1 = a->mUnk_11e;
    UnkStruct_02039208 *r = &data_ov000_020caed8[v1];
    s32 v2 = r->mUnk_04;
    u8 v3 = (u32) (v2 & 0x80000000) >> 31;
    s32 v4 = data_ov000_020cada4[v1];
    s32 v5 = data_ov000_020cae1c[v1];
    s32 v6 = v4 >> 1;
    v.mUnk_04 = v5 + v6;
    v.mUnk_04 = v.mUnk_04 + data_ov000_020c4ec4[v3] * (v6 + 0x20000);
    v.mUnk_08 = mUnk_5c.mUnk_08;
    v.mUnk_0c = 0x80000;
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) func_ov000_020a0b64(0x94, 0, &v, 0, 0, 0);
    if (p == 0) {
        return 0;
    }
    p->mUnk_36c.mUnk_04 = 0x30;
    p->mUnk_36c.mUnk_08 = 0x30;
    p->mUnk_384.mUnk_04 = 0;
    p->mUnk_384.mUnk_08 = 0;
    p->mUnk_378.mUnk_04 = 0x30;
    p->mUnk_378.mUnk_08 = 0x30;
    return *(s32 *) ((u8 *) p + 4);
}

void UnkStruct_021434a4::func_ov038_02143190() {
    (this->*mUnk_3f4)();
}

BOOL UnkStruct_021434a4::func_ov038_021431c4(Unk021434a4Fn a) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_403 = -1;
            (this->*mUnk_3f4)();
        }
        mUnk_3f4 = a;
        mUnk_403 = 0;
        (this->*mUnk_3f4)();
    }
    return TRUE;
}

BOOL func_ov038_02143284(void) {
    func_ov038_021423e0();
    return TRUE;
}

UnkStruct_021434a4 *func_ov038_0214329c(void) {
    return new UnkStruct_021434a4;
}
