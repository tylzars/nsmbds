#include "ov078/code_021799c0_ov078.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a6568.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02018b1c.h"
#include "main/code_020204d0.h"
#include "code_02043380.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_021799c0::~UnkStruct_021799c0() {}

BOOL UnkStruct_021799c0::func_v3() {
    func_ov078_0217a8d4();
    return TRUE;
}

void UnkStruct_021799c0::func_v12() {}

BOOL UnkStruct_021799c0::func_ov010_020ceae0() {
    UnkStruct_020cee34::func_ov010_020ceae0();
    return TRUE;
}

BOOL UnkStruct_021799c0::func_v20() {
    func_ov078_0217a904();
    func_ov000_0209adb0(0);
    if (mUnk_5a8 == 0) {
        func_ov000_020a4714(mUnk_4bc.mUnk_00);
    }
    return TRUE;
}

BOOL UnkStruct_021799c0::func_ov078_02179aa0() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    u32 v1 = mUnk_08;
    mUnk_5a4 = v1 & 0xf;
    mUnk_5a8 = (v1 >> 8) & 0xf;
    mUnk_5ac = (v1 >> 12) & 0xf;
    if (mUnk_5a8 == 0) {
        mUnk_f0 = 0x1666;
        mUnk_f4 = 0x1666;
        mUnk_f8 = 0x1666;
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov078_0217b278, 0);
        mUnk_594 = 0;
        mUnk_598 = 0x8000;
        mUnk_56c = 0;
        mUnk_570 = 0x6000;
        mUnk_574 = 0x1a000;
        mUnk_578 = 0x8000;
        mUnk_134 = mUnk_56c;
        mUnk_138 = mUnk_570;
        mUnk_13c = mUnk_574;
        mUnk_140 = mUnk_578;
        ((UnkStruct_020a4820 *) &mUnk_4bc)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov078_0217b278, 0);
        ((UnkStruct_020a4820 *) &mUnk_4bc)->func_ov000_020a46bc();
        mUnk_57c = 0;
        mUnk_580 = 0xa000;
        mUnk_584 = 0x5000;
        mUnk_588 = 0x5000;
        mUnk_4bc.mUnk_14.mUnk_00 = mUnk_57c;
        mUnk_4bc.mUnk_14.mUnk_04 = mUnk_580;
        mUnk_4bc.mUnk_14.mUnk_08 = mUnk_584;
        mUnk_4bc.mUnk_14.mUnk_0c = mUnk_588;
    } else {
        mUnk_f0 = 0xb33;
        mUnk_f4 = 0xb33;
        mUnk_f8 = 0xb33;
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov078_0217b294, 0);
        mUnk_594 = 0x1000;
        mUnk_598 = 0x4000;
    }
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x8000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_5c.mUnk_0c = 0xc0000;
    if (mUnk_5a4 == 2) {
        mUnk_2bd = (v1 >> 4) & 0xf;
        mUnk_36c.mUnk_04 = 0x80;
        mUnk_36c.mUnk_08 = 0x80;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0;
        mUnk_378.mUnk_04 = 0x80;
        mUnk_378.mUnk_08 = 0x100;
    } else if (mUnk_5a4 == 3) {
        mUnk_2bd = 0;
        func_ov078_02179e34();
        mUnk_36c.mUnk_04 = 0x80;
        mUnk_36c.mUnk_08 = 0x80;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0;
        mUnk_378.mUnk_04 = 0x80;
        mUnk_378.mUnk_08 = 0x100;
    } else {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    }
    mUnk_9c.mUnk_06 = data_ov078_0217b1fc[mUnk_2bd];
    mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
    mUnk_d0 = data_ov078_0217b238[mUnk_2bd];
    mUnk_d4 = 0;
    mUnk_d8 = 0;
    mUnk_590 = mUnk_5c.mUnk_04;
    mUnk_5bd = mUnk_2bd;
    s32 v2 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, mUnk_594);
    mUnk_134 = -v2;
    s32 v3 = mUnk_598;
    mUnk_8c.mUnk_04.x = v2;
    mUnk_8c.mUnk_04.y = v3;
    mUnk_8c.mUnk_04.z = 0;
    if (mUnk_5a8 == 0) {
        mUnk_57c = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x7800);
        mUnk_4bc.mUnk_14.mUnk_00 = mUnk_57c;
        mUnk_4bc.mUnk_14.mUnk_04 = mUnk_580;
        mUnk_4bc.mUnk_14.mUnk_08 = mUnk_584;
        mUnk_4bc.mUnk_14.mUnk_0c = mUnk_588;
    }
    if (mUnk_5a4 == 0) {
        func_ov078_0217a94c(&data_ov078_0217b5e0);
    } else {
        if (mUnk_5a4 == 3) {
            mUnk_5ac = 0;
            func_ov078_0217a94c(&data_ov078_0217b5e8);
        } else {
            func_ov078_0217a94c(&data_ov078_0217b5e8);
        }
        mUnk_3f4.mUnk_90.mUnk_08 = 0x2000;
    }
    return TRUE;
}

