#include "ov035/code_02141e80_ov035.h"
#include "ov000/code_0209c590.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_02143c2c::func_ov035_0214332c() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_2c6 = 0x21;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    func_02012398(0x96, (Unk02012038 *) &mUnk_5c);
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, (Unk020abcfcB *) data_ov035_02143a38, 0, 0, 0);
    mUnk_4c4 = data_ov000_020cae0c[data_02085a7c];
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, (Unk020a47a0 *) data_ov035_02143a48, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x10;
    func_ov035_021436b4(data_ov035_02143c10, 0);
    return TRUE;
}

void UnkStruct_02143c2c::func_ov035_02143428() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 *p = &mUnk_5c;
    a.mUnk_04 = p->mUnk_04;
    a.mUnk_08 = p->mUnk_08;
    a.mUnk_0c = p->mUnk_0c;
    a.mUnk_0c = 0x200000;
    func_02022220(*p);
    func_ov000_02099884(1);
}

void UnkStruct_02143c2c::func_ov035_02143484() {
    Unk020986e0B *p = (Unk020986e0B *) &pad_c8[4];
    p->mUnk_04.y = p->mUnk_04.y + 0x400;
    if (p->mUnk_04.y > -0xa00) {
        p->mUnk_04.y = -0xa00;
    }
}

BOOL UnkStruct_02143c2c::func_ov035_021434ac(s32 a) {
    if (mUnk_4c8 == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
        mUnk_d0 = 0;
        mUnk_d4 = -0x3400;
        mUnk_d8 = 0;
        mUnk_4cc = 0;
        mUnk_4cd = 0;
        mUnk_4ce = 0;
        mUnk_4c8 = mUnk_4c8 + 1;
    } else if (mUnk_4c8 != -1) {
        func_ov035_02143484();
        func_ov000_0209c85c();
        s32 v = data_ov000_020cae0c[data_02085a7c];
        if (mUnk_5c.mUnk_08 <= v) {
            UnkStruct_02039208 b;
            if (mUnk_4cd == 0) {
                s32 v2 = mUnk_5c.mUnk_0c;
                s32 v1 = mUnk_5c.mUnk_04;
                b.mUnk_04 = v1;
                b.mUnk_08 = v;
                b.mUnk_0c = v2;
                func_020221fc(b);
                func_02012398(0x173, (Unk02012038 *) &mUnk_5c);
                func_ov054_021646e0(mUnk_5c.mUnk_04, 1);
                mUnk_4cd = 1;
            } else if (mUnk_4cd == 1) {
                s32 t = mUnk_5c.mUnk_08;
                if (t <= v - 0x16a00) {
                    if (mUnk_4ce != 0) {
                        s32 v4 = mUnk_5c.mUnk_0c;
                        s32 v3 = mUnk_5c.mUnk_04;
                        b.mUnk_04 = v3;
                        b.mUnk_08 = t + 0x8000;
                        b.mUnk_0c = v4;
                        func_02022b64(0xdb, &b);
                        func_02022b64(0xdc, &b);
                    }
                    mUnk_4cd = 2;
                }
            }
        } else {
            mUnk_5c.mUnk_08 = v;
        }
        u32 r = ((UnkStruct_020a8140 *) &mUnk_1d0)->func_ov000_020a917c();
        if (r != 0 && (r & 0x10000000) == 0) {
            func_ov000_0209cfc0();
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_02143c2c::func_ov035_02143678(s32 a) {
    (this->*mUnk_4bc)(a);
}

BOOL UnkStruct_02143c2c::func_ov035_021436b4(Unk02143c2cFn a, s32 b) {
    if (mUnk_4bc != a) {
        if (mUnk_4bc != 0) {
            mUnk_4c8 = -1;
            (this->*mUnk_4bc)(b);
        }
        mUnk_4bc = a;
        mUnk_4c8 = 0;
        (this->*mUnk_4bc)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02143c2c::func_v23() {
    if (mUnk_2bd != 0) {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x300;
    } else {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x300;
    }
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209d9fc();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

void UnkStruct_02143c2c::func_ov000_0209c9d0(s32 a, s32 b, s32 c, u8 d) {
    func_ov035_02143428();
}

void UnkStruct_02143c2c::func_ov000_0209d988() {
    mUnk_2bd = mUnk_3e2;
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov035_02143428();
}

void UnkStruct_02143c2c::func_ov000_0209cfc0() {
    func_02012398(0x70, (Unk02012038 *) &mUnk_5c);
    func_ov035_02143428();
}

static inline BOOL func_ov000_02098a10_inline(Unk02020608 *p) {
    return p->mUnk_79c != 0 || p->mUnk_7c1 != 0;
}

void UnkStruct_02143c2c::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    if (func_ov000_02098a10_inline((Unk02020608 *) b)) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
    mUnk_3b4 = mUnk_3b4 | 0x2000;
}

void UnkStruct_02143c2c::func_ov000_02098a90(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {}

BOOL UnkStruct_02143c2c::func_v15() {
    void *v1 = func_02009cb4(0x4b0);
    void *v2 = func_02009cb4(0x4af);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x4b1);
    if (((UnkStruct_02018c3c *) &mUnk_49c)
            ->func_02018e74((Unk02018e74B *) &mUnk_3f4.mUnk_04, v3, 0, (u32) mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_49c.mUnk_14 = 0;
    return TRUE;
}

BOOL func_ov035_0214397c(void) {
    func_02009c64(0x4b0, 0);
    func_02009c64(0x4af, 0);
    func_02009c64(0x4b1, 0);
    return TRUE;
}

UnkStruct_02143c2c *func_ov035_021439bc(void) {
    return new UnkStruct_02143c2c;
}
