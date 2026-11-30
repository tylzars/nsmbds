#include "ov087/code_0217db60_ov087.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_020a3e04.h"
#include "ov010/code_02101cbc.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_0200aed8.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_02013c00.h"
#include "main/code_02015590.h"
#include "code_02043380.h"
#include "code_0204430c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030d8::~UnkStruct_020030d8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_0217f62c::UnkStruct_0217f62c() {}

inline UnkStruct_0217f770::UnkStruct_0217f770() : mUnk_478(0) {}

static inline BOOL func_ov087_0217e578_inline(s8 a, s32 b) {
    return a == b;
}

// non-matching: size: ldr r0, [pc, #72] at +0x38 reads its own pool word, separate from the one ldr r1, [pc, #96] at
// +0x18 reads, vs the same pool word; size 0x90 vs 0x8c (D1), 0x98 vs 0x94 (D0)
UnkStruct_0217f62c::~UnkStruct_0217f62c() {}

BOOL func_ov087_0217dc80(void) {
    func_02009c64(0x5fc, 0);
    return TRUE;
}

BOOL UnkStruct_0217f62c::func_v20() {
    if (mUnk_484.mUnk_10 != 0) {
        if (mUnk_b4 < 0x400) {
            mUnk_b4 += 2;
            if (mUnk_b4 >= 0x80) {
                mUnk_b4 += 2;
            }
        }
        mUnk_4f4 = mUnk_4f4 + (s16) mUnk_b4;
        if (mUnk_4f4 >= 0x4000) {
            mUnk_484.func_0201c01c();
        }
        mUnk_4f8 = 1;
    } else {
        if (mUnk_4f8 != 0) {
            mUnk_4f8 = 0;
            if (mUnk_b4 < 0x80) {
                mUnk_b4 = 0x80;
            }
        }
        if (mUnk_b4 > 0) {
            mUnk_b4 -= 2;
        }
        mUnk_4f4 = 0;
        if (mUnk_484.mUnk_52 == 0) {
            mUnk_484.func_0201c080();
        }
    }
    mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + (s16) mUnk_b4;
    mUnk_484.func_0201bc30(MUL_FIXED12_ROUNDED(data_02080304[(mUnk_4f4 >> 4) * 2 + 1], 0x20000), mUnk_f4);
    mUnk_484.func_v2();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0217f62c::func_v9() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_0204485c(&data_0208b6e8, v2.mUnk_08);
    func_020448b4(&data_0208b6e8, v2.mUnk_04);
    func_02044888(&data_0208b6e8, v2.mUnk_06);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

void UnkStruct_0217f62c::func_v12() {}

BOOL UnkStruct_0217f62c::func_v3() {
    mUnk_484.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_0217f62c::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x5fc), 0, 0) != 0;
}

BOOL UnkStruct_0217f62c::func_ov087_0217df68() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_484.func_0201bc50((Unk0201a834A *) this, &data_ov087_0217f60c, (UnkStruct_020030d8 *) ((u8 *) this + 0xec));
    mUnk_484.func_0201c080();
    mUnk_3b4 = 1;
    mUnk_4f8 = 0;
    return TRUE;
}

UnkStruct_0217f62c *func_ov087_0217dfe8(void) {
    return new UnkStruct_0217f62c;
}

UnkStruct_0217f770::~UnkStruct_0217f770() {}

UnkStruct_0217e420::~UnkStruct_0217e420() {}

void UnkStruct_0217e420::func_ov087_0217e14c() {
    UnkStruct_020391e8 v1(0);
    if (mUnk_1c == 0) {
        return;
    }
    v1.mUnk_04 = mUnk_00.mUnk_04;
    v1.mUnk_08 = mUnk_00.mUnk_08;
    if ((mUnk_18 & 2) != 0) {
        v1.mUnk_08 = v1.mUnk_08 + (data_ov087_0217f4ec[((u32) data_02088bd8 & 0xc) >> 2] << 12);
    } else {
        v1.mUnk_04 = v1.mUnk_04 + (data_ov087_0217f4ec[((u32) data_02088bd8 & 0xc) >> 2] << 12);
    }
    UnkStruct_020391e8 v2(0x1000, 0x1000);
    func_0200d578(data_0216f714, v1.mUnk_04, v1.mUnk_08, 0x20, 0, 3, (s32 *) &v2, 0, 0, 0);
}