void UnkStruct_021799c0::func_ov078_02179e34() {
    Unk02020608 *v1 = (Unk02020608 *) func_020205ec();
    UnkStruct_02039208 v4 = v1->mUnk_5c;
    UnkStruct_02039208 v5 = v1->mUnk_8c;
    s32 v2 = v1->mUnk_11e;
    mUnk_5c.mUnk_04 = data_ov000_020cae1c[v2] - 0x20000;
    s32 v3 = -(v4.mUnk_08 + v5.mUnk_08 + data_ov000_020cad94[v2]);
    if (v3 >= 0x60000) {
        mUnk_5c.mUnk_08 = -0x30000 - data_ov000_020cad94[v2];
    } else {
        mUnk_5c.mUnk_08 = -0xb0000 - data_ov000_020cad94[v2];
    }
}

BOOL UnkStruct_021799c0::func_v15() {
    void *v1 = func_02009cb4(0x524);
    void *v2 = func_02009cb4(0x523);
    return mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0;
}

BOOL UnkStruct_021799c0::func_v23() {
    func_020433f8(&mUnk_9c.mUnk_08, -0x8000, 0x400);
    if (mUnk_d4 < 0) {
        func_020433f8(&mUnk_9c.mUnk_04, -0x1000, 0x2a);
    }
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    mUnk_3f4.mUnk_90.func_0201feb8();
    func_ov000_0209adb0(0);
    return TRUE;
}

