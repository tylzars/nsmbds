#include "ov016/code_0212f900.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

UnkStruct_02133a9c::~UnkStruct_02133a9c() {
}

s32 UnkStruct_02133a9c::func_ov016_0212fa60() {
    return 1;
}

void UnkStruct_02133a9c::func_ov016_0212fa68() {
    func_ov000_020a4658((u8 *) &mUnk_56c);
    func_ov000_020a4658((u8 *) &mUnk_61c);
    func_ov000_020a4658((u8 *) &mUnk_6cc);
    func_ov000_020a4658((u8 *) &mUnk_77c);
}

void UnkStruct_02133a9c::func_ov016_0212fab4() {
    UnkStruct_02039208 a;
    a.mUnk_04 = mUnk_89c.mUnk_04;
    a.mUnk_08 = mUnk_89c.mUnk_08;
    a.mUnk_0c = mUnk_89c.mUnk_0c;
    UnkStruct_020391f8 b;
    b.mUnk_06 = 0;
    b.mUnk_04 = 0;
    b.mUnk_08 = 0;
    UnkStruct_02039208 c;
    c.mUnk_04 = 0x1000;
    c.mUnk_08 = 0x1000;
    c.mUnk_0c = 0x1000;
    MtxFx43 m;
    func_02044814(&data_0208b6e8, a.mUnk_04, a.mUnk_08, a.mUnk_0c);
    func_02044888(&data_0208b6e8, b.mUnk_06);
    func_020448b4(&data_0208b6e8, b.mUnk_04);
    func_0204485c(&data_0208b6e8, b.mUnk_08);
    mUnk_4bc.mUnk_60 = data_0208b6e8;
    mUnk_4bc.func_v3((Vec3 *) &c.mUnk_04);
    mUnk_3f4.func_0201972c(1, &m);
    {
        Vec3 t = data_ov016_02133744;
        MTX_MultVec43(&t, &m, (Vec3 *) &mUnk_8ac.mUnk_04);
    }
    mUnk_3f4.func_0201972c(2, &m);
    {
        Vec3 t = data_ov016_0213375c;
        MTX_MultVec43(&t, &m, (Vec3 *) &mUnk_8bc.mUnk_04);
    }
    mUnk_3f4.func_0201972c(3, &m);
    {
        Vec3 t = data_ov016_02133780;
        MTX_MultVec43(&t, &m, (Vec3 *) &mUnk_8cc.mUnk_04);
    }
    mUnk_3f4.func_0201972c(4, &m);
    {
        Vec3 t = data_ov016_02133750;
        MTX_MultVec43(&t, &m, (Vec3 *) &mUnk_8dc.mUnk_04);
    }
    mUnk_3f4.func_0201972c(6, &m);
    {
        Vec3 t = data_ov016_02133768;
        MTX_MultVec43(&t, &m, (Vec3 *) &mUnk_8ec.mUnk_04);
    }
    mUnk_3f4.func_020196dc(8, (Unk020196dc *) &mUnk_8fc);
}

void UnkStruct_02133a9c::func_ov016_0212fcc0() {
    u16 r = 0;
    if ((u16) (mUnk_1c0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mUnk_56c.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mUnk_61c.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mUnk_6cc.mUnk_a0 & 0x80) != 0) {
        r++;
    } else if ((u16) (mUnk_77c.mUnk_a0 & 0x80) != 0) {
        r++;
    }
    if (r != 0) {
        *(u16 *) ((u8 *) this + 0x3bc) = 0x18;
        *(s32 *) ((u8 *) this + 0x3a8) = 0x1000;
    }
    if (*(u16 *) ((u8 *) this + 0x3bc) == 0) {
        return;
    }
    (*(u16 *) ((u8 *) this + 0x3bc))--;
    if (*(u16 *) ((u8 *) this + 0x3bc) & 4) {
        *(s32 *) ((u8 *) this + 0x3a8) += 0x100;
    } else {
        *(s32 *) ((u8 *) this + 0x3a8) -= 0x100;
    }
}

