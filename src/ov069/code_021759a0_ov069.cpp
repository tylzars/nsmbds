#include "ov069/code_021759a0_ov069.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_0209ef98.h"
#include "ov000/code_02099b6c.h"
#include "code_01ffe660.h"
#include "code_0204430c.h"
#include "code_02043380.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02022a50.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

UnkStruct_02178464::~UnkStruct_02178464() {}

void UnkStruct_02178464::func_ov010_020cecc8() {
    mUnk_3f4.func_020196dc(5, (Unk020196dc *) &mUnk_6c4);
    if (mUnk_6f8 != 0) {
        UnkStruct_02039208 v1 = mUnk_6c4;
        s32 v3 = v1.mUnk_08 + mUnk_6d8;
        v1.mUnk_08 = v3 + mUnk_4ac.mUnk_08;
        s32 v2 = 0;
        while (v2 < mUnk_6f8) {
            func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
            func_02044888(&data_0208b6e8, mUnk_9c.mUnk_06);
            func_020448b4(&data_0208b6e8, mUnk_9c.mUnk_04);
            func_0204485c(&data_0208b6e8, mUnk_9c.mUnk_08);
            mUnk_4bc.mUnk_60 = data_0208b6e8;
            mUnk_4bc.func_v3((Vec3 *) &mUnk_f0);
            v1.mUnk_08 += 0x10000;
            v2++;
        }
    }
}