void UnkStruct_0217e420::func_ov087_0217e244() {
    if (mUnk_1c == 0) {
        return;
    }
    if (mUnk_19 != 0) {
        mUnk_19 = mUnk_19 - 1;
        if (mUnk_19 == 0) {
            mUnk_1c = 0;
            return;
        }
    }
    if (mUnk_1b != 0) {
        mUnk_1a = mUnk_1a + 1;
        if ((mUnk_1a & 0x30) == 0) {
            return;
        }
        if (mUnk_18 == 2) {
            mUnk_00.mUnk_04 = mUnk_00.mUnk_04 - 0x1000;
        } else if (mUnk_18 == 3) {
            mUnk_00.mUnk_04 = mUnk_00.mUnk_04 + 0x1000;
        } else {
            mUnk_00.mUnk_08 = mUnk_00.mUnk_08 + 0x1000;
        }
        return;
    }
    mUnk_00.mUnk_04 = mUnk_00.mUnk_04 + mUnk_0c.mUnk_04;
    mUnk_00.mUnk_08 = mUnk_00.mUnk_08 + mUnk_0c.mUnk_08;
    if (mUnk_18 == 0) {
        if (mUnk_0c.mUnk_08 >= 0) {
            mUnk_0c.mUnk_08 = mUnk_0c.mUnk_08 - 0x700;
        } else {
            mUnk_1b = mUnk_1b + 1;
        }
    } else if (mUnk_18 == 1) {
        if (mUnk_0c.mUnk_08 <= 0) {
            mUnk_0c.mUnk_08 = mUnk_0c.mUnk_08 + 0x700;
        } else {
            mUnk_1b = mUnk_1b + 1;
        }
    } else if (mUnk_18 == 2) {
        if (mUnk_0c.mUnk_04 >= 0) {
            mUnk_0c.mUnk_04 = mUnk_0c.mUnk_04 - 0x700;
        } else {
            mUnk_1b = mUnk_1b + 1;
        }
    } else {
        if (mUnk_0c.mUnk_04 <= 0) {
            mUnk_0c.mUnk_04 = mUnk_0c.mUnk_04 + 0x700;
        } else {
            mUnk_1b = mUnk_1b + 1;
        }
    }
}

BOOL UnkStruct_0217e420::func_ov087_0217e390(s32 a, s32 b, s32 c, u8 d) {
    if (mUnk_1c != 0) {
        return FALSE;
    }
    mUnk_00.mUnk_04 = a;
    mUnk_00.mUnk_08 = b;
    mUnk_18 = c;
    mUnk_19 = d;
    mUnk_1a = ((func_0200e6f4() & 0x7fff) * 49) >> 15;
    mUnk_1b = 0;
    mUnk_0c.mUnk_04 = data_ov087_0217f530[c];
    mUnk_0c.mUnk_08 = data_ov087_0217f4f0[c];
    mUnk_1c = 1;
    return TRUE;
}

UnkStruct_0217e420::UnkStruct_0217e420() : mUnk_00(0), mUnk_0c(0) {
    mUnk_1c = 0;
}

BOOL UnkStruct_0217f770::func_v3() {
    return TRUE;
}

void UnkStruct_0217f770::func_v12() {}

BOOL UnkStruct_0217f770::func_v9() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_3f4[i].func_ov087_0217e14c();
    }
    return TRUE;
}

BOOL UnkStruct_0217f770::func_v20() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_3f4[i].func_ov087_0217e244();
    }
    if (mUnk_488 != 0) {
        if (func_ov000_020a6d18(mUnk_478.mUnk_04, mUnk_478.mUnk_08) == 0) {
            mUnk_3e4 = 1;
            func_ov000_0209adb0(0);
            return TRUE;
        }
    }
    if (mUnk_334 != 0 && (data_0208af3c & mUnk_334) == 0) {
        func_ov000_0209adb0(0);
        return TRUE;
    }
    func_02012314(0x9b, &mUnk_5c);
    mUnk_484 = mUnk_484 + 1;
    if ((mUnk_484 & 0xf) == 0) {
        func_ov087_0217e740();
    }
    func_ov087_0217e578();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0217f770::func_ov087_0217e578() {
    if ((u16) (mUnk_1c0 & 1) == 0) {
        return FALSE;
    }
    Unk02020608 *v1 = (Unk02020608 *) func_ov000_020a3d68((Unk02099b6c *) &mUnk_120);
    UnkStruct_02039208 v2 = mUnk_5c;
    if ((mUnk_486 & 2) != 0) {
        s32 v3 = v1->mUnk_b4;
        s32 v4 = v3 < 0 ? -v3 : v3;
        if (v4 < 0x2000) {
            if ((mUnk_486 & 1) == 0) {
                v2.mUnk_04 = v2.mUnk_04 + 0x20000;
            }
            v4 = v1->mUnk_5c.mUnk_04 + v1->mUnk_8c.mUnk_04 - v2.mUnk_04;
            if (v4 < 0) {
                v4 = -v4;
            }
            if ((mUnk_486 & 1) != 0) {
                v3 = v3 + data_ov087_0217f500[v4 >> 16];
            } else {
                v3 = v3 - data_ov087_0217f500[v4 >> 16];
            }
            v1->mUnk_b4 = v3;
        }
    } else {
        s32 v3 = v1->mUnk_cc.mUnk_08;
        s32 v6 = 0;
        u32 v7;
        s32 v4 = v3 < 0 ? -v3 : v3;
        if (v4 <= 0x2000) {
            if ((mUnk_486 & 1) != 0) {
                v2.mUnk_08 = v2.mUnk_08 - 0x20000;
            }
            v4 = v1->mUnk_5c.mUnk_08 + v1->mUnk_8c.mUnk_08 - v2.mUnk_08;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (mUnk_486 != 0) {
                if (v3 > -0x3b00) {
                    v6 = data_ov087_0217f500[v4 >> 16];
                }
            } else {
                v7 = v1->mUnk_788;
                if ((v7 & 2) == 0) {
                    if (v3 < 0x3c00) {
                        v6 = -data_ov087_0217f500[v4 >> 16];
                    }
                }
                if ((v7 & 1) != 0) {
                    func_ov010_02102bc4(v1);
                }
                if (func_ov087_0217e578_inline(v1->mUnk_7ac, 3)) {
                    v6 = v6 + 0x40;
                }
            }
            v1->mUnk_cc.mUnk_08 = v1->mUnk_cc.mUnk_08 + v6;
        }
    }
    return TRUE;
}

