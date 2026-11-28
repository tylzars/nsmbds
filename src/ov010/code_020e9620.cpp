#include "ov010/code_020e9620.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030d8::UnkStruct_020030d8() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02126d18::~UnkStruct_02126d18() {}

s32 UnkStruct_02126d18::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    mUnk_3b4 = 1;
    mUnk_a4 = 0;
    mUnk_4c0 = 0;
    mUnk_4c7 = 1;
    u8 *p = mUnk_4c4;
    p[0] = 0;
    p[1] = 0;
    s32 v1 = mUnk_08 & 7;
    mUnk_4b8 = v1 << 16;
    mUnk_498.mUnk_04 = -v1 << 15;
    mUnk_498.mUnk_08 = 0x8000;
    mUnk_498.mUnk_0c = 0;
    ((UnkStruct_020daf10 *) &mUnk_3f4)->func_ov010_020db118(0);
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    s32 v2 = v1 << 3;
    s32 v3 = (v2 << 12) + 0x4000;
    mUnk_4bc = v3;
    mUnk_428.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x8000, v3, -v3, mUnk_a4, 0, 0);
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_36c.mUnk_04 = (v2 << 1) + 0x10;
    mUnk_36c.mUnk_08 = (v2 << 1) + 0x10;
    mUnk_378.mUnk_04 = (v2 << 1) + 0x10;
    mUnk_378.mUnk_08 = (v2 << 1) + 0x10;
    mUnk_4a8 = *(Unk02126d18FnA *) &data_020848dc;
    func_ov010_020e98cc(data_ov010_02126d00, 0);
    return 1;
}

// non-matching: ldrh r2, [r4, #164] at +0x6c, not ldrsh r2, [r4, #164]; 1 words differ (first +0x6c)
s32 UnkStruct_02126d18::func_ov010_020e9770() {
    if (mUnk_4c6 == 0) {
        mUnk_4c6++;
        mUnk_4b0 = data_ov010_02126d08;
        mUnk_428.func_0201c080();
        u8 *p = mUnk_4c4;
        p[0] = 0;
        p[1] = 0;
    } else if (mUnk_4c6 != -1) {
        func_ov010_020e980c();
        mUnk_428.mUnk_4c = (s16) mUnk_a4;
        ((UnkStruct_0201c0f4 *) &mUnk_428)->func_v2();
    }
    return 1;
}

// non-matching: the address of mUnk_4c0 is in ip (add ip, r0, #1216 at +0x28), not r2; v2 is in r2 (ldr r2, [r4, #4] at
// +0x30), not r3; the mUnk_28 load is in r2 (ldr r2, [r4, #40] at +0x58), not ip; 10 words differ (first +0x28)
void UnkStruct_02126d18::func_ov010_020e980c() {
    mUnk_4c0 = 0;
    u8 *p = mUnk_4c4;
    p[0] = 0;
    p[1] = 0;
    Unk0201b0e8B *v1 = mUnk_428.mUnk_10;
    for (; v1 != 0; v1 = v1->mUnk_0c) {
        UnkStruct_020986e0 *v2 = ((UnkStruct_020986e0 **) v1)[1];
        if (v2->mUnk_11c == 1) {
            s32 v3 = v2->mUnk_11e;
            if ((u32) v3 < 2) {
                mUnk_4c4[v3] = 1;
                mUnk_4c0 += v1->mUnk_28 - mUnk_4bc;
            }
        }
    }
}

void UnkStruct_02126d18::func_ov010_020e9890(s32 a) {
    (this->*mUnk_4a8)(a);
}

s32 UnkStruct_02126d18::func_ov010_020e98cc(Unk02126d18FnA a, s32 b) {
    if (mUnk_4a8 != a) {
        if (mUnk_4a8 != 0) {
            mUnk_4c6 = -1;
            (this->*mUnk_4a8)(b);
        }
        mUnk_4a8 = a;
        mUnk_4c6 = 0;
        (this->*mUnk_4a8)(b);
    }
    return 1;
}

