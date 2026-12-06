#include "ov036/code_02141e80_ov036.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov036/code_02143380.h"
#include "main/code_02009560.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov036_02143380_inline(Unk02143784Fn *a, Unk02143784Fn *b) {
    return a == b;
}

static inline BOOL func_ov036_02142724_inline(Unk02143784Fn *a, Unk02143784Fn *b) {
    return a == b;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov036_02143530() {
    return new UnkStruct_02143784();
}

BOOL func_ov036_02143500() {
    func_02009c64(0x4f1, 0);
    func_02009c64(0x4f0, 0);
    return 1;
}

BOOL UnkStruct_02143784::SetCurrentFunc(Unk02143784Fn *newFuncEntry) {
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

void UnkStruct_02143784::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov036_021438a8);
    }
    (this->*(*mCurrentFuncEntry))();
}

void UnkStruct_02143784::ResolveEnemyContact(UnkStruct_020a4820 *d, UnkStruct_020986e0 *e) {
    s32 b = mUnk_120.mUnk_3c[4];
    u8 a = mUnk_2bd;
    if (!(a == 1 && b > 0)) {
        if (a != 0) {
            return;
        }
        if (b >= 0) {
            return;
        }
    }
    Unk02143784Fn *c = mCurrentFuncEntry;
    if (func_ov036_02143380_inline(c, &data_ov036_021438c8)) {
        return;
    }
    if (func_ov036_02143380_inline(c, &data_ov036_021438c0)) {
        return;
    }
    if (func_ov036_02143380_inline(c, &data_ov036_021438b8)) {
        return;
    }
    SetCurrentFunc(&data_ov036_021438c8);
}

void UnkStruct_02143784::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    u32 v1 = 0;
    s32 v2 = 0x480;
    if ((((UnkStruct_021284e8 *) b)->mUnk_778 & 0x800000) != 0) {
        v2 = v1;
        v1 = 1;
    }
    s32 v3 = func_ov000_0209a80c(a, v2, 1, 1);
    if (v3 != 0) {
        if (v3 == 2) {
            return;
        }
        mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 & ~3;
        mUnk_4ec = 0;
        if (func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438e0)) {
            mUnk_4ec = 1;
        }
        if (v1 != 0) {
            mUnk_4ec = 2;
        }
        mSavedFuncEntry = mCurrentFuncEntry;
        SetCurrentFunc(&data_ov036_021438c0);
        s32 v5 = 0x5000;
        s32 v6 = 0x7000;
        if (mUnk_3eb != 0) {
            v5 = 0x5800;
            v6 = 0x7000;
        }
        if (mUnk_3eb != 0) {
            if (v1 != 0) {
                mUnk_4e8 = 0x7a0;
            } else {
                mUnk_4e8 = 0x850;
            }
        } else {
            mUnk_4e8 = 0x500;
        }
        if (v1 != 0) {
            UnkStruct_02039208 v7;
            s32 v8 = (b->mUnk_120.mUnk_30.mUnk_08 + a->mUnk_30.mUnk_08) >> 1;
            s32 v9 = (b->mUnk_120.mUnk_30.mUnk_04 + a->mUnk_30.mUnk_04) >> 1;
            v7.x = v9;
            v7.y = v8;
            v7.z = 0x200000;
            func_02022b64(0xb6, &v7);
            func_02022b64(0xb7, &v7);
            func_02022b64(0xb8, &v7);
            func_02022b64(0xb9, &v7);
        }
        if (mUnk_4ec == 0) {
            if (b->mUnk_5c.x >= mUnk_5c.x) {
                mUnk_cc.x = -v5;
            } else {
                mUnk_cc.x = v5;
            }
            mUnk_c4 = mUnk_4e8;
        } else {
            if (mUnk_4ec == 1) {
                if (b->mUnk_5c.x >= mUnk_5c.x) {
                    mUnk_4e0 = -v5;
                } else {
                    mUnk_4e0 = v5;
                }
            } else {
                if (b->mUnk_5c.x >= mUnk_5c.x) {
                    mUnk_4e0 = -v6;
                } else {
                    mUnk_4e0 = v6;
                }
            }
            mUnk_4e4 = mUnk_4e8;
            mUnk_cc.x = 0;
            mUnk_c4 = 0;
        }
        s32 *v8 = (s32 *) ((u8 *) b + 0xcc);
        s32 v9 = v8[3];
        s32 v10 = v8[2];
        b->mUnk_cc.x = 0;
        b->mUnk_cc.y = v10;
        b->mUnk_cc.z = v9;
        b->mUnk_b4 = 0;
    } else {
        u8 v4 = (a->mUnk_3c[0] & 0x80000000) >> 31;
        if (func_ov000_02098998(a, b) != 0) {
            if (mUnk_2bd == v4) {
                return;
            }
            if (func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438c8)) {
                return;
            }
            SetCurrentFunc(&data_ov036_021438c8);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        mUnk_2bd = func_ov000_020a0444(b);
        mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
        if (func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438b8)) {
            return;
        }
        mUnk_4f4 = 0x38;
        SetCurrentFunc(&data_ov036_021438b8);
        mUnk_4f6 = 0x40;
        mUnk_cc.x = 0;
        mUnk_4dc = 0xc0000;
        return;
    }
}

