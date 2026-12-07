#include "ov129/code_020c3020_ov129.h"
#include "main/code_02010094.h"
#include "main/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "ov129/code_020c17dc_ov129.h"
#include "ov129/unk_types.h"
#include "registers.h"
#include "code_01ffc918.h"
#include "code_0205a340.h"
#include "code_02059220.h"
#include "code_0205a70c.h"
NNSG3dResFileHeader *data_ov129_02121adc;
NNSG3dResFileHeader *data_ov129_02121ae8;
NNSG3dResFileHeader *data_ov129_02121aec;
UnkStruct_020c3294 *gObjectArray;
NNSG3dResFileHeader *data_ov129_02121af8;
NNSG3dResFileHeader *data_ov129_02121afc;
s32 gObjectCountLimit;
s32 data_ov129_02121b0c;

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020c3294::TryInitArray(s32 objectCount) {
    gObjectCount = objectCount;
    gObjectCountLimit = objectCount;
    gObjectArray = this;
    for (s32 i = 0; i < gObjectCount; i++) {
        if (!gObjectArray[i].TryInitModelAndAnimation()) {
            return 0;
        }
        UnkStruct_020c3294 *v1 = &gObjectArray[i];
        if (i < 5) {
            data_ov129_02121bdc[i] = v1;
        }
    }
    return 1;
}

void UnkStruct_020c3294::RefreshSpeedsFromSquared(s32 speedSquared) {
    if (speedSquared > 12288) {
        speedSquared = 12288;
    }
    s32 speedRoot = FX_Sqrt(speedSquared);
    mSpeedSquared = speedSquared;
    mVelocityYLimit = (s32) (((s64) speedRoot * -6144 + 0x800) >> 12);
    mGravity = (s32) (((s64) speedSquared * 192 + 0x800) >> 12);
    mLaunchSpeedY = (s32) (((s64) speedRoot * 22528 + 0x800) >> 12);
    mMaxSpeedY = (s32) (((s64) speedRoot * 24576 + 0x800) >> 12);
    mLaunchSpeedX = (s32) (((s64) speedRoot * 384 + 0x800) >> 12);
}

void UnkStruct_020c3294::RefreshSpeedsAddingToSquared(s32 squaredIncrease) {
    RefreshSpeedsFromSquared(mSpeedSquared + squaredIncrease);
}

void ResetEachObjectAndCounters(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        gFallOutsRemainingBySide[i] = 3;
    }
    data_ov129_02121b08 = 0;
    data_ov129_02121b0c = 0;
    gNextLaunchSide = 0;
    for (s32 i = 0; i < gObjectCountLimit; i++) {
        gObjectArray[i].ResetToStart();
        gObjectArray[i].RefreshModelMatrix();
        gObjectArray[i].RefreshSpeedsFromSquared(4096);
    }
}

void AdvanceEachObject() {
    for (s32 i = 0; i < gObjectCount; i++) {
        gObjectArray[i].AdvanceHandlerAndMove();
    }
}

void WriteLightsAndDrawEachObject() {
    UnkStruct_02039208 firstLightDirection(0, 0, -4088);
    firstLightDirection.RotateYZ(-8192);
    firstLightDirection.RotateXZ(-12288);
    reg_G3_LIGHT_VECTOR = ((s16) firstLightDirection.x >> 3 & 0x3ff) |
                          ((s16) firstLightDirection.y >> 3 & 0x3ff) << 10 |
                          ((s16) firstLightDirection.z >> 3 & 0x3ff) << 20;
    UnkStruct_02039208 secondLightDirection(0, 0, -4088);
    secondLightDirection.RotateYZ(-8192);
    reg_G3_LIGHT_VECTOR = ((s16) secondLightDirection.x >> 3 & 0x3ff) |
                          ((s16) secondLightDirection.y >> 3 & 0x3ff) << 10 |
                          ((s16) secondLightDirection.z >> 3 & 0x3ff) << 20 | 0x40000000;
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    for (s32 i = 0; i < gObjectCount; i++) {
        gObjectArray[i].DrawModelIfVisible();
    }
}

void StartSpreadLaunchTimers() {
    s32 startCount = gObjectCount;
    if (startCount > 3) {
        startCount = 3;
    }
    for (s32 i = 0; i < startCount; i++) {
        gObjectArray[i].StartTimerBeforeShowAndLaunch(i * 20);
        gObjectArray[i].mPos.x = (i << 16) - 131072;
        s32 launchSpeedX = gObjectArray[i].mLaunchSpeedX;
        s32 spread = (i << 11) - 4096;
        gObjectArray[i].mVelocity.x = ((s64) launchSpeedX * spread + 0x800) >> 12;
        gObjectArray[i].RefreshModelMatrix();
    }
}

void AddObjectAndStartTimer() {
    ApproachTargetValue(&gObjectCount, gObjectCountLimit, 1);
    for (s32 i = 0; i < gObjectCount; i++) {
        if (gObjectArray[i].mHandlerFunc == data_ov129_0211893c) {
            gObjectArray[i].StartTimerBeforeShowAndLaunch(i * 20);
            gObjectArray[i].mPos.x = 0;
            s32 v2 = gObjectArray[i].mLaunchSpeedX;
            s32 v3 = (i << 11) - 4096;
            gObjectArray[i].mVelocity.x = ((s64) v2 * v3 + 0x800) >> 12;
            gObjectArray[i].RefreshModelMatrix();
            return;
        }
    }
}