void UnkStruct_02126d18::func_ov010_020e99b0() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 &= -0x1000;
    v1.mUnk_08 &= -0x1000;
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    ((UnkStruct_020daf10 *) &mUnk_3f4)->func_ov010_020daf10(&v1, &mUnk_498, mUnk_4b8, mUnk_a4);
}

void UnkStruct_02126d18::func_v15() {
    ((UnkStruct_020daf10 *) &mUnk_3f4)->func_ov010_020db1b4(0xc70b0596);
}

BOOL func_ov010_020e9a54(void) {
    func_ov010_020db1e0(0xc70b0596);
    return 1;
}

// non-matching: the second data_020391e8 load, ldr r0, [pc, #80] at +0x50, takes its own pool word, not the word of the
// first load, ldr r1, [pc, #112] at +0x28; size 0xac vs 0xa8 and 0xb4 vs 0xb0
UnkStruct_02126e40::~UnkStruct_02126e40() {}

void UnkStruct_02126d18::func_ov010_020e9bcc() {
    if (mUnk_4d2 != 0) {
        return;
    }
    mUnk_4d0 = (((u32) mUnk_4c0 >> 31) << 15) + 0x8000;
    mUnk_4d2 = 0x500;
}

s32 UnkStruct_02126e40::func_ov010_020e9604() {
    func_ov010_020e9d28();
    func_ov010_020e9d90(0);
    UnkStruct_02126d18::func_ov010_020e9604();
    return 1;
}

s32 UnkStruct_02126e40::func_v0() {
    if (UnkStruct_02126d18::func_v0() == 0) {
        return 0;
    }
    mUnk_4d0 = 0;
    mUnk_4d2 = 0;
    func_ov010_020e9d28();
    mUnk_4c8 = *(Unk02126d18FnA *) &data_020848dc;
    func_ov010_020e9dcc(data_ov010_02126e24, 0);
    return 1;
}

s32 UnkStruct_02126d18::func_ov010_020e9c8c() {
    if (mUnk_4d4 == 0) {
        mUnk_4d4++;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e0 = 0;
        mUnk_e4 = -0x2800;
        mUnk_e8 = 0;
        mUnk_bc = -0x200;
    } else if (mUnk_4d4 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        func_ov000_0209adb0(0);
    }
    return 1;
}

s32 UnkStruct_02126d18::func_ov010_020e9d0c() {
    if (mUnk_4d4 == 0) {
        mUnk_4d4++;
    }
    return 1;
}

// non-matching: the data_02080304 pointer and ldrsh result are in lr (ldr lr, [pc, #80] at +0xc), not r4; the mul, asr
// and strh values are in r4 (mul r4, lr, r1 at +0x30), not lr; 5 words differ (first +0xc)
void UnkStruct_02126d18::func_ov010_020e9d28() {
    s32 v3;
    s16 v1 = mUnk_4d0;
    s16 v2 = mUnk_4d2;
    v3 = data_02080304[((u16) v1 >> 4) * 2];
    mUnk_a4 = v3 * v2 >> 12;
    mUnk_4d0 = v1 + 0x1200;
    v2 = v2 - (s16) ((v2 >> 2) + 4);
    if (v2 < 0) {
        v2 = 0;
    }
    mUnk_4d2 = v2;
}

void UnkStruct_02126d18::func_ov010_020e9d90(s32 a) {
    (this->*mUnk_4c8)(a);
}

s32 UnkStruct_02126d18::func_ov010_020e9dcc(Unk02126d18FnA a, s32 b) {
    if (mUnk_4c8 != a) {
        if (mUnk_4c8 != 0) {
            mUnk_4d4 = -1;
            (this->*mUnk_4c8)(b);
        }
        mUnk_4c8 = a;
        mUnk_4d4 = 0;
        (this->*mUnk_4c8)(b);
    }
    return 1;
}