BOOL UnkStruct_02133a9c::func_ov016_0212fdc4() {
    func_ov016_02132658();
    if (mUnk_960 != 0) {
        mUnk_960--;
    }
    if (mUnk_970 != 0) {
        mUnk_970--;
    }
    if (mUnk_95c != 0) {
        mUnk_95c--;
    }
    if (mUnk_95e != 0) {
        mUnk_95e--;
        if (mUnk_95e == 1) {
            mUnk_4b8 = 0;
        }
        func_ov016_021334a8();
    }
    func_ov016_021334fc();
    if (mUnk_982 != 0) {
        {
            UnkStruct_02039208 v;
            v.mUnk_04 = mUnk_8ec.mUnk_04;
            v.mUnk_08 = mUnk_8ec.mUnk_08;
            v.mUnk_0c = mUnk_8ec.mUnk_0c;
            func_0202004c((Unk0202004c *) &v);
        }
        func_0202002c(1);
    }
    func_ov000_020a4714((u8 *) &mUnk_56c);
    func_ov000_020a4714((u8 *) &mUnk_61c);
    func_ov000_020a4714((u8 *) &mUnk_6cc);
    func_ov000_020a4714((u8 *) &mUnk_77c);
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_0212fedc() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return 0;
    }
    func_ov016_021302b8(func_ov016_021302e0);
    func_ov016_02130368(this);
    func_0205a2d8((Unk0205a094 *) mUnk_4bc.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_4bc.mUnk_58, 1, 0x400);
    mUnk_88c.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_88c.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_88c.mUnk_0c = mUnk_5c.mUnk_0c;
    mUnk_934 = 0;
    *mUnk_54c.mUnk_14 = mUnk_934;
    mUnk_5c.mUnk_04 += 0xa0000;
    mUnk_89c.mUnk_04 = mUnk_5c.mUnk_04 - 0x80000;
    mUnk_89c.mUnk_08 = mUnk_5c.mUnk_08 - 0x28000;
    mUnk_89c.mUnk_0c = 0x100000;
    mUnk_914 = mUnk_88c.mUnk_08;
    mUnk_91c = mUnk_88c.mUnk_08 - 0x59000;
    mUnk_5c.mUnk_08 = mUnk_91c;
    mUnk_918 = mUnk_5c.mUnk_08 + 0x50000;
    mUnk_920 = mUnk_5c.mUnk_08 + 0x38000;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_a2 = data_ov000_020c4ec8[mUnk_2bd];
    mUnk_93c = 0;
    mUnk_952 = 0;
    mUnk_95c = 0;
    mUnk_95e = 0;
    mUnk_962 = 1;
    mUnk_964 = 0;
    mUnk_968 = 0;
    mUnk_94c = 0;
    mUnk_97e = 1;
    mUnk_960 = 0;
    mUnk_97b = 0;
    mUnk_97a = 0;
    mUnk_940 = 0;
    mUnk_944 = 0;
    mUnk_948 = 0;
    mUnk_978 = 0;
    mUnk_979 = 0;
    mUnk_977 = 0;
    mUnk_3e9 = 1;
    mUnk_982 = 0;
    mUnk_4a4 = 0;
    mUnk_4a8 = 0;
    mUnk_4b0 = 0;
    mUnk_4b4 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_82c[0].mUnk_00 = 0;
    mUnk_82c[0].mUnk_04 = 0;
    mUnk_82c[0].mUnk_08 = 0x8000;
    mUnk_82c[0].mUnk_0c = 0x6000;
    func_ov000_020a47a0((UnkStruct_020a4820 *) mUnk_120, (Unk020ca8b8 *) this, &data_ov016_0213378c, 0);
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_00 = mUnk_82c[0].mUnk_00;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_04 = mUnk_82c[0].mUnk_04;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_08 = mUnk_82c[0].mUnk_08;
    ((UnkStruct_020a4820 *) mUnk_120)->mUnk_14.mUnk_0c = mUnk_82c[0].mUnk_0c;
    func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_120);
    mUnk_82c[1].mUnk_00 = 0;
    mUnk_82c[1].mUnk_04 = 0;
    mUnk_82c[1].mUnk_08 = 0x8000;
    mUnk_82c[1].mUnk_0c = 0x8000;
    func_ov000_020a47a0(&mUnk_56c, (Unk020ca8b8 *) this, &data_ov016_0213378c, 0);
    mUnk_56c.mUnk_14.mUnk_00 = mUnk_82c[1].mUnk_00;
    mUnk_56c.mUnk_14.mUnk_04 = mUnk_82c[1].mUnk_04;
    mUnk_56c.mUnk_14.mUnk_08 = mUnk_82c[1].mUnk_08;
    mUnk_56c.mUnk_14.mUnk_0c = mUnk_82c[1].mUnk_0c;
    mUnk_56c.mUnk_aa = 1;
    func_ov000_020a46bc(&mUnk_56c);
    mUnk_82c[2].mUnk_00 = 0;
    mUnk_82c[2].mUnk_04 = 0;
    mUnk_82c[2].mUnk_08 = 0x8000;
    mUnk_82c[2].mUnk_0c = 0x8000;
    func_ov000_020a47a0(&mUnk_61c, (Unk020ca8b8 *) this, &data_ov016_0213378c, 0);
    mUnk_61c.mUnk_14.mUnk_00 = mUnk_82c[2].mUnk_00;
    mUnk_61c.mUnk_14.mUnk_04 = mUnk_82c[2].mUnk_04;
    mUnk_61c.mUnk_14.mUnk_08 = mUnk_82c[2].mUnk_08;
    mUnk_61c.mUnk_14.mUnk_0c = mUnk_82c[2].mUnk_0c;
    mUnk_61c.mUnk_aa = 1;
    func_ov000_020a46bc(&mUnk_61c);
    mUnk_82c[3].mUnk_00 = 0;
    mUnk_82c[3].mUnk_04 = 0;
    mUnk_82c[3].mUnk_08 = 0x8000;
    mUnk_82c[3].mUnk_0c = 0x8000;
    func_ov000_020a47a0(&mUnk_6cc, (Unk020ca8b8 *) this, &data_ov016_0213378c, 0);
    mUnk_6cc.mUnk_14.mUnk_00 = mUnk_82c[3].mUnk_00;
    mUnk_6cc.mUnk_14.mUnk_04 = mUnk_82c[3].mUnk_04;
    mUnk_6cc.mUnk_14.mUnk_08 = mUnk_82c[3].mUnk_08;
    mUnk_6cc.mUnk_14.mUnk_0c = mUnk_82c[3].mUnk_0c;
    mUnk_6cc.mUnk_aa = 1;
    func_ov000_020a46bc(&mUnk_6cc);
    mUnk_82c[4].mUnk_00 = 0;
    mUnk_82c[4].mUnk_04 = 0;
    mUnk_82c[4].mUnk_08 = 0x8000;
    mUnk_82c[4].mUnk_0c = 0x8000;
    func_ov000_020a47a0(&mUnk_77c, (Unk020ca8b8 *) this, &data_ov016_0213378c, 0);
    mUnk_77c.mUnk_14.mUnk_00 = mUnk_82c[4].mUnk_00;
    mUnk_77c.mUnk_14.mUnk_04 = mUnk_82c[4].mUnk_04;
    mUnk_77c.mUnk_14.mUnk_08 = mUnk_82c[4].mUnk_08;
    mUnk_77c.mUnk_14.mUnk_0c = mUnk_82c[4].mUnk_0c;
    mUnk_77c.mUnk_aa = 1;
    func_ov000_020a46bc(&mUnk_77c);
    *(s32 *) ((u8 *) this + 0x370) = 0x200;
    *(s32 *) ((u8 *) this + 0x374) = 0x100;
    *(s32 *) ((u8 *) this + 0x388) = 0;
    *(s32 *) ((u8 *) this + 0x38c) = 0x80;
    *(s32 *) ((u8 *) this + 0x37c) = 0x80;
    *(s32 *) ((u8 *) this + 0x380) = 0x80;
    mUnk_3b4 = 1;
    func_ov016_02133544(&data_ov016_02133bd0);
    return 1;
}

