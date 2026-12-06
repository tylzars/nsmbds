#pragma once

#include "types.h"
#include "main/code_02022a50.h"
#include "ov000/unk_types.h"
#include "main/code_020a0edc.h"
#include "main/code_02018fb8.h"
#include "ov011/unk_types.h"
#include "main/code_0200a234.h"
#include "main/code_0201fe74.h"
#include "code_0204baf0.h"

class UnkStruct_020cc85c;
typedef void (UnkStruct_020cc85c::*Unk020cc85cFn)(s32);
struct Unk020dbbb0;
typedef void (Unk020dbbb0::*Unk020dbbb0Fn)();

class UnkStruct_020cc2e0 {
public:
    void func_ov009_020cc2e0();
    void func_ov009_020cc2ec();
    void func_ov009_020cc2f8();
    void func_ov009_020cc304();
    void func_ov009_020cc310();
    void func_ov009_020cc4d0();

    /* 00 */ s32 mRequestedKind;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mAmplitude;
    /* 0c */ s32 mAmplitudePerFrame;
    // not wrapped: only the low 16 bits index the table
    /* 10 */ s32 mAngle;
    /* 14 */ s32 mAnglePerFrame;
};

class UnkStruct_020cc4ec {
public:
    void func_ov009_020cc4ec();
    void func_ov009_020cc560();

    /* 00 */ s32 mUnk_00;
};

class UnkStruct_020cc5e8 {
public:
    void func_ov009_020cc5d4();
    void func_ov009_020cc5e8(u8 a);
    void func_ov009_020cc5f8();
    void func_ov009_020cc6b4();

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

class UnkStruct_020cc70c {
public:
    UnkStruct_020cc70c();
    ~UnkStruct_020cc70c();
    void func_ov009_020cc6d4(s32 a, s32 b);
    void func_ov009_020cc6e8();
    void func_ov009_020cc70c();
    void func_ov009_020cc810();

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020cc85c {
public:
    void func_ov009_020cc85c(s32 a);
    void SetState(s32 a);
    void NopStateHandler(s32 a);
    void func_ov009_020cc8ac(s32 a);
    void func_ov009_020cc914(s32 a);
    void func_ov009_020cc978(s32 a);
    void func_ov009_020cc9c4(s32 a);
    void func_ov009_020cca0c(s32 a);
    void func_ov009_020cca4c(s32 a);
    void func_ov009_020cca8c(s32 a);
    void func_ov009_020ccb24(s32 a);
    void func_ov009_020ccb8c(s32 a);
    void func_ov009_020ccbec(s32 a);
    void func_ov009_020ccc50(s32 a);
    void func_ov009_020cccb8(s32 a);
    void func_ov009_020ccd4c(s32 a);
    void func_ov009_020ccd84(s32 a);
    void func_ov009_020cce14(s32 a);
    void UpdateMotionAndState(s32 a);
    void func_ov009_020ccf38(s32 a);
    void func_ov009_020ccfc8(s32 a);

    /* 00 */ s32 mStateNumber;
    /* 04 */ Unk020cc85cFn mStateHandler;
    /* 0c */ s32 mStateFrames;
    /* 10 */ s32 mOffset;
    /* 14 */ s32 mOffsetPerFrame;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s32 mUnk_24;
};

class UnkStruct_020cd014 {
public:
    void func_ov009_020cd014();
    void func_ov009_020cd138();
    void func_ov009_020cd170();
    void func_ov009_020cd1c0();
    void func_ov009_020cd1f8();