UnkStruct_02126e40 *func_ov010_020e9eb0(void) {
    return new UnkStruct_02126e40();
}

UnkStruct_02039208 *UnkStruct_020e9f24::func_ov010_020e9f24() {
    UnkStruct_02039208 *v1 = 0;
    if (mUnk_00 != 0) {
        v1 = &mUnk_00->mUnk_5c;
    }
    return v1;
}

u8 UnkStruct_020e9f24::func_ov010_020e9f38(s32 a) {
    u8 v1 = 0;
    if (mUnk_00 != 0) {
        v1 = mUnk_00->mUnk_4c4[a];
    }
    return v1;
}

u32 UnkStruct_020e9f24::func_ov010_020e9f50() {
    u32 v1 = 0;
    if (mUnk_00 != 0) {
        v1 = mUnk_00->func_ov010_020e9568();
    }
    return v1;
}

void UnkStruct_020e9f24::func_ov010_020e9f7c() {
    if (mUnk_00 != 0) {
        mUnk_00->func_ov010_020e9dcc(data_ov010_02126f4c, 0);
        mUnk_00 = 0;
    }
}

void UnkStruct_020e9f24::func_ov010_020e9fb0() {
    if (mUnk_00 != 0) {
        mUnk_00->func_ov010_020e9bcc();
    }
}

void UnkStruct_020e9f24::func_ov010_020e9fd4(s32 a) {
    if (mUnk_00 != 0) {
        mUnk_00->mUnk_5c.mUnk_08 = a;
    }
}

void UnkStruct_020e9f24::func_ov010_020e9fe4() {
    if (mUnk_00 != 0) {
        func_0204d08c((Unk0204ccec *) mUnk_00);
        mUnk_00 = 0;
    }
}

void UnkStruct_020e9f24::func_ov010_020ea008(UnkStruct_02126e40 *a) {
    mUnk_00 = a;
}

void UnkStruct_020ea010::func_ov010_020ea010() {
    if ((mUnk_38.mUnk_04 & 0xffff) == 0) {
        UnkStruct_020391e8 v1(0);
        v1.mUnk_04 = mUnk_38.mUnk_04;
        v1.mUnk_08 = mUnk_38.mUnk_08;
        v1.mUnk_08 += 0x10000;
        v1.mUnk_08 &= -0x10000;
        v1.mUnk_04 -= 0x10000;
        s32 v2 = func_ov000_020a6d18(v1.mUnk_04, v1.mUnk_08);
        if (v2 == 6) {
            func_ov010_020f10c0(this);
        } else if (v2 == 4) {
            func_ov010_020f1168(this);
        } else {
            func_ov010_020f123c(this);
        }
    } else {
        func_ov010_020f123c(this);
    }
}

void UnkStruct_020ea010::func_ov010_020ea0bc(UnkStruct_020030d8 *a, u32 b) {
    if (b >= 3) {
        func_020045ec();
    }
    mUnk_00[b].mUnk_04 = a->mUnk_04;
    mUnk_00[b].mUnk_08 = a->mUnk_08;
}

s32 UnkStruct_020ea010::func_ov010_020ea0f4(s32 a) {
    if (mUnk_71 != 0) {
        a = -a;
    }
    mUnk_68 = a;
    return mUnk_68;
}

void UnkStruct_020ea010::func_ov010_020ea10c(UnkStruct_020030d8 *a) {
    mUnk_38.mUnk_04 = a->mUnk_04;
    mUnk_38.mUnk_08 = a->mUnk_08;
}

UnkStruct_020030d8 UnkStruct_020ea010::func_ov010_020ea120() {
    UnkStruct_020030d8 v1;
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    return v1;
}

void UnkStruct_020ea010::func_ov010_020ea140() {
    if (mUnk_70 != 0) {
        return;
    }
    (this->*mUnk_24)();
    mUnk_44.mUnk_04 = mUnk_38.mUnk_04;
    mUnk_44.mUnk_08 = mUnk_38.mUnk_08;
}

