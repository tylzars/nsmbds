#include "ov013/code_02135210.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov013_021354c8_inline(u16 a) {
    return a == 0;
}

static inline void func_ov013_021352cc_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_04 = a;
    v->mUnk_08 = b;
    v->mUnk_0c = c;
}

BOOL UnkStruct_021388a8::func_ov013_02136528() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 1;
        mUnk_3f4.func_02018fb8(1, 10, 0x40000000, 0xc00, 0);
        mUnk_d0 = -0x840;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        data_ov000_020cac80 = 1;
        mUnk_ac4 = 1;
        func_ov013_0213694c(this);
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_ov000_0209d9fc();
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_d4 = 0;
            }
            if (func_01ffe778((Unk01ffe778 *) &mUnk_c4c, 0, 0) != 0) {
                mUnk_d0 = 0;
            }
            (this->*mUnk_a48)();
            func_ov013_02130f68(this);
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b998, 1);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021363f4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_0202000c(1);
        func_ov013_0212ff4c();
        mUnk_ac3 = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_ov000_0209d9fc();
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_d0 = 0;
                mUnk_d4 = 0;
                mUnk_d8 = 0;
            }
            s32 x = mUnk_3f4.mUnk_90.mUnk_04;
            if (x == 0x17000) {
                func_ov013_021372ac(this);
                func_02012398(0xdb, (Unk02012038 *) &mUnk_5c);
            } else if (x == 0x60000) {
                func_ov010_020f98f4();
                func_ov013_0213694c(this);
                data_ov000_020cac80 = 1;
                mUnk_ac4 = 1;
                ((Unk0204d66cA *) func_0204d66c(0x74, 0))->mUnk_acd = 1;
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                func_ov013_021376d8(this);
            }
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_021363c4() {
    if (mUnk_ae4 > 0) {
        if (mUnk_ae2 > 0) {
            mUnk_ae2--;
            mUnk_ae4--;
        }
    }
}

BOOL UnkStruct_021388a8::func_ov013_021360e4() {
    s16 w[3];
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ac3 = 0;
        mUnk_3f4.func_02018fb8(0x11, 8, 0x40000000, 0x800, 0);
        mUnk_aea = 0;
        mUnk_d04 = 0;
        mUnk_d08 = 0;
        Unk021388a8FnA f = data_ov013_0213b7c8;
        mUnk_ae8 = 3;
        mUnk_a00 = f;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        func_ov010_020f98f4();
        Unk021388a8FnA f = data_ov013_0213b708;
        mUnk_ae8 = 2;
        mUnk_a00 = f;
    } else if (s == 1) {
        func_ov000_0209d9fc();
        s16 k = mUnk_aea;
        s32 q;
        u32 p = mUnk_3f4.mUnk_90.mUnk_04;
        q = k * 0xd800 + 0x1c000;
        if (p >= 0x1a000 && p <= 0x4e000) {
            s32 t = (u16) data_ov013_0213b48c[k] >> 4;
            UnkStruct_02039208 v;
            v.mUnk_04 = (s32) (((s64) data_02080304[t * 2 + 1] * 0xa000 + 0x800) >> 12);
            v.mUnk_08 = (s32) (((s64) data_02080304[t * 2] * 0xa000 + 0x800) >> 12);
            v.mUnk_0c = 0;
            func_020458b0((Unk02039208 *) &v);
            w[0] = v.mUnk_04;
            w[1] = v.mUnk_08;
            w[2] = v.mUnk_0c;
            mUnk_d04 = func_02022824(mUnk_d04, 0x15, mUnk_a6c, w, 0, 0, 0);
            mUnk_d08 = func_02022824(mUnk_d08, 0x16, mUnk_a6c, w, 0, 0, 0);
        }
        if (p >= q && p <= 0x52000) {
            if (mUnk_aea == 0) {
                func_ov013_02137298(this);
                func_02012398(0xdb, (Unk02012038 *) &mUnk_5c);
            }
            func_ov013_02135250();
            mUnk_aea++;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
            mUnk_ae2 = 12;
            mUnk_9f0 = data_ov013_0213b978;
            func_ov013_021376d8(this);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02135eb4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_02135e0c();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_ov000_0209d9fc();
        if ((this->*mUnk_a08)() != 0) {
            return 1;
        }
        (this->*mUnk_9f0)();
        if ((this->*mUnk_9f8)(1) != 0) {
            return 1;
        }
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_c4c, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        (this->*mUnk_a48)();
        if (mUnk_adc > 0) {
            if (func_ov013_02135080() != 0) {
                func_ov013_0213775c(this, data_ov013_0213b970, 1);
                return 1;
            }
        } else {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                mUnk_adc = 10;
            }
        }
        func_ov013_02130f68(this);
        s32 r = func_ov013_02135dd8();
        if (r == 1) {
            func_ov013_0213775c(this, data_ov013_0213b968, 1);
        } else if (r == 2) {
            mUnk_ad4 = -1;
            mUnk_a62 = 0;
            func_ov013_021371c0(this);
            func_ov013_0213775c(this, data_ov013_0213b960, 1);
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_02135e0c() {
    mUnk_adc = 0;
    mUnk_ad1 = 1;
    Unk0213b498 t = data_ov013_0213b498;
    if (func_ov013_02135000() == 0) {
        mUnk_d0 = -t.mUnk_00[mUnk_a68];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov013_021304bc();
    } else {
        mUnk_d0 = t.mUnk_00[mUnk_a68];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        func_ov013_02130414();
    }
}

s32 UnkStruct_021388a8::func_ov013_02135dd8() {
    return (this->*mUnk_a10)();
}

BOOL UnkStruct_021388a8::func_ov013_02135d5c() {
    s32 v = mUnk_d0;
    if (v < 0) {
        s32 w = mUnk_ab8;
        if (func_ov013_0212fdcc() <= w) {
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x29800) {
                return 1;
            }
        }
    } else if (v > 0) {
        s32 w = mUnk_abc;
        if (func_ov013_0212fd78() >= w - 0x8000) {
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x2000) {
                return 1;
            }
        }
    }
    return 0;
}