    /* 00 */ UnkStruct_020cc85c mUnk_00[3];
    /* 78 */ s32 mUnk_78;
};

class UnkStruct_020ce048 {
public:
    void func_ov009_020ce048();
    void func_ov009_020ce0f0();
    void func_ov009_020ce1e0();
    void func_ov009_020ce264();
    void func_ov009_020ce294();
    void func_ov009_020ce2f8();

    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class UnkStruct_020ce6c4;
class UnkStruct_020d5d8c;
class UnkStruct_020d52d0;
class UnkStruct_020d76e0;
class UnkStruct_020d598c;
class UnkStruct_020d5238;
class UnkStruct_020d875c;
class UnkStruct_020d8918;
class UnkStruct_020d8c50;
class UnkStruct_020d950c;
extern UnkStruct_020ce6c4 *data_ov009_020dbba8;

typedef struct Unk020dbbb0 {
    Unk020dbbb0();
    virtual ~Unk020dbbb0();
    void func_ov009_020cd224(UnkStruct_020a0edc *a);
    void func_ov009_020cd84c();
    void func_ov009_020cd884();
    void func_ov009_020cd994();
    void func_ov009_020cd9ac();
    void func_ov009_020cd9bc();
    void func_ov009_020cdb24();
    void func_ov009_020cdd0c();
    void func_ov009_020cdd50();
    void func_ov009_020cddb0();
    void func_ov009_020ce35c(UnkStruct_020ce6c4 *a);
    void func_ov009_020cd2d0();
    void func_ov009_020cd334();
    void UpdateState();
    void SetState(s32 a);
    void NopStateHandler();
    void func_ov009_020cd464();
    void func_ov009_020cd54c();
    void func_ov009_020cd580();
    void func_ov009_020cd5f0();
    void func_ov009_020cd634();
    void func_ov009_020cd660();
    void func_ov009_020cd688();
    void func_ov009_020cd6b0();
    void func_ov009_020cd6d8();
    void func_ov009_020cd740();
    void func_ov009_020cd770();
    void func_ov009_020cd798();
    void func_ov009_020cd7c8();
    void func_ov009_020cd7f0();
    void func_ov009_020cd818();
    void func_ov009_020cd9ec();
    void func_ov009_020cdaac();

    /* 004 */ s32 mState;
    /* 008 */ Unk020dbbb0Fn mStateHandler;
    /* 010 */ UnkStruct_020d5d8c *mUnk_010;
    /* 014 */ UnkStruct_020d5d8c *mUnk_014;
    /* 018 */ UnkStruct_020d52d0 *mUnk_018;
    /* 01c */ UnkStruct_020d76e0 *mUnk_01c;
    /* 020 */ UnkStruct_020d598c *mUnk_020;
    /* 024 */ UnkStruct_020d5238 *mUnk_024;
    /* 028 */ UnkStruct_020d875c *mUnk_028;
    /* 02c */ UnkStruct_020d8918 *mUnk_02c;
    /* 030 */ UnkStruct_020d8c50 *mUnk_030;
    /* 034 */ UnkStruct_020d8c50 *mUnk_034;
    /* 038 */ UnkStruct_020d950c *mUnk_038;
    // the handler that waits for input also zeroes it on a key press or touch
    /* 03c */ s32 mStateFrames;
    /* 040 */ s32 mUnk_040;
    /* 044 */ s32 mUnk_044;
    /* 048 */ UnkStruct_020cd014 mUnk_048;
    /* 0c4 */ UnkStruct_020cc2e0 mUnk_0c4;
    /* 0dc */ UnkStruct_020cc70c mUnk_0dc;
    /* 0e8 */ UnkStruct_020cc5e8 mUnk_0e8;
    /* 0eb */ u8 pad_0eb[0x1];
    /* 0ec */ UnkStruct_020cc4ec mUnk_0ec;
    /* 0f0 */ UnkStruct_020ce048 mUnk_0f0;
    /* 110 */ UnkStruct_02023180 mUnk_110;
    /* 904 */ u8 mUnk_904;
    /* 905 */ u8 mUnk_905;
    /* 906 */ u8 mSkipUpdate;
    /* 907 */ u8 mChildrenHidden;
} Unk020dbbb0;
extern Unk020dbbb0 *data_ov009_020dbbb0;

class UnkStruct_020d875c;
extern UnkStruct_020d875c *data_ov009_020dc164;

class UnkStruct_020d950c;
extern UnkStruct_020d950c *data_ov009_020dc1a0;

class UnkStruct_020d4968 {
public:
    UnkStruct_020d4968();
    virtual ~UnkStruct_020d4968();
    static void operator delete(void *a) {
        ::operator delete(a);
    }
    BOOL func_ov009_020d48d8(u8 a, s32 b);
    void func_ov009_020d4688(s32 a);
    void func_ov009_020d46d0(s32 a);
    void func_ov009_020d4718(s32 a);
    void func_ov009_020d47a0(s32 a, s32 b);
    void func_ov009_020d4860();
    void func_ov009_020d4870(Unk02018e74A *a);

