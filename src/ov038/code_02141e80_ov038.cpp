#include "ov038/code_02141e80_ov038.h"
#include "ov038/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov038_02142e10(void) {
    return new UnkStruct_0214337c;
}

BOOL UnkStruct_0214337c::SetCurrentFunc(Unk0214337cFn newFunc) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*mCurrentFunc)();
    }
    mPrevFunc = mCurrentFunc;
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    (this->*mCurrentFunc)();
    return TRUE;
}

void UnkStruct_0214337c::AdvanceCurrentFunc() {
    (this->*mCurrentFunc)();
}

BOOL UnkStruct_0214337c::func_ov038_02142c00() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        mUnk_cc.x = data_ov038_021432d8[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s8 v1 = func_ov000_020a069c(0, 0)->mUnk_11e;
        func_ov000_020a0a70();
        UnkStruct_02039208 *r = &data_ov000_020caed8[v1];
        mUnk_5c.x = mUnk_5c.x + r->x;
        s32 v2 = func_0200acc4(v1);
        if ((mUnk_2bd == 0 && mUnk_5c.x > v2 + 0x20000) || (mUnk_2bd != 0 && mUnk_5c.x < v2 - 0x20000)) {
            mUnk_4e6 = v1;
            SetCurrentFunc(&UnkStruct_0214337c::func_ov038_021429cc);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_021429cc() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(2, 0, 0x800, 0);
        mUnk_b4 = data_ov038_021432d8[mUnk_2bd];
        mUnk_4d8 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4d8 = mUnk_4d8 + 0x100000;
        func_02043464(&mUnk_b4, data_ov038_021432e0[mUnk_2bd], 0x20);
        mUnk_cc.x = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[((s32) (mUnk_4d8 >> 12) >> 4) * 2 + 1]);
        mUnk_cc.y = MUL_FIXED12_ROUNDED(0x600, data_02080304[((s32) (mUnk_4d8 >> 12) >> 4) * 2]);
        func_ov000_020a0a70();
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mUnk_5c.x = mUnk_5c.x + r->x;
        if (mUnk_4d8 >= 0xc000000) {
            UnkStruct_02039208 *p = &func_02020608(mUnk_4e6)->mUnk_5c;
            mUnk_4c8.x = p->x;
            mUnk_4c8.y = p->y;
            mUnk_4c8.z = p->z;
            if (mUnk_4c8.y + 0x28000 <= mUnk_5c.y) {
                SetCurrentFunc(&UnkStruct_0214337c::func_ov038_0214270c);
            } else {
                SetCurrentFunc(&UnkStruct_0214337c::func_ov038_02142414);
            }
            return TRUE;
        }
        mUnk_9c.mUnk_06 = data_ov038_021432cc[mUnk_2bd] + (mUnk_4d8 >> 12);
        if (mUnk_9c.mUnk_08 != -0x4000) {
            if (func_02043674(&mUnk_9c.mUnk_08, -0x4000, 0x40, 0x200, 0x40) == 0) {
                mUnk_9c.mUnk_08 = -0x4000;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_0214270c() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(3, 0x40000000, 0x800, 0);
        mUnk_4e4 = (mUnk_5c.y - mUnk_4c8.y - 0x30000) >> 16;
        if ((s16) mUnk_4e4 < 0) {
            mUnk_4e4 = 0;
        } else if (mUnk_4e4 > 7) {
            mUnk_4e4 = 7;
        }
        mUnk_4dc = 0;
        mUnk_4e0 = 0x1c000;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_021284e8 *p = func_02020608(mUnk_4e6);
        UnkStruct_02039208 *q = &p->mUnk_5c;
        if (mUnk_4d8 < 0x10000000) {
            mUnk_4d8 = mUnk_4d8 + (data_ov038_021432f8[mUnk_4e4] << 12);
        }
        mUnk_4dc = mUnk_4dc + (data_ov038_02143308[mUnk_4e4] << 12);
        if (mUnk_4dc > 0x8000000) {
            mUnk_4dc = 0x8000000;
        }
        if (mUnk_4e0 != 0) {
            mUnk_4e0 = mUnk_4e0 - 0x800;
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x800;
        }
        mUnk_cc.x = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2 + 1]);
        mUnk_cc.y = MUL_FIXED12_ROUNDED(-data_ov038_021432e8[mUnk_4e4],
                                        data_02080304[((s32) ((mUnk_4dc & 0xffff000) >> 12) >> 4) * 2]);
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mUnk_5c.x = mUnk_5c.x + r->x;
        func_ov000_020a0a70();
        s16 v1 = func_02043b6c(mUnk_cc.x, -mUnk_cc.y);
        func_020433f8(&mUnk_9c.mUnk_06, v1, 0x200);
        s16 v2 = func_02043b6c(-mUnk_cc.y, mUnk_cc.x * data_ov000_020c4ec4[mUnk_2bd]);
        func_020433f8(&mUnk_9c.mUnk_04, v2, 0x200);
        if ((mUnk_2bd == 0 && mUnk_5c.x > q->x + 0x10000) || (mUnk_2bd != 0 && mUnk_5c.x < q->x - 0x10000)) {
            SetCurrentFunc(&UnkStruct_0214337c::func_ov038_021425b4);
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_021425b4() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x2000, 0);
        mUnk_dc.x = data_ov038_021432d0[mUnk_2bd];
        mUnk_c0 = 0x4000;
        mUnk_bc = -0x300;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mUnk_5c.x = mUnk_5c.x + r->x;
        func_ov000_020a0a70();
        func_ov000_020a08c4();
        func_ov000_020a085c();
        s16 v1 = func_02043b6c(-(mUnk_cc.y - 0x1000), mUnk_cc.x * data_ov000_020c4ec4[mUnk_2bd]);
        func_02043604(&mUnk_9c.mUnk_04, v1, 8, 0x400);
        if (mUnk_9c.mUnk_06 != data_ov038_021432cc[mUnk_2bd]) {
            func_02043604(&mUnk_9c.mUnk_06, data_ov038_021432cc[mUnk_2bd], 0x10, 0x400);
        }
        if (mUnk_9c.mUnk_08 != 0) {
            func_02043604(&mUnk_9c.mUnk_08, 0, 0x10, 0x400);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0214337c::func_ov038_02142414() {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1800, 0);
        mUnk_b4 = data_ov038_021432e0[mUnk_2bd];
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mUnk_4d8 = mUnk_4d8 + 0x100000;
        if (mUnk_4d8 > 0x10000000) {
            mUnk_4d8 = 0x10000000;
        }
        mUnk_cc.x = MUL_FIXED12_ROUNDED(mUnk_b4, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2 + 1]);
        mUnk_cc.y = MUL_FIXED12_ROUNDED(0x600, data_02080304[((s32) ((mUnk_4d8 & 0xffff000) >> 12) >> 4) * 2]);
        func_ov000_020a0a70();
        UnkStruct_02039208 *r = &data_ov000_020caed8[mUnk_4e6];
        mUnk_5c.x = mUnk_5c.x + r->x;
        mUnk_9c.mUnk_06 = data_ov038_021432cc[mUnk_2bd] + (mUnk_4d8 >> 12);
        if (mUnk_9c.mUnk_08 != 0) {
            func_02043604(&mUnk_9c.mUnk_08, 0, 0x10, 0x400);
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

const s32 data_ov038_021432d0[2] = {0x2000, -0x2000};

BOOL func_ov038_021423e0(void) {
    func_02009c64(0x4ed, 0);
    func_02009c64(0x4ec, 0);
    return TRUE;
}

s32 UnkStruct_0214337c::TryCreateModelsOrLocateTex() {
    void *v1 = func_02009cb4(0x4ed);
    void *v2 = func_02009cb4(0x4ec);
    if (mUnk_3f4.func_02019530((NNSG3dResFileHeader *) v1, v2, 0, 0, 0) != 0) {
        return TRUE;
    }
    return FALSE;
}

s32 UnkStruct_0214337c::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0xc00;
    mScale.y = 0xc00;
    mScale.z = 0xc00;
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_9c.mUnk_06 = data_ov038_021432cc[mUnk_2bd];
    mUnk_8c.x = 0;
    mUnk_8c.y = 0;
    mUnk_8c.z = 0;
    mUnk_34c = 0x6f;
    mUnk_4ac = data_ov038_02143318;
    mUnk_120.func_ov000_020a47a0(this, &mUnk_4ac, 0);
    mUnk_120.func_ov000_020a46bc();
    SetCurrentFunc(&UnkStruct_0214337c::func_ov038_02142c00);
    return TRUE;
}

BOOL UnkStruct_0214337c::AdvanceNormalState() {
    AdvanceCurrentFunc();
    func_ov000_0209adb0(0);
    return TRUE;
}

void UnkStruct_0214337c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    u8 v1 = (mUnk_120.mUnk_3c[0] & 0x80000000) >> 31;
    s32 v2 = func_ov000_0209a80c(a, 0x480, 1, 0);
    if (v2 != 0) {
        if (v2 == 1) {
            mUnk_11e = b->mUnk_11e;
            mUnk_3ee = v1;
            mUnk_3b4 = mUnk_3b4 | 0x2000;
        }
        return;
    }
    if (func_ov011_0212bba4(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

const s16 data_ov038_021432cc[2] = {0x3000, -0x3000};
const s32 data_ov038_021432e0[2] = {0x3000, -0x3000};
const s16 data_ov038_021432e8[8] = {0x1800, 0x1b6d, 0x1eda, 0x2247, 0x25b4, 0x2921, 0x2c8e, 0x2ffb};

void UnkStruct_0214337c::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    UnkStruct_02039208 v;
    UnkStruct_020986e0::StartDefeatedFlight(a, b, c, d);
    v = func_02045bdc(&mUnk_5c, &mUnk_8c);
    func_02022b64(0x9d, &v);
    func_02022b64(0x9e, &v);
}

const s16 data_ov038_021432f8[8] = {0x100, 0xc0, 0xa0, 0x80, 0x60, 0x50, 0x48, 0x40};
const s16 data_ov038_02143308[8] = {0x280, 0x220, 0x1f0, 0x1c8, 0x1b0, 0x1a0, 0x190, 0x182};
const Unk020a47a0 data_ov038_02143318 = {0, 0, 0x8000, 0x4000, 4, 0, 0x93, -2, 0, func_ov000_02098c78};
Unk0204c9a4W data_ov038_02143368 = {{func_ov038_02142e10, 0x94, 0xac}, func_ov038_021423e0};

void UnkStruct_0214337c::ReactToStomp() {
    mUnk_2bd = mUnk_3ee;
    StartDefeatedFlight(data_ov000_020c4ec4[mUnk_2bd] << 11, 0, -0x300, 0);
}

const s32 data_ov038_021432d8[2] = {0x2000, -0x2000};

void UnkStruct_0214337c::ReactToPlayerPlunge() {
    UnkStruct_02039208 a;
    UnkStruct_020986e0::ReactToPlayerPlunge();
    a = func_02045bdc(&mUnk_5c, &mUnk_8c);
    func_02022b64(0x9d, &a);
    func_02022b64(0x9e, &a);
}

s32 UnkStruct_0214337c::DrawObject() {
    UnkStruct_02039208 v1 = mUnk_5c;
    UnkStruct_020391f8 v2 = mUnk_9c;
    func_ov000_020a04c0(&v1, &v2, 1);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    func_ov000_02099440();
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mUnk_35c);
    return TRUE;
}

void UnkStruct_0214337c::NotifyEndRequested() {}

s32 UnkStruct_0214337c::Release() {
    return TRUE;
}