void UnkStruct_02133a9c::func_ov016_021302b8(NNSG3dSbcCallBackFunc a) {
    mUnk_3f4.func_02019838(a, 0, 6, 2);
}

void func_ov016_021302e0(NNSG3dRS *a) {
    UnkStruct_02133a9c *p;
    if (a->mC[1] != 6) {
        return;
    }
    p = (UnkStruct_02133a9c *) a->mRenderObj->mPtrUser;
    if (p == 0) {
        return;
    }
    if (p->mUnk_96a == 0) {
        return;
    }
    a->mJntAnmResult->mFlag &= ~2;
    if (p->mUnk_97c == 0) {
        func_020446f4(&data_0208b6e8, p->mUnk_93c);
    } else {
        func_02044734(&data_0208b6e8, p->mUnk_93e);
    }
    func_0200b26c((s32 *) &data_0208b6e8, (s32 *) &a->mJntAnmResult->mRot);
}

void UnkStruct_02133a9c::func_ov016_02130368(void *a) {
    mUnk_3f4.mUnk_04.mPtrUser = a;
}

BOOL UnkStruct_02133a9c::func_ov016_02130370() {
    void *a = func_02009cb4(0x5d1);
    void *b = func_02009cb4(0x5d0);
    if (!mUnk_3f4.func_02019530((NNSG3dResFileHeader *) a, b, 0, 0, 0)) {
        return 0;
    }
    void *c = func_02009cb4(0x5d2);
    if (!((UnkStruct_02018c3c *) &mUnk_54c)->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, c, 0, 0)) {
        return 0;
    }
    void *d = func_02009cb4(0x550);
    return mUnk_4bc.func_02019948((NNSG3dResFileHeader *) d, 0, 0) != 0;
}

