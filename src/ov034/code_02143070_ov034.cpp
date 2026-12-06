#include "ov034/code_02143070_ov034.h"
#include "ov034/code_02143268_ov034.h"
#include "ov034/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov034/code_0214379c_ov034.h"
#include "main/code_020119e8.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov034_02144a6c_inline(Unk0214539cFn *a, Unk0214539cFn *b) {
    if (a == b) {
        return TRUE;
    }
    return FALSE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0214539c *func_ov034_02144f1c(void) {
    return new UnkStruct_0214539c;
}

BOOL func_ov034_02144ee8(void) {
    func_02009c64(0x4bc, 0);
    func_02009c64(0x4bb, 0);
    return TRUE;
}

BOOL UnkStruct_0214539c::SetCurrentFunc(Unk0214539cFn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_0214539c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov034_0214550c);
    }
    (this->*(*mCurrentFuncEntry))();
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
    func_02012398(0x8b, &mUnk_5c);
    SetCurrentFunc(&data_ov034_021454d4);
    mUnk_11d = 0;
    mUnk_120.func_ov000_020a4658();
}

BOOL UnkStruct_0214539c::func_ov034_02144a6c(s32 a) {
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) mUnk_2d4[a].mUnk_00;
    BOOL v3 = data_0208b350[v1->mUnk_11e] != 0;
    if (v3 != 0) {
        func_ov034_02144c08(a);
    } else {
        BOOL v4 = v1->mPower == 3;
        if (v4 != 0) {
            func_ov034_02144c08(a);
            func_020200d4((s8) a, 10);
        } else if (mCurrentFuncEntry != &data_ov034_021454fc) {
            if (((UnkStruct_020986e0 *) v1)->func_v25(this, 0, 0x4000, 0) != 0) {
                Unk0214539cFn *v2 = mCurrentFuncEntry;
                if (func_ov034_02144a6c_inline(v2, &data_ov034_0214550c) != 0 ||
                    func_ov034_02144a6c_inline(v2, &data_ov034_021454c4) != 0 ||
                    func_ov034_02144a6c_inline(v2, &data_ov034_02145524) != 0 ||
                    func_ov034_02144a6c_inline(v2, &data_ov034_0214551c) != 0) {
                    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
                    if (func_ov034_02144a6c_inline(mCurrentFuncEntry, &data_ov034_021454c4) != 0) {
                        SetCurrentFunc(&data_ov034_0214550c);
                    }
                    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
                }
            }
        }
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
            if (mCurrentFuncEntry != &data_ov034_021454c4) {
                SetCurrentFunc(&data_ov034_021454c4);
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL UnkStruct_0214539c::func_ov034_02144980() {
    if ((mUnk_3c6[2] & 1) != 0) {
        func_ov034_02144a6c(0);
    }
    if ((mUnk_3c6[2] & 2) != 0) {
        func_ov034_02144a6c(1);
    }
    return FALSE;
}

void UnkStruct_0214539c::NudgeUpLight() {}

BOOL UnkStruct_0214539c::func_ov034_02144800(s32 a) {
    u32 v1 = func_ov000_0209a23c(0, 4, a);
    UnkStruct_021284e8 *v2 = (UnkStruct_021284e8 *) mUnk_2d4[a].mUnk_00;
    BOOL v3 = data_0208b350[v2->mUnk_11e] != 0;
    if (v3 != 0) {
        func_ov034_02144c08(a);
    } else {
        BOOL v4 = v2->mPower == 3;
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
            if (mCurrentFuncEntry != &data_ov034_021454cc && mCurrentFuncEntry != &data_ov034_02145504 &&
                (v1 & 4) != 0) {
                ((UnkStruct_020986e0 *) v2)->func_v25(this, 0, 0x4000, 0);
            }
            if (mCurrentFuncEntry == &data_ov034_021454e4 || mCurrentFuncEntry == &data_ov034_02145514) {
                ((UnkStruct_020986e0 *) v2)->func_v25(this, 0, 0x4000, 0);
            }
        }
    }
    return FALSE;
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

void UnkStruct_0214539c::func_ov034_021446c4() {
    if (mCurrentFuncEntry == &data_ov034_02145524) {
        if (mUnk_2cc != 0) {
            return;
        }
        s32 v1 = ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) + 1;
        if (v1 == 4 || v1 == 5 || (s32) v1 == 0x22 || v1 == 0x23) {
            mUnk_2cc = 3;
            func_02012398(0x89, &mUnk_5c);
        }
    } else {
        if (mUnk_2cc != 0) {
            return;
        }
        u32 v1 = ((u32) (mUnk_3f4.mUnk_90.mUnk_04 << 4) >> 16) + 1;
        if (v1 == 4 || v1 == 0x22) {
            mUnk_2cc = 2;
            func_02012398(0x89, &mUnk_5c);
        }
    }
}

BOOL UnkStruct_0214539c::func_ov034_0214467c(const Unk0216c014 *a) {
    return func_ov000_020a6d18(mUnk_5c.x + a->mUnk_04 + data_ov034_02144fb0[mUnk_2bd],
                               mUnk_5c.y + a->mUnk_08 - 0x4000) == 0;
}

BOOL UnkStruct_0214539c::func_ov034_021444b0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(3, 0, 0x800, 0);
        mUnk_cc.x = data_ov034_02144fa8[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_516 = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov034_021449c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        } else {
            mUnk_5c.x = mUnk_6c.x;
        }
        if (func_ov034_0214467c(&data_ov034_02144fc8) != 0) {
            mUnk_5c.x = mUnk_6c.x;
            SetCurrentFunc(&data_ov034_021454c4);
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            SetCurrentFunc(&data_ov034_021454c4);
        }
        mUnk_508 = mUnk_508 + 1;
        if (mUnk_508 >= 0xc0) {
            SetCurrentFunc(&data_ov034_021454c4);
            mUnk_508 = 0;
        }
        if (func_ov000_02099354(0x80000) != 0) {
            u8 v1 = func_ov000_0209acd4(this, &mUnk_5c);
            if (mUnk_2bd == v1) {
                if (mCurrentFuncEntry == &data_ov034_0214550c) {
                    SetCurrentFunc(&data_ov034_02145524);
                }
            } else if (mCurrentFuncEntry == &data_ov034_0214550c) {
                SetCurrentFunc(&data_ov034_021454c4);
                mUnk_516 = 1;
            }
        }
        func_ov034_021446c4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021443b8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    } else if (mCurrentFuncStep != -1) {
        func_ov034_021449c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            if (mUnk_516 != 0) {
                SetCurrentFunc(&data_ov034_02145524);
            } else {
                SetCurrentFunc(&data_ov034_0214550c);
            }
        }
        func_ov034_021446c4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02144278() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.mUnk_90.mUnk_08 = 0x2000;
        mUnk_cc.x = data_ov034_02144fa0[mUnk_2bd];
        mUnk_516 = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov034_021449c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        } else {
            mUnk_5c.x = mUnk_6c.x;
        }
        if (func_ov034_0214467c(&data_ov034_02144fc8) != 0) {
            mUnk_5c.x = mUnk_6c.x;
            SetCurrentFunc(&data_ov034_021454c4);
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            SetCurrentFunc(&data_ov034_021454c4);
        }
        s32 v1 = 0;
        if (mUnk_500 == 0) {
            v1 = mUnk_4fc != 0;
        }
        if (func_ov000_02099354(data_ov034_02144fc0[v1]) != 0) {
            SetCurrentFunc(&data_ov034_0214551c);
        }
        func_ov034_021446c4();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021441b0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_cc.y < 0) {
            mUnk_cc.y = 0;
            mUnk_bc = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_cc.y == 0) {
            SetCurrentFunc(&data_ov034_02145514);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02144030() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_bc = -0x300;
        mUnk_cc.x = 0;
        mUnk_506 = 0;
        mUnk_50c = 0;
    } else if (mCurrentFuncStep != -1) {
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
        mUnk_1d0.func_01ffe778(0, 0);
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
            SetCurrentFunc(&data_ov034_02145504);
            func_ov034_02144d6c();
            func_02012398(0x8a, &mUnk_5c);
        }
        if (mUnk_4fc == 0) {
            mUnk_4ac.mUnk_08 = -mUnk_9c.mUnk_04;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143f0c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_506 = 0x100;
        mUnk_510 = 0;
        mUnk_512 = 0;
        mUnk_504 = 0;
    } else if (mCurrentFuncStep != -1) {
        func_ov034_02144794();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_01ffe778(0, 0);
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
            SetCurrentFunc(&data_ov034_021454fc);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143db0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        mUnk_506 = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_506 != 0) {
            func_ov034_021449c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_01ffe778(0, 0);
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
            SetCurrentFunc(&data_ov034_0214550c);
        }
        if (mUnk_4fc == 0) {
            mUnk_4ac.mUnk_08 = mUnk_9c.mUnk_04;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143d08() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0, 0x40000000, 0x800, 0);
        *OFFSET_PTR(u8, this, 0x1c6) |= 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            mUnk_cc.y = 0;
        }
        if (func_ov000_02099354(0x48000) != 0) {
            SetCurrentFunc(&data_ov034_021454ec);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143c40() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0x3000;
        mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (mUnk_cc.y < 0) {
            mUnk_cc.y = 0;
            mUnk_bc = 0;
        }
        if (mUnk_3f4.mUnk_90.func_0201fe34() != 0 && mUnk_cc.y == 0) {
            SetCurrentFunc(&data_ov034_021454e4);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_02143ad0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_50c = 0;
        mUnk_bc = -0x300;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4bc[0];
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4bc[1];
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4bc[2];
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4bc[3];
    } else if (mCurrentFuncStep != -1) {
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
            SetCurrentFunc(&data_ov034_021454cc);
            func_ov034_02144d6c();
            StartShakeOnMatchingSlots(3, mUnk_2be);
            func_02012398(0x8a, &mUnk_5c);
        }
        mUnk_4ac.mUnk_08 = MUL_FIXED12_ROUNDED(mUnk_9c.mUnk_04, mScale.y);
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021439a8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_506 = 0x100;
        mUnk_510 = 0;
        mUnk_512 = 0;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4cc[0];
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4cc[1];
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4cc[2];
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4cc[3];
    } else if (mCurrentFuncStep != -1) {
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
            SetCurrentFunc(&data_ov034_021454dc);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021438b4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_9c.mUnk_06 = 0;
        mUnk_3f4.func_02019440(2, 0x40000000, 0x800, 0);
        *OFFSET_PTR(u8, this, 0x1c6) |= 1;
    } else if (mCurrentFuncStep != -1) {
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
            SetCurrentFunc(&data_ov034_021454f4);
        }
        mUnk_4ac.mUnk_08 = mUnk_9c.mUnk_04 << 1;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::func_ov034_021437f4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_514 = 0;
    } else if (mCurrentFuncStep != -1) {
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

s32 UnkStruct_0214539c::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x4bc);
    void *v2 = func_02009cb4(0x4bb);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