void UnkStruct_020ea010::func_ov010_020ea18c(UnkStruct_020030d8 *a, s32 b, u8 c) {
    mUnk_72 = c;
    func_ov010_020f4350(this);
    mUnk_2c.mUnk_04 = 0;
    mUnk_2c.mUnk_08 = 0;
    mUnk_38.mUnk_04 = a->mUnk_04;
    mUnk_38.mUnk_08 = a->mUnk_08;
    mUnk_44.mUnk_04 = a->mUnk_04;
    mUnk_44.mUnk_08 = a->mUnk_08;
    mUnk_68 = b;
    mUnk_71 = 0;
    mUnk_6f = 0;
    func_ov010_020f1260(this);
    mUnk_70 = 0;
}

void func_ov010_020ea1f0(UnkStruct_020ea010 *a) {
    func_ov010_020ebc94(a, 0x20000, 0x145);
}

void func_ov010_020ea208(UnkStruct_020ea010 *a) {
    func_ov010_020ecb34(a, 0x20000, 0x145);
}

void func_ov010_020ea220(UnkStruct_020ea010 *a) {
    func_ov010_020ed9dc(a, 0x20000, 0x145);
}

void func_ov010_020ea238(UnkStruct_020ea010 *a) {
    func_ov010_020ee84c(a, 0x20000, 0x145);
}

void func_ov010_020ea250(UnkStruct_020ea010 *a) {
    func_ov010_020ebc94(a, 0x10000, 0x28b);
}

void func_ov010_020ea268(UnkStruct_020ea010 *a) {
    func_ov010_020ecb34(a, 0x10000, 0x28b);
}

void func_ov010_020ea280(UnkStruct_020ea010 *a) {
    func_ov010_020ee84c(a, 0x10000, 0x28b);
}

void func_ov010_020ea298(UnkStruct_020ea010 *a) {
    func_ov010_020ed9dc(a, 0x10000, 0x28b);
}

void UnkStruct_020ea010::func_ov010_020ea2b0() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    u16 v2 = mUnk_6c;
    mUnk_6c = v2 + (s32) (((s64) mUnk_68 * 0x517 + 0x800) >> 12);
    s32 v3 = -data_02080304[(mUnk_6c >> 4) * 2];
    mUnk_2c.mUnk_04 = (s32) (((s64) v3 * mUnk_68 + 0x800) >> 12);
    s32 v4 = data_02080304[(mUnk_6c >> 4) * 2 + 1];
    mUnk_2c.mUnk_08 = (s32) (((s64) v4 * mUnk_68 + 0x800) >> 12);
    mUnk_38.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_38.mUnk_04 += data_02080304[(mUnk_6c >> 4) * 2 + 1] << 3;
    mUnk_38.mUnk_08 += data_02080304[(mUnk_6c >> 4) * 2] << 3;
    if (func_ov010_020f4294(this)) {
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_6c = v2;
        mUnk_2c.mUnk_04 = -mUnk_2c.mUnk_04;
        mUnk_2c.mUnk_08 = -mUnk_2c.mUnk_08;
    }
}