    /* 004 */ UnkStruct_0212db78 mUnk_004;
    /* 3c8 */ const s8 *mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ u8 mUnk_3d4;
    /* 3d5 */ s8 mUnk_3d5;
    /* 3d6 */ s8 mUnk_3d6;
    /* 3d7 */ u8 pad_3d7;
};

class UnkStruct_020d5238;
typedef void (UnkStruct_020d5238::*Unk020d5238Fn)();

class UnkStruct_020d5238 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d5238();
    virtual ~UnkStruct_020d5238();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void func_ov009_020d49e4();
    void func_ov009_020d4a54(s32 a);
    void func_ov009_020d4b54();
    void SetLightLevel(s32 a);
    void func_ov009_020d4c60(s32 a, s32 b);
    void func_ov009_020d4d08();
    void func_ov009_020d4dd8();
    void func_ov009_020d4f20();
    void func_ov009_020d4fbc();

    /* 120 */ u8 mUnk_120;
    /* 121 */ u8 mState;
    /* 122 */ s16 mUnk_122;
    /* 124 */ s16 mUnk_124;
    /* 126 */ u8 pad_126[2];
    // restarts inside state 2 for its sub-steps and is multiplied into the x step in state 3
    /* 128 */ s32 mStateFrames;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ Unk020dbbb0 *mCreator;
    /* 134 */ u32 mUnk_134;
    /* 138 */ u32 mUnk_138;
    /* 13c */ u32 mUnk_13c;
    /* 140 */ u32 mUnk_140;
    /* 144 */ u32 mUnk_144;
    /* 148 */ u32 mUnk_148;
    /* 14c */ u32 mUnk_14c;
    /* 150 */ u32 mUnk_150;
    /* 154 */ u32 mUnk_154;
    /* 158 */ u32 mUnk_158;
};

class UnkStruct_020d52d0;
typedef void (UnkStruct_020d52d0::*Unk020d52d0Fn)();

class UnkStruct_020d52d0 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d52d0() {}
    virtual ~UnkStruct_020d52d0() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    void SetState(s32 a);
    void func_ov009_020d5390();
    void func_ov009_020d5424();
    void func_ov009_020d5480();
    void func_ov009_020d5504();
    void func_ov009_020d5578();
    void func_ov009_020d55b0();
    void func_ov009_020d5634();
    void func_ov009_020d570c();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020d52d0Fn mStateHandler;
    /* 1d0 */ s32 mStateNumber;
    /* 1d4 */ Unk020dbbb0 *mCreator;
    /* 1d8 */ s32 mAngle;
    /* 1dc */ u32 mKind7Id;
    /* 1e0 */ s32 mFrameTableIndex;
};

class UnkStruct_020d598c;
typedef void (UnkStruct_020d598c::*Unk020d598cFn)();

class UnkStruct_020d598c : public UnkStruct_020a0edc {
public:
    UnkStruct_020d598c() {}
    virtual ~UnkStruct_020d598c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    void SetState(s32 a);
    void func_ov009_020d5a40();
    void func_ov009_020d5a94();
    void func_ov009_020d5ae0();
    void func_ov009_020d5b48();

