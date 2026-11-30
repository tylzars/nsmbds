#include "ov015/code_0212f900.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_0213473c::~UnkStruct_0213473c() {}

BOOL UnkStruct_0213473c::func_ov015_0212fb00() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return 0;
    }
    func_ov015_0212ff68(func_ov015_0212ff90);
    func_ov015_021300f8(this);
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = -0x3000;
    mUnk_618.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_618.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_618.mUnk_0c = mUnk_5c.mUnk_0c;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov015_02134534, 0);
    func_ov000_020a4658(&mUnk_120);
    mUnk_4b8.func_0201bd60((Unk0201a834A *) this, 0, 0x10000, -0x1000, 0x18000, -0x18000, 0x2000, 0, 0);
    mUnk_4b8.mUnk_4e = 0x200;
    mUnk_528.func_0201bd60((Unk0201a834A *) this, 0, 0x10000, -0x1000, 0x18000, -0x18000, -0x2000, 0, 0);
    mUnk_528.mUnk_4e = 0x200;
    mUnk_598.func_0201bd60((Unk0201a834A *) this, 0, 0x10000, -0x1000, 0x18000, -0x18000, 0, 0, 0);
    mUnk_598.mUnk_4e = 0x200;
    mUnk_610 = 0x10000;
    mUnk_4b8.func_0201c01c();
    mUnk_528.func_0201c01c();
    mUnk_598.func_0201c01c();
    mUnk_6e9 = 0;
    mUnk_6dc = 0;
    mUnk_6ac.mUnk_04 = 0;
    mUnk_6ac.mUnk_06 = 0;
    mUnk_6ac.mUnk_08 = -0x8000;
    mUnk_6b8.mUnk_04 = 0;
    mUnk_6b8.mUnk_06 = 0;
    mUnk_6b8.mUnk_08 = 0;
    mUnk_6c4.mUnk_04 = 0xa00;
    mUnk_6c4.mUnk_06 = -0x800;
    mUnk_6c4.mUnk_08 = 0x2000;
    mUnk_6de = 0;
    mUnk_6e5 = 0;
    mUnk_6ea = 1;
    mUnk_6e8 = 0;
    mUnk_6e4 = 0;
    mUnk_6ec = 0;
    mUnk_6e6 = 0;
    mUnk_664 = 0;
    mUnk_668 = 0;
    mUnk_66c = 0;
    mUnk_6ef = 0;
    mUnk_6a8 = 0;
    mUnk_718 = 0;
    mUnk_71c.mUnk_04 = 0x1000;
    mUnk_71c.mUnk_08 = 0x1000;
    mUnk_71c.mUnk_0c = 0x1000;
    func_ov015_02132e98(data_ov015_02134640, 0);
    mUnk_36c.mUnk_04 = 0x200;
    mUnk_36c.mUnk_08 = 0x200;
    mUnk_378.mUnk_04 = 0x100;
    mUnk_378.mUnk_08 = 0x100;
    mUnk_3b4 = 1;
    return 1;
}

BOOL UnkStruct_0213473c::func_ov015_0212fdb0() {
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_08 = mUnk_5c.mUnk_08;
    v.mUnk_0c = mUnk_5c.mUnk_0c;
    func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
    func_020448e0(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, *(s16 *) ((u8 *) this + 0xa4));
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_718 == 0) {
        ((UnkStruct_020986e0 *) this)->func_ov000_02099440();
    }
    if (mUnk_6e9 != 0) {
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_35c.mUnk_04);
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    }
    func_ov015_0212fea8();
    return 1;
}

// non-matching: order: `mov r0, #0` with `str r0, [sp, #60]`, `[sp, #64]` and `[sp, #68]` before `add r0, sp, #60`, and
// `ldr r2, [pc, #92]` after the stores, not `ldr r2, [pc, #96]` and `add r0, sp, #60` first with `mov r1, #0` and `str
// r1, [r0]`, `[r0, #4]`, `[r0, #8]`; the same at [sp, #72]; 12 words differ
void UnkStruct_0213473c::func_ov015_0212fea8() {
    MtxFx43 m;
    mUnk_3f4.func_0201972c(5, &m);
    Vec3 a = data_ov015_02134500;
    MTX_MultVec43(&a, &m, (Vec3 *) &mUnk_628.mUnk_04);
    mUnk_3f4.func_0201972c(3, &m);
    Vec3 b;
    b.x = 0;
    b.y = 0;
    b.z = 0;
    MTX_MultVec43(&b, &m, (Vec3 *) &mUnk_638.mUnk_04);
    mUnk_3f4.func_0201972c(7, &m);
    Vec3 c;
    c.x = 0;
    c.y = 0;
    c.z = 0;
    MTX_MultVec43(&c, &m, (Vec3 *) &mUnk_648.mUnk_04);
}