// non-matching: the [r4, #64] load at +0x24 is in r3, not r5; mov r2, #32768 at +0xc and mov ip, #65536 at +0x1c use r2
// and ip, not r3 and r2; ldr r3, [pc, #380] at +0x40 uses r3, not ip; add ip, r5, ip at +0x78, not add r2, r5, r2; 26
// words differ (first +0xc)
void UnkStruct_020ea010::func_ov010_020ea41c() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_08 = mUnk_68;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * -0xe42;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
    mUnk_2c.mUnk_04 = -(mUnk_2c.mUnk_08 >> 1);
    s32 v2 = mUnk_38.mUnk_08;
    s32 v6 = mUnk_38.mUnk_04;
    mUnk_38.mUnk_08 = v2 + mUnk_2c.mUnk_08;
    mUnk_38.mUnk_04 = v6 & -0x8000;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 + 0x7fff;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 - ((mUnk_38.mUnk_08 - (v2 & -0x10000)) >> 1);
    if (func_ov010_020f4294(this)) {
        UnkStruct_020391e8 v5(0);
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_08 = mUnk_68;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * -0xe42;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
        mUnk_2c.mUnk_04 = -(mUnk_2c.mUnk_08 >> 1);
    } else {
        UnkStruct_020391e8 v3(0);
        v3.mUnk_04 = mUnk_38.mUnk_04;
        v3.mUnk_08 = mUnk_38.mUnk_08;
        v3.mUnk_08 += 0x10000;
        v3.mUnk_08 &= -0x10000;
        s32 v4 = func_ov000_020a6d18(v3.mUnk_04, v3.mUnk_08);
        if (v4 != 15) {
            if (v4 == 14) {
                func_ov010_020f0e74(this);
            } else if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                func_ov010_020ef6d8(this);
            } else if (v4 == 13) {
                func_ov010_020f0ed8(this);
            } else {
                func_ov010_020f123c(this);
            }
        } else if ((v3.mUnk_04 & 0x8000) != 0) {
            func_ov010_020f123c(this);
        }
    }
}

// non-matching: the [r4, #64] load at +0x24 is in r3, not r5; mov r2, #32768 at +0xc and mov ip, #65536 at +0x1c use r2
// and ip, not r3 and r2; ldr r3, [pc, #380] at +0x40 uses r3, not ip; add ip, r5, ip at +0x78, not add r2, r5, r2; 26
// words differ (first +0xc)
void UnkStruct_020ea010::func_ov010_020ea5e8() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_08 = mUnk_68;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * -0xe42;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
    mUnk_2c.mUnk_04 = -(mUnk_2c.mUnk_08 >> 1);
    s32 v2 = mUnk_38.mUnk_08;
    s32 v6 = mUnk_38.mUnk_04;
    mUnk_38.mUnk_08 = v2 + mUnk_2c.mUnk_08;
    mUnk_38.mUnk_04 = v6 & -0x8000;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 + 0x7fff;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 - ((mUnk_38.mUnk_08 - (v2 & -0x10000)) >> 1);
    if (func_ov010_020f4294(this)) {
        UnkStruct_020391e8 v5(0);
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_08 = mUnk_68;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * -0xe42;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
        mUnk_2c.mUnk_04 = -(mUnk_2c.mUnk_08 >> 1);
    } else {
        UnkStruct_020391e8 v3(0);
        v3.mUnk_04 = mUnk_38.mUnk_04;
        v3.mUnk_08 = mUnk_38.mUnk_08;
        v3.mUnk_08 += 0x10000;
        v3.mUnk_08 &= -0x10000;
        s32 v4 = func_ov000_020a6d18(v3.mUnk_04, v3.mUnk_08);
        if (v4 != 14) {
            if (v4 == 15) {
                func_ov010_020f0e10(this);
            } else if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                if (v4 == 12) {
                    func_ov010_020f0f24(this);
                } else {
                    func_ov010_020f123c(this);
                }
            } else {
                func_ov010_020efa74(this);
            }
        } else if ((v3.mUnk_04 & 0x8000) == 0) {
            func_ov010_020f123c(this);
        }
    }
}