    /* 120 */ UnkStruct_02019948 mUnk_120;
    /* 1b0 */ Unk020d598cFn mStateHandler;
    /* 1b8 */ s32 mStateNumber;
    /* 1bc */ Unk020dbbb0 *mCreator;
    /* 1c0 */ s32 mStateFrames;
    /* 1c4 */ u32 mKind6Id;
};

class UnkStruct_020d5d8c;
typedef void (UnkStruct_020d5d8c::*Unk020d5d8cFn)();

class UnkStruct_020d5d8c : public UnkStruct_020a0edc {
public:
    UnkStruct_020d5d8c() {}
    virtual ~UnkStruct_020d5d8c() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    void func_ov009_020d734c(u32 a);
    void SetState(s32 a);
    void func_ov009_020d5e1c();
    void func_ov009_020d5eb0();
    void func_ov009_020d5f14();
    void func_ov009_020d5fa8();
    void func_ov009_020d6014();
    void func_ov009_020d60a4();
    void func_ov009_020d6128();
    void func_ov009_020d6168();
    void func_ov009_020d61b0();
    void func_ov009_020d61e4();
    void func_ov009_020d6218();
    void func_ov009_020d62d0();
    void func_ov009_020d632c();
    void func_ov009_020d6388();
    void func_ov009_020d63e4();
    void func_ov009_020d6434();
    void func_ov009_020d6470();
    void func_ov009_020d65a0();
    void func_ov009_020d6614();
    void func_ov009_020d66b0();
    void func_ov009_020d6724();
    void func_ov009_020d67a8();
    void func_ov009_020d6808();
    void func_ov009_020d6880();
    void func_ov009_020d6904();
    void func_ov009_020d6998();
    void func_ov009_020d6a04();
    void func_ov009_020d6a80();
    void func_ov009_020d6ae0();
    void func_ov009_020d6b58();
    void func_ov009_020d6bb8();
    void func_ov009_020d6c74();
    void func_ov009_020d6cec();
    void func_ov009_020d6d88();
    void func_ov009_020d6e70();
    void func_ov009_020d6f00();
    void func_ov009_020d6f5c();
    void func_ov009_020d6fd0();
    void func_ov009_020d702c();
    void func_ov009_020d70e8();
    void func_ov009_020d71b8();
    void func_ov009_020d7238();
    void func_ov009_020d7298();
    void func_ov009_020d72f8();

    /* 120 */ UnkStruct_020d4968 mUnk_120;
    /* 4f8 */ Unk020d5d8cFn mStateHandler;
    /* 500 */ s32 mStateNumber;
    /* 504 */ Unk020dbbb0 *mCreator;
    /* 508 */ s32 mStateFrames;
    /* 50c */ s32 mAngle;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mObjectId;
};

class UnkStruct_020d76e0;
typedef void (UnkStruct_020d76e0::*Unk020d76e0Fn)();

class UnkStruct_020d76e0 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d76e0() {}
    virtual ~UnkStruct_020d76e0() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();
    void SetState(s32 a);
    void func_ov009_020d77a0();
    void func_ov009_020d77bc();
    void func_ov009_020d7858();
    void func_ov009_020d78f0();
    void func_ov009_020d7964();
    void func_ov009_020d79b0();
    void func_ov009_020d7a1c();
    void func_ov009_020d7a68();
    void func_ov009_020d7abc();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020d76e0Fn mStateHandler;
    /* 1d0 */ s32 mStateNumber;
    /* 1d4 */ Unk020dbbb0 *mCreator;
    /* 1d8 */ s32 mStateFrames;
};

class UnkStruct_020d7d24;
typedef void (UnkStruct_020d7d24::*Unk020d7d24Fn)();

typedef struct Unk020d98f4 {
    /* 00 */ u8 mStartX;
    /* 01 */ u8 pad_01;
    /* 02 */ s16 mStartY;
    /* 04 */ u8 mTargetX;
    /* 05 */ u8 pad_05;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s8 mUnk_08;
    /* 09 */ u8 pad_09;
} Unk020d98f4;