void UnkStruct_02143784::func_v47() {}

void UnkStruct_02143784::ReactToPlayerPlunge() {}

void UnkStruct_02143784::ReactToMovingPlayer() {}

void UnkStruct_02143784::func_ov036_0214302c() {}

BOOL UnkStruct_02143784::func_ov036_02142fb8() {
    Unk0200ace4 v1;
    v1.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v1.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v1.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    v1.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_ov000_0209ae88(&mUnk_5c, &v1, mUnk_2be) == 0) {
        return FALSE;
    }
    func_ov000_02099884(1);
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_02142f74() {
    if ((func_ov000_020a069c(0, 0)->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
        if (func_ov000_02099250(mUnk_4dc, 0x1f000) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UnkStruct_02143784::func_ov036_02142e9c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_2cc = 0x40;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
            func_ov036_0214302c();
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if (mUnk_2cc == 0) {
            SetCurrentFunc(&data_ov036_021438a8);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_02142c74() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4dc = 0x90000;
        mUnk_3f4.func_02019440(0, 0, 0x800, 0);
        if (mUnk_3eb != 0) {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
            mUnk_cc.x = 0;
            mUnk_dc.x = data_ov036_02143568[mUnk_2bd];
            mUnk_dc.y = -0x4000;
            mUnk_dc.z = 0;
            mUnk_c4 = 0x100;
        } else {
            mUnk_cc.x = data_ov036_02143568[mUnk_2bd];
            mUnk_cc.y = 0;
            mUnk_cc.z = 0;
        }
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_3eb != 0) {
            func_ov000_020a08c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
            func_ov036_0214302c();
        } else {
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            mUnk_3eb = mUnk_4f8;
            SetCurrentFunc(&data_ov036_021438c8);
            mUnk_cc.x = 0;
            mUnk_4ee = 1;
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mUnk_3eb = mUnk_4f8;
            SetCurrentFunc(&data_ov036_021438c8);
            mUnk_cc.x = 0;
            mUnk_4ee = 1;
        }
        if (mUnk_4f0 == 0 && mUnk_4f2 == 0 && func_ov036_02142f74() != 0 &&
            func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438a8)) {
            if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c)) {
                SetCurrentFunc(&data_ov036_021438e8);
            } else {
                SetCurrentFunc(&data_ov036_021438e0);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_02142bd8() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_2bd = mUnk_2bd ^ 1;
    } else if (mCurrentFuncStep != -1) {
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
        }
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            SetCurrentFunc(&data_ov036_021438e0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_02142ae4() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_4f6 = 2;
        mUnk_3f4.mUnk_90.mUnk_08 = 0x1000;
        mUnk_4f9 = mUnk_3eb;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4f6 != 0) {
            mUnk_4f6 = mUnk_4f6 - 1;
        }
        if (mUnk_4f6 == 1) {
            mUnk_cc.y = 0x2800;
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            func_ov036_0214302c();
            mUnk_cc.y = 0;
            if (mUnk_4f6 == 0) {
                SetCurrentFunc(&data_ov036_021438d8);
            }
        }
        mUnk_1d0.func_01ffe778(0, 0);
        mUnk_3eb = mUnk_4f9;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_021428fc() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_dc.x = data_ov036_02143560[mUnk_2bd];
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mUnk_c4 = data_ov036_02143570[mUnk_3eb];
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
            func_ov036_0214302c();
        } else {
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            mUnk_3eb = mUnk_4f8;
            SetCurrentFunc(&data_ov036_021438c8);
            mUnk_cc.x = 0;
            mUnk_4ee = 1;
            if (mUnk_4f2 == 0) {
                mUnk_4f2 = 0x1e;
            }
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mUnk_3eb = mUnk_4f8;
            SetCurrentFunc(&data_ov036_021438c8);
            mUnk_cc.x = 0;
            mUnk_4ee = 1;
            if (mUnk_4f2 == 0) {
                mUnk_4f2 = 0x6d;
            }
        }
        if (func_ov000_02099250(mUnk_4dc, 0x50000) == 0 &&
            func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438d8)) {
            SetCurrentFunc(&data_ov036_021438d0);
        }
        if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c) &&
            func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438d8)) {
            SetCurrentFunc(&data_ov036_021438d0);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_02142724() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        if (mUnk_3eb != 0) {
            mUnk_c4 = 0x80;
        } else {
            mUnk_4d4 = 0x1000;
        }
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
            func_ov036_0214302c();
        } else {
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
            mUnk_1d0.func_ov000_020a917c();
            mUnk_3eb = mUnk_4f8;
            SetCurrentFunc(&data_ov036_021438c8);
            mUnk_cc.x = 0;
            mUnk_4ee = 1;
            if (mUnk_4f2 == 0) {
                mUnk_4f2 = 0x1e;
            }
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mUnk_3eb = mUnk_4f8;
            SetCurrentFunc(&data_ov036_021438c8);
            mUnk_cc.x = 0;
            mUnk_4ee = 1;
            if (mUnk_4f2 == 0) {
                mUnk_4f2 = 0x6d;
            }
        }
        if (mUnk_3eb == 0) {
            mUnk_4d4 = mUnk_4d4 - 0x200;
            if (mUnk_4d4 < 0x800) {
                mUnk_4d4 = 0x800;
            }
            mUnk_3f4.mUnk_90.mUnk_08 = mUnk_4d4;
        }
        if (mUnk_cc.x == 0 && func_ov036_02142724_inline(mCurrentFuncEntry, &data_ov036_021438d0)) {
            mUnk_4f4 = 0;
            SetCurrentFunc(&data_ov036_021438b8);
        }
        if (mUnk_3eb == 0) {
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_021425bc() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_2bd = mUnk_2bd ^ 1;
        mUnk_4ee = 0;
        if (mUnk_3eb != 0) {
            mUnk_dc.x = 0;
        } else {
            mUnk_cc.x = 0;
        }
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_3eb != 0) {
            func_ov000_020a08c4();
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
            func_ov036_0214302c();
        } else if (mUnk_3eb != 0) {
            mUnk_cc.y = 0;
            mUnk_5c.x = mUnk_6c.x;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if (func_ov000_020993ec(data_ov000_020c4ec8, data_ov000_020c4ed0) != 0) {
            if (mUnk_4ee != 0) {
                mUnk_4f0 = 0x10;
            } else {
                mUnk_4f0 = 0;
            }
            SetCurrentFunc(&data_ov036_021438a8);
        }
        mUnk_4bc = ((0x800 - (s64) (mUnk_9c.mUnk_06 << 12)) >> 12);
        mUnk_120.mUnk_14.mUnk_00 = mUnk_4bc;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_4c0;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_4c4;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_4c8;
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_02142420() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x4000;
        mUnk_dc.z = 0;
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_4ec == 0 && mUnk_3eb != 0) {
            mUnk_4e8 = mUnk_4e8 - 0x80;
            if (mUnk_4e8 <= 0x80) {
                mUnk_4e8 = 0x80;
            }
            mUnk_c4 = mUnk_4e8;
        }
        func_ov000_020a08c4();
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        u8 v1 = 0;
        if (func_ov000_020990d4() != 0) {
            v1 = 1;
            if (mUnk_4ec != 0) {
                mUnk_cc.x = mUnk_4e0;
                mUnk_c4 = mUnk_4e4;
            }
            mUnk_4ec = 0;
            mUnk_cc.y = 0;
            func_ov036_0214302c();
        }
        if (mUnk_1d0.func_01ffe778(0, 0) != 0) {
            mUnk_cc.x = -mUnk_cc.x;
        }
        if (mUnk_4ec == 0 && mUnk_cc.x == 0) {
            mUnk_4f4 = 0;
            SetCurrentFunc(&data_ov036_021438b8);
            mUnk_120.mUnk_14.mUnk_12 = mUnk_120.mUnk_14.mUnk_12 | 3;
        }
        if (v1 != 0) {
            func_020226e4(mUnk_5c.x, mUnk_5c.y, mUnk_5c.z + 0x10000);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_021422c0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4f6 = 0x20;
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
            func_ov036_0214302c();
        }
        mUnk_1d0.func_01ffe778(0, 0);
        if (mUnk_4f4 == 0) {
            if (mUnk_4f6 != 0) {
                mUnk_4f6 = mUnk_4f6 - 1;
            } else {
                if (mUnk_2bd != func_ov000_0209acd4(this, &mUnk_5c) || mSavedFuncEntry == &data_ov036_021438c8) {
                    SetCurrentFunc(&data_ov036_021438c8);
                    mUnk_3f4.func_02019440(1, 0x40000000, 0x800, 0);
                } else if (func_ov000_02099250(mUnk_4dc, 0x50000) != 0) {
                    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
                    SetCurrentFunc(&data_ov036_021438e0);
                } else {
                    SetCurrentFunc(&data_ov036_021438a8);
                }
            }
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_02143784::func_ov036_02142204() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_120.func_ov000_020a4658();
    } else if (mCurrentFuncStep != -1) {
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        if (func_ov000_020990d4() != 0) {
            mUnk_cc.y = 0;
        }
        mUnk_1d0.func_01ffe778(0, 0);
        mUnk_9c.mUnk_04 = mUnk_9c.mUnk_04 - 0x400;
        if (mUnk_9c.mUnk_04 <= -0x4000) {
            mUnk_9c.mUnk_04 = -0x4000;
            func_ov000_02099884(1);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_02143784::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x4f1);
    void *v2 = func_02009cb4(0x4f0);
    return mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_02143784::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov000_020c4ec8[mUnk_2bd];
    s32 v1 = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mUnk_8c.x = 0;
    mUnk_8c.y = v1;
    mUnk_8c.z = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov036_02143590, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_4c0 = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mUnk_4c4 = MUL_FIXED12_ROUNDED(mScale.x, 0xd000);
    mUnk_4c8 = MUL_FIXED12_ROUNDED(mScale.y, 0xc000);
    mUnk_4bc = (s32) ((0x800 - (s64) (mUnk_9c.mUnk_06 << 12)) >> 12);
    mUnk_120.mUnk_14.mUnk_00 = mUnk_4bc;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_4c0;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_4c4;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_4c8;
    mUnk_1d0.func_ov000_020ab010(this, &data_ov036_02143578, 0, &data_ov036_02143584, 0);
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0x10000;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = -0x1000;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_dc.x = 0x2000;
    mUnk_dc.y = -0x4000;
    mUnk_dc.z = 0;
    mUnk_bc = -0x300;
    mUnk_36c.mUnk_04 = 0x80;
    mUnk_36c.mUnk_08 = 0x40;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0;
    mUnk_378.mUnk_08 = 0;
    mUnk_4d8 = mUnk_5c.y;
    mUnk_4ec = 0;
    mUnk_4f4 = 0;
    mUnk_4ee = 0;
    mUnk_4f0 = 0;
    mUnk_4f2 = 0;
    func_ov000_020990d4();
    SetCurrentFunc(&data_ov036_021438a0);
    return TRUE;
}

