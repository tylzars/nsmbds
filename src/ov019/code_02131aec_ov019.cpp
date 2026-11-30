#include "ov019/code_02131aec_ov019.h"
inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

static inline BOOL func_ov019_02131c54_inline(Unk0213746cFn *a, Unk0213746cFn *b) {
    return *a == *b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0213746c::func_ov019_02131aec() {
    MtxFx43 a;
    mUnk_69c.func_0201972c(5, &a);
    Vec3 b = data_ov019_02137144;
    MTX_MultVec43(&b, &a, (Vec3 *) &mUnk_83c.mUnk_04);
}

void UnkStruct_0213746c::func_ov019_02131b3c(s32 a) {
    MtxFx43 m;
    mUnk_4a4[a].func_0201972c(0, &m);
    Vec3 v;
    v.x = data_ov019_0213712c[a];
    v.y = 0;
    v.z = 0;
    MTX_MultVec43(&v, &m, (Vec3 *) &mUnk_d14[a].mUnk_04);
    VEC_Subtract((Unk0213746cF *) ((u8 *) this + 0xd14) + a, (Vec3 *) &mUnk_5c.mUnk_04,
                 (Unk0213746cF *) ((u8 *) this + 0xd14) + a);
}

BOOL UnkStruct_0213746c::func_v20() {
    mUnk_3f4.func_ov019_02136d7c();
    if (mUnk_8ac != 0) {
        Unk02020608 *p = func_02020608(0);
        p->mUnk_77c |= 0x80;
        mUnk_8ac--;
        if (mUnk_8ac == 0) {
            data_ov000_020ca86c = 0;
        }
    }
    func_ov019_021346ac();
    func_ov019_021364e0();
    func_ov019_02131c54();
    mUnk_8b4 = 0;
    return 1;
}

void UnkStruct_0213746c::func_ov019_02131c54() {
    UnkStruct_02039208 a;
    if (mUnk_8bd != 0) {
        mUnk_8bd--;
    }
    (this->*mUnk_74c)();
    Unk0213746cFn t = data_ov019_021373f0;
    if (!func_ov019_02131c54_inline(&mUnk_744, &t)) {
        a.mUnk_04 = mUnk_80c.mUnk_04;
        a.mUnk_08 = mUnk_80c.mUnk_08;
        a.mUnk_0c = mUnk_80c.mUnk_0c;
        a.mUnk_08 += 0x6000;
        {
            UnkStruct_02039208 b;
            b.mUnk_04 = a.mUnk_04;
            b.mUnk_08 = a.mUnk_08;
            b.mUnk_0c = a.mUnk_0c;
            func_0202004c((Unk0202004c *) &b);
        }
        func_0202002c(1);
    }
    s32 c = mUnk_80c.mUnk_04 - mUnk_5c.mUnk_04;
    a.mUnk_04 = c;
    s32 d = mUnk_80c.mUnk_08 - mUnk_5c.mUnk_08;
    a.mUnk_08 = d;
    mUnk_134 = c;
    mUnk_138 = d;
}

void UnkStruct_0213746c::func_ov019_02131d94() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(7, 0x40000000, 0x400, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        func_ov000_020a4658(&mUnk_120);
        mUnk_81c.mUnk_04 = 0;
        mUnk_81c.mUnk_08 = 0x3000;
        mUnk_81c.mUnk_0c = 0;
        mUnk_868 = -0x200;
        mUnk_8a4 = 0;
        mUnk_8bd = 0x28;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        if (mUnk_69c.mUnk_a4 == 7) {
            mUnk_69c.mUnk_90.func_0201feb8();
            func_020433f8(&mUnk_84c.mUnk_06, 0, 0x100);
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                mUnk_69c.func_02019440(8, 0x40000000, 0x800, 0);
                mUnk_69c.mUnk_90.mUnk_04 = 0;
                mUnk_84c.mUnk_06 = 0;
                mUnk_2cc = 0x18;
            }
        } else if (mUnk_8bf == 0 && (mUnk_3e4 & 8) == 0) {
            func_ov019_02133268();
            if (mUnk_81c.mUnk_08 < 0) {
                mUnk_80c.mUnk_0c = 0x1c0000;
            }
            VEC_Add((Unk0213746cF *) ((u8 *) this + 0x80c), (Vec3 *) &mUnk_81c.mUnk_04, (Unk0213746cF *) ((u8 *) this + 0x80c));
            s32 v = -0x40000 - (data_020cad94[0] + data_020cad8c[0]);
            if (mUnk_80c.mUnk_08 < v) {
                mUnk_80c.mUnk_08 = v;
                mUnk_81c.mUnk_08 = 0;
                mUnk_3e4 |= 8;
            }
            mUnk_69c.mUnk_90.func_0201feb8();
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                mUnk_8a4 += 0x60;
                if (mUnk_8a4 > 0x800) {
                    mUnk_8a4 = 0x800;
                }
                mUnk_84c.mUnk_06 += mUnk_8a4;
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02131fc8() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_80c.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_80c.mUnk_04 += mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_08 += mUnk_d44[0].mUnk_08 - 0xa000;
        mUnk_80c.mUnk_0c += mUnk_d44[0].mUnk_0c;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            func_ov019_0213651c(data_ov019_02137418);
        }
    }
}

