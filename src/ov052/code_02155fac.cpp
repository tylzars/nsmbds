#include "ov052/code_02155fac.h"

s32 UnkStruct_02155d64::func_v3() {
    mUnk_9c.func_020180a4();
    func_0200e7b8(0);
    if (mUnk_71 != 0) {
        func_02009b64();
        if (data_0208ae58 != 0) {
            func_ov052_02152bf0();
            data_0208ae58 = 0;
        }
    }
    reg_G2_BG0OFS = 0;
    return 1;
}

void UnkStruct_02155d64::func_v12() {}

s32 UnkStruct_02155d64::func_v6() {
    static Unk02155d64Fn data_ov052_0215ca3c[6] = {
        &UnkStruct_02155d64::func_ov052_02156768, &UnkStruct_02155d64::func_ov052_021566ec,
        &UnkStruct_02155d64::func_ov052_0215658c, &UnkStruct_02155d64::func_ov052_02156540,
        &UnkStruct_02155d64::func_ov052_021564f8, &UnkStruct_02155d64::func_ov052_02156450,
    };
    func_02021808();
    if (data_ov052_0215ca08 == mUnk_9b) {
        func_ov052_02155e84();
    } else {
        func_ov052_02155dec();
    }
    (this->*data_ov052_0215ca3c[mUnk_70])();
    if (mUnk_64) {
        (this->*mUnk_64)();
    }
    return 1;
}

void UnkStruct_02155d64::func_ov052_02156768() {
    mUnk_98 = 60;
    mUnk_70 = 1;
}

void UnkStruct_02155d64::func_ov052_021566ec() {
    if (mUnk_98 == 0 && mUnk_6c != 0) {
        BOOL a = func_020437f4(&mUnk_80[0].mUnk_04, 0, 0x400, 0x30000, 0x800) == 0;
        mUnk_80[1].mUnk_04 = -mUnk_80[0].mUnk_04;
        if (a) {
            mUnk_70 = 2;
        }
    }
    if (mUnk_98 > 0) {
        mUnk_98--;
    }
}

void UnkStruct_02155d64::func_ov052_0215658c() {
    u8 a = mUnk_70;
    u8 b = mUnk_71;
    BOOL c;
    if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0) {
        c = 1;
    } else {
        c = 0;
    }
    if (c) {
        s32 d = func_02055a0c(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
        switch (d) {
            case 0:
            case 1:
                mUnk_71 = d;
                mUnk_70 = 5;
                mUnk_72 = 30;
                func_02012398(0xe9, 0);
                break;
        }
    } else {
        u16 e = data_02087650[0].mUnk_02;
        if (e & 1) {
            mUnk_70 = 3;
            mUnk_9a = 2;
            mUnk_98 = 3;
            func_02012398(0xe9, 0);
        } else if (e & 0x40) {
            if (b == 1) {
                mUnk_71 = 0;
                if (data_02085a7c == 0) {
                    func_02012398(0xe5, 0);
                }
            }
        } else if (e & 0x80) {
            if (b == 0) {
                mUnk_71 = 1;
                func_02012398(0xe5, 0);
            }
        }
    }
    if (a != mUnk_70 || b != mUnk_71) {
        func_ov052_02155f54(mUnk_71);
    }
}

// non-matching: regs: ldrb loads into r3, not r2; add into ip, not r3; mla into ip, not r1; ldrsh into r2, not ip; rsb
// and lsl use r1, not r2; both str use ip as base, not r1; 8 words differ (first +0x0)
void UnkStruct_02155d64::func_ov052_02156540() {
    UnkStruct_020030d8 *a = &mUnk_80[mUnk_71];
    s32 b = (3 - mUnk_98) << 12;
    a->mUnk_04 = b;
    a->mUnk_08 = b;
    mUnk_98--;
    if (mUnk_98 == 0) {
        mUnk_70 = 4;
        mUnk_98 = 3;
    }
}

// non-matching: regs: ldrb loads into r3, not r2; add into ip, not r3; mla into ip, not r1; ldrsh into r2, not ip; lsl
// into r1, not r2; both str use ip as base, not r1; 7 words differ (first +0x0)
void UnkStruct_02155d64::func_ov052_021564f8() {
    UnkStruct_020030d8 *a = &mUnk_80[mUnk_71];
    s32 b = mUnk_98 << 12;
    a->mUnk_04 = b;
    a->mUnk_08 = b;
    mUnk_98--;
    if (mUnk_98 == 0) {
        mUnk_70 = 5;
        mUnk_72 = 30;
    }
}

