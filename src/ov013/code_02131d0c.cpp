#include "ov013/code_02131d0c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline void func_ov013_021322f4_inline(UnkStruct_02039208 *v, s32 a, s32 b, s32 c) {
    v->mUnk_08 = b;
    v->mUnk_04 = a;
    v->mUnk_0c = c;
}

static inline BOOL func_ov013_02132570_inline(u16 a) {
    return a == 0;
}

void UnkStruct_021388a8::func_ov013_0213290c() {
    func_02022134(14, mUnk_5c);
    func_ov013_02137328(this, 3, 215);
}

void UnkStruct_021388a8::func_ov013_021328e4() {
    func_02022134(15, mUnk_5c);
    func_ov013_02137328(this, 0, 217);
}

void UnkStruct_021388a8::func_ov013_021328bc() {
    func_02022134(34, mUnk_5c);
    func_ov013_02137328(this, 3, 215);
}

void func_ov013_02132828(UnkStruct_021388a8 *a) {
    switch (a->mUnk_ae8) {
    case 0:
        func_02022134(data_ov013_0213b5b4[a->mUnk_a68].mUnk_00, a->mUnk_a6c);
        func_02022134(data_ov013_0213b5b4[a->mUnk_a68].mUnk_04, a->mUnk_a6c);
        break;
    case 1:
    case 2:
        func_02022134(19, a->mUnk_a6c);
        func_02022134(20, a->mUnk_a6c);
        break;
    }
}

void func_ov013_021327c0(UnkStruct_021388a8 *a, UnkStruct_02039208 *b) {
    func_02022134(data_ov013_0213b51c[a->mUnk_a68], *b);
    func_02022134(data_ov013_0213b528[a->mUnk_a68], *b);
    func_02022134(data_ov013_0213b534[a->mUnk_a68], *b);
}