Unk0214539cFn data_ov034_021454c4;
Unk0214539cFn data_ov034_021454d4;
Unk0214539cFn data_ov034_021454cc;
Unk0214539cFn data_ov034_021454dc;
Unk0214539cFn data_ov034_02145524;
Unk0214539cFn data_ov034_0214551c;
Unk0214539cFn data_ov034_02145514;
Unk0214539cFn data_ov034_0214550c;
Unk0214539cFn data_ov034_02145504;
Unk0214539cFn data_ov034_021454fc;
Unk0214539cFn data_ov034_021454f4;
Unk0214539cFn data_ov034_021454ec;
Unk0214539cFn data_ov034_021454e4;

static inline Unk0214539cFn func_ov034_02144278_inline() {
    return &UnkStruct_0214539c::func_ov034_02144278;
}

static inline Unk0214539cFn func_ov034_021437f4_inline() {
    return &UnkStruct_0214539c::func_ov034_021437f4;
}

static inline Unk0214539cFn func_ov034_021441b0_inline() {
    return &UnkStruct_0214539c::func_ov034_021441b0;
}

static inline Unk0214539cFn func_ov034_021443b8_inline() {
    return &UnkStruct_0214539c::func_ov034_021443b8;
}

static inline Unk0214539cFn func_ov034_02144030_inline() {
    return &UnkStruct_0214539c::func_ov034_02144030;
}

