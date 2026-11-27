#include "ov014/code_0212f900.h"

inline UnkStruct_02039208::UnkStruct_02039208() {
}

static inline BOOL func_ov014_021329ec_inline(Unk021330fcFn *a, Unk021330fcFn *b) {
    return *a == *b;
}

BOOL UnkStruct_021330fc::func_ov014_021328b8(s32 a) {
    BOOL r = 0;
    if (a == 0) {
        if (mUnk_786 >= 0x10e) {
            mUnk_798 = 0;
            func_ov014_021321a4();
            mUnk_7a4 = 0;
            func_ov014_02132d68(data_ov014_021330a8, 0);
            ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, 0x48000, mUnk_11e);
            r = 1;
        } else {
            func_ov014_02132d68(data_ov014_02133020, 0);
        }
    } else if (mUnk_786 >= 0x10e) {
        mUnk_798 = 0;
        func_ov014_021321a4();
        mUnk_7a4 = 1;
        func_ov014_02132d68(data_ov014_02133098, 0);
        ((UnkStruct_020986e0 *) this)->func_ov000_0209ab90(6, 0, 0x48000, mUnk_11e);
        r = 1;
    }
    if (mUnk_786 < 0x5a) {
        mUnk_782 = 0;
    } else if (mUnk_786 < 0xb4) {
        mUnk_782 = 1;
    } else {
        mUnk_782 = 2;
    }
    return r;
}

void UnkStruct_021330fc::func_ov014_021329ec(UnkStruct_0209a0f4 *a, s32 b) {
    if (mUnk_77a < 0x12) {
        Unk021330fcFn t = data_ov014_021330b0;
        if (!func_ov014_021329ec_inline(&mUnk_5a8, &t)) {
            mUnk_77a = 0x20;
            mUnk_78a = 0;
        }
    }
    a->mUnk_b4 = 0;
    s32 *q = (s32 *) &a->mUnk_cc;
    s32 v = q[3];
    s32 w = q[2];
    a->mUnk_cc.mUnk_04 = 0;
    a->mUnk_cc.mUnk_08 = w;
    a->mUnk_d8 = v;
    if (b != 0) {
        a->func_v20(0x4000, 0, 1, 1, 0);
    } else {
        a->func_v20(0x6000, 0, 1, 1, 0);
    }
}

void UnkStruct_021330fc::func_ov014_02132afc() {
    mUnk_698.func_0201b918((Unk0201a834A *) this, mUnk_718.mUnk_04 + 0x30000 - mUnk_5c.mUnk_04, mUnk_718.mUnk_08 - 0x14000 - mUnk_5c.mUnk_08, mUnk_718.mUnk_04 + 0x10000 - mUnk_5c.mUnk_04, mUnk_718.mUnk_08 + 0x28000 - mUnk_5c.mUnk_08);
    mUnk_698.mUnk_4e = 0x200;
    mUnk_698.func_0201c080();
    mUnk_79c = 1;
}

void UnkStruct_021330fc::func_ov014_02132b80() {
    mUnk_628.func_0201b918((Unk0201a834A *) this, mUnk_718.mUnk_04 - 0x30000 - mUnk_5c.mUnk_04, mUnk_718.mUnk_08 - 0x14000 - mUnk_5c.mUnk_08, mUnk_718.mUnk_04 - 0x10000 - mUnk_5c.mUnk_04, mUnk_718.mUnk_08 + 0x28000 - mUnk_5c.mUnk_08);
    mUnk_628.mUnk_4e = 0x200;
    mUnk_628.func_0201c080();
    mUnk_79c = 1;
}

void UnkStruct_021330fc::func_ov014_02132c04() {
    mUnk_5b8.func_0201b918((Unk0201a834A *) this, mUnk_718.mUnk_04 - 0x10000 - mUnk_5c.mUnk_04, mUnk_718.mUnk_08 + 0x28000 - mUnk_5c.mUnk_08, mUnk_718.mUnk_04 + 0x10000 - mUnk_5c.mUnk_04, mUnk_718.mUnk_08 + 0x28000 - mUnk_5c.mUnk_08);
    mUnk_5b8.mUnk_4e = 0x200;
    mUnk_5b8.func_0201c080();
    mUnk_79c = 1;
}

void UnkStruct_021330fc::func_ov014_02132c80() {
    UnkStruct_020986e0 *p = (UnkStruct_020986e0 *) this;
    if ((u16) (mUnk_1c0 & 0x80) != 0 || (u16) (mUnk_4e8.mUnk_a0 & 0x80) != 0) {
        p->mUnk_3bc = 0x18;
        p->mUnk_3a8 = 0x1000;
    }
    if (p->mUnk_3bc != 0) {
        p->mUnk_3bc--;
        if ((p->mUnk_3bc & 4) != 0) {
            p->mUnk_3a8 += 0x80;
        } else {
            p->mUnk_3a8 -= 0x80;
        }
    }
}

void UnkStruct_021330fc::func_ov014_02132d00(s32 a) {
    if (mUnk_5a8 == 0) {
        func_ov014_02132d68(data_ov014_021330c0, 0);
    }
    (this->*mUnk_5a8)(a);
}

BOOL UnkStruct_021330fc::func_ov014_02132d68(Unk021330fcFn a, s32 b) {
    if (!(mUnk_5a8 == a)) {
        if (mUnk_5a8 != 0) {
            mUnk_7b4 = -1;
            (this->*mUnk_5a8)(b);
        }
        mUnk_5a8 = a;
        mUnk_7b4 = 0;
        (this->*mUnk_5a8)(b);
    }
    return 1;
}

BOOL UnkStruct_021330fc::func_ov014_02132e4c() {
    func_02009c64(0x583, 0);
    func_02009c64(0x582, 0);
    func_02009c64(0x584, 0);
    func_ov040_021462c8();
    return 1;
}

// non-matching: the call at +0x34 goes to _ZN18UnkStruct_020a4820C1Ev (0x020a4820), not func_ov000_020a4868 (0x020a4868); the other words match
UnkStruct_021330fc *func_ov014_02132e94(void) {
    return new UnkStruct_021330fc();
}