void UnkStruct_0217f770::func_ov087_0217e740() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    v1.mUnk_04 = v1.mUnk_04 + data_ov087_0217f540[mUnk_486][0];
    v1.mUnk_08 = v1.mUnk_08 + data_ov087_0217f544[mUnk_486][0];
    if ((mUnk_486 & 2) != 0) {
        u32 v2 = ((func_0200e6f4() & 0x7fff) * 24) >> 15;
        v1.mUnk_08 = v1.mUnk_08 + (v2 << 12);
    } else {
        u32 v2 = ((func_0200e6f4() & 0x7fff) * 24) >> 15;
        v1.mUnk_04 = v1.mUnk_04 + (v2 << 12);
    }
    for (s32 i = 0; i < 3; i++) {
        if (mUnk_3f4[i].func_ov087_0217e390(v1.mUnk_04, v1.mUnk_08, mUnk_486, 0x28) != 0) {
            break;
        }
    }
}

BOOL UnkStruct_0217f770::func_ov087_0217e848() {
    if (mUnk_0c == 0x32) {
        mUnk_486 = 0;
    } else if (mUnk_0c == 0x33) {
        mUnk_486 = 1;
    } else if (mUnk_0c == 0x34) {
        mUnk_486 = 2;
    } else {
        mUnk_486 = 3;
    }
    mUnk_488 = 0;
    s32 v4 = mUnk_5c.mUnk_04;
    s32 v5 = mUnk_5c.mUnk_08;
    mUnk_478.mUnk_04 = v4;
    mUnk_478.mUnk_08 = v5;
    mUnk_478.mUnk_04 = mUnk_478.mUnk_04 - (data_ov087_0217f510[mUnk_486] >> 1);
    mUnk_478.mUnk_08 = mUnk_478.mUnk_08 - (data_ov087_0217f520[mUnk_486] >> 1);
    s32 v1 = 0;
    do {
        u32 v2 = func_ov000_020a6d18(mUnk_478.mUnk_04, mUnk_478.mUnk_08);
        if ((v2 & 0x1000000) != 0 && (v2 & 0x10000) != 0 && (v2 & 0x20) == 0) {
            mUnk_488 = 1;
            break;
        }
        v1++;
        mUnk_478.mUnk_04 = mUnk_478.mUnk_04 + data_ov087_0217f510[mUnk_486];
        mUnk_478.mUnk_08 = mUnk_478.mUnk_08 + data_ov087_0217f520[mUnk_486];
    } while (v1 < 8);
    Unk020a47a0 *v3 = &data_ov087_0217f560[mUnk_486];
    mUnk_45c.mUnk_00 = v3->mUnk_00;
    mUnk_45c.mUnk_04 = v3->mUnk_04;
    mUnk_45c.mUnk_08 = v3->mUnk_08;
    mUnk_45c.mUnk_0c = v3->mUnk_0c;
    mUnk_45c.mUnk_10 = v3->mUnk_10;
    mUnk_45c.mUnk_11 = v3->mUnk_11;
    mUnk_45c.mUnk_12 = v3->mUnk_12;
    mUnk_45c.mUnk_14 = v3->mUnk_14;
    mUnk_45c.mUnk_16 = v3->mUnk_16;
    mUnk_45c.mUnk_18 = v3->mUnk_18;
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &mUnk_45c, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    return TRUE;
}

BOOL func_ov087_0217e9e8(void) {
    func_0200b83c(0x12);
    return TRUE;
}