static inline Unk0214539cFn func_ov034_02143db0_inline() {
    return &UnkStruct_0214539c::func_ov034_02143db0;
}

static inline Unk0214539cFn func_ov034_02143d08_inline() {
    return &UnkStruct_0214539c::func_ov034_02143d08;
}

static inline Unk0214539cFn func_ov034_02143ad0_inline() {
    return &UnkStruct_0214539c::func_ov034_02143ad0;
}

static inline Unk0214539cFn func_ov034_021444b0_inline() {
    return &UnkStruct_0214539c::func_ov034_021444b0;
}

static inline Unk0214539cFn func_ov034_021439a8_inline() {
    return &UnkStruct_0214539c::func_ov034_021439a8;
}

static inline Unk0214539cFn func_ov034_021438b4_inline() {
    return &UnkStruct_0214539c::func_ov034_021438b4;
}

static inline Unk0214539cFn func_ov034_02143f0c_inline() {
    return &UnkStruct_0214539c::func_ov034_02143f0c;
}

static inline Unk0214539cFn func_ov034_02143c40_inline() {
    return &UnkStruct_0214539c::func_ov034_02143c40;
}

struct Init {
    Init() {
        data_ov034_0214550c = func_ov034_021444b0_inline();
        data_ov034_021454c4 = func_ov034_021443b8_inline();
        data_ov034_02145524 = func_ov034_02144278_inline();
        data_ov034_0214551c = func_ov034_021441b0_inline();
        data_ov034_02145514 = func_ov034_02144030_inline();
        data_ov034_02145504 = func_ov034_02143f0c_inline();
        data_ov034_021454fc = func_ov034_02143db0_inline();
        data_ov034_021454f4 = func_ov034_02143d08_inline();
        data_ov034_021454ec = func_ov034_02143c40_inline();
        data_ov034_021454e4 = func_ov034_02143ad0_inline();
        data_ov034_021454cc = func_ov034_021439a8_inline();
        data_ov034_021454dc = func_ov034_021438b4_inline();
        data_ov034_021454d4 = func_ov034_021437f4_inline();
    }
};
static Init sInit;