void UnkStruct_0213473c::func_ov015_0212ff68(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov015_0212ff90(NNSG3dRS *a) {
    UnkStruct_0213473c *p = (UnkStruct_0213473c *) a->mRenderObj->mPtrUser;
    if (p->mUnk_6e8 == 1) {
        if (a->mC[1] == 1) {
            a->mJntAnmResult->mFlag &= ~2;
            func_020446b4(&data_0208b6e8, p->mUnk_6ac.mUnk_08);
            func_02044888(&data_0208b6e8, p->mUnk_6ac.mUnk_06);
            func_020448b4(&data_0208b6e8, p->mUnk_6ac.mUnk_04);
            func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
        } else if (a->mC[1] == 2) {
            a->mJntAnmResult->mFlag &= ~2;
            func_020446b4(&data_0208b6e8, p->mUnk_6b8.mUnk_08);
            func_02044888(&data_0208b6e8, p->mUnk_6b8.mUnk_06);
            func_020448b4(&data_0208b6e8, p->mUnk_6b8.mUnk_04);
            func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
        }
    } else if (p->mUnk_6e8 == 2) {
        if (a->mC[1] == 4) {
            a->mJntAnmResult->mFlag &= ~2;
            func_020446b4(&data_0208b6e8, p->mUnk_6c4.mUnk_08);
            func_02044888(&data_0208b6e8, p->mUnk_6c4.mUnk_06);
            func_020448b4(&data_0208b6e8, p->mUnk_6c4.mUnk_04);
            func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
        }
    }
}

void UnkStruct_0213473c::func_ov015_021300f8(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL UnkStruct_0213473c::func_ov015_02130100() {
    func_ov015_02130768(0);
    func_ov015_02130704();
    if (mUnk_6dc != 0 || mUnk_6d0 == data_ov015_02134560 || mUnk_6de >= 0x5a) {
        func_ov000_020a4658(&mUnk_120);
        mUnk_4b8.func_0201c01c();
        mUnk_528.func_0201c01c();
        mUnk_598.func_0201c01c();
    } else if (mUnk_6d0 == data_ov015_02134580) {
        func_ov015_0213067c(mUnk_628.mUnk_04 - mUnk_5c.mUnk_04 + 0x14000, 0xe000, -0x2000);
        func_ov015_021305f4(mUnk_628.mUnk_04 - mUnk_5c.mUnk_04 - 0x1c000, 0xe000, 0x2000);
        mUnk_608 = mUnk_638.mUnk_04 - mUnk_5c.mUnk_04 + 0x20000;
        mUnk_60c = mUnk_638.mUnk_08 - mUnk_5c.mUnk_08;
        mUnk_610 = 0x2c000;
        mUnk_614 = 0x10000;
        *(s32 *) ((u8 *) this + 0x134) = mUnk_608;
        *(s32 *) ((u8 *) this + 0x138) = mUnk_60c;
        *(s32 *) ((u8 *) this + 0x13c) = mUnk_610;
        *(s32 *) ((u8 *) this + 0x140) = mUnk_614;
        UnkStruct_0201c0f4 *p = &mUnk_4b8;
        p->func_v2();
        p = &mUnk_528;
        p->func_v2();
        p = &mUnk_598;
        p->func_v2();
    } else if (mUnk_6ea == 1) {
        if (mUnk_2bd == 0) {
            s32 t = mUnk_628.mUnk_04 - mUnk_5c.mUnk_04 - 0x14000;
            func_ov015_0213067c(t, 0x18000, 0x2000);
            func_ov015_0213056c(t + 0x1a000, 0x26000);
            func_ov015_021305f4(mUnk_628.mUnk_04 - mUnk_5c.mUnk_04 + 0x20000, 0x18000, -0x2000);
            mUnk_608 = mUnk_638.mUnk_04 - mUnk_5c.mUnk_04 - 0x20000;
        } else {
            func_ov015_0213067c(mUnk_628.mUnk_04 - mUnk_5c.mUnk_04 + 0x14000, 0x18000, -0x2000);
            s32 t = mUnk_628.mUnk_04 - mUnk_5c.mUnk_04 - 0x20000;
            func_ov015_021305f4(t, 0x18000, 0x2000);
            func_ov015_0213056c(t + 0x1a000, 0x26000);
            mUnk_608 = mUnk_638.mUnk_04 - mUnk_5c.mUnk_04 + 0x20000;
        }
        mUnk_60c = mUnk_638.mUnk_08 - mUnk_5c.mUnk_08;
        if (mUnk_6d0 == data_ov015_02134648) {
            mUnk_608 = mUnk_638.mUnk_04 - mUnk_5c.mUnk_04;
            mUnk_610 = 0x10000;
        } else {
            mUnk_610 = 0x2c000;
        }
        mUnk_614 = 0x10000;
        *(s32 *) ((u8 *) this + 0x134) = mUnk_608;
        *(s32 *) ((u8 *) this + 0x138) = mUnk_60c;
        *(s32 *) ((u8 *) this + 0x13c) = mUnk_610;
        *(s32 *) ((u8 *) this + 0x140) = mUnk_614;
        UnkStruct_0201c0f4 *p = &mUnk_4b8;
        p->func_v2();
        p = &mUnk_528;
        p->func_v2();
        p = &mUnk_598;
        p->func_v2();
    } else {
        mUnk_608 = mUnk_638.mUnk_04 - mUnk_5c.mUnk_04;
        mUnk_60c = mUnk_638.mUnk_08 - mUnk_5c.mUnk_08 + 0x4000;
        mUnk_610 = 0x10000;
        mUnk_614 = 0x12000;
        *(s32 *) ((u8 *) this + 0x134) = mUnk_608;
        *(s32 *) ((u8 *) this + 0x138) = mUnk_60c;
        *(s32 *) ((u8 *) this + 0x13c) = mUnk_610;
        *(s32 *) ((u8 *) this + 0x140) = mUnk_614;
        mUnk_4b8.func_0201c01c();
        mUnk_528.func_0201c01c();
        mUnk_598.func_0201c01c();
    }
    mUnk_6a0 = func_v21();
    ((UnkStruct_020986e0 *) this)->func_ov000_0209adb0(0);
    {
        UnkStruct_02039208 w;
        w.mUnk_04 = mUnk_628.mUnk_04;
        w.mUnk_08 = mUnk_628.mUnk_08;
        w.mUnk_0c = mUnk_628.mUnk_0c;
        func_0202004c((Unk0202004c *) &w);
    }
    func_0202002c(1);
    if (mUnk_6a8 != 0) {
        mUnk_6a8--;
    }
    return 1;
}

void UnkStruct_0213473c::func_ov015_0213056c(s32 a, s32 b) {
    mUnk_598.func_0201bd60((Unk0201a834A *) this, a, b + (mUnk_628.mUnk_08 - mUnk_5c.mUnk_08), -0x1000, 0xe000, -0xe000,
                           0, 0, 0);
    mUnk_598.mUnk_4e = 0x200;
    mUnk_598.func_0201c080();
}

void UnkStruct_0213473c::func_ov015_021305f4(s32 a, s32 b, s16 c) {
    mUnk_528.func_0201bd60((Unk0201a834A *) this, a, b + (mUnk_628.mUnk_08 - mUnk_5c.mUnk_08), -0x1000, 0x10000,
                           -0x10000, c, 0, 0);
    mUnk_528.mUnk_4e = 0x200;
    mUnk_528.func_0201c080();
}

void UnkStruct_0213473c::func_ov015_0213067c(s32 a, s32 b, s16 c) {
    mUnk_4b8.func_0201bd60((Unk0201a834A *) this, a, b + (mUnk_628.mUnk_08 - mUnk_5c.mUnk_08), -0x1000, 0x10000,
                           -0x10000, c, 0, 0);
    mUnk_4b8.mUnk_4e = 0x200;
    mUnk_4b8.func_0201c080();
}

void UnkStruct_0213473c::func_ov015_02130704() {
    if (mUnk_6ef != 0) {
        return;
    }
    if (mUnk_6dc <= 0) {
        return;
    }
    mUnk_6dc--;
    if ((mUnk_6dc & 3) == 0) {
        mUnk_6e9 ^= 1;
    }
    if (mUnk_6dc != 0) {
        return;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_6e9 = 0;
}

void UnkStruct_0213473c::func_ov015_02130768(s32 a) {
    ((UnkStruct_020986e0 *) this)->func_ov000_020a069c(&mUnk_658.mUnk_04, &mUnk_658.mUnk_08);
    (this->*mUnk_6d0)(a);
}

// non-matching: `add r0, r4, #1536` and `ldrsh r1, [r0, #218]` with `strh r1, [r0, #218]`,
// not `add r1, r4, #1536` and `ldrsh r0, [r1, #218]` with `strh r0, [r1, #218]`; 44 words differ
BOOL UnkStruct_0213473c::func_ov015_021307bc() {
    if (mUnk_6d8 == 0) {
        *(s8 *) ((u8 *) func_02020608(0) + 0x7b7) = 0;
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(0x3c);
        mUnk_3e6 = 1;
        mUnk_698 = 2;
        mUnk_3f4.func_02018fb8(2, 0, 0x40000000, 0x800, 0);
        mUnk_6da = 0;
        mUnk_6d8++;
    } else if (mUnk_6d8 != -1) {
        mUnk_3f4.func_02019138();
        switch (mUnk_6da) {
            case 0:
                if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_6e9 == 0) {
                    mUnk_698 = 13;
                    mUnk_3f4.func_02018fb8(13, 2, 0x40000000, 0x800, 0);
                    mUnk_6ef = 1;
                    mUnk_6f2 = 0;
                    G3X_SetFog(1, 0, 2, 0x1800);
                    mUnk_6f4 = 0x80;
                    u32 v = mUnk_6f4;
                    v = (v << 24) | (v << 16) | (v << 8) | v;
                    for (s32 i = 0; i < 8; i++) {
                        mUnk_6f8[i] = v;
                    }
                    G3X_SetFogTable(mUnk_6f8);
                    reg_G3X_FOG_COLOR = 0x1f7fff;
                    mUnk_6e9 = 1;
                    mUnk_668 = 0;
                    mUnk_66c = 0;
                    mUnk_6da = 1;
                    mUnk_6f3 = 0;
                }
                break;
            case 1:
                if (((u32) mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16 == 0x22) {
                    mUnk_6f2 = 1;
                    mUnk_6f1 = 6;
                    mUnk_6da = 2;
                    mUnk_6f0 = 0;
                    func_02021f58(0x8000);
                }
                break;
            case 2:
                if (mUnk_6ef == 1) {
                    mUnk_6f4 += 12;
                    mUnk_6f1--;
                    if (mUnk_6f1 == 0) {
                        mUnk_6f1 = 4;
                        mUnk_6ef = 2;
                    }
                } else if (mUnk_6ef == 2) {
                    mUnk_6f4 -= 12;
                    mUnk_6f1--;
                    if (mUnk_6f1 == 0) {
                        mUnk_6f1 = 6;
                        mUnk_6ef = 1;
                        mUnk_6f3++;
                        if (mUnk_6f3 == 2) {
                            mUnk_6da = 3;
                        }
                    }
                }
                {
                    u32 v = mUnk_6f4;
                    v = (v << 24) | (v << 16) | (v << 8) | v;
                    for (s32 i = 0; i < 8; i++) {
                        mUnk_6f8[i] = v;
                    }
                }
                G3X_SetFogTable(mUnk_6f8);
                break;
            case 3:
                if (mUnk_6f4 < 0xff) {
                    if (mUnk_6f4 >= 0xf8) {
                        mUnk_6f4 = 0xff;
                    } else {
                        mUnk_6f4 += 8;
                    }
                } else {
                    mUnk_6f1 = 20;
                    mUnk_6da = 4;
                }
                {
                    u32 v = mUnk_6f4;
                    v = (v << 24) | (v << 16) | (v << 8) | v;
                    for (s32 i = 0; i < 8; i++) {
                        mUnk_6f8[i] = v;
                    }
                }
                G3X_SetFogTable(mUnk_6f8);
                break;
            case 4:
                if (mUnk_6f0 >= 0x50) {
                    UnkStruct_02039208 w;
                    w.mUnk_04 = mUnk_638.mUnk_04;
                    w.mUnk_08 = mUnk_638.mUnk_08;
                    w.mUnk_0c = mUnk_638.mUnk_0c;
                    if (mUnk_2bd == 0) {
                        w.mUnk_04 = w.mUnk_04 - 0x10000;
                    } else {
                        w.mUnk_04 = w.mUnk_04 + 0x10000;
                    }
                    func_ov000_020a0b64(0x5d, 0, &w, 0, 0, 0);
                    func_02022134(0, w);
                    func_02022134(1, w);
                    func_02022134(2, w);
                    func_02022134(3, w);
                    func_02022134(4, w);
                    func_02022134(5, w);
                    func_02021f30();
                    ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
                }
                break;
        }
        if (mUnk_6f2 != 0) {
            mUnk_6f0++;
            UnkStruct_02039208 w;
            w.mUnk_04 = mUnk_638.mUnk_04;
            w.mUnk_08 = mUnk_638.mUnk_08;
            w.mUnk_0c = mUnk_638.mUnk_0c;
            if (mUnk_2bd == 0) {
                w.mUnk_04 = w.mUnk_04 - 0x10000;
            } else {
                w.mUnk_04 = w.mUnk_04 + 0x10000;
            }
            if (mUnk_668 == 0) {
                func_02012398(0x1b3, (Unk02012038 *) &mUnk_5c);
            }
            mUnk_668 = func_02022824(mUnk_668, 6, w, 0, 0, 0, (s32 *) func_02021cfc());
            mUnk_66c = func_02022824(mUnk_66c, 7, w, 0, 0, 0, (s32 *) func_02021cfc());
        }
    }
    return 1;
}