BOOL UnkStruct_02178464::func_v3() {
    if (mUnk_6f8 == 0) {
        mUnk_5a4.func_0201c01c();
    } else {
        mUnk_61c.func_ov000_020ab350();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_v20() {
    if (mUnk_6ee != 0) {
        mUnk_6ee--;
    }
    if (mUnk_6fe != 0) {
        mUnk_6fe--;
    }
    Unk02178464Fn *v1 = mUnk_6d4;
    BOOL e1 = v1 == &data_ov069_02178580;
    if (!e1) {
        BOOL e2 = v1 == &data_ov069_02178590;
        if (!e2) {
            BOOL e3 = v1 == &data_ov069_02178588;
            if (!e3) {
                BOOL e4 = v1 == &data_ov069_021785d0;
                if (!e4) {
                    BOOL e5 = v1 == &data_ov069_021785a0;
                    if (!e5) {
                        if (func_ov069_02177370(1) != 0) {
                            func_ov069_021772f0();
                        }
                    }
                }
            }
        }
    }
    if (mUnk_6f8 == 0) {
        func_ov069_02177718();
    } else {
        func_ov069_02177864();
    }
    func_ov069_02178010();
    if (mUnk_6f8 == 0) {
        mUnk_5a4.func_v2();
    } else {
        mUnk_61c.func_ov000_020ab2cc();
    }
    func_ov000_0209adb0(0);
    mUnk_6ec = 0;
    mUnk_6ea = 0;
    mUnk_6e8 = 0;
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02175dc8() {
    if (func_v13(0xc0, data_0208b720) == 0) {
        return FALSE;
    }
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_3f4.mUnk_58, 1, 0x400);
    func_0205a2d8((Unk0205a094 *) mUnk_4bc.mUnk_58, 1, 0x80);
    func_0205a2d8((Unk0205a094 *) mUnk_4bc.mUnk_58, 1, 0x400);
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    u32 v1 = mUnk_08;
    mUnk_6e0 = (v1 >> 8) & 0xf;
    u8 v2 = (v1 >> 4) & 0xf;
    if (v2 >= 2) {
        v2 = 1;
    }
    mUnk_54c.func_02018c3c(v2);
    mUnk_578.func_02018c3c(1);
    mUnk_6f8 = v1 & 0xf;
    if (mUnk_6f8 == 0) {
        mUnk_6f8 = 1;
    }
    mUnk_6d8 = 0x4000;
    mUnk_688.mUnk_00 = -0x8000;
    s32 v3 = mUnk_6f8 << 12;
    mUnk_688.mUnk_04 = (s32) (((s64) v3 * 0x10000 + 0x800) >> 12) + 0x10000;
    mUnk_688.mUnk_08 = 0x8000;
    mUnk_688.mUnk_0c = 0x10000;
    mUnk_688.mUnk_10 = (void *) func_ov069_02177adc;
    mUnk_688.mUnk_14 = 0;
    mUnk_688.mUnk_18 = (Unk020abcfcFn) func_ov069_02177a7c;
    mUnk_61c.func_ov000_020ab7b8(this, &mUnk_688, 0, 0, (UnkStruct_020391e8 *) ((u8 *) this + 0xec));
    mUnk_61c.func_ov000_020ab3b4();
    mUnk_6b4.mUnk_00 = 1;
    mUnk_6b4.mUnk_04 = 0x8000;
    s32 v4 = mUnk_6f8 << 12;
    mUnk_6b4.mUnk_08 = (s32) (((s64) v4 * 0x10000 + 0x800) >> 12) + 0xc000;
    mUnk_6b4.mUnk_0c = 0xc000;
    ((UnkStruct_020abcfc *) &mUnk_1d0)->func_ov000_020ab010((s32) this, &data_ov069_021781ec, 0, &mUnk_6b4, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov069_02178230, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_6a4.mUnk_00 = 0;
    mUnk_6a4.mUnk_04 = (s32) (((s64) mUnk_f4 * 0x8000 + 0x800) >> 12);
    mUnk_6a4.mUnk_08 = (s32) (((s64) mUnk_f0 * 0x8000 + 0x800) >> 12);
    mUnk_6a4.mUnk_0c = (s32) (((s64) mUnk_f4 * 0x8000 + 0x800) >> 12);
    mUnk_134 = mUnk_6a4.mUnk_00;
    mUnk_138 = mUnk_6a4.mUnk_04;
    mUnk_13c = mUnk_6a4.mUnk_08;
    mUnk_140 = mUnk_6a4.mUnk_0c;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mUnk_8c.mUnk_04.x = 0;
    mUnk_8c.mUnk_04.y = 0x10000;
    mUnk_8c.mUnk_04.z = 0;
    mUnk_bc = -0x400;
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = 0x80;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x40;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_6fa = 0;
    mUnk_6f0 = 0;
    mUnk_6f2 = 0;
    mUnk_6f4 = 0;
    mUnk_6ee = 0;
    mUnk_6ec = 0;
    mUnk_6fe = 0;
    mUnk_6e4 = 1;
    mUnk_700 = 0;
    mUnk_6ea = 0;
    mUnk_6e8 = 0;
    mUnk_9c.mUnk_06 = 0;
    func_ov069_02178058(&data_ov069_02178598);
    return TRUE;
}

BOOL UnkStruct_02178464::func_v15() {
    void *v1 = func_02009cb4(0x50f);
    void *v2 = func_02009cb4(0x50d);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_4bc.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x512), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_54c.func_02018cf4((Unk02018e74B *) &mUnk_3f4.mUnk_04, func_02009cb4(0x50e), 0, (u32) mUnk_3f4.mUnk_5c) ==
        0) {
        return FALSE;
    }
    return mUnk_578.func_02018cf4((Unk02018e74B *) &mUnk_4bc.mUnk_04, func_02009cb4(0x511), 0,
                                  (u32) mUnk_4bc.mUnk_5c) != 0;
}

BOOL UnkStruct_02178464::func_v23() {
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    func_ov000_0209d9fc();
    func_ov000_0209adb0(((u32) (mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_021762c8() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_d4 = 0;
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_6f2 = 0x30;
        mUnk_6fc = 0;
    } else if (v1 == -1) {
        mUnk_f4 = 0x1000;
    } else {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if (mUnk_6f2 != 0) {
            mUnk_6f2--;
        }
        if (mUnk_6f2 == 0) {
            if (mUnk_9c.mUnk_06 == data_ov000_020c4ec8[0] || mUnk_9c.mUnk_06 == data_ov000_020c4ec8[1]) {
                Unk02020608 *v2 = func_ov000_020a069c(0, 0);
                if (v2->mUnk_2bd == mUnk_2bd) {
                    func_ov069_02178058(&data_ov069_021785c0);
                } else {
                    func_ov069_02178058(&data_ov069_021785b8);
                }
            } else {
                u8 v3 = mUnk_2bd;
                func_ov069_02178058(&data_ov069_021785b8);
                mUnk_2bd = v3;
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

// non-matching: size: lsl r0, r0, #16 and lsr ip, r0, #16 after the func_0201fe88 call and str ip, [sp] vs no lsl or
// lsr and str r0, [sp]; size 0x1fc vs 0x1f4
BOOL UnkStruct_02178464::func_ov069_02176424() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_3f4.func_02019440(3, 0x40000000, -0x800, mUnk_3f4.mUnk_90.func_0201fe88());
        mUnk_6a4.mUnk_00 = 0;
        mUnk_6a4.mUnk_04 = (s32) (((s64) mUnk_f4 * 0x8000 + 0x800) >> 12);
        mUnk_6a4.mUnk_08 = (s32) (((s64) mUnk_f0 * 0x8000 + 0x800) >> 12);
        mUnk_6a4.mUnk_0c = (s32) (((s64) mUnk_f4 * 0x8000 + 0x800) >> 12);
        mUnk_134 = mUnk_6a4.mUnk_00;
        mUnk_138 = mUnk_6a4.mUnk_04;
        mUnk_13c = mUnk_6a4.mUnk_08;
        mUnk_140 = mUnk_6a4.mUnk_0c;
        func_02012398(0xaf, (Unk02012038 *) &mUnk_5c);
        mUnk_6f6 = 8;
    } else if (v1 != -1) {
        if (mUnk_6f6 != 0) {
            mUnk_6f6--;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            func_ov069_02177320();
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && (mUnk_24c & 0x1f40) != 0) {
            Unk02178464Fn *v3 = mUnk_6d4;
            BOOL e = v3 == &data_ov069_021785a8;
            if (e) {
                func_ov069_02178058(&data_ov069_02178598);
                mUnk_6f4 = 0x18;
            }
        }
        func_ov069_021774ec();
        if (mUnk_6f6 == 0) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176618() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_d0 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            func_ov069_02177320();
        }
        if (func_020433f8((s16 *) &mUnk_9c.mUnk_06, 0, 0x400) != 0 && (mUnk_24c & 0x1f40) != 0) {
            func_ov069_02178058(&data_ov069_021785a8);
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_021766cc() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_d0 = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            func_ov069_02177320();
        }
        if ((mUnk_24c & 0x1f40) != 0) {
            if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
                func_ov069_02178058(&data_ov069_021785c0);
                mUnk_6f0 = ((func_ov000_0209a0e8() >> 16) & 0x1f) + 0x30;
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_021767b0() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_3f4.func_02019440(5, 0, 0x1000, 0);
        mUnk_d0 = data_ov069_021781dc[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_6dc = 0;
        mUnk_6f0 = ((func_ov000_0209a0e8() >> 16) & 0x1f) + 0x30;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        BOOL v2 = FALSE;
        if (mUnk_1d0.func_ov000_020a917c() == 0) {
            v2 = TRUE;
            mUnk_5c.mUnk_04 = mUnk_6c.mUnk_04;
        } else {
            mUnk_d4 = 0;
            func_ov069_02177320();
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            v2 = TRUE;
        }
        if ((mUnk_24c & 0x1f40) != 0) {
            if (mUnk_6f0 != 0) {
                mUnk_6f0--;
            }
            if (func_ov069_02177424() == 0) {
                func_ov069_02178058(&data_ov069_021785b0);
            }
            if (v2 != 0) {
                Unk02178464Fn *v3 = mUnk_6d4;
                BOOL e = v3 == &data_ov069_021785c0;
                if (e) {
                    func_ov069_02178058(&data_ov069_021785b0);
                }
            } else if (mUnk_6f0 == 0) {
                Unk02178464Fn *v4 = mUnk_6d4;
                BOOL f = v4 == &data_ov069_021785c0;
                if (f) {
                    func_ov069_02178058(&data_ov069_021785c8);
                    mUnk_6f2 = 0x10;
                }
            }
            s32 v5 = (mUnk_3f4.mUnk_90.mUnk_04 + 0x1000) & -0x1000;
            if (v5 == 0x1000 || v5 == 0xd000) {
                if (mUnk_6dc != v5) {
                    func_02012398(0xb0, (Unk02012038 *) &mUnk_5c);
                    mUnk_6dc = v5;
                }
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_021769ac() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_3f4.func_02019440(4, 0, 0x800, 0);
        mUnk_d0 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
            func_ov069_02177320();
        }
        if ((mUnk_24c & 0x1f40) != 0) {
            if (mUnk_6f2 != 0) {
                mUnk_6f2--;
            }
            if (mUnk_6f2 == 0) {
                Unk02020608 *v2 = func_ov000_020a069c(0, 0);
                u8 v3 = v2->mUnk_2bd;
                if (v3 == mUnk_2bd && mUnk_9c.mUnk_06 != 0) {
                    func_ov069_02178058(&data_ov069_021785c0);
                } else {
                    func_ov069_02178058(&data_ov069_021785b8);
                    mUnk_2bd = v3;
                }
            }
        }
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176ad4() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d4 = 0;
        }
        if ((mUnk_24c & 0x1f40) != 0) {
            if (mUnk_3f4.mUnk_90.func_0201fe34() != 0) {
                if (mUnk_6fe != 0) {
                    func_ov069_02178058(&data_ov069_021785c8);
                    mUnk_6f2 = 0x80;
                } else {
                    func_ov069_02178058(&data_ov069_021785a8);
                }
            }
        }
        func_ov069_021774a0();
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02178464::func_ov069_02176bd0() {
    s8 v1 = mUnk_704;
    if (v1 == 0) {
        mUnk_704 = v1 + 1;
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        mUnk_6fa = 1;
        mUnk_d0 = data_ov069_021781d4[mUnk_2bd];
        mUnk_d4 = 0x6000;
        func_02022b64(0xa0, &mUnk_5c);
        func_02012398(0xb1, (Unk02012038 *) &mUnk_5c);
        if (mUnk_6f8 == 0) {
            mUnk_5a4.mUnk_4e |= 0x2000;
        }
    } else if (v1 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_d0 = 0;
            mUnk_d4 = 0;
            func_ov069_02178058(&data_ov069_021785d0);
            func_02022b64(0xa0, &mUnk_5c);
            if (mUnk_6f8 == 0) {
                mUnk_5a4.mUnk_4e &= ~0x2000;
            }
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            mUnk_d0 = 0;
        }
        func_ov069_021774a0();
        func_ov069_021774ec();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}
