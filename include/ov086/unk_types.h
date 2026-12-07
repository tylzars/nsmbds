#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_0200a234.h"
#include "main/code_02018b1c.h"
#include "main/code_02018fb8.h"

class SandTornado;

typedef BOOL (SandTornado::*Unk0217ec9cFn)(s32);

// WheelLift: kuruma is Japanese for a car or cart, from the names of its model and texture files.
class WheelLift : public UnkStruct_021256bc {
public:
    virtual ~WheelLift() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    void JumpRidersBelowLimit();
    void AddLinesToList();
    void UpdateLineOffsets();
    void DrawLineQuads();
    void UpdateLinePointsFromOwner();
    void RemoveLinesFromList();
    void InitLines(s32 a);

    /* 3f4 */ UnkStruct_02019948 mModel;
    /* 484 */ ThreePartQuad mThreePartQuad;
    /* 4b8 */ UnkStruct_020030e8 mLines[3];
    /* 608 */ UnkStruct_02039208 mQuadOffset;
    /* 618 */ s32 mQuadLength;
    /* 61c */ s16 mAngle;
    /* 61e */ s16 mAnglePerCall;
    /* 620 */ u8 mRadius;
    /* 621 */ u8 mIsLarge;
    /* 622 */ u8 pad_622[2];
};

class SandTornado : public ReactiveObject {
public:
    SandTornado();
    virtual ~SandTornado();
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov086_0217e3c4(s32 a);
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk0217ec9cFn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mSandTornadoNsbmdAndNsbca;
    /* 49c */ UnkStruct_02018c3c mSandTornadoNsbta;
    /* 4c8 */ Unk0217ec9cFn mCurrentFunc;
    /* 4d0 */ Unk0217ec9cFn mPrevFunc;
    /* 4d8 */ s32 mUnk_4d8;
    /* 4dc */ s32 mUnk_4dc;
    /* 4e0 */ u8 pad_4e0[8];
    /* 4e8 */ s8 mCurrentFuncStep;
    /* 4e9 */ u8 pad_4e9[3];
};

extern const u8 gWheelRadii[4];
extern const s16 gAnglesPerCall[2][2];
extern const u32 gModelFileIds[2];
extern const s32 gLineHalfLengths[2];
extern const s32 gQuadOffsetsHorizontal[2];
extern const s32 gQuadLengths[2];
extern const Unk020a47a0 data_ov086_0217eb40;

void func_ov086_0217e8fc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b);