void UnkStruct_0213746c::func_ov019_021320c8() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_81c.mUnk_08 = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c + mUnk_d44[0].mUnk_0c;
        func_ov019_02133268();
        mUnk_80c.mUnk_08 = mUnk_80c.mUnk_08 + mUnk_81c.mUnk_08;
        s32 v = mUnk_5c.mUnk_08 + mUnk_d44[0].mUnk_08 - 0xa000;
        if (mUnk_80c.mUnk_08 <= v) {
            mUnk_80c.mUnk_08 = v;
            mUnk_81c.mUnk_08 = 0;
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                func_ov019_0213651c(data_ov019_02137370);
            }
        }
        mUnk_69c.mUnk_90.func_0201feb8();
    }
}

void UnkStruct_0213746c::func_ov019_021321d8() {
    if (mUnk_8b1 == 0) {
        mUnk_81c.mUnk_04 = data_ov019_02137054[mUnk_3ee];
        mUnk_81c.mUnk_08 = 0x5000;
        mUnk_81c.mUnk_0c = 0;
        func_ov000_020a4658(&mUnk_120);
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1 && (mUnk_3e4 & 8) == 0) {
        func_ov019_02133268();
        VEC_Add((Unk0213746cF *) ((u8 *) this + 0x80c), (Vec3 *) &mUnk_81c.mUnk_04, (Unk0213746cF *) ((u8 *) this + 0x80c));
        s32 v = -0x40000 - (data_020cad94[0] + data_020cad8c[0]);
        if (mUnk_80c.mUnk_08 < v) {
            mUnk_80c.mUnk_08 = v;
            mUnk_81c.mUnk_08 = 0;
            mUnk_3e4 |= 8;
        }
    }
}

void UnkStruct_0213746c::func_ov019_021322c0() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(7, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8bd = 0x28;
        *(u16 *) ((u8 *) this + 0x148) = 0;
        mUnk_81c.mUnk_08 = 0x2000;
        mUnk_8b1++;
    } else if (mUnk_8b1 == -1) {
        *(u16 *) ((u8 *) this + 0x148) = 0xffde;
    } else {
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c + mUnk_d44[0].mUnk_0c;
        func_ov019_02133268();
        mUnk_80c.mUnk_08 = mUnk_80c.mUnk_08 + mUnk_81c.mUnk_08;
        mUnk_69c.mUnk_90.func_0201feb8();
        s32 v = mUnk_5c.mUnk_08 + mUnk_d44[0].mUnk_08 + data_ov019_021370b4[mUnk_8b2];
        if (mUnk_80c.mUnk_08 <= v) {
            mUnk_80c.mUnk_08 = v;
            mUnk_81c.mUnk_08 = 0;
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                if (mUnk_2cd != 0) {
                    func_ov019_0213651c(data_ov019_02137388);
                } else {
                    func_ov019_0213651c(mUnk_754);
                }
            }
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132438() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(7, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_8bd = 0x28;
        mUnk_8b5 = (mUnk_870 >> 12) - mUnk_8b2;
        func_ov000_020a4658(&mUnk_120);
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c + mUnk_d44[0].mUnk_0c;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            func_ov019_0213651c(data_ov019_021373b0);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132530() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        func_ov000_020a4658(&mUnk_120);
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov019_02137040[mUnk_8bb], 0x100);
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_80c.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_80c.mUnk_04 += mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_08 += mUnk_d44[0].mUnk_08 - 0xa000;
        mUnk_80c.mUnk_0c += mUnk_d44[0].mUnk_0c;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            func_ov019_0213651c(data_ov019_021373a8);
        }
    }
}

void UnkStruct_0213746c::func_ov019_02132660() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        mUnk_81c.mUnk_08 = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        func_020433f8(&mUnk_84c.mUnk_06, data_ov019_02137040[mUnk_8bb], 0x100);
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04 + mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c + mUnk_d44[0].mUnk_0c;
        func_ov019_02133268();
        mUnk_80c.mUnk_08 = mUnk_80c.mUnk_08 + mUnk_81c.mUnk_08;
        s32 v = mUnk_5c.mUnk_08 + mUnk_d44[0].mUnk_08 - 0xa000;
        if (mUnk_80c.mUnk_08 <= v) {
            mUnk_80c.mUnk_08 = v;
            mUnk_81c.mUnk_08 = 0;
            if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
                func_ov019_0213651c(data_ov019_02137328);
                return;
            }
        }
        mUnk_69c.mUnk_90.func_0201feb8();
    }
}