BOOL UnkStruct_021799c0::func_ov078_02179f74() {
    s8 v1 = mUnk_5be;
    if (v1 == 0) {
        mUnk_5be = v1 + 1;
        if (mUnk_5ac == 0) {
            mUnk_d0 = data_ov078_0217b250[mUnk_2bd];
        } else if (mUnk_5ac == 1) {
            mUnk_d0 = data_ov078_0217b240[mUnk_2bd];
        } else {
            mUnk_d0 = data_ov078_0217b248[mUnk_2bd];
        }
        mUnk_5b0 = 0;
        mUnk_e0 = 0;
        mUnk_c4 = data_ov078_0217b210[mUnk_5ac];
        mUnk_5b6 = 0;
        mUnk_5b2 = 0;
    } else if (v1 != -1) {
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        if (mUnk_5b6 == 0) {
            if (mUnk_e0 == mUnk_d0) {
                mUnk_5b6 = 1;
                mUnk_5b8 = 16;
                mUnk_d0 = 0;
                mUnk_c4 = 0;
                mUnk_5ba = 0;
                mUnk_5b4 = 0;
                if (mUnk_5ac == 2) {
                    mUnk_5ba = 1;
                    mUnk_5a0 = 0;
                    mUnk_5b4 = 60;
                } else if (mUnk_5ac == 0 || mUnk_5ac == 2) {
                    mUnk_5b8 = 24;
                }
            }
        } else if (mUnk_5b6 == 1) {
            if (mUnk_5b8 != 0) {
                mUnk_5b8--;
            }
            if (mUnk_5b8 == 6) {
                mUnk_59c = 0x3000;
                mUnk_3f4.mUnk_90.mUnk_08 = mUnk_59c;
            }
            if (mUnk_5b8 == 0) {
                mUnk_9c.mUnk_08 = 0;
                mUnk_5b6 = 2;
                mUnk_c4 = data_ov078_0217b260[mUnk_5ac];
                if (mUnk_5ac == 0) {
                    mUnk_d0 = data_ov078_0217b228[mUnk_2bd];
                } else if (mUnk_5ac == 1) {
                    mUnk_d0 = data_ov078_0217b220[mUnk_2bd];
                } else {
                    mUnk_d0 = data_ov078_0217b230[mUnk_2bd];
                }
                mUnk_e0 = mUnk_d0;
            }
        } else {
            func_ov078_0217a564(0x100);
            if (mUnk_5b4 != 0) {
                mUnk_5b4--;
            }
            if (mUnk_5ba != 0) {
                if (mUnk_5b4 == 0) {
                    mUnk_5a0 += 0x100;
                    if (mUnk_5a0 >= 0x4000) {
                        mUnk_5a0 = 0x4000;
                        mUnk_5b8 = 0;
                        mUnk_5ba = 0;
                    }
                    mUnk_9c.mUnk_08 = mUnk_5a0;
                }
                func_ov078_0217a6a0();
            } else if (mUnk_5ac == 0) {
                if (mUnk_5b0 == 0) {
                    mUnk_9c.mUnk_08 += data_ov078_0217b200[mUnk_5ac];
                    if (mUnk_9c.mUnk_08 >= data_ov078_0217b208[mUnk_5ac]) {
                        mUnk_9c.mUnk_08 = data_ov078_0217b208[mUnk_5ac];
                        mUnk_5b0 = 1;
                    }
                } else {
                    mUnk_9c.mUnk_08 -= data_ov078_0217b200[mUnk_5ac];
                    if (mUnk_9c.mUnk_08 <= (s16) -data_ov078_0217b208[mUnk_5ac]) {
                        mUnk_9c.mUnk_08 = -data_ov078_0217b208[mUnk_5ac];
                        mUnk_5b0 = 0;
                    }
                }
            } else if (mUnk_5ac == 2) {
                if (mUnk_5b0 == 0) {
                    mUnk_9c.mUnk_08 += data_ov078_0217b200[mUnk_5ac];
                    if (mUnk_9c.mUnk_08 >= 0x5800) {
                        mUnk_9c.mUnk_08 = 0x5800;
                        mUnk_5b0 = 1;
                    }
                } else {
                    mUnk_9c.mUnk_08 -= data_ov078_0217b200[mUnk_5ac];
                    if (mUnk_9c.mUnk_08 <= 0x2800) {
                        mUnk_9c.mUnk_08 = 0x2800;
                        mUnk_5b0 = 0;
                    }
                }
                func_ov078_0217a6a0();
            }
            if (mUnk_2bd != 0) {
                u8 v2 = 0;
                if (mUnk_5a0 == 0x4000) {
                    v2++;
                }
                mUnk_e0 += mUnk_c4;
                if (mUnk_5ac == 0) {
                    if (v2 != 0) {
                        if (mUnk_e0 >= data_ov078_0217b240[mUnk_2bd]) {
                            mUnk_e0 = data_ov078_0217b240[mUnk_2bd];
                        }
                    } else if (mUnk_e0 >= data_ov078_0217b250[mUnk_2bd]) {
                        mUnk_e0 = data_ov078_0217b250[mUnk_2bd];
                    }
                } else if (mUnk_5ac == 1) {
                    if (v2 != 0) {
                        if (mUnk_e0 >= data_ov078_0217b218[mUnk_2bd]) {
                            mUnk_e0 = data_ov078_0217b218[mUnk_2bd];
                        }
                    } else if (mUnk_e0 >= data_ov078_0217b240[mUnk_2bd]) {
                        mUnk_e0 = data_ov078_0217b240[mUnk_2bd];
                    }
                } else if (v2 != 0) {
                    if (mUnk_e0 >= data_ov078_0217b250[mUnk_2bd]) {
                        mUnk_e0 = data_ov078_0217b250[mUnk_2bd];
                    }
                } else if (mUnk_e0 >= data_ov078_0217b248[mUnk_2bd]) {
                    mUnk_e0 = data_ov078_0217b248[mUnk_2bd];
                }
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_021799c0::func_ov078_0217a430() {
    s8 v1 = mUnk_5be;
    if (v1 == 0) {
        mUnk_5be = v1 + 1;
        mUnk_5bc = 0;
    } else if (v1 != -1) {
        if (func_ov078_0217a58c() != 0) {
            mUnk_2bd ^= 1;
            mUnk_5bc = 1;
        }
        func_ov000_020a0a70();
        if (mUnk_5bc != 0) {
            if (func_ov000_020993ec(data_ov078_0217b1fc, data_ov078_0217b1f8) != 0) {
                mUnk_5bc = 0;
            }
            s32 v2 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, mUnk_594);
            mUnk_134 = -v2;
            s32 v3 = mUnk_598;
            mUnk_8c.mUnk_04.x = v2;
            mUnk_8c.mUnk_04.y = v3;
            mUnk_8c.mUnk_04.z = 0;
            if (mUnk_5a8 == 0) {
                mUnk_57c = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_06, 0x7800);
                mUnk_4bc.mUnk_14.mUnk_00 = mUnk_57c;
                mUnk_4bc.mUnk_14.mUnk_04 = mUnk_580;
                mUnk_4bc.mUnk_14.mUnk_08 = mUnk_584;
                mUnk_4bc.mUnk_14.mUnk_0c = mUnk_588;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_021799c0::func_ov078_0217a564(s32 a) {
    mUnk_59c -= a;
    if (mUnk_59c <= 0x1000) {
        mUnk_59c = 0x1000;
    }
    mUnk_3f4.mUnk_90.mUnk_08 = mUnk_59c;
}

BOOL UnkStruct_021799c0::func_ov078_0217a58c() {
    s32 v1 = data_ov078_0217b268[mUnk_5bd];
    if (mUnk_5bd != 0) {
        if (mUnk_590 - data_ov078_0217b268[3] < mUnk_5c.mUnk_04) {
            mUnk_d0 -= data_ov078_0217b268[2];
            if (mUnk_d0 < v1) {
                mUnk_d0 = v1;
            }
        } else {
            mUnk_d0 += data_ov078_0217b268[2];
            if (mUnk_d0 >= 0) {
                mUnk_d0 = 0;
                mUnk_5bd ^= 1;
                return TRUE;
            }
        }
    } else if (mUnk_590 + data_ov078_0217b268[3] > mUnk_5c.mUnk_04) {
        mUnk_d0 += data_ov078_0217b268[2];
        if (mUnk_d0 > v1) {
            mUnk_d0 = v1;
        }
    } else {
        mUnk_d0 -= data_ov078_0217b268[2];
        if (mUnk_d0 <= 0) {
            mUnk_d0 = 0;
            mUnk_5bd ^= 1;
            return TRUE;
        }
    }
    return FALSE;
}

void UnkStruct_021799c0::func_ov078_0217a6a0() {
    u16 v1 = mUnk_9c.mUnk_08;
    if (v1 > 0x8000) {
        v1 = 0x10000 - v1;
    }
    mUnk_570 = 0x8000 - MUL_FIXED12_ROUNDED(v1, 0x2000);
    mUnk_134 = mUnk_56c;
    mUnk_138 = mUnk_570;
    mUnk_13c = mUnk_574;
    mUnk_140 = mUnk_578;
    mUnk_580 = 0xa000 - MUL_FIXED12_ROUNDED(v1, 0x3000);
    mUnk_4bc.mUnk_14.mUnk_00 = mUnk_57c;
    mUnk_4bc.mUnk_14.mUnk_04 = mUnk_580;
    mUnk_4bc.mUnk_14.mUnk_08 = mUnk_584;
    mUnk_4bc.mUnk_14.mUnk_0c = mUnk_588;
}

void UnkStruct_021799c0::func_ov000_0209cbf8() {
    func_ov078_0217a888();
}

void UnkStruct_021799c0::func_ov000_0209ce08() {
    func_ov078_0217a888();
}

void UnkStruct_021799c0::func_ov000_0209d43c() {
    func_ov078_0217a888();
}

void UnkStruct_021799c0::func_ov000_0209d920() {
    func_ov078_0217a888();
}

void UnkStruct_021799c0::func_ov000_0209d158() {
    func_ov078_0217a888();
}

void UnkStruct_021799c0::func_ov000_0209d2a0() {
    func_020200d4(mUnk_11e, 10);
    func_ov078_0217a888();
}

void UnkStruct_021799c0::func_ov000_0209d568() {
    func_ov078_0217a888();
}

void UnkStruct_021799c0::func_ov000_0209d84c() {
    mUnk_3ee = mUnk_2bd;
    UnkStruct_020986e0::func_ov000_0209d84c();
    mUnk_bc = -0x100;
    mUnk_e4 = -0x1000;
    mUnk_d0 = data_ov078_0217b258[mUnk_2bd ^ 1];
    func_ov078_0217a8d4();
}

void UnkStruct_021799c0::func_ov000_02098a10(UnkStruct_02098c78 *a, UnkStruct_020986e0 *b) {
    Unk02020608 *v1 = (Unk02020608 *) b;
    BOOL e1 = v1->mUnk_79c != 0 || v1->mUnk_7c1 != 0;
    if (e1) {
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void UnkStruct_021799c0::func_ov078_0217a888() {
    mUnk_3ee = mUnk_2bd;
    UnkStruct_020986e0::func_ov000_0209d568();
    mUnk_bc = -0x100;
    mUnk_e4 = -0x1000;
    mUnk_d0 = data_ov078_0217b258[mUnk_2bd ^ 1];
    func_ov078_0217a8d4();
}

void UnkStruct_021799c0::func_ov078_0217a8d4() {
    if (mUnk_5a8 == 0) {
        func_ov000_020a4658(mUnk_4bc.mUnk_00);
    }
}

void UnkStruct_021799c0::func_ov078_0217a904() {
    if (mUnk_58c == 0) {
        func_ov078_0217a94c(&data_ov078_0217b5e0);
    }
    (this->*(*mUnk_58c))();
}

BOOL UnkStruct_021799c0::func_ov078_0217a94c(Unk021799c0Fn *a) {
    if (mUnk_58c != a) {
        if (mUnk_58c != 0) {
            mUnk_5be = -1;
            (this->*(*mUnk_58c))();
        }
        mUnk_58c = a;
        mUnk_5be = 0;
        (this->*(*mUnk_58c))();
    }
    return TRUE;
}

BOOL func_ov078_0217a9d8() {
    func_02009c64(0x524, 0);
    func_02009c64(0x523, 0);
    return TRUE;
}

UnkStruct_021799c0 *func_ov078_0217aa0c() {
    return new UnkStruct_021799c0;
}

Unk021799c0Fn data_ov078_0217b5e0 = &UnkStruct_021799c0::func_ov078_0217a430;
Unk021799c0Fn data_ov078_0217b5e8 = &UnkStruct_021799c0::func_ov078_02179f74;
