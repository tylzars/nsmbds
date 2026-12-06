#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020d84ec.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02018fb8.h"
#include "main/code_0201cd7c.h"

class RotatingPlatform;
typedef BOOL (RotatingPlatform::*Unk02125368Fn)();

class RotatingPlatform : public UnkStruct_020ce83c {
public:
    RotatingPlatform() {}
    virtual ~RotatingPlatform();
    virtual s32 func_v0();
    virtual s32 func_v3();
    virtual s32 func_v15();
    virtual BOOL func_v20();
    void SetRenderObjectCallback(NNSG3dSbcCallBackFunc a);
    void SetCallbackUser(void *a);
    BOOL AdvanceMotion();
    void AdvanceNodeOffsetAndBounds();
    void AdvanceAngle();
    BOOL AdvanceAngleToTarget(s16 *a, s16 b, s16 c);
    BOOL PlaceEachSlotObject();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk02125368Fn *a);

    /* 4a0 */ Unk020abcfc mBounds;
    /* 50c */ Unk020ab18cA mBoundsRecord;
    /* 528 */ Unk02125368Fn *mCurrentFuncEntry;
    /* 52c */ UnkStruct_02039208 mBoundsScale;
    /* 53c */ Vec3 mNodeTranslation;
    /* 548 */ s32 mAnglePerCallRamp;
    /* 54c */ s32 mNodeOffsetY;
    /* 550 */ s32 mAnglePerCall;
    /* 554 */ u8 mAngleToTargetPending;
    /* 555 */ s8 mRecordedSlots[2];
    /* 557 */ s8 mSlotTimers[2];
    /* 559 */ s8 mCurrentFuncStep;
    /* 55a */ u8 pad_55a[2];
};

UnkStruct_ov010_02125228 *func_ov010_020d9e58(void);

struct Unk021251f8 {
    /* 00 */ UnkStruct_ov010_02125228 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};
void func_ov010_020d9cf0(UnkStruct_ov010_02125228 *self, UnkStruct_020986e0 *a);

extern Unk02125228Fn data_ov010_021293dc;
extern Unk02125228Fn data_ov010_021293e4;
extern Unk02125228Fn data_ov010_021293ec;
extern Unk02125228Fn data_ov010_021293fc;
extern Unk02125228Fn data_ov010_02129404;
extern Unk02125228Fn data_ov010_0212940c;
extern Unk02125228Fn data_ov010_02129414;
extern Unk02125228Fn data_ov010_0212941c;
extern Unk02125228Fn data_ov010_02129424;