s32 UnkStruct_0214539c::TryInitOnCreate() {
    if (!func_v13(0x80, data_0208b720)) {
        return FALSE;
    }
    mUnk_4f8 = mUnk_08;
    mUnk_4fc = mUnk_4f8 & 0xf;
    mUnk_500 = (mUnk_4f8 >> 4) & 0xf;
    mUnk_4f4 = mUnk_5c.y;
    mUnk_4f0 = mUnk_5c.y + 0x8000;
    mUnk_3b4 = mUnk_3b4 & ~6;
    if (mUnk_4fc == 0) {
        mScale.x = 0x1a00;
        mScale.y = 0x1a00;
        mScale.z = 0x1a00;
    } else {
        mScale.x = 0x2000;
        mScale.y = 0x2000;
        mScale.z = 0x2000;
    }
    if (mUnk_500 == 0) {
        if (mUnk_4fc == 0) {
            mUnk_4cc[1] = (((s64) mScale.y * 0x4000 + 0x800) >> 12);
        } else {
            mUnk_4cc[1] = (((s64) mScale.y * 0x5000 + 0x800) >> 12);
        }
        mUnk_4cc[0] = (((s64) mScale.x * 0xe000 + 0x800) >> 12);
        mUnk_4cc[2] = (((s64) mScale.x * 0x18000 + 0x800) >> 12);
        mUnk_4cc[3] = (((s64) mScale.y * 0x5000 + 0x800) >> 12);
        mUnk_4dc[0] = (((s64) mScale.x * -0xe000 + 0x800) >> 12);
        mUnk_4dc[1] = mUnk_4cc[1];
        mUnk_4dc[2] = mUnk_4cc[2];
        mUnk_4dc[3] = mUnk_4cc[3];
        mUnk_4bc[0] = 0;
        mUnk_4bc[1] = (((s64) mScale.y * 0x17000 + 0x800) >> 12);
        mUnk_4bc[2] = (((s64) mScale.x * 0x10000 + 0x800) >> 12);
        mUnk_4bc[3] = (((s64) mScale.y * 0x17000 + 0x800) >> 12);
        mUnk_4a0.mUnk_04 = 0;
        mUnk_4a0.mUnk_08 = 0xa000;
        mUnk_4ac.mUnk_04 = 0;
        mUnk_4ac.mUnk_08 = 0;
    } else {
        mUnk_4cc[0] = 0;
        mUnk_4cc[1] = (((s64) mScale.y * 0x5000 + 0x800) >> 12);
        mUnk_4cc[2] = (((s64) mScale.x * 0xe000 + 0x800) >> 12);
        mUnk_4cc[3] = (((s64) mScale.y * 0x4000 + 0x800) >> 12);
        mUnk_4bc[0] = (((s64) mScale.x * 0x1000 + 0x800) >> 12);
        mUnk_4bc[1] = (((s64) mScale.y * 0x17000 + 0x800) >> 12);
        mUnk_4bc[2] = (((s64) mScale.x * 0xe000 + 0x800) >> 12);
        mUnk_4bc[3] = (((s64) mScale.y * 0x17000 + 0x800) >> 12);
        mUnk_4a0.mUnk_04 = 0;
        mUnk_4a0.mUnk_08 = 0;
        mUnk_4ac.mUnk_04 = 0;
        mUnk_4ac.mUnk_08 = 0;
    }
    mUnk_120.func_ov000_020a47a0(this, &data_ov034_02144fe0, 0);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4bc[0];
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4bc[1];
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4bc[2];
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4bc[3];
    mUnk_120.func_ov000_020a46bc();
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_36c.mUnk_04 = 0xc0;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0xc0;
    mUnk_378.mUnk_08 = 0x20;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_cc.x = data_ov034_02144fa8[mUnk_2bd];
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0x4000;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_bc = -0x300;
    mUnk_508 = 0;
    mUnk_516 = 0;
    if (mUnk_500 == 0) {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov034_02144fc8, 0, &data_ov034_02144fd4, 0);
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        SetCurrentFunc(&data_ov034_0214550c);
    } else {
        mUnk_1d0.func_ov000_020ab010(this, &data_ov034_02144fc8, 0, 0, 0);
        mUnk_9c.mUnk_06 = 0;
        mUnk_cc.x = 0;
        SetCurrentFunc(&data_ov034_021454f4);
    }
    return TRUE;
}