void UnkStruct_02155d64::func_ov052_02156450() {
    if (mUnk_72 == 0) {
        if (mUnk_71 == 0) {
            func_020131fc(5, 0);
            func_02011e3c(30);
            return;
        }
        if (func_02046c5c() != 0) {
            data_02085ad4[0] = data_02085ad4[1];
        }
        func_0200f3d8();
        BOOL a = ((OSSystemWork *) 0x027ffc00)->mWmBootBuf.mBootType == 2;
        if (a) {
            func_02017510();
        }
        func_020131fc(4, 0);
        func_02011e3c(30);
    } else {
        mUnk_72--;
    }
}

s32 UnkStruct_02155d64::func_v9() {
    static Unk02155d64Fn data_ov052_0215ca0c[6] = {
        &UnkStruct_02155d64::func_ov052_02156350, &UnkStruct_02155d64::func_ov052_02156344,
        &UnkStruct_02155d64::func_ov052_02155fac, &UnkStruct_02155d64::func_ov052_02155fa0,
        &UnkStruct_02155d64::func_ov052_02155f94, &UnkStruct_02155d64::func_ov052_02155f88,
    };
    func_02021808();
    (this->*data_ov052_0215ca0c[mUnk_70])();
    return 1;
}

void UnkStruct_02155d64::func_ov052_02156350() {}

void UnkStruct_02155d64::func_ov052_02156344() {
    func_ov052_02155fac();
}

void UnkStruct_02155d64::func_ov052_02155fac() {
    mUnk_9c.func_02018060();
    u8 a = mUnk_9b;
    if (data_ov052_0215ca08 == a) {
        if (data_0208ae54[a] == 0) {
            u8 b = data_ov052_0215c8a0[a];
            func_0200421c(data_ov052_0215bbd4[b - 1], data_ov052_0215bbf8[b - 1], 0, 0, 0, 0, 0, 0, 0, 0, 0);
            b = data_ov052_0215c8a0[mUnk_9b ^ 1];
            if (b != 0) {
                func_0200421c(data_ov052_0215bb94[b - 1], data_ov052_0215bbe0[b - 1], 0, 0, 0, 0, 0, 0, 0, 0, 0);
            }
        } else {
            u8 b = data_ov052_0215c8a0[a];
            func_0200421c(data_ov052_0215bbd4[b - 1], data_ov052_0215bbc8[b - 1], 0, 0, 0, 0, 0, 0, 0, 0, 0);
            b = data_ov052_0215c8a0[mUnk_9b ^ 1];
            if (b != 0) {
                func_0200421c(data_ov052_0215bb94[b - 1], data_ov052_0215bbbc[b - 1], 0, 0, 0, 0, 0, 0, 0, 0, 0);
            }
        }
    } else {
        if ((data_0208ae54[a] ^ 1) == 0) {
            u8 b = data_ov052_0215c8a0[a ^ 1];
            func_0200421c(data_ov052_0215bbec[b - 1], data_ov052_0215bbbc[b - 1], 0, 0, 0, 0, 0, 0, 0, 0, 0);
            b = data_ov052_0215c8a0[mUnk_9b];
            if (b != 0) {
                func_0200421c(data_ov052_0215bb4c[b - 1], data_ov052_0215bbc8[b - 1], 0, 0, 0, 0, 0, 0, 0, 0, 0);
            }
        } else {
            u8 b = data_ov052_0215c8a0[a ^ 1];
            func_0200421c(data_ov052_0215bbec[b - 1], data_ov052_0215bbe0[b - 1], 0, 0, 0, 0, 0, 0, 0, 0, 0);
            b = data_ov052_0215c8a0[mUnk_9b];
            if (b != 0) {
                func_0200421c(data_ov052_0215bb4c[b - 1], data_ov052_0215bbf8[b - 1], 0, 0, 0, 0, 0, 0, 0, 0, 0);
            }
        }
    }
    u8 c = 1;
    if (data_02085a7c != 0) {
        c = 3;
    }
    u8 d;
    u8 e;
    if (mUnk_71 == 0) {
        d = mUnk_9a;
        e = c;
    } else {
        d = c;
        e = mUnk_9a;
    }
    func_0200419c(0, &data_ov052_0215bcf4, 0, d, 0, 0, 0, 0, 0, mUnk_80[0].mUnk_04 >> 12, mUnk_80[0].mUnk_08 >> 12);
    func_0200419c(1, &data_ov052_0215bd54, 0, e, 0, 0, 0, 0, 0, mUnk_80[1].mUnk_04 >> 12, mUnk_80[1].mUnk_08 >> 12);
}
