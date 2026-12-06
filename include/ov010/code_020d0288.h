#pragma once

#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "main/code_0200a234.h"
#include "ov000/code_020a6c28.h"
#include "types.h"

class UnkStruct_020cf544;

struct Unk020d0be4A {
    /* 000 */ u8 pad_000[0x4d0];
    /* 4d0 */ s32 mChildHomeX[6];
    /* 4e8 */ s32 mChildHomeY[6];
    /* 500 */ u32 mUnk_500;
    /* 504 */ u8 pad_504[0x514 - 0x504];
    /* 514 */ u8 mUnk_514;
    /* 515 */ u8 mUnk_515;
    /* 516 */ u8 pad_516[0x519 - 0x516];
    /* 519 */ u8 mUnk_519;
    /* 51a */ u8 pad_51a[0x51d - 0x51a];
    /* 51d */ u8 mChildCount;
    /* 51e */ u8 mUnk_51e;
};

class UnkStruct_020d0be4;
typedef void (UnkStruct_020d0be4::*Unk020d0be4Fn)();

class UnkStruct_020d0be4 : public UnkStruct_020986e0 {
public:
    UnkStruct_020d0be4() {}
    virtual ~UnkStruct_020d0be4() {}
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual s32 ReactToHazard();
    BOOL TryInitOnCreate();
    BOOL func_ov010_020d1fd8();
    void func_ov010_020d2090();
    BOOL func_ov010_020d2314();
    BOOL func_ov010_020d25b8();
    BOOL func_ov010_020d280c();
    BOOL func_ov010_020d2898();
    BOOL func_ov010_020d2aec();
    void func_ov010_020d2bd4();
    void CreateWithStartValuesAtPos();
    void CreateWithStartValuesAtOffsetY();
    BOOL func_ov010_020d2dc0();
    BOOL func_ov010_020d2e00();
    void CreateEmittersAtOffsetY(s32 a);
    BOOL func_ov010_020d31ac();
    BOOL func_ov010_020d33c8();
    BOOL func_ov010_020d34cc();
    BOOL func_ov010_020d3574();
    BOOL func_ov010_020d361c();
    BOOL func_ov010_020d38c0();
    BOOL func_ov010_020d3a30();
    BOOL func_ov010_020d3cbc();
    void CreateEmittersSoundAndRequestEnd();
    BOOL func_ov010_020d3e88();
    void func_ov010_020d410c();
    BOOL func_ov010_020d4340();
    BOOL func_ov010_020d438c();
    void ResetMotionAndSetHandlerFuncByKind();
    u8 func_ov010_020d4504();
    void AdvanceHoldTimer();
    void func_ov010_020d4664();
    BOOL func_ov010_020d475c();
    void AdvancePulseScale();
    void func_ov010_020d4cf4();
    void AdvanceShakeTimer();
    void func_ov010_020d4a70(s32 a, u8 b, u32 c);
    void AdvanceEndTimerAndToggle();
    void StartEndTimerWhenTwoSlots();
    void AdvanceHandlerFuncOrDefault();
    BOOL SetHandlerFunc(Unk020d0be4Fn a);

