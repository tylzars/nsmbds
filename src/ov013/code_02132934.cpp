#include "ov013/code_02132934.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline void func_ov013_02132934_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_04 = a;
    v->mUnk_08 = b;
    v->mUnk_0c = c;
}

static inline BOOL func_ov013_02133008_inline(u16 a) {
    return a == 0;
}

BOOL UnkStruct_021388a8::func_ov013_021339f0() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        func_ov013_0212fee8();
        Unk0213b42c t = data_ov013_0213b42c;
        s32 v = t.mUnk_00[mUnk_a64 & 1];
        if (mUnk_ad0 != 0) {
            mUnk_aac = -v / 80;
            mUnk_d0 = v;
            mUnk_d4 = 0x2000;
            mUnk_d8 = 0;
        } else {
            mUnk_aac = v / 80;
            mUnk_d0 = -v;
            mUnk_d4 = 0x2000;
            mUnk_d8 = 0;
        }
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        mUnk_ad2 = 0;
    } else if (s == 1) {
        func_ov000_0209d9fc();
        mUnk_d0 += mUnk_aac;
        if (mUnk_aac < 0 && mUnk_d0 <= 0) {
            mUnk_d0 = 0;
        } else if (mUnk_aac > 0 && mUnk_d0 >= 0) {
            mUnk_d0 = 0;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        if (mUnk_9c.mUnk_06 > 0) {
            if (mUnk_d0 > 0) {
                s32 w = mUnk_abc;
                if (func_ov013_0212fdcc() >= w + 0x10000) {
                    mUnk_d0 = 0;
                }
            } else if (mUnk_d0 < 0) {
                s32 w = mUnk_ab8;
                if (func_ov013_0212fd78() <= w) {
                    mUnk_d0 = 0;
                }
            }
        } else {
            if (mUnk_d0 > 0) {
                s32 w = mUnk_abc;
                if (func_ov013_0212fd78() >= w + 0x10000) {
                    mUnk_d0 = 0;
                }
            } else if (mUnk_d0 < 0) {
                s32 w = mUnk_ab8;
                if (func_ov013_0212fdcc() <= w) {
                    mUnk_d0 = 0;
                }
            }
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_c4c, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
                func_ov013_0213775c(this, data_ov013_0213b7f0, 1);
            } else {
                func_ov013_0213775c(this, data_ov013_0213b898, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021337c4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_021300b4();
        func_ov010_020f98f4();
        mUnk_ab5 = 1;
        func_ov000_020a4658(mUnk_aec);
        func_ov000_020a4658(mUnk_b9c);
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 0;
        mUnk_ad8 = 90;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_ov000_0209d9fc();
        func_02012314(210, &mUnk_5c);
        if (mUnk_9c.mUnk_06 != -0x4000) {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x444;
            if (mUnk_9c.mUnk_06 >= 0x4000) {
                mUnk_9c.mUnk_06 = 0x4000;
            }
        }
        UnkStruct_02039208 v;
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            mUnk_ad8 = 1;
            mUnk_a60 = mUnk_a60 + 1;
        } else if (mUnk_5c.mUnk_04 >= mUnk_abc - 0x8000) {
            mUnk_ad8 = 64;
            mUnk_a60 = mUnk_a60 + 1;
        } else if (func_ov000_020a6d3c((Unk020986e0B *) &mUnk_5c, (Unk020986e0B *) &v) == 0) {
            mUnk_ad8 = 38;
            mUnk_a60 = mUnk_a60 + 1;
        }
    } else if (s == 2) {
        func_ov000_0209d9fc();
        func_02012314(210, &mUnk_5c);
        if (mUnk_9c.mUnk_06 != -0x4000) {
            mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + 0x444;
            if (mUnk_9c.mUnk_06 >= 0x4000) {
                mUnk_9c.mUnk_06 = 0x4000;
            }
        }
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            func_ov013_02137550(this, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133544() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_5c.mUnk_0c = -0x180000;
        if (func_ov000_0209acd4(this, &mUnk_5c) != 0) {
            mUnk_aac = -0x80;
            mUnk_d0 = 0x1400;
            mUnk_d4 = 0x2c00;
            mUnk_d8 = 0;
        } else {
            mUnk_aac = 0x80;
            mUnk_d0 = -0x1400;
            mUnk_d4 = 0x2c00;
            mUnk_d8 = 0;
        }
        mUnk_5c.mUnk_0c = 0x1ff000;
        mUnk_ad8 = 10;
        func_ov013_02130054();
        mUnk_ad1 = 0;
        mUnk_ab5 = 1;
        mUnk_a60 = 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_ov000_0209d9fc();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        mUnk_d0 += mUnk_aac;
        if (mUnk_aac < 0 && mUnk_d0 <= 0) {
            mUnk_d0 = 0;
        } else if (mUnk_aac > 0 && mUnk_d0 >= 0) {
            mUnk_d0 = 0;
        }
        if (mUnk_d0 > 0) {
            s32 r;
            if (mUnk_9c.mUnk_06 > 0) {
                r = func_ov013_0212fdcc();
            } else {
                r = func_ov013_0212fd78();
            }
            if (r > mUnk_abc + 0x4000) {
                mUnk_d0 = 0;
            }
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        func_ov013_02130f68(this);
        if (mUnk_ad8 != 0) {
            if (mUnk_ad8 != 0) {
                mUnk_ad8--;
            }
            if (func_ov013_02133008_inline(mUnk_ad8)) {
                func_02012398(211, (Unk02012038 *) &mUnk_5c);
            }
        }
        if (mUnk_5c.mUnk_08 < data_ov000_020cae0c[data_02085a7c]) {
            mUnk_d04 = 0;
            mUnk_d08 = 0;
            func_ov013_02132fa0();
            func_ov013_02132f04();
            func_02012398(212, (Unk02012038 *) &mUnk_5c);
            mUnk_a60 = 2;
        }
    } else if (s == 2) {
        func_ov000_0209d9fc();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_5c.mUnk_08 + 0x50000 < data_ov000_020cae0c[data_02085a7c] - 0x4000) {
            func_ov013_02132f04();
            func_ov013_0213775c(this, data_ov013_0213b890, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_0213340c() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        func_ov013_02130010();
        func_ov013_02132f04();
        mUnk_ac1 = 0;
        mUnk_ac0 = 1;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
    } else if (s == 1) {
        func_ov000_0209d9fc();
        func_02012314(220, &mUnk_5c);
        func_ov013_02132f04();
        if (func_ov013_02133240() != 0) {
            mUnk_ac0 = mUnk_ac0 - 1;
            if (mUnk_ac0 <= 0) {
                mUnk_ad8 = 20;
                mUnk_a60 = 2;
            }
        }
    } else if (s == 2) {
        func_ov000_0209d9fc();
        func_02012314(220, &mUnk_5c);
        func_ov013_02132f04();
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            func_ov013_0213775c(this, data_ov013_0213b838, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02133240() {
    s32 r = 0;
    s32 v = data_ov000_020cae0c[data_02085a7c];
    switch (mUnk_ac1) {
    case 0:
        mUnk_ad8 = 20;
        mUnk_ac1 = 1;
        break;
    case 1:
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            mUnk_d0 = 0;
            mUnk_d4 = 0x1100;
            mUnk_d8 = 0;
            mUnk_ac1 = 2;
        }
        break;
    case 2:
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_5c.mUnk_08 + 0x50000 > v) {
            mUnk_9c.mUnk_06 = (&data_ov013_0213b358)[func_ov000_0209acd4(this, &mUnk_5c)];
            func_02012398(224, (Unk02012038 *) &mUnk_5c);
            mUnk_ac1 = 3;
        }
        break;
    case 3:
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_5c.mUnk_08 + 0x40000 > v + 0x20000) {
            mUnk_ad8 = 14;
            mUnk_ac1 = 4;
        }
        break;
    case 4:
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            mUnk_d0 = 0;
            mUnk_d4 = -0xd00;
            mUnk_d8 = 0;
            mUnk_ac1 = 5;
        }
        break;
    case 5:
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_5c.mUnk_08 + 0x50000 < v - 0x4000) {
            mUnk_ad8 = 14;
            mUnk_9c.mUnk_06 = (&data_ov013_0213b358)[func_ov000_0209acd4(this, &mUnk_5c)];
            r = 1;
            mUnk_ac1 = 1;
        }
        break;
    }
    return r;
}

BOOL UnkStruct_021388a8::func_ov013_02133008() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0x1100;
        mUnk_d8 = 0;
        func_ov013_02132f04();
        func_02012314(220, &mUnk_5c);
        mUnk_4b8.func_02019440(0, 0, 0x800, 0);
        mUnk_9e8 = data_ov013_0213b808;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
    } else if (s == 1) {
        mUnk_4b8.mUnk_90.func_0201feb8();
        func_02012314(220, &mUnk_5c);
        func_ov013_02132f04();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_5c.mUnk_08 + 0x50000 >= data_ov000_020cae0c[data_02085a7c]) {
            mUnk_9c.mUnk_06 = (&data_ov013_0213b358)[func_ov000_0209acd4(this, &mUnk_5c)];
            mUnk_a60 = 2;
        }
    } else if (s == 2) {
        mUnk_4b8.mUnk_90.func_0201feb8();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        func_02012314(220, &mUnk_5c);
        func_ov013_02132f04();
        if (mUnk_5c.mUnk_08 + 0x30000 >= data_ov000_020cae0c[data_02085a7c] + 0x10000) {
            mUnk_ad8 = 100;
            func_02012398(224, (Unk02012038 *) &mUnk_5c);
            mUnk_d0 = 0;
            mUnk_d4 = 0;
            mUnk_d8 = 0;
            mUnk_bc = -0x30;
            mUnk_a60 = 3;
        }
    } else if (s == 3) {
        mUnk_4b8.mUnk_90.func_0201feb8();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        func_ov013_02132f04();
        func_02012314(220, &mUnk_5c);
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02133008_inline(mUnk_ad8)) {
            mUnk_a60 = -1;
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_02132fa0() {
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_08 = data_ov000_020cae0c[data_02085a7c];
    v.mUnk_0c = 0x200000;
    func_02022134(16, v);
    func_02022134(17, v);
}

void UnkStruct_021388a8::func_ov013_02132f04() {
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_5c.mUnk_04;
    v.mUnk_08 = data_ov000_020cae0c[data_02085a7c];
    v.mUnk_0c = 0x200000;
    mUnk_d04 = func_02022824(mUnk_d04, 12, v, 0, 0, 0, 0);
    mUnk_d08 = func_02022824(mUnk_d08, 13, v, 0, 0, 0, 0);
}

void UnkStruct_021388a8::func_ov013_02132ec0(UnkStruct_02039208 *a) {
    u32 *p = data_ov013_0213b63c[mUnk_a68];
    for (s32 i = 0; i < 5; i++, p++) {
        func_02022134(*p, *a);
    }
}

void UnkStruct_021388a8::func_ov013_02132cfc() {
    UnkStruct_02039208 v;
    if (mUnk_a6a & 2) {
        func_ov013_02132934_inline(&v, mUnk_a8c.mUnk_04, mUnk_a8c.mUnk_08 - 0x8000, mUnk_a8c.mUnk_0c + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a8c);
        func_ov013_02137328(this, 0, 208);
        mUnk_a6a &= 0xfd;
        return;
    } else if (mUnk_a6a & 4) {
        func_ov013_02132934_inline(&v, mUnk_a9c.mUnk_04, mUnk_a9c.mUnk_08 - 0x8000, mUnk_a9c.mUnk_0c + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a9c);
        func_ov013_02137328(this, 0, 208);
        mUnk_a6a &= 0xfb;
        return;
    } else {
        s32 d = mUnk_d0;
        u32 x = mUnk_3f4.mUnk_90.mUnk_04;
        if (d < 0) {
            u32 y = x - data_ov013_0213b510[mUnk_a68];
            if (x >= 0x14000 && y < 0x14000) {
                mUnk_a6a |= 2;
            } else if (x >= 0x28000 && y < 0x28000) {
                mUnk_a6a |= 4;
            }
        } else if (d > 0) {
            u32 y = x + data_ov013_0213b510[mUnk_a68];
            if (x <= 0x16000 && y > 0x16000) {
                mUnk_a6a |= 4;
            } else if (x <= 0x4000 && y > 0x4000) {
                mUnk_a6a |= 2;
            }
        }
    }
}

void UnkStruct_021388a8::func_ov013_02132c0c() {
    s32 d = mUnk_d0;
    u32 x = mUnk_3f4.mUnk_90.mUnk_04;
    if (d < 0) {
        u32 y = x - data_ov013_0213b510[mUnk_a68];
        if (x >= 0x14000 && y < 0x14000) {
            func_02012398(209, (Unk02012038 *) &mUnk_5c);
        } else if (x >= 0x28000 && y < 0x28000) {
            func_02012398(209, (Unk02012038 *) &mUnk_5c);
        }
    } else if (d > 0) {
        u32 y = x + data_ov013_0213b510[mUnk_a68];
        if (x <= 0x16000 && y > 0x16000) {
            func_02012398(209, (Unk02012038 *) &mUnk_5c);
        } else if (x <= 0x4000 && y > 0x4000) {
            func_02012398(209, (Unk02012038 *) &mUnk_5c);
        }
    }
}

void UnkStruct_021388a8::func_ov013_02132a9c() {
    UnkStruct_02039208 v;
    if (mUnk_a6a & 2) {
        func_ov013_02132934_inline(&v, mUnk_a8c.mUnk_04 + 0x3000, mUnk_a8c.mUnk_08 - 0x8000, mUnk_a8c.mUnk_0c + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a8c);
        func_ov013_02137328(this, 0, 208);
        mUnk_a6a &= 0xfd;
        return;
    } else if (mUnk_a6a & 4) {
        func_ov013_02132934_inline(&v, mUnk_a9c.mUnk_04 + 0x3000, mUnk_a9c.mUnk_08 - 0x8000, mUnk_a9c.mUnk_0c + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a9c);
        func_ov013_02137328(this, 0, 208);
        mUnk_a6a &= 0xfb;
        return;
    } else {
        u32 x = mUnk_3f4.mUnk_90.mUnk_04;
        u32 y = x - data_ov013_0213b510[mUnk_a68];
        if (x >= 0x7000 && y < 0x7000) {
            mUnk_a6a |= 4;
        } else if (x >= 0x1800 && y < 0x1800) {
            mUnk_a6a |= 2;
        }
    }
}

void UnkStruct_021388a8::func_ov013_02132934() {
    UnkStruct_02039208 v;
    if (mUnk_a6a & 2) {
        func_ov013_02132934_inline(&v, mUnk_a8c.mUnk_04 + 0x3000, mUnk_a8c.mUnk_08 - 0x8000, mUnk_a8c.mUnk_0c + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a8c);
        func_02012398(209, (Unk02012038 *) &mUnk_5c);
        mUnk_a6a &= 0xfd;
        return;
    } else if (mUnk_a6a & 4) {
        func_ov013_02132934_inline(&v, mUnk_a9c.mUnk_04 + 0x3000, mUnk_a9c.mUnk_08 - 0x8000, mUnk_a9c.mUnk_0c + 0xa000);
        func_02022134(data_ov013_0213b504[mUnk_a68], mUnk_a9c);
        func_02012398(209, (Unk02012038 *) &mUnk_5c);
        mUnk_a6a &= 0xfb;
        return;
    } else {
        u32 x = mUnk_3f4.mUnk_90.mUnk_04;
        u32 y = x - data_ov013_0213b510[mUnk_a68];
        if (x >= 0x1800 && y < 0x1800) {
            mUnk_a6a |= 4;
        } else if (x >= 0x8000 && y < 0x8000) {
            mUnk_a6a |= 2;
        }
    }
}