s32 UnkStruct_021388a8::func_ov013_02135d0c() {
    s32 v = mUnk_d0;
    if (v < 0) {
        s32 w = mUnk_ab8;
        if (func_ov013_0212fdcc() <= w) {
            return 1;
        }
    } else if (v > 0) {
        s32 w = mUnk_abc;
        if (func_ov013_0212fd78() >= w - 0x2000) {
            return 2;
        }
    }
    return 0;
}

BOOL UnkStruct_021388a8::func_ov013_02135c90() {
    s32 v = mUnk_d0;
    if (v < 0) {
        s32 w = mUnk_ab8;
        if (func_ov013_0212fdcc() <= w) {
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x29800) {
                return 1;
            }
        }
    } else if (v > 0) {
        s32 w = mUnk_abc;
        if (func_ov013_0212fd78() >= w - 0x10000) {
            if (mUnk_3f4.mUnk_90.mUnk_04 == 0x2000) {
                return 1;
            }
        }
    }
    return 0;
}

BOOL UnkStruct_021388a8::func_ov013_02135acc() {
    s8 s = mUnk_a60;
    if (s == 0) {
        func_ov013_021358d4();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if ((u32) mUnk_3f4.mUnk_90.mUnk_04 < data_ov013_0213b4a4[mUnk_a68]) {
            func_ov000_0209d9fc();
        }
        func_ov013_02130f68(this);
        if ((u32) mUnk_3f4.mUnk_90.mUnk_04 >= data_ov013_0213b4b0[mUnk_a68]) {
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            UnkStruct_02039208 v;
            UnkStruct_02039208 w;
            func_ov013_021352cc_inline(&v, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
            BOOL r = func_ov000_020a6d3c((Unk020986e0B *) &v, (Unk020986e0B *) &w);
            if (mUnk_d4 < 0 && r != 0) {
                if (mUnk_5c.mUnk_08 - w.mUnk_08 <= 0x10000) {
                    func_ov013_0213775c(this, data_ov013_0213b720, 1);
                    return 1;
                }
            }
            s32 u = mUnk_abc;
            if (func_ov013_0212fd78() >= u + 0x8000) {
                mUnk_d0 = 0;
            }
        } else {
            if (mUnk_adc > 0) {
                if (func_ov013_02135080() != 0) {
                    func_ov013_0213775c(this, data_ov013_0213b938, 1);
                    return 1;
                }
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_adc = 10;
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02135948() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_adc = 0;
        func_ov013_02130114();
        mUnk_ac3 = 0;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        func_ov000_0209d9fc();
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        func_ov013_02130f68(this);
        if (mUnk_c4c.func_ov000_020a917c() != 0) {
            mUnk_d0 = 0;
            mUnk_d4 = 0;
            mUnk_d8 = 0;
            if (mUnk_ac3 == 0) {
                (this->*mUnk_a58)();
                mUnk_ac3 = 1;
            }
            if (mUnk_adc > 0) {
                if (func_ov013_02135080() != 0) {
                    func_ov013_0213775c(this, data_ov013_0213b930, 1);
                    return 1;
                }
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_adc = 10;
                }
            }
            if (mUnk_3f4.mUnk_90.mUnk_04 >= 0x13800) {
                func_ov013_021376d8(this);
            }
        } else {
            s32 w = mUnk_abc;
            if (func_ov013_0212fd78() >= w + 0x8000) {
                mUnk_d0 = 0;
            }
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_021358d4() {
    Unk0213b414 t = data_ov013_0213b414;
    s32 v = data_ov013_0213b4bc[mUnk_a68];
    mUnk_ad1 = 1;
    mUnk_adc = 0;
    s32 i = func_ov013_02135000();
    mUnk_d0 = t.mUnk_00[i];
    mUnk_d4 = v;
    mUnk_d8 = 0;
    func_ov013_02130178();
}

BOOL UnkStruct_021388a8::func_ov013_02135710() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 1;
        mUnk_adc = 0;
        func_ov013_021303b0();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_ov000_0209d9fc();
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            if ((this->*mUnk_a08)() != 0) {
                return 1;
            }
            func_ov013_02130f48(this);
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_d4 = 0;
            }
            u32 x = mUnk_3f4.mUnk_90.mUnk_04;
            if (x == 0x18000) {
                func_ov013_02132828(this);
            } else if (x == 0x1a000) {
                func_ov013_02135250();
            }
            if (mUnk_adc > 0) {
                if (func_ov013_02135080() != 0) {
                    func_ov013_0213775c(this, data_ov013_0213b920, 1);
                    return 1;
                }
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_adc = 10;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                (this->*mUnk_a20)();
                func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
                func_ov013_021376d8(this);
                return 1;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021354c8() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 1;
        mUnk_adc = 0;
        func_ov013_02130304();
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_ov000_0209d9fc();
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            func_ov013_02130f48(this);
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_d4 = 0;
            }
            (this->*mUnk_a40)();
            func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
            u32 x = mUnk_3f4.mUnk_90.mUnk_04;
            if (x == 0x22000) {
                func_ov013_02132828(this);
            } else if (x == 0x24000) {
                func_ov013_02135250();
            } else if (x == 0x2f000) {
                (this->*mUnk_a58)();
            } else if (x <= 0xd000 || x >= 0x32000) {
                if (mUnk_adc > 0) {
                    if (func_ov013_02135080() != 0) {
                        func_ov013_0213775c(this, data_ov013_0213b918, 1);
                        return 1;
                    }
                } else {
                    if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                        mUnk_adc = 10;
                    }
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                (this->*mUnk_a20)();
                func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
                mUnk_ad8 = 2;
                mUnk_a60 = 2;
            }
        } else if (s == 2) {
            if (mUnk_ad8 != 0) {
                mUnk_ad8--;
            }
            if (func_ov013_021354c8_inline(mUnk_ad8)) {
                func_ov013_021376d8(this);
            }
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02135338() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_ad1 = 1;
        mUnk_adc = 0;
        func_ov013_02130368();
        mUnk_a6b = 3;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s != -1) {
        if (s == 1) {
            func_ov000_0209d9fc();
            ((UnkStruct_020986e0 *) this)->func_ov000_020a08a4();
            ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
            func_ov013_02130f28(this);
            if (mUnk_c4c.func_ov000_020a917c() != 0) {
                mUnk_d4 = 0;
            }
            u32 x = mUnk_3f4.mUnk_90.mUnk_04;
            if (x == 0x16800) {
                mUnk_a6a = mUnk_a6a | 1;
            } else if (x == 0x18000) {
                mUnk_a6a = mUnk_a6a & 0xfe;
                func_ov013_021352cc();
            }
            if (mUnk_adc > 0) {
                if (func_ov013_02135080() != 0) {
                    func_ov013_0213775c(this, data_ov013_0213b790, 1);
                    return 1;
                }
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                    mUnk_adc = 10;
                }
            }
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                mUnk_a6b = mUnk_a6b - 1;
                if (mUnk_a6b != 0) {
                    mUnk_3f4.mUnk_90.mUnk_04 = 0;
                } else {
                    func_ov013_021376d8(this);
                }
            }
        }
    }
    return 1;
}

void UnkStruct_021388a8::func_ov013_021352cc() {
    UnkStruct_02039208 v;
    func_ov013_021352cc_inline(&v, mUnk_a7c.mUnk_04, mUnk_a7c.mUnk_08, mUnk_a7c.mUnk_0c - 0x10000);
    func_02012398(0x135, (Unk02012038 *) &v);
    func_ov010_020e6964(4, &v, 0, 0, 0, 0);
}

void UnkStruct_021388a8::func_ov013_02135250() {
    UnkStruct_02039208 v;
    v.mUnk_04 = mUnk_a6c.mUnk_04 - 0xc000;
    v.mUnk_08 = mUnk_a6c.mUnk_08 - 0x6000;
    v.mUnk_0c = mUnk_a6c.mUnk_0c;
    func_02012398(0xe3, (Unk02012038 *) &v);
    (this->*mUnk_a00)(&v);
}

void UnkStruct_021388a8::func_ov013_02135210(UnkStruct_02039208 *a) {
    s8 m = mUnk_a68;
    s32 v = 0x1000;
    func_ov000_020a0b64(0x4e, m << 28, a, 0, &v, 0);
}