void UnkStruct_0213746c::func_ov019_021327a4() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(6, 0x40000000, 0x800, 0);
        mUnk_69c.mUnk_90.mUnk_04 = 0;
        if (mUnk_7ec == 0) {
            Unk0213746cE *p = func_ov042_0214bdc4(&mUnk_5c, 0);
            if (p != 0) {
                p->mUnk_4ac = *(s32 *) ((u8 *) this + 4);
                p->mUnk_4b7 = 1;
                p->mUnk_2bd = mUnk_8bb;
                p->mUnk_a2 = mUnk_84c.mUnk_06;
                p->mUnk_4b2 = data_ov019_02137074[(((u32) func_0200e6f4() & 0x7fff) << 2) >> 15];
                mUnk_7ec = p->mUnk_04;
            }
        }
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_80c.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_80c.mUnk_04 += mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_08 += mUnk_d44[0].mUnk_08 + data_ov019_021370b4[mUnk_8b2];
        mUnk_80c.mUnk_0c += mUnk_d44[0].mUnk_0c;
        mUnk_69c.mUnk_90.func_0201feb8();
        if (mUnk_69c.mUnk_90.func_0201fe34() != 0) {
            if (mUnk_2cd != 0) {
                func_ov019_0213651c(data_ov019_02137330);
            } else {
                mUnk_8a6 = 0x1a0;
                func_ov019_0213651c(data_ov019_02137320);
            }
        } else if (mUnk_69c.mUnk_90.mUnk_04 == 0x18000 && mUnk_7ec != 0) {
            Unk0213746cE *p = (Unk0213746cE *) func_0204d6a8(mUnk_7ec);
            if (p != 0) {
                p->mUnk_4b7 = 0;
                func_ov019_021329c0(p);
                func_02012398(0x1b7, (Unk02012038 *) ((u8 *) this + 0x80c));
            }
            mUnk_7ec = 0;
        }
    }
}

// non-matching: v in ip (lsr ip, r1, #15; add ip, ip, #5) and mUnk_8bb in lr (ldrb lr, [r5, #2235]), not v in lr and
// mUnk_8bb in ip; 6 words differ (first +0x34)
void UnkStruct_0213746c::func_ov019_021329c0(Unk0213746cE *a) {
    func_02020608(0);
    UnkStruct_020391e8 e(0);
    u32 v = (func_0200e6f4() & 0x7fff) * 5 >> 15;
    s32 c = (v + 5) * data_ov000_020c4ec4[mUnk_8bb];
    e.mUnk_04 = c * 0x500 + data_ov019_0213705c[mUnk_8bb];
    e.mUnk_08 = 0x3800;
    a->mUnk_2bd = mUnk_8bb;
    a->mUnk_a2 = mUnk_84c.mUnk_06;
    s32 d = e.mUnk_08;
    s32 f = e.mUnk_04;
    a->mUnk_d0 = f;
    a->mUnk_d4 = d;
    a->mUnk_d8 = 0;
}

void UnkStruct_0213746c::func_ov019_02132a74() {
    if (mUnk_8b1 == 0) {
        mUnk_69c.func_02019440(4, 0, 0x800, 0);
        mUnk_8bc = 0;
        mUnk_8b1++;
    } else if (mUnk_8b1 != -1) {
        if (mUnk_8bc != 0) {
            mUnk_8bc--;
        } else {
            u8 v = func_ov000_0209acd4(this, &mUnk_5c);
            if (func_020433f8(&mUnk_84c.mUnk_06, data_ov000_020c4ec8[v], 0x800) != 0) {
                mUnk_8bb = v;
                mUnk_8bc = 0x60;
            }
        }
        mUnk_80c.mUnk_04 = mUnk_5c.mUnk_04;
        mUnk_80c.mUnk_08 = mUnk_5c.mUnk_08;
        mUnk_80c.mUnk_0c = mUnk_5c.mUnk_0c;
        mUnk_80c.mUnk_04 += mUnk_d44[0].mUnk_04;
        mUnk_80c.mUnk_08 += mUnk_d44[0].mUnk_08 + data_ov019_021370b4[mUnk_8b2];
        mUnk_80c.mUnk_0c += mUnk_d44[0].mUnk_0c;
        if (mUnk_2cd != 0) {
            func_ov019_0213651c(data_ov019_021373f8);
            return;
        }
        if (mUnk_8a6 != 0) {
            mUnk_8a6--;
        } else if (mUnk_84c.mUnk_06 == data_ov000_020c4ec8[mUnk_8bb] && func_ov000_020a0bf8((s32) this, 0x23) < 4) {
            func_ov019_0213651c(data_ov019_021373e8);
            return;
        }
        mUnk_69c.mUnk_90.func_0201feb8();
    }
}