BOOL UnkStruct_02133a9c::func_ov016_02130434() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
    } else if (s != -1) {
        func_ov016_02130510();
        *mUnk_54c.mUnk_14 = mUnk_934;
        func_ov016_021309ac();
        if (mUnk_958 == 0 && mUnk_950 >= 5) {
            UnkStruct_02039208 v;
            v.mUnk_04 = mUnk_8ec.mUnk_04;
            v.mUnk_08 = mUnk_8ec.mUnk_08;
            v.mUnk_0c = mUnk_8ec.mUnk_0c;
            v.mUnk_08 += 0x8000;
            func_ov000_020a0b64(0x5d, 0, &v, 0, 0, 0);
            ((UnkStruct_020986e0 *) this)->func_ov000_02099884(1);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_02133a9c::func_ov016_02130510() {
    if (mUnk_958 != 0) {
        mUnk_958--;
    }
    UnkStruct_02039208 v;
    u8 n = 0;
    if (mUnk_958 == 0x50) {
        v.mUnk_04 = mUnk_8ac.mUnk_04;
        v.mUnk_08 = mUnk_8ac.mUnk_08;
        v.mUnk_0c = mUnk_8ac.mUnk_0c;
        n++;
    }
    if (mUnk_958 == 0x48) {
        v.mUnk_04 = mUnk_8bc.mUnk_04;
        v.mUnk_08 = mUnk_8bc.mUnk_08;
        v.mUnk_0c = mUnk_8bc.mUnk_0c;
        n++;
    }
    if (mUnk_958 == 0x40) {
        v.mUnk_04 = mUnk_8cc.mUnk_04;
        v.mUnk_08 = mUnk_8cc.mUnk_08;
        v.mUnk_0c = mUnk_8cc.mUnk_0c;
        n++;
    }
    if (mUnk_958 == 0x38) {
        v.mUnk_04 = mUnk_8dc.mUnk_04;
        v.mUnk_08 = mUnk_8dc.mUnk_08;
        v.mUnk_0c = mUnk_8dc.mUnk_0c;
        n++;
    }
    if (mUnk_958 == 0x30) {
        v.mUnk_04 = mUnk_8ec.mUnk_04;
        v.mUnk_08 = mUnk_8ec.mUnk_08;
        v.mUnk_0c = mUnk_8ec.mUnk_0c;
        n++;
    }
    if (n != 0) {
        func_02012398(0x1b3, (Unk02012038 *) &v);
        func_02022134(0xc, v);
        func_02022134(0xd, v);
    }
    if (mUnk_958 != 0) {
        return;
    }
    if (mUnk_950 < 5) {
        if (mUnk_954 != 0) {
            mUnk_954--;
        }
        if (mUnk_954 == 0) {
            mUnk_954 = 8;
            mUnk_934 += 0x1000;
            if (mUnk_950 == 0) {
                v.mUnk_04 = mUnk_8ac.mUnk_04;
                v.mUnk_08 = mUnk_8ac.mUnk_08;
                v.mUnk_0c = mUnk_8ac.mUnk_0c;
            } else if (mUnk_950 == 1) {
                v.mUnk_04 = mUnk_8bc.mUnk_04;
                v.mUnk_08 = mUnk_8bc.mUnk_08;
                v.mUnk_0c = mUnk_8bc.mUnk_0c;
            } else if (mUnk_950 == 2) {
                v.mUnk_04 = mUnk_8cc.mUnk_04;
                v.mUnk_08 = mUnk_8cc.mUnk_08;
                v.mUnk_0c = mUnk_8cc.mUnk_0c;
            } else if (mUnk_950 == 3) {
                v.mUnk_04 = mUnk_8dc.mUnk_04;
                v.mUnk_08 = mUnk_8dc.mUnk_08;
                v.mUnk_0c = mUnk_8dc.mUnk_0c;
            } else if (mUnk_950 == 4) {
                v.mUnk_04 = mUnk_8ec.mUnk_04;
                v.mUnk_08 = mUnk_8ec.mUnk_08;
                v.mUnk_0c = mUnk_8ec.mUnk_0c;
            }
            mUnk_950++;
            func_02012398(0xc6, (Unk02012038 *) &v);
            if (mUnk_950 == 5) {
                func_02022134(6, v);
                func_02022134(7, v);
                func_02022134(8, v);
                func_02022134(9, v);
                func_02022134(10, v);
                func_02022134(11, v);
            } else {
                func_02022134(0, v);
                func_02022134(1, v);
                func_02022134(2, v);
                func_02022134(3, v);
                func_02022134(4, v);
                func_02022134(5, v);
            }
        }
    }
}

BOOL UnkStruct_02133a9c::func_ov016_02130840() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        func_02011e3c(30);
        s32 z = 0;
        mUnk_3f4.func_02019440(6, 0x40000000, 0x800, z);
        mUnk_d0 = z;
        mUnk_d4 = 0x4000;
        if (mUnk_94c != 0) {
            func_ov010_020f98f4();
            mUnk_94c = z;
        }
        data_ov000_020ca298 = 0;
        data_ov000_020ca8c0 |= 1;
        func_02011e3c(60);
        mUnk_3e6 = 1;
        func_02020608(data_ov000_020ca298)->mUnk_7b7 = 0;
        mUnk_958 = 0x51;
        mUnk_954 = 0;
        mUnk_950 = 0;
        mUnk_938 = 0;
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        u32 f = 0;
        if (mUnk_5c.mUnk_08 >= mUnk_914) {
            mUnk_5c.mUnk_08 = mUnk_914;
            f = 1;
        }
        s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
        if (r >= 0x3c000) {
            func_ov016_02130510();
        }
        func_ov016_021309ac();
        if (r >= 0x40000 && f != 0) {
            func_ov016_02133544(&data_ov016_02133bf8);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

void UnkStruct_02133a9c::func_ov016_021309ac() {
    s32 r = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
    if (r != 0x30000 && r != 0x41000) {
        return;
    }
    if (mUnk_938 == r) {
        return;
    }
    mUnk_938 = r;
    u32 i = 0;
    if (r == 0x41000) {
        i = 1;
    }
    func_02012354(0x1b0, &mUnk_5c, data_ov016_021336e8[i]);
}

// non-matching: ldr r2, [r0, #96], ldr r1, [r0, #100] and ldr r1, [r0, #104] at +0xe0 to +0xf0,
// not add r2, r0, #92 then ldr r3, [r2, #4], ldr r1, [r2, #8] and ldr r2, [r2, #12];
// ldr r1, [sp, #12] and ldr r1, [sp, #16] before str r1, [r0, #104] at +0x108 to +0x114,
// not str r2, [r0, #104] from the loaded register; size 0x22c vs 0x228
BOOL UnkStruct_02133a9c::func_ov016_02130a1c() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        mUnk_3f4.func_02019440(5, 0x40000000, 0x800, 0);
        mUnk_d0 = 0;
        mUnk_d4 = -0x3000;
        mUnk_94e = 0x3c;
        mUnk_976 = 0;
        mUnk_930 = mUnk_5c.mUnk_08;
        Unk02020608 *p = func_02020608(mUnk_981);
        ((void (*)(Unk02020608 *, s32)) (*(void ***) p)[45])(p, 1);
        mUnk_4b8 = 1;
        mUnk_95a = 0;
        mUnk_95c = 0;
        mUnk_95e = 0x20;
    } else if (s == -1) {
        Unk02020608 *p = func_02020608(mUnk_981);
        ((void (*)(Unk02020608 *)) (*(void ***) p)[46])(p);
    } else {
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        Unk02020608 *p = func_02020608(mUnk_981);
        UnkStruct_02039208 v = p->mUnk_5c;
        v.mUnk_08 = mUnk_8ec.mUnk_08 + 0x6000;
        p->mUnk_5c = v;
        if (mUnk_5c.mUnk_08 <= mUnk_930 - 0x8000) {
            mUnk_5c.mUnk_08 = mUnk_930 - 0x8000;
        }
        if (mUnk_976 == 0) {
            mUnk_f4 -= 0x100;
            mUnk_f0 += 0x100;
            if (mUnk_f0 >= 0x1800) {
                mUnk_f0 = 0x1800;
                mUnk_94e = 0x20;
                mUnk_976++;
            }
        } else if (mUnk_976 == 1) {
            if (mUnk_94e != 0) {
                mUnk_94e--;
            }
            if (mUnk_94e == 0) {
                mUnk_976++;
            }
        } else {
            mUnk_f4 += 0x200;
            mUnk_f0 -= 0x200;
            if (mUnk_f0 <= 0x1000) {
                mUnk_f0 = 0x1000;
                mUnk_f4 = 0x1000;
                mUnk_f8 = 0x1000;
                func_ov016_02133544(&data_ov016_02133bc8);
                func_ov016_021325e8();
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}

BOOL UnkStruct_02133a9c::func_ov016_02130c44() {
    s8 s = mUnk_985;
    if (s == 0) {
        mUnk_985 = s + 1;
        *(s32 *) ((u8 *) this + 0xc4) = 0x300;
        mUnk_d4 = 0;
        *(s32 *) ((u8 *) this + 0xe0) = 0;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
    } else if (s != -1) {
        ((UnkStruct_020986e0 *) this)->func_ov000_020a08c4();
        ((UnkStruct_020986e0 *) this)->func_ov000_0209c85c();
        s32 a = mUnk_88c.mUnk_04;
        s32 b = a + 0xc8000;
        if (mUnk_5c.mUnk_04 <= a) {
            mUnk_5c.mUnk_04 = a;
        }
        if (mUnk_5c.mUnk_04 >= b) {
            mUnk_5c.mUnk_04 = b;
        }
        if (*(s32 *) ((u8 *) this + 0xe0) == mUnk_d0) {
            func_ov016_02133544(&data_ov016_02133c18);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return 1;
}