    /* 3f4 */ Unk020d0be4A *mParent;
    /* 3f8 */ UnkStruct_020194e0 mModelAndAnimation;
    /* 4a0 */ UnkStruct_02019948 mModelRender;
    /* 530 */ Unk0216c014 mUnk_530;
    /* 53c */ Unk020d0be4Fn mHandlerFunc;
    /* 544 */ struct UnkStruct_021284e8 *mCollisionObject;
    /* 548 */ UnkStruct_02039208 mModelScale;
    /* 558 */ UnkStruct_020391e8 mHomePos;
    /* 564 */ s32 mUnk_564;
    /* 568 */ s32 mUnk_568;
    /* 56c */ s32 mUnk_56c;
    /* 570 */ s32 mUnk_570;
    /* 574 */ s32 mMode;
    /* 578 */ s32 mSlotIndex;
    /* 57c */ s32 mUnk_57c;
    /* 580 */ s32 mDirection;
    /* 584 */ s32 mUnk_584;
    /* 588 */ s32 mUnk_588;
    /* 58c */ s32 mUnk_58c;
    /* 590 */ s32 mUnk_590;
    /* 594 */ s32 mUnk_594;
    /* 598 */ u16 mPulseTimer;
    /* 59a */ u16 mPulseStep;
    /* 59c */ u16 mUnk_59c;
    /* 59e */ u16 mUnk_59e;
    /* 5a0 */ u16 mKind;
    /* 5a2 */ u16 mUnk_5a2;
    /* 5a4 */ u16 mUnk_5a4;
    /* 5a6 */ u16 mUnk_5a6;
    /* 5a8 */ u16 mUnk_5a8;
    /* 5aa */ u16 mHoldTimer;
    /* 5ac */ u16 mHolding;
    /* 5ae */ u16 mUnk_5ae;
    /* 5b0 */ u16 mShakeTimer;
    /* 5b2 */ u16 mEndTimer;
    /* 5b4 */ u16 mEndToggleTimer;
    /* 5b6 */ u16 mEndToggle;
    /* 5b8 */ u8 mUnk_5b8;
    /* 5b9 */ u8 mUnk_5b9;
    /* 5ba */ u8 mUnk_5ba;
    /* 5bb */ u8 mUnk_5bb;
    /* 5bc */ u8 mUnk_5bc;
    /* 5bd */ u8 mChildIndex;
    /* 5be */ u8 mUnk_5be;
    /* 5bf */ u8 mUnk_5bf;
    /* 5c0 */ u8 mUnk_5c0;
    /* 5c1 */ u8 mUnk_5c1;
    /* 5c2 */ u8 mUnk_5c2;
    /* 5c3 */ u8 mScaleStep;
    /* 5c4 */ u8 mDrawToggle;
    /* 5c5 */ u8 mDrawToggleTimer;
    /* 5c6 */ u8 mFrameTableIndex;
    /* 5c7 */ u8 mTimer;
    /* 5c8 */ u8 mModelVisible;
    /* 5c9 */ u8 mUnk_5c9;
    /* 5ca */ u8 mUnk_5ca;
    /* 5cb */ u8 mTexPlttBaseIndex;
    /* 5cc */ s8 mCollisionSlotIndex;
    /* 5cd */ s8 mHandlerFuncStep;
    /* 5ce */ u8 mUnk_5ce;
    /* 5cf */ u8 mUnk_5cf;
};

UnkStruct_0201325c *CreateWithStartValuesAtPosition(UnkStruct_02039208 *a);
UnkStruct_020cf544 *func_ov010_020d0aac(void);

void RecordSlotOrReverseVelocityX(UnkStruct_020a4820 *self, UnkStruct_020a4820 *other);

extern const s32 data_ov010_02121408[2];
extern const s32 data_ov010_02121410[2];
extern const s32 data_ov010_02121418[2];
extern const s32 data_ov010_02121420[2];
extern const s32 data_ov010_02121428[2];
extern const s32 data_ov010_02121430[2];
extern const u8 data_ov010_021214b4[8];
extern const Unk0216c014 data_ov010_021214fc;
extern const Unk0216c014 data_ov010_02121514;
extern const Unk0216c014 data_ov010_0212152c;
extern const s32 data_ov010_0212154c[6];
extern const u16 data_ov010_021214b0[2];
extern const s32 data_ov010_021214c4[2];
extern const s32 data_ov010_021214dc[2];
extern const s32 gMotionDirectionOffsetY[4];
extern const Unk0216c014 data_ov010_02121508;
extern const Unk0216c014 data_ov010_02121520;
extern const Unk0216c014 data_ov010_0212153c;
