#include "ov034/code_0214379c_ov034.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov034_02144a6c_inline(Unk0214539cFn *a, Unk0214539cFn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

s32 UnkStruct_0214539c::func_v15() {
    void *v1 = func_02009cb4(0x4bc);
    void *v2 = func_02009cb4(0x4bb);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL UnkStruct_0214539c::func_ov034_021437f4() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_514 = 0;
    } else if (mUnk_518 != -1) {
        mUnk_514 = mUnk_514 + 1;
        if (mUnk_514 < 4) {
            s32 v3 = mUnk_5c.y + 0x4000;
            s32 v2 = mUnk_5c.x + data_ov034_02144fb8[mUnk_2bd];
            UnkStruct_02039208 v1;
            v1.x = v2;
            v1.y = v3;
            v1.z = 0;
            func_ov000_020a0b64(0x42, 3, &v1, 0, 0, 0);
        } else {
            func_ov000_02099884(1);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021438b4() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_9c.mUnk_06 = 0;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        *OFFSET_PTR(u8, this, 0x1c6) |= 1;
    } else if (mUnk_518 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - 0x100;
        if (mUnk_9c.mUnk_04 <= 0) {
            mUnk_9c.mUnk_04 = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_9c.mUnk_04 == 0) {
            func_ov034_02144e5c(&data_ov034_021454f4);
        }
        mUnk_4ac.mUnk_08 = mUnk_9c.mUnk_04 << 1;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021439a8() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_506 = 0x100;
        mUnk_510 = 0;
        mUnk_512 = 0;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4cc[0];
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4cc[1];
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4cc[2];
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4cc[3];
    } else if (mUnk_518 != -1) {
        func_ov034_02144794();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (mUnk_506 != 0) {
            mUnk_506 = mUnk_506 - 1;
            if (mUnk_506 < 0x22) {
                mUnk_512 = mUnk_512 + 1;
                if (mUnk_512 >= 2) {
                    mUnk_512 = 0;
                    mUnk_510 = mUnk_510 ^ 1;
                }
                mUnk_9c.mUnk_06 = mUnk_9c.mUnk_06 + data_ov034_02144f9c[mUnk_510];
            }
        } else {
            func_ov034_02144e5c(&data_ov034_021454dc);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143ad0() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_50c = 0;
        mUnk_bc = -0x300;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4bc[0];
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4bc[1];
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4bc[2];
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4bc[3];
    } else if (mUnk_518 != -1) {
        if (mUnk_50c == 0) {
            func_ov034_02144980();
        } else {
            func_ov034_02144794();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x400;
        if (mUnk_9c.mUnk_04 >= 0x3000) {
            mUnk_50c = 1;
            *OFFSET_PTR(u8, this, 0x1c6) &= ~1;
            mUnk_120.mUnk_14.mUnk_00 = mUnk_4cc[0];
            mUnk_120.mUnk_14.mUnk_04 = mUnk_4cc[1];
            mUnk_120.mUnk_14.mUnk_08 = mUnk_4cc[2];
            mUnk_120.mUnk_14.mUnk_0c = mUnk_4cc[3];
        }
        if (mUnk_9c.mUnk_04 >= 0x4000) {
            mUnk_9c.mUnk_04 = 0x4000;
            func_ov034_02144e5c(&data_ov034_021454cc);
            func_ov034_02144d6c();
            func_ov010_020f982c(3, mUnk_2be);
            func_02012398(0x8a, (Unk02012038 *) &mUnk_5c);
        }
        mUnk_4ac.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_04, mUnk_ec.y);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143c40() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
    } else if (mUnk_518 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_cc.y < 0) {
            mUnk_cc.y = 0;
            mUnk_bc = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_cc.y == 0) {
            func_ov034_02144e5c(&data_ov034_021454e4);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143d08() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        *OFFSET_PTR(u8, this, 0x1c6) |= 1;
    } else if (mUnk_518 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (func_ov000_02099354(0x48000) != 0) {
            func_ov034_02144e5c(&data_ov034_021454ec);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143db0() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_506 = 0;
    } else if (mUnk_518 != -1) {
        if (mUnk_506 != 0) {
            func_ov034_021449c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - 0x100;
        if (mUnk_9c.mUnk_04 <= 0) {
            mUnk_9c.mUnk_04 = 0;
        }
        if (mUnk_506 == 0 && mUnk_9c.mUnk_04 < 0x2000) {
            mUnk_506 = mUnk_506 + 1;
            mUnk_120.mUnk_14.mUnk_00 = mUnk_4bc[0];
            mUnk_120.mUnk_14.mUnk_04 = mUnk_4bc[1];
            mUnk_120.mUnk_14.mUnk_08 = mUnk_4bc[2];
            mUnk_120.mUnk_14.mUnk_0c = mUnk_4bc[3];
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_9c.mUnk_04 == 0) {
            func_ov034_02144e5c(&data_ov034_0214550c);
        }
        if (mUnk_4fc == 0) {
            mUnk_4ac.mUnk_08 = mUnk_9c.mUnk_04;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143f0c() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_506 = 0x100;
        mUnk_510 = 0;
        mUnk_512 = 0;
        mUnk_504 = 0;
    } else if (mUnk_518 != -1) {
        func_ov034_02144794();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (mUnk_506 != 0) {
            mUnk_506 = mUnk_506 - 1;
            if (mUnk_506 < 0x22) {
                mUnk_512 = mUnk_512 + 1;
                if (mUnk_512 >= 2) {
                    mUnk_512 = 0;
                    mUnk_510 = mUnk_510 ^ 1;
                }
                mUnk_504 = mUnk_504 + data_ov034_02144f9c[mUnk_510];
            }
        } else {
            mUnk_504 = 0;
            func_ov034_02144e5c(&data_ov034_021454fc);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02144030() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_bc = -0x300;
        mUnk_cc.x = 0;
        mUnk_506 = 0;
        mUnk_50c = 0;
    } else if (mUnk_518 != -1) {
        if (mUnk_506 != 0) {
            func_ov034_02144794();
        } else {
            func_ov034_021449c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 + 0x400;
        if (mUnk_506 == 0 && mUnk_9c.mUnk_04 >= 0x3000) {
            mUnk_50c = 1;
            mUnk_506 = 1;
            if (mUnk_9c.mUnk_06 > 0) {
                mUnk_120.mUnk_14.mUnk_00 = mUnk_4cc[0];
                mUnk_120.mUnk_14.mUnk_04 = mUnk_4cc[1];
                mUnk_120.mUnk_14.mUnk_08 = mUnk_4cc[2];
                mUnk_120.mUnk_14.mUnk_0c = mUnk_4cc[3];
            } else {
                mUnk_120.mUnk_14.mUnk_00 = mUnk_4dc[0];
                mUnk_120.mUnk_14.mUnk_04 = mUnk_4dc[1];
                mUnk_120.mUnk_14.mUnk_08 = mUnk_4dc[2];
                mUnk_120.mUnk_14.mUnk_0c = mUnk_4dc[3];
            }
        }
        if (mUnk_9c.mUnk_04 >= 0x4000) {
            mUnk_9c.mUnk_04 = 0x4000;
            func_ov034_02144e5c(&data_ov034_02145504);
            func_ov034_02144d6c();
            func_02012398(0x8a, (Unk02012038 *) &mUnk_5c);
        }
        if (mUnk_4fc == 0) {
            mUnk_4ac.mUnk_08 = -mUnk_9c.mUnk_04;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021441b0() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
    } else if (mUnk_518 != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_cc.y < 0) {
            mUnk_cc.y = 0;
            mUnk_bc = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_cc.y == 0) {
            func_ov034_02144e5c(&data_ov034_02145514);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02144278() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_3f4.mUnk_90.mUnk_08 = 0x2000;
        mUnk_cc.x = data_ov034_02144fa0[mUnk_2bd];
        mUnk_516 = 0;
    } else if (mUnk_518 != -1) {
        func_ov034_021449c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        } else {
            mUnk_5c.x = mUnk_6c.x;
        }
        if (func_ov034_0214467c(data_ov034_02144fc8) != 0) {
            mUnk_5c.x = mUnk_6c.x;
            func_ov034_02144e5c(&data_ov034_021454c4);
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            func_ov034_02144e5c(&data_ov034_021454c4);
        }
        s32 v1 = 0;
        if (mUnk_500 == 0) {
            v1 = mUnk_4fc != 0;
        }
        if (func_ov000_02099354(data_ov034_02144fc0[v1]) != 0) {
            func_ov034_02144e5c(&data_ov034_0214551c);
        }
        func_ov034_021446c4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021443b8() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_cc.x = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    } else if (mUnk_518 != -1) {
        func_ov034_021449c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0);
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            if (mUnk_516 != 0) {
                func_ov034_02144e5c(&data_ov034_02145524);
            } else {
                func_ov034_02144e5c(&data_ov034_0214550c);
            }
        }
        func_ov034_021446c4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021444b0() {
    if (mUnk_518 == 0) {
        mUnk_518 = mUnk_518 + 1;
        mUnk_3f4.func_02019440(3, 0, 0x800, 0);
        mUnk_cc.x = data_ov034_02144fa8[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_516 = 0;
    } else if (mUnk_518 != -1) {
        func_ov034_021449c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        } else {
            mUnk_5c.x = mUnk_6c.x;
        }
        if (func_ov034_0214467c(data_ov034_02144fc8) != 0) {
            mUnk_5c.x = mUnk_6c.x;
            func_ov034_02144e5c(&data_ov034_021454c4);
        }
        if (func_01ffe778((Unk01ffe778 *) &mUnk_1d0, 0, 0) != 0) {
            func_ov034_02144e5c(&data_ov034_021454c4);
        }
        mUnk_508 = mUnk_508 + 1;
        if (mUnk_508 >= 0xc0) {
            func_ov034_02144e5c(&data_ov034_021454c4);
            mUnk_508 = 0;
        }
        if (func_ov000_02099354(0x80000) != 0) {
            u8 v1 = func_ov000_0209acd4(this, &mUnk_5c);
            if (mUnk_2bd == v1) {
                if (mUnk_4ec == &data_ov034_0214550c) {
                    func_ov034_02144e5c(&data_ov034_02145524);
                }
            } else if (mUnk_4ec == &data_ov034_0214550c) {
                func_ov034_02144e5c(&data_ov034_021454c4);
                mUnk_516 = 1;
            }
        }
        func_ov034_021446c4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_0214467c(s32 *a) {
    return func_ov000_020a6d18(mUnk_5c.x + a[1] + data_ov034_02144fb0[mUnk_2bd],
                               mUnk_5c.y + a[2] - 0x4000) == 0;
}

void UnkStruct_0214539c::func_ov034_021446c4() {
    if (mUnk_4ec == &data_ov034_02145524) {
        if (mUnk_2cc != 0) {
            return;
        }
        s32 v1 = ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) + 1;
        if (v1 == 4 || v1 == 5 || (s32) v1 == 0x22 || v1 == 0x23) {
            mUnk_2cc = 3;
            func_02012398(0x89, (Unk02012038 *) (&mUnk_5c));
        }
    } else {
        if (mUnk_2cc != 0) {
            return;
        }
        u32 v1 = ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) + 1;
        if (v1 == 4 || v1 == 0x22) {
            mUnk_2cc = 2;
            func_02012398(0x89, (Unk02012038 *) (&mUnk_5c));
        }
    }
}

BOOL UnkStruct_0214539c::func_ov034_02144794() {
    if (mUnk_50c != 0) {
        if ((mUnk_3c6[2] & 1) != 0) {
            if (func_ov034_02144800(0) != 0) {
                return TRUE;
            }
        }
        if ((mUnk_3c6[2] & 2) != 0) {
            if (func_ov034_02144800(1) != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL UnkStruct_0214539c::func_ov034_02144800(s32 a) {
    u32 v1 = ((UnkStruct_020986e0 *) this)->func_ov000_0209a23c(0, 4, a);
    UnkStruct_021284e8 *v2 = *(UnkStruct_021284e8 **) ((u8 *) this + a * 12 + 0x2d4);
    BOOL v3 = data_0208b350[v2->mUnk_11e] != 0;
    if (v3 != 0) {
        func_ov034_02144c08(a);
    } else {
        BOOL v4 = v2->mUnk_7ac == 3;
        if (v4 != 0) {
            func_ov034_02144c08(a);
            func_020200d4((s8) a, 10);
        } else if ((v1 & 8) != 0) {
            if ((v2->mUnk_778 & 0x800000) == 0) {
                v2->mUnk_778 = v2->mUnk_778 | 0x40;
                return FALSE;
            }
            func_ov034_02144c08(a);
            return TRUE;
        } else {
            if (mUnk_4ec != &data_ov034_021454cc && mUnk_4ec != &data_ov034_02145504 && (v1 & 4) != 0) {
                ((UnkStruct_020986e0 *) v2)->func_v25(this, 0, 0x4000, 0);
            }
            if (mUnk_4ec == &data_ov034_021454e4 || mUnk_4ec == &data_ov034_02145514) {
                ((UnkStruct_020986e0 *) v2)->func_v25(this, 0, 0x4000, 0);
            }
        }
    }
    return FALSE;
}

void UnkStruct_0214539c::func_v56() {}

BOOL UnkStruct_0214539c::func_ov034_02144980() {
    if ((mUnk_3c6[2] & 1) != 0) {
        func_ov034_02144a6c(0);
    }
    if ((mUnk_3c6[2] & 2) != 0) {
        func_ov034_02144a6c(1);
    }
    return FALSE;
}

BOOL UnkStruct_0214539c::func_ov034_021449c4() {
    if ((mUnk_3c6[2] & 1) != 0) {
        func_ov034_02144a6c(0);
    }
    if ((mUnk_3c6[2] & 2) != 0) {
        func_ov034_02144a6c(1);
    }
    if ((u16) (mUnk_120.mUnk_a0 & 0x10) != 0) {
        s32 v2 = mUnk_120.mUnk_3c[4];
        u8 v1 = mUnk_2bd;
        if ((v1 == 1 && v2 > 0) || (v1 == 0 && v2 < 0)) {
            if (mUnk_4ec != &data_ov034_021454c4) {
                func_ov034_02144e5c(&data_ov034_021454c4);
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL UnkStruct_0214539c::func_ov034_02144a6c(s32 a) {
    UnkStruct_021284e8 *v1 = *(UnkStruct_021284e8 **) ((u8 *) this + a * 12 + 0x2d4);
    BOOL v3 = data_0208b350[v1->mUnk_11e] != 0;
    if (v3 != 0) {
        func_ov034_02144c08(a);
    } else {
        BOOL v4 = v1->mUnk_7ac == 3;
        if (v4 != 0) {
            func_ov034_02144c08(a);
            func_020200d4((s8) a, 10);
        } else if (mUnk_4ec != &data_ov034_021454fc) {
            if (((UnkStruct_020986e0 *) v1)->func_v25(this, 0, 0x4000, 0) != 0) {
                Unk0214539cFn *v2 = mUnk_4ec;
                if (func_ov034_02144a6c_inline(v2, &data_ov034_0214550c) != 0 ||
                    func_ov034_02144a6c_inline(v2, &data_ov034_021454c4) != 0 ||
                    func_ov034_02144a6c_inline(v2, &data_ov034_02145524) != 0 ||
                    func_ov034_02144a6c_inline(v2, &data_ov034_0214551c) != 0) {
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                    if (func_ov034_02144a6c_inline(mUnk_4ec, &data_ov034_021454c4) != 0) {
                        func_ov034_02144e5c(&data_ov034_0214550c);
                    }
                    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
                }
            }
        }
    }
    return FALSE;
}

void UnkStruct_0214539c::func_ov034_02144c08(s32 a) {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x = v1.x + mUnk_120.mUnk_14.mUnk_00;
    v1.y = v1.y + mUnk_120.mUnk_14.mUnk_04;
    if (mUnk_4fc == 0) {
        func_02022b64(5, &v1);
        func_02022b64(6, &v1);
        func_02022b64(7, &v1);
        func_02022b64(8, &v1);
    } else {
        func_02022b64(1, &v1);
        func_02022b64(2, &v1);
        func_02022b64(3, &v1);
        func_02022b64(4, &v1);
    }
    s32 v4 = mUnk_5c.y + 0x4000;
    s32 v3 = mUnk_5c.x + data_ov034_02144fb8[mUnk_2bd];
    UnkStruct_02039208 v2;
    v2.x = v3;
    v2.y = v4;
    v2.z = 0;
    func_ov000_020a0b64(0x42, 3, &v2, 0, 0, 0);
    func_ov000_0209ab90(1, 0, 0x18000, a);
    func_02012398(0x8b, (Unk02012038 *) &mUnk_5c);
    func_ov034_02144e5c(&data_ov034_021454d4);
    mUnk_11d = 0;
    mUnk_120.func_ov000_020a4658();
}

void UnkStruct_0214539c::func_ov034_02144d6c() {
    UnkStruct_02039208 v1(mUnk_5c);
    v1.x = v1.x + mUnk_120.mUnk_14.mUnk_00;
    v1.z = 0x200000;
    if (mUnk_4fc == 0) {
        func_02022b64(9, &v1);
        func_02022b64(10, &v1);
        func_02022b64(11, &v1);
    } else {
        func_02022b64(0x1e, &v1);
        func_02022b64(0x1f, &v1);
        func_02022b64(0x20, &v1);
    }
}

void UnkStruct_0214539c::func_ov034_02144e14() {
    if (mUnk_4ec == 0) {
        func_ov034_02144e5c(&data_ov034_0214550c);
    }
    (this->*(*mUnk_4ec))();
}

BOOL UnkStruct_0214539c::func_ov034_02144e5c(Unk0214539cFn *a) {
    if (mUnk_4ec != a) {
        if (mUnk_4ec != 0) {
            mUnk_518 = -1;
            (this->*(*mUnk_4ec))();
        }
        mUnk_4ec = a;
        mUnk_518 = 0;
        (this->*(*mUnk_4ec))();
    }
    return TRUE;
}

BOOL func_ov034_02144ee8(void) {
    func_02009c64(0x4bc, 0);
    func_02009c64(0x4bb, 0);
    return TRUE;
}

UnkStruct_0214539c *func_ov034_02144f1c(void) {
    return new UnkStruct_0214539c;
}

// non-matching: the first pool words at +0x150 and +0x154 name data_ov034_02145378 and data_ov034_0214551c, not
// data_ov034_02145320 and data_ov034_0214550c; 24 pool words differ (first +0x150)
Unk0214539cFn data_ov034_0214551c = data_ov034_02145378;
Unk0214539cFn data_ov034_02145514 = data_ov034_02145370;
Unk0214539cFn data_ov034_0214550c = data_ov034_02145320;
Unk0214539cFn data_ov034_02145504 = data_ov034_02145340;
Unk0214539cFn data_ov034_021454fc = data_ov034_02145368;
Unk0214539cFn data_ov034_021454f4 = data_ov034_02145360;
Unk0214539cFn data_ov034_021454ec = data_ov034_02145338;
Unk0214539cFn data_ov034_021454e4 = data_ov034_02145358;
Unk0214539cFn data_ov034_021454dc = data_ov034_02145348;
Unk0214539cFn data_ov034_021454d4 = data_ov034_02145330;
Unk0214539cFn data_ov034_021454cc = data_ov034_02145350;
Unk0214539cFn data_ov034_021454c4 = data_ov034_02145328;
Unk0214539cFn data_ov034_02145524 = data_ov034_02145380;