void StartEachObjectLaunchUp() {
    data_ov129_02121b0c = 1;
    for (s32 i = 0; i < gObjectCount; i++) {
        gObjectArray[i].StartLaunchUpThenReset();
        gObjectArray[i].RefreshModelMatrix();
    }
}

BOOL DoesEveryObjectHaveClearPosYHandler() {
    for (s32 i = 0; i < gObjectCount; i++) {
        if (gObjectArray[i].mHandlerFunc != data_ov129_0211894c) {
            return 0;
        }
    }
    return 1;
}

UnkStruct_020c3294::UnkStruct_020c3294() {}

UnkStruct_020c3294::~UnkStruct_020c3294() {
    func_0204430c(&data_ov129_02121b54);
    func_0204430c(&data_ov129_02121b3c);
    func_0204430c(&data_ov129_02121b34);
    func_0204430c(&data_ov129_02121b14);
    func_0204430c(&data_ov129_02121b24);
    func_0204430c(&data_ov129_02121b1c);
    func_0204430c(&data_ov129_02121b4c);
    func_0204430c(&data_ov129_02121b44);
    func_0204430c(&data_ov129_02121b2c);
    data_ov129_02121af8 = 0;
    data_ov129_02121ae8 = 0;
    data_ov129_02121ae0 = 0;
    data_ov129_02121afc = 0;
    data_ov129_02121aec = 0;
    data_ov129_02121af0 = 0;
    data_ov129_02121ae4 = 0;
    data_ov129_02121adc = 0;
}

BOOL UnkStruct_020c3294::TryInitModelAndAnimation() {
    NNSG3dResFileHeader *modelFile = func_ov130_02124a00(&data_ov129_02121b54);
    data_ov129_02121af8 = func_ov130_021249cc(&data_ov129_02121b3c);
    data_ov129_02121ae8 = func_ov130_021249cc(&data_ov129_02121b34);
    data_ov129_02121ae0 = func_ov130_021249cc(&data_ov129_02121b14);
    data_ov129_02121afc = func_ov130_021249cc(&data_ov129_02121b24);
    data_ov129_02121aec = func_ov130_021249cc(&data_ov129_02121b1c);
    data_ov129_02121af0 = func_ov130_021249cc(&data_ov129_02121b4c);
    data_ov129_02121ae4 = func_ov130_021249cc(&data_ov129_02121b44);
    data_ov129_02121adc = func_ov130_021249cc(&data_ov129_02121b2c);
    BOOL result = mModelAndAnimation.TryInitModelAndAnm(modelFile, data_ov129_02121af8, 0, 0, 0);
    mAnimationIndex = 0;
    if (gFirstCamera != 0) {
        gFirstCamera->ProjectToScreen(&mPos, &mScreenPosX);
    }
    mGravity = 0;
    NNS_G3dMdlSetMdlDiffAll(mModelAndAnimation.mUnk_58, 32767);
    NNS_G3dMdlSetMdlAmbAll(mModelAndAnimation.mUnk_58, 17407);
    ResetToStart();
    return result;
}

void UnkStruct_020c3294::ResetToStart() {
    mVisible = 0;
    mPos.y = 0;
    mPos.x = 0;
    mPos.z = 0;
    mVelocity.x = data_0208b748.mUnk_04;
    mVelocity.y = (s32) data_0208b748.mUnk_08;
    mVelocity.z = (s32) data_0208b748.mUnk_0c;
    mGravity = 0;
    mEdgeContactCount = 0;
    mModelAndAnimation.StartAnm(data_ov129_02121af8, 0, 0, 2048, 0);
    mHandlerFunc = data_ov129_02118954;
}

void UnkStruct_020c3294::ClearPosY() {
    mPos.y = 0;
}

void UnkStruct_020c3294::StartSoundBySideForLocalPlayer() {
    s32 v1 = mPos.x;
    s32 soundId;
    if (v1 > 0 && data_020887f0 == 0 || v1 <= 0 && data_020887f0 == 1) {
        soundId = 219;
    } else {
        soundId = 218;
    }
    func_ov130_021232a8(soundId);
}

void UnkStruct_020c3294::StartSoundForLocalPlayer(s32 soundId, s32 centerOffset) {
    if (data_020887f0 == 1) {
        centerOffset = -centerOffset;
    }
    StartSoundWithPanFromX(soundId, centerOffset);
}

UnkStruct_02124a5cD data_ov129_02121b54(0xd307);
UnkStruct_021249ecD data_ov129_02121b3c(0xd305);
UnkStruct_021249ecD data_ov129_02121b34(0xd300);
UnkStruct_021249ecD data_ov129_02121b14(0xd30f);
UnkStruct_021249ecD data_ov129_02121b24(0xd301);
UnkStruct_021249ecD data_ov129_02121b1c(0xd304);
UnkStruct_021249ecD data_ov129_02121b4c(0xd308);
UnkStruct_021249ecD data_ov129_02121b44(0xd30b);
UnkStruct_021249ecD data_ov129_02121b2c(0xd30a);