class UnkStruct_020d7d24 {
public:
    UnkStruct_020d7d24();
    ~UnkStruct_020d7d24();
    void InitFromTable(s32 a);
    void ClampPosYToArea();
    void ClampPosX();
    void StartRandomMotion(s32 a, s32 b, s32 c, u8 d);
    void StartMotion(s32 a, s32 b);
    BOOL AdvanceVerticalMotion();
    s16 func_ov009_020d7f24(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
    void func_ov009_020d7f48();
    void func_ov009_020d813c();
    void func_ov009_020d8360();
    void func_ov009_020d8400();
    void AdvanceState();

    /* 00 */ u8 mState;
    /* 01 */ u8 mTableIndex;
    /* 02 */ u16 mWaitLimit;
    /* 04 */ s16 mAngle;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 mMotionKind;
    /* 0d */ s8 mDirectionSign;
    /* 0e */ u8 pad_0e[2];
    /* 10 */ s32 mWaitFrames;
    /* 14 */ s32 mMotionFrames;
    /* 18 */ s32 mScale;
    /* 1c */ s32 mMotionLinearCoefficient;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mMotionQuadraticCoefficient;
    /* 28 */ UnkStruct_02039208 mPos;
};

class UnkStruct_020d875c : public UnkStruct_020a0edc {
public:
    UnkStruct_020d875c();
    virtual ~UnkStruct_020d875c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020dbbb0 *mCreator;
    /* 1cc */ UnkStruct_020d7d24 mEntries[5];
};

class UnkStruct_020d8918;
typedef void (UnkStruct_020d8918::*Unk020d8918Fn)();

class UnkStruct_020d8918 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d8918() {}
    virtual ~UnkStruct_020d8918() {}
    virtual s32 TryInitOnCreate();
    void SetState(s32 a);
    void NopStateHandler();
    void func_ov009_020d89c4();
    void func_ov009_020d8a40();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();

    /* 120 */ UnkStruct_02019948 mUnk_120;
    /* 1b0 */ Unk020d8918Fn mStateHandler;
    /* 1b8 */ s32 mStateNumber;
    /* 1bc */ Unk020dbbb0 *mCreator;
    /* 1c0 */ s32 mUnk_1c0;
};

extern Unk020d8918Fn data_ov009_020dc188[];

class UnkStruct_020d8c50 : public UnkStruct_020a0edc {
public:
    UnkStruct_020d8c50() {}
    virtual ~UnkStruct_020d8c50() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTex();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020dbbb0 *mCreator;
    /* 1cc */ UnkStruct_020a0edc *mUnk_1cc;
};

class UnkStruct_020d8fe8;
typedef void (UnkStruct_020d8fe8::*Unk020d8fe8Fn)();

typedef struct Unk020d9930 {
    /* 00 */ u8 mStartOffsetX;
    /* 01 */ s8 mStartY;
    /* 02 */ s16 mTargetAngleX;
} Unk020d9930;
extern const Unk020d9930 data_ov009_020d9930[];
extern const s32 data_ov009_020d9928[];

class UnkStruct_020d8fe8 {
public:
    UnkStruct_020d8fe8();
    ~UnkStruct_020d8fe8();
    void InitFromTable(s32 a);
    void func_ov009_020d9060();
    void func_ov009_020d90c8();
    void func_ov009_020d914c();
    void func_ov009_020d91ac();
    void AdvanceState();

    /* 00 */ u8 mState;
    /* 01 */ u8 mTableIndex;
    /* 02 */ s16 mAngleY;
    /* 04 */ s16 mAngleX;
    /* 06 */ u8 pad_06[2];
    /* 08 */ s32 mAmplitudeX;
    /* 0c */ s32 mAmplitudeY;
    /* 10 */ s32 mScale;
    /* 14 */ UnkStruct_02039208 mPos;
};

extern Unk020d8fe8Fn data_ov009_020dc1a4[];

class UnkStruct_020d950c : public UnkStruct_020a0edc {
public:
    UnkStruct_020d950c();
    virtual ~UnkStruct_020d950c();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();

    /* 120 */ UnkStruct_020194e0 mUnk_120;
    /* 1c8 */ Unk020dbbb0 *mCreator;
    /* 1cc */ UnkStruct_020d8fe8 mEntries[2];
};

class UnkStruct_020dab3c : public UnkStruct_020a3a5c {
public:
    virtual ~UnkStruct_020dab3c();

    /* cc */ UnkStruct_02039208 mCamTarget;
    /* dc */ UnkStruct_02039208 mCamPos;
    /* ec */ UnkStruct_02039208 mCamUp;
    /* fc */ UnkStruct_020391f8 mUnk_fc;
};

class UnkStruct_020daaec : public UnkStruct_020dab3c {
public:
    virtual ~UnkStruct_020daaec() {}
    virtual s32 TryInitOnCreate();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    void SetOrthoProjection(s32 a, s32 b, s32 c, s32 d);
};

extern const s32 data_ov009_020d98c8[];

extern u8 data_ov009_020dbb80;

extern u8 gState0Selected;