BOOL UnkStruct_02143784::AdvanceNormalState() {
    if (mUnk_4f4 != 0) {
        mUnk_4f4 = mUnk_4f4 - 1;
    }
    if (mUnk_4f0 != 0) {
        mUnk_4f0 = mUnk_4f0 - 1;
    }
    if (mUnk_4f2 != 0) {
        mUnk_4f2 = mUnk_4f2 - 1;
    }
    AdvanceCurrentFuncOrDefault();
    mUnk_4f8 = mUnk_3eb;
    if (func_ov036_02142fb8() == 0) {
        func_ov000_0209adb0(0);
    }
    return TRUE;
}

static inline Unk02143784Fn data_ov036_02143730_inline();
static inline Unk02143784Fn data_ov036_02143720_inline();
Unk02143784Fn data_ov036_021438a0 = data_ov036_02143730_inline();
Unk02143784Fn data_ov036_021438a8 = data_ov036_02143720_inline();
const s32 data_ov036_02143568[2] = {0xa00, -0xa00};
const s32 data_ov036_02143560[2] = {0x2000, -0x2000};
const s32 data_ov036_02143570[2] = {0x200, 0x100};
static inline Unk02143784Fn data_ov036_02143768_inline() {
    return &UnkStruct_02143784::func_ov036_02142ae4;
}
static inline Unk02143784Fn data_ov036_02143760_inline() {
    return &UnkStruct_02143784::func_ov036_021428fc;
}
static inline Unk02143784Fn data_ov036_02143758_inline() {
    return &UnkStruct_02143784::func_ov036_02142724;
}
static inline Unk02143784Fn data_ov036_02143750_inline() {
    return &UnkStruct_02143784::func_ov036_021425bc;
}
static inline Unk02143784Fn data_ov036_02143748_inline() {
    return &UnkStruct_02143784::func_ov036_02142420;
}
static inline Unk02143784Fn data_ov036_02143740_inline() {
    return &UnkStruct_02143784::func_ov036_021422c0;
}
static inline Unk02143784Fn data_ov036_02143738_inline() {
    return &UnkStruct_02143784::func_ov036_02142204;
}
static inline Unk02143784Fn data_ov036_02143730_inline() {
    return &UnkStruct_02143784::func_ov036_02142e9c;
}
static inline Unk02143784Fn data_ov036_02143728_inline() {
    return &UnkStruct_02143784::func_ov036_02142bd8;
}
static inline Unk02143784Fn data_ov036_02143720_inline() {
    return &UnkStruct_02143784::func_ov036_02142c74;
}
Unk02143784Fn data_ov036_021438e8 = data_ov036_02143728_inline();
Unk02143784Fn data_ov036_021438e0 = data_ov036_02143768_inline();
Unk02143784Fn data_ov036_021438d8 = data_ov036_02143760_inline();
Unk02143784Fn data_ov036_021438d0 = data_ov036_02143758_inline();
Unk02143784Fn data_ov036_021438c8 = data_ov036_02143750_inline();
Unk02143784Fn data_ov036_021438c0 = data_ov036_02143748_inline();
Unk02143784Fn data_ov036_021438b8 = data_ov036_02143740_inline();
Unk02143784Fn data_ov036_021438b0 = data_ov036_02143738_inline();
const Unk0216c014 data_ov036_02143578 = {0, 0, 0};
const Unk0216c014 data_ov036_02143584 = {0, 0x8000, 0x8000};
const Unk020a47a0 data_ov036_02143590 = {0, 0xc000, 0xd000, 0xc000, 4, 0, 0x93, 0x5f8, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov036_02143770 = {{func_ov036_02143530, 0x5b, 0x7f}, func_ov036_02143500};