UnkStruct_0217f770 *func_ov087_0217ea04(void) {
    return new UnkStruct_0217f770;
}

UnkStruct_0217f770 *func_ov087_0217ea6c(void) {
    return new UnkStruct_0217f770;
}

UnkStruct_0217f770 *func_ov087_0217ead4(void) {
    return new UnkStruct_0217f770;
}

UnkStruct_0217f770 *func_ov087_0217eb3c(void) {
    return new UnkStruct_0217f770;
}

// non-matching: size: addeq r0, r2, #1 and three more conditional ops, then beq, vs bne before add r0, r2, #1 and b
// after strb r0, [r4, #285]; size 0xa0 vs 0xa4
BOOL UnkStruct_0217f8b0::func_ov087_0217eba4(s32 a) {
    s8 v1 = mUnk_4e4;
    if (v1 == -1) {
    } else if (v1 == 0) {
        mUnk_4e4 = v1 + 1;
        mUnk_11d = 1;
    } else {
        func_ov087_0217ee2c();
        s32 v2 = func_020437f4(&mUnk_f0, 0x1200, 0x200, 0x1000, 0x10);
        mUnk_f8 = mUnk_f0;
        mUnk_f4 = mUnk_f8;
        if (v2 == 0) {
            func_ov087_0217eee0(data_ov087_0217f88c, 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217f8b0::func_ov087_0217ec48(s32 a) {
    s8 v1 = mUnk_4e4;
    if (v1 != -1) {
        if (v1 == 0) {
            mUnk_4e4 = v1 + 1;
            func_ov000_020a4658((u8 *) &mUnk_120);
            mUnk_4dc = 0xf0;
        } else if (v1 == 1) {
            s32 v2 = func_020437f4(&mUnk_f0, mUnk_4e5 != 0 ? 0 : 0x200, 0x200, 0x1000, 0x10);
            mUnk_f8 = mUnk_f0;
            mUnk_f4 = mUnk_f8;
            if (v2 == 0) {
                mUnk_4e4 = mUnk_4e4 + 1;
                if (mUnk_4e5 != 0) {
                    mUnk_11d = 0;
                }
            }
        } else if (func_020433b0(&mUnk_4dc) == 0) {
            func_ov087_0217eee0(data_ov087_0217f884, 0);
            return TRUE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0217f8b0::func_ov087_0217ed44(s32 a) {
    s8 v1 = mUnk_4e4;
    if (v1 != -1) {
        if (v1 == 0) {
            mUnk_4e4 = v1 + 1;
            mUnk_4dc = 0xd2;
            func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
        } else {
            if (v1 == 1) {
                s32 v2 = func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &data_ov087_0217f5d0, 0);
                s32 v3 = func_0200ae9c((Unk0200ace4 *) &mUnk_5c, &data_ov087_0217f5d0, 1);
                if (v2 == 0 || v3 == 0) {
                    mUnk_4e4 = mUnk_4e4 + 1;
                }
            } else if (func_020433b0(&mUnk_4dc) == 0) {
                func_ov087_0217eee0(data_ov087_0217f87c, 0);
                return TRUE;
            }
            func_ov087_0217ee2c();
        }
    }
    return TRUE;
}

void UnkStruct_0217f8b0::func_ov087_0217ee2c() {
    UnkStruct_02039208 v1;
    s32 v2 = mUnk_5c.mUnk_04;
    s32 v4 = mUnk_5c.mUnk_0c;
    s32 v3 = mUnk_5c.mUnk_08 + 0x60000;
    v1.mUnk_04 = v2;
    v1.mUnk_08 = v3;
    v1.mUnk_0c = v4;
    func_02012314(0x9c, &v1);
}

BOOL UnkStruct_0217f8b0::func_ov087_0217ee78(s32 a) {
    if (mUnk_4c8 == 0) {
        func_ov087_0217eee0(data_ov087_0217f894, 0);
    }
    return (this->*mUnk_4c8)(a);
}

BOOL UnkStruct_0217f8b0::func_ov087_0217eee0(Unk0217f8b0Fn a, s32 b) {
    if (mUnk_4c8 != a) {
        if (mUnk_4c8 != 0) {
            mUnk_4e4 = -1;
            (this->*mUnk_4c8)(b);
        }
        mUnk_4d0 = mUnk_4c8;
        mUnk_4c8 = a;
        mUnk_4e4 = 0;
        (this->*mUnk_4c8)(b);
    }
    return TRUE;
}

BOOL UnkStruct_0217f8b0::func_v20() {
    func_ov087_0217ee78(0);
    mUnk_3f4.mUnk_90.func_0201feb8();
    mUnk_49c.func_02018c54();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_0217f8b0::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
    func_020448b4(&data_0208b6e8, (s16) (mUnk_9c.mUnk_04 + 0x800));
    func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}