// non-matching: mov r2, #32768 at +0xc and mov r3, #65536 at +0x1c use r2 and r3, not r3 and r2; and r1, ip, r2 at
// +0x78, not and r1, ip, r3; ldr r2, [r4, #64] at +0x80, not ldr r1, [r4, #64]; sub r1, r2, r1 at +0x8c, not sub r1,
// r1, r3; 10 words differ (first +0xc)
void UnkStruct_020ea010::func_ov010_020ea7b4() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_08 = mUnk_68;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * 0xe42;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_08 >> 1;
    s32 v2 = mUnk_38.mUnk_08;
    s32 v6 = mUnk_38.mUnk_04;
    mUnk_38.mUnk_08 = v2 + mUnk_2c.mUnk_08;
    mUnk_38.mUnk_04 = v6 & -0x8000;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 + ((mUnk_38.mUnk_08 - (v2 & -0x10000)) >> 1);
    if (func_ov010_020f4294(this)) {
        UnkStruct_020391e8 v5(0);
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_08 = mUnk_68;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * 0xe42;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_08 >> 1;
    } else {
        UnkStruct_020391e8 v3(0);
        v3.mUnk_04 = mUnk_38.mUnk_04;
        v3.mUnk_08 = mUnk_38.mUnk_08;
        v3.mUnk_08 += 0x10000;
        v3.mUnk_08 &= -0x10000;
        s32 v4 = func_ov000_020a6d18(v3.mUnk_04, v3.mUnk_08);
        if (v4 != 13) {
            if (v4 == 12) {
                func_ov010_020f0f24(this);
            } else if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                if (v4 == 15) {
                    func_ov010_020f0e10(this);
                } else {
                    func_ov010_020f123c(this);
                }
            } else {
                func_ov010_020efd10(this);
            }
        } else if ((v3.mUnk_04 & 0x8000) != 0) {
            func_ov010_020f123c(this);
        }
    }
}

// non-matching: mov r2, #32768 at +0xc and mov r3, #65536 at +0x1c use r2 and r3, not r3 and r2; and r1, ip, r2 at
// +0x78, not and r1, ip, r3; ldr r2, [r4, #64] at +0x80, not ldr r1, [r4, #64]; sub r1, r2, r1 at +0x8c, not sub r1,
// r1, r3; 10 words differ (first +0xc)
void UnkStruct_020ea010::func_ov010_020ea964() {
    UnkStruct_020391e8 v1(0);
    v1.mUnk_04 = mUnk_38.mUnk_04;
    v1.mUnk_08 = mUnk_38.mUnk_08;
    mUnk_2c.mUnk_08 = mUnk_68;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * 0xe42;
    mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
    mUnk_2c.mUnk_04 = mUnk_2c.mUnk_08 >> 1;
    s32 v2 = mUnk_38.mUnk_08;
    s32 v6 = mUnk_38.mUnk_04;
    mUnk_38.mUnk_08 = v2 + mUnk_2c.mUnk_08;
    mUnk_38.mUnk_04 = v6 & -0x8000;
    mUnk_38.mUnk_04 = mUnk_38.mUnk_04 + ((mUnk_38.mUnk_08 - (v2 & -0x10000)) >> 1);
    if (func_ov010_020f4294(this)) {
        UnkStruct_020391e8 v5(0);
        mUnk_38.mUnk_04 = v1.mUnk_04;
        mUnk_38.mUnk_08 = v1.mUnk_08;
        mUnk_2c.mUnk_08 = mUnk_68;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 * 0xe42;
        mUnk_2c.mUnk_08 = mUnk_2c.mUnk_08 >> 12;
        mUnk_2c.mUnk_04 = mUnk_2c.mUnk_08 >> 1;
    } else {
        UnkStruct_020391e8 v3(0);
        v3.mUnk_04 = mUnk_38.mUnk_04;
        v3.mUnk_08 = mUnk_38.mUnk_08;
        v3.mUnk_08 += 0x10000;
        v3.mUnk_08 &= -0x10000;
        s32 v4 = func_ov000_020a6d18(v3.mUnk_04, v3.mUnk_08);
        if (v4 != 12) {
            if (v4 == 13) {
                func_ov010_020f0ed8(this);
            } else if ((mUnk_38.mUnk_08 & 0xffff) < 0x8000) {
                func_ov010_020f00d0(this);
            } else if (v4 == 14) {
                func_ov010_020f0e74(this);
            } else {
                func_ov010_020f123c(this);
            }
        } else if ((v3.mUnk_04 & 0x8000) == 0) {
            func_ov010_020f123c(this);
        }
    }
}
