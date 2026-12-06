#include "ov035/code_02141e80_ov035.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

static inline BOOL func_ov000_02098a10_inline(UnkStruct_021284e8 *p) {
    return p->mUnk_79c != 0 || p->mUnk_7c1 != 0;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov035_021439bc(void) {
    return new UnkStruct_02143c2c;
}

BOOL func_ov035_0214397c(void) {
    func_02009c64(0x4b0, 0);
    func_02009c64(0x4af, 0);
    func_02009c64(0x4b1, 0);
    return TRUE;
}

s32 UnkStruct_02143c2c::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x4b0);
    void *v2 = func_02009cb4(0x4af);
    if (mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    void *v3 = func_02009cb4(0x4b1);
    if (((UnkStruct_02018c3c *) &mUnk_49c)->func_02018e74(&mUnk_3f4.mUnk_04, v3, 0, mUnk_3f4.mUnk_5c) == 0) {
        return FALSE;
    }
    *mUnk_49c.mUnk_14 = 0;
    return TRUE;
}

void UnkStruct_02143c2c::ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {}

void UnkStruct_02143c2c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (func_ov000_02098a10_inline((UnkStruct_021284e8 *) b)) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
    mUnk_3b4 = mUnk_3b4 | 0x2000;
}

const Unk0216c014 data_ov035_02143a38 = {0x86002001, -0x8000, 0x7000, {0}};
Unk0204c9a4W data_ov035_02143c18 = {{func_ov035_021439bc, 0x7a, 0x8d}, func_ov035_0214397c};

void UnkStruct_02143c2c::ReactToStomp() {
    func_02012398(0x70, &mUnk_5c);
    func_ov035_02143428();
}

s32 UnkStruct_02143c2c::ReactToHazard() {
    mUnk_2bd = mUnk_3e2;
    func_02012398(0x70, &mUnk_5c);
    func_ov035_02143428();
}

void UnkStruct_02143c2c::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    func_ov035_02143428();
}

BOOL UnkStruct_02143c2c::AdvanceDefeatedFlightState() {
    if (mUnk_2bd != 0) {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x300;
    } else {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x300;
    }
    func_ov000_020a08a4();
    func_ov000_020a0a70();
    AdvanceVisualsAfterMove();
    func_ov000_0209adb0((u32) ((mUnk_2c6 & 2) << 15) >> 16);
    return TRUE;
}

BOOL UnkStruct_02143c2c::SetCurrentFunc(Unk02143c2cFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void UnkStruct_02143c2c::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_02143c2c::func_ov035_021434ac(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4.func_02019440(0, 0, 0x1000, 0);
        mUnk_cc.x = 0;
        mUnk_cc.y = -0x3400;
        mUnk_cc.z = 0;
        mUnk_4cc = 0;
        mUnk_4cd = 0;
        mUnk_4ce = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        func_ov035_02143484();
        func_ov000_0209c85c();
        s32 v = data_ov000_020cae0c[data_02085a7c];
        if (mUnk_5c.y <= v) {
            UnkStruct_02039208 b;
            if (mUnk_4cd == 0) {
                s32 v2 = mUnk_5c.z;
                s32 v1 = mUnk_5c.x;
                b.x = v1;
                b.y = v;
                b.z = v2;
                func_020221fc(b);
                func_02012398(0x173, &mUnk_5c);
                func_ov054_021646e0(mUnk_5c.x, 1);
                mUnk_4cd = 1;
            } else if (mUnk_4cd == 1) {
                s32 t = mUnk_5c.y;
                if (t <= v - 0x16a00) {
                    if (mUnk_4ce != 0) {
                        s32 v4 = mUnk_5c.z;
                        s32 v3 = mUnk_5c.x;
                        b.x = v3;
                        b.y = t + 0x8000;
                        b.z = v4;
                        func_02022b64(0xdb, &b);
                        func_02022b64(0xdc, &b);
                    }
                    mUnk_4cd = 2;
                }
            }
        } else {
            mUnk_5c.y = v;
        }
        u32 r = mUnk_1d0.func_ov000_020a917c();
        if (r != 0 && (r & 0x10000000) == 0) {
            ReactToStomp();
            return TRUE;
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_02143c2c::func_ov035_02143484() {
    UnkStruct_02039208 *p = &mUnk_cc;
    p->y = p->y + 0x400;
    if (p->y > -0xa00) {
        p->y = -0xa00;
    }
}

void UnkStruct_02143c2c::func_ov035_02143428() {
    UnkStruct_02039208 a;
    UnkStruct_02039208 *p = &mUnk_5c;
    a.x = p->x;
    a.y = p->y;
    a.z = p->z;
    a.z = 0x200000;
    func_02022220(*p);
    func_ov000_02099884(1);
}

s32 UnkStruct_02143c2c::TryInitOnCreate() {
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_2c6 = 0x21;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    func_02012398(0x96, &mUnk_5c);
    mUnk_1d0.func_ov000_020ab010(this, &data_ov035_02143a38, 0, 0, 0);
    mUnk_4c4 = data_ov000_020cae0c[data_02085a7c];
    mUnk_120.func_ov000_020a47a0(this, &data_ov035_02143a48, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x10;
    SetCurrentFunc(&UnkStruct_02143c2c::func_ov035_021434ac, 0);
    return TRUE;
}

BOOL UnkStruct_02143c2c::AdvanceNormalState() {
    AdvanceCurrentFunc(0);
    func_ov000_0209adb0(0);
    mUnk_4c4 = data_ov000_020cae0c[data_02085a7c];
    return TRUE;
}

s32 UnkStruct_02143c2c::TryPassDrawGate() {
    mUnk_4ce = UnkStruct_020986e0::TryPassDrawGate();
    return mUnk_4ce;
}

s32 UnkStruct_02143c2c::DrawObject() {
    UnkStruct_02039208 a = mUnk_5c;
    UnkStruct_020391f8 b = mUnk_9c;
    func_ov000_020a04c0(&a, &b, 1);
    func_02044814(&data_0208b6e8, a.x, a.y, a.z);
    func_020448e0(&data_0208b6e8, b.mUnk_04, b.mUnk_06, b.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    mUnk_3f4.DrawWithScale(&mScale);
    return TRUE;
}

void UnkStruct_02143c2c::NotifyEndRequested() {
    mUnk_120.func_ov000_020a4658();
}

s32 UnkStruct_02143c2c::Release() {
    return TRUE;
}

const Unk020a47a0 data_ov035_02143a48 = {0, 0, 0x8000, 0x8000, 4, 0xa, 0x83, -2, 0, func_ov000_02098c78};