BOOL UnkStruct_021388a8::func_ov013_02132570() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0x2000;
        mUnk_d8 = 0;
        mUnk_5c.mUnk_0c = -0x180000;
        func_ov013_02130054();
        mUnk_ad1 = 0;
        mUnk_ad8 = 150;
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
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            func_ov013_02137328(this, 6, 213);
            mUnk_ad8 = 60;
            mUnk_a60 = 2;
        } else if (mUnk_ad8 == 140) {
            func_02012398(211, (Unk02012038 *) &mUnk_5c);
        } else if (mUnk_ad8 == 122) {
            func_02012398(225, (Unk02012038 *) &mUnk_5c);
        }
    } else if (s == 2) {
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            func_ov013_0213775c(this, data_ov013_0213ba30, 1);
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_021322f4() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_ad1 = 0;
        mUnk_9e8 = data_ov013_0213b910;
        UnkStruct_02039208 v;
        func_ov013_021322f4_inline(&v, mUnk_5c.mUnk_04, data_020cad94[data_02085a7c] - 0x90000, mUnk_5c.mUnk_0c);
        mUnk_d04 = 0;
        func_ov013_02130718(&v, data_ov013_0213b434, 8);
        mUnk_ad8 = 200;
        mUnk_a60 = mUnk_a60 + 1;
    } else if (s == -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
    } else if (s == 1) {
        UnkStruct_02039208 w;
        w.mUnk_04 = mUnk_5c.mUnk_04;
        w.mUnk_08 = -0x90000 - data_020cad94[data_02085a7c];
        w.mUnk_0c = 0x200000;
        mUnk_d04 = func_02022824(mUnk_d04, 2, w, 0, 0, 0, (s32 *) func_02021cfc());
        UnkStruct_02039208 v1[7];
        func_ov013_0212fce8(v1, mUnk_d04, 7);
        mUnk_8c0[0].func_ov013_0212fc14(&v1[0]);
        mUnk_8c0[1].func_ov013_0212fc14(&v1[1]);
        mUnk_8c0[2].func_ov013_0212fc14(&v1[2]);
        mUnk_8c0[3].func_ov013_0212fc14(&v1[3]);
        mUnk_8c0[4].func_ov013_0212fc14(&v1[4]);
        mUnk_8c0[5].func_ov013_0212fc14(&v1[5]);
        mUnk_8c0[6].func_ov013_0212fc14(&v1[6]);
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (mUnk_ad8 < 190) {
            func_ov013_0213885c(2);
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            mUnk_9e8 = *(Unk021388a8Fn *) &data_020848dc;
            mUnk_a60 = -1;
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02131fb0() {
    s8 s = mUnk_a60;
    if (s == 0) {
        mUnk_d0 = 0;
        mUnk_d4 = 0x2000;
        mUnk_d8 = 0;
        mUnk_5c.mUnk_0c = -0x180000;
        func_ov013_02130054();
        mUnk_ad1 = 0;
        mUnk_ad8 = 180;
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
        mUnk_ab5 = 1;
        mUnk_a60 = 1;
    } else if (s == -1) {
        if (func_0204d66c(113, 0) == 0) {
            ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
        }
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
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            func_ov013_02137328(this, 9, 215);
            mUnk_ad8 = 60;
            mUnk_a60 = 2;
        } else if (mUnk_ad8 == 170) {
            func_02012398(211, (Unk02012038 *) &mUnk_5c);
        } else if (mUnk_ad8 == 146) {
            func_02012398(225, (Unk02012038 *) &mUnk_5c);
        }
    } else if (s == 2) {
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            UnkStruct_02039208 v;
            v.mUnk_04 = data_020cae1c[data_02085a7c] + 0x80000;
            v.mUnk_08 = -0x1a0000;
            v.mUnk_0c = 0x101000;
            func_02022134(7, v);
            func_02022134(8, v);
            func_02022134(9, v);
            func_02022134(10, v);
            func_02022134(11, v);
            mUnk_ab5 = 2;
            mUnk_ad8 = 60;
            mUnk_a60 = 3;
        }
    } else if (s == 3) {
        if (mUnk_ad8 != 0) {
            mUnk_ad8--;
        }
        if (func_ov013_02132570_inline(mUnk_ad8)) {
            mUnk_a60 = -1;
        }
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02131dc8() {
    func_ov013_0213170c(this);
    Unk0213b540 t = data_ov013_0213b540;
    if (func_v13(t.mUnk_00[mUnk_a68], data_0208b720) == 0) {
        return 0;
    }
    func_ov013_021316dc(this);
    mUnk_f0 = 0x1200;
    mUnk_f4 = 0x1200;
    mUnk_f8 = 0x1200;
    func_ov013_02131694(this);
    (this->*mUnk_a20)();
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_aec);
    (this->*mUnk_a28)();
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_b9c);
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_bc = -0x300;
    mUnk_e0 = 0x4000;
    mUnk_e4 = -0x8000;
    mUnk_e8 = 0;
    mUnk_ade = -1;
    mUnk_ad7 = 0;
    mUnk_ac4 = 0;
    mUnk_ad6 = 3;
    mUnk_ac6 = 0;
    mUnk_acc = 0;
    mUnk_a6a = 0;
    mUnk_ada = 0;
    if (mUnk_a68 == 2) {
        mUnk_ad5 = 30;
    } else {
        mUnk_ad5 = 9;
    }
    func_ov013_02131564(this);
    s32 v = data_ov013_0213b424[mUnk_a69];
    mUnk_f0 = v;
    mUnk_f4 = v;
    mUnk_f8 = v;
    mUnk_ab4 = 0;
    mUnk_ab5 = 0;
    func_ov013_021315f8(this);
    func_ov013_02138898(0);
    func_ov013_0213885c(0);
    mUnk_3f4.func_02019838((NNSG3dSbcCallBackFunc) func_ov013_021305ec, 0, 6, 2);
    mUnk_3f4.mUnk_04.mPtrUser = this;
    mUnk_3b4 = 1;
    mUnk_3e6 = 1;
    return 1;
}

void UnkStruct_021388a8::func_ov013_02131d7c() {
    if (mUnk_ae4 <= 0) {
        return;
    }
    if (mUnk_ae2 <= 0) {
        return;
    }
    if (mUnk_ae6 <= 0) {
        return;
    }
    mUnk_ae2--;
    mUnk_ae4--;
    mUnk_ae6--;
}

void UnkStruct_021388a8::func_ov013_02131d5c() {
    mUnk_ae4 = 16;
    if (mUnk_ae2 > 0) {
        mUnk_ae2--;
    }
}

BOOL UnkStruct_021388a8::func_ov013_02131d0c() {
    if (func_ov013_0213886c(this) == 0) {
        return 0;
    }
    func_ov013_0213775c(this, data_ov013_0213b858, 1);
    mUnk_a08 = data_ov013_0213b8c0;
    return 1;
}