BOOL UnkStruct_0214539c::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    func_ov000_0209adb0(0);
    mUnk_3c6[2] = 0;
    return TRUE;
}

s32 UnkStruct_0214539c::DrawObject() {
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_020391f8 b = mUnk_9c;
    a.x = a.x + mUnk_4ac.mUnk_04;
    a.y = a.y + mUnk_4ac.mUnk_08;
    func_ov000_02099440();
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    if (mUnk_500 != 0) {
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
    } else {
        s32 v3 = mUnk_4a0.mUnk_08;
        func_02044888(&data_0208b6e8, b.mUnk_06);
        func_02044a24(&data_0208b6e8, 0, v3, 0);
        func_020448b4(&data_0208b6e8, b.mUnk_04);
        func_02044a24(&data_0208b6e8, 0, -v3, 0);
        func_02044888(&data_0208b6e8, mUnk_504);
        func_0204485c(&data_0208b6e8, b.mUnk_08);
    }
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mUnk_35c);
    return TRUE;
}

const s16 data_ov034_02144f9c[2] = {0x200, -0x200};
const s32 data_ov034_02144fb8[2] = {0x18000, -0x18000};
const s32 data_ov034_02144fb0[2] = {0x10000, -0x10000};
const s32 data_ov034_02144fc0[2] = {0x28000, 0x40000};
const s32 data_ov034_02144fa8[2] = {0x400, -0x400};
const s32 data_ov034_02144fa0[2] = {0x1000, -0x1000};
const Unk0216c014 data_ov034_02144fc8 = {0, 0, 0};
const Unk0216c014 data_ov034_02144fd4 = {0, 0x10000, 0x18000};
const Unk020a47a0 data_ov034_02144fe0 = {0, 0, 0, 0, 4, 0, 0x93, 0, 0, func_ov000_02099fb4};

Unk0204c9a4W data_ov034_02145388 = {{(UnkStruct_0201325c * (*) (void) ) func_ov034_02144f1c, 0x49, 0x55},
                                    func_ov034_02144ee8};
