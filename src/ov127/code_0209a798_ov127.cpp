#include "ov127/code_0209a798_ov127.h"
#include "ov127/code_02099c38_ov127.h"
#include "main/code_02007f70.h"
#include "main/code_02010094.h"
#include "registers.h"

void UnkStruct_020b7260::func_ov127_0209a798(s32 a, s32 b, s32 c, s32 d, s32 e, s16 f) {
    u8 *v1;
    u8 *v2;
    Unk0200bed4A *p;
    Unk020a6d00 l;
    s32 i;

    v2 = 0;
    if (data_ov127_020b6f50->func_v27() == 2) {
        v1 = (u8 *) 0x6400000;
    } else if (d == 0) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            v1 = (u8 *) 0x6600000;
        } else {
            v1 = (u8 *) 0x6400000;
        }
    } else if (d == 1) {
        if (((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
            v1 = (u8 *) 0x6400000;
        } else {
            v1 = (u8 *) 0x6600000;
        }
    } else {
        v1 = (u8 *) 0x6600000;
        v2 = (u8 *) 0x6400000;
    }

    switch (a) {
        case 0:
            mUnk_44 = 1;
            if (v1 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x6000));
            }
            if (v2 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x6000));
            }
            mUnk_40 = 1;
            func_ov127_0209a53c(d, 1);
            func_ov127_0209a53c(d, 2);
            break;
        case 1:
        case 2:
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 23:
        case 26:
        case 46:
            mUnk_44 = 1;
            if (func_ov127_0209a5d0(d, 0) == 0) {
                if (v1 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x7000));
                }
                if (v2 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x7000));
                }
                mUnk_40 = 0;
                func_ov127_0209a53c(d, 0);
                break;
            }
            if (func_ov127_0209a5d0(d, 1) != 0) {
                return;
            }
            if (func_ov127_0209a5d0(d, 2) != 0) {
                return;
            }
            if (v1 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x6000));
            }
            if (v2 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x6000));
            }
            mUnk_40 = 1;
            func_ov127_0209a53c(d, 1);
            func_ov127_0209a53c(d, 2);
            break;
        default:
            mUnk_44 = 0;
            if (func_ov127_0209a5d0(d, 1) == 0) {
                if (v1 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x6000));
                }
                if (v2 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x6000));
                }
                mUnk_40 = 1;
                func_ov127_0209a53c(d, 1);
                break;
            }
            if (func_ov127_0209a5d0(d, 2) == 0) {
                if (v1 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x6800));
                }
                if (v2 != 0) {
                    func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x6800));
                }
                mUnk_40 = 2;
                func_ov127_0209a53c(d, 2);
                break;
            }
            if (func_ov127_0209a5d0(d, 0) != 0) {
                return;
            }
            if (v1 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v1 + 0x7000));
            }
            if (v2 != 0) {
                func_02067258(data_ov127_020b1910[a], (u16 *) (v2 + 0x7000));
            }
            mUnk_40 = 0;
            func_ov127_0209a53c(d, 0);
            break;
    }

    mUnk_42 = 1;
    mUnk_20 = a;
    mUnk_10.mUnk_00 = b;
    mUnk_10.mUnk_02 = c;
    mUnk_14 = mUnk_10.mUnk_00;
    mUnk_16 = mUnk_10.mUnk_02;
    mUnk_1c = d;
    mUnk_18 = e;
    mUnk_43 = 0;
    if (f != 16) {
        mUnk_3e = f;
    } else {
        switch (a) {
            case 12:
                mUnk_3e = 8;
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                mUnk_3e = 9;
                break;
            case 8:
            case 15:
                mUnk_3e = 10;
                break;
            case 0:
                mUnk_3e = 3;
                break;
            case 1:
            case 2:
                mUnk_3e = 4;
                break;
            case 14:
                mUnk_3e = 13;
                break;
            default:
                mUnk_3e = 0;
                break;
        }
    }

    p = data_ov127_020b71a4[mUnk_20];
    if (mUnk_20 >= 28 && mUnk_20 <= 31) {
        i = mUnk_20 - 28;
        if (i == data_020887f0) {
            func_ov130_021232a8(126);
            p = data_ov127_020b2208[i];
        } else {
            func_ov130_021232a8(127);
            p = data_ov127_020b2218[i];
        }
    } else if (mUnk_20 == 21) {
        func_ov130_021232a8(128);
    }

    l = data_ov127_020a6d00;
    mUnk_2c = func_ov127_02099d2c(p, mUnk_48, l.mUnk_00[mUnk_40]);

    if (data_ov127_020b70a4[mUnk_3e] != 0) {
        (this->*data_ov127_020b70a4[mUnk_3e])();
    }
    mUnk_00 = data_ov127_020b7024[mUnk_3e];
    mUnk_08 = data_ov127_020b7124[mUnk_3e];

    if (mUnk_20 >= 28 && mUnk_20 <= 31) {
        if (mUnk_20 - 28 == data_020887f0) {
            return;
        }
        mUnk_08 = data_ov127_020b1790;
        return;
    }
    if ((u32) mUnk_20 <= 2) {
        mUnk_08 = data_ov127_020b1830;
        return;
    }
    if (mUnk_20 != 46) {
        return;
    }

    {
        s32 k = l.mUnk_00[mUnk_40];
        s32 v3 = data_ov127_020b6f64;
        s32 n = 0;
        s32 m = 0;
        s16 v4;
        Unk0200bed4A **t = data_ov127_020b22c8;

        mUnk_08 = data_ov127_020b1840;
        for (i = 0; i < 4; i++) {
            if ((v3 & (1 << i)) != 0) {
                n++;
            }
        }
        if (n > 1) {
            mUnk_2c = func_ov127_02099d2c(t[0], mUnk_48, k);
        } else {
            mUnk_2c = func_ov127_02099d2c(t[1], mUnk_48, k);
        }
        v4 = mUnk_2c;
        for (i = 0; i < 4; i++) {
            if ((v3 & (1 << i)) != 0) {
                mUnk_2e[i] = func_ov127_02099d2c(t[i + 2], &mUnk_48[v4], k);
                m++;
                v4 = v4 + mUnk_2e[i];
                if (data_0203bcd4 != 74 && n - 1 == m) {
                    mUnk_3a = func_ov127_02099d2c(t[6], &mUnk_48[v4], k);
                    v4 = v4 + mUnk_3a;
                }
            }
        }
        if (data_0203bcd4 == 74) {
            return;
        }
        if (n <= 2) {
            return;
        }
        mUnk_3c = v4;
        func_ov127_02099d2c(t[7], &mUnk_48[v4], k);
    }
}
