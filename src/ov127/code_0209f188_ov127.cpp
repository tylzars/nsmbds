#include "ov127/code_0209f188_ov127.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_02045760.h"
#include "main/code_0200da60.h"
#include "main/code_02019c88.h"
#include "ov127/code_0209ce28_ov127.h"
#include "code_01ffb79c.h"
#include "code_01ffbcac.h"
#include "code_0205a340.h"
#include "code_020580c4.h"
#include "code_02059220.h"
#include "code_0205a70c.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

FallingPart::FallingPart() {}

PartDropper::PartDropper()
    : mModelFile(0xcf03), mFallingPartModelFile(0xcf00), mWaitAnmFile(0xcf05), mPickAnmFile(0xcf04),
      mLikeAnmFile(0xcf02), mHateAnmFile(0xcf01) {}

PartDropper::~PartDropper() {
    func_0204430c(&mModelFile);
    func_0204430c(&mFallingPartModelFile);
    func_0204430c(&mWaitAnmFile);
    func_0204430c(&mPickAnmFile);
    func_0204430c(&mLikeAnmFile);
    func_0204430c(&mHateAnmFile);
}

FallingPart::~FallingPart() {}

BOOL PartDropper::InitModelAndFallingParts() {
    NNSG3dResFileHeader *modelResource = func_ov130_02124a00(&mModelFile);
    Unk0205a70c *waitFileAnm = func_ov130_021249cc(&mWaitAnmFile);
    func_ov130_021249cc(&mPickAnmFile);
    func_ov130_021249cc(&mLikeAnmFile);
    func_ov130_021249cc(&mHateAnmFile);
    mModel.func_ov130_021252a4(modelResource, waitFileAnm, 0, 0, 0);
    EnterReadyState();
    NNSG3dResFileHeader *partModelResource = func_ov130_02124a00(&mFallingPartModelFile);
    s32 i;
    for (i = 0; i < 22; i++) {
        mFallingParts[i].InitModelAndDeactivate(partModelResource);
        mFallingParts[i].mIsActive = 0;
    }
    return 1;
}

void PartDropper::AdvanceHandlerAndFallingParts() {
    s32 i;
    (this->*mHandlerFunc)();
    mModel.mUnk_90.func_0201feb8();
    for (i = 0; i < 22; i++) {
        if (mFallingParts[i].mIsActive != 0) {
            mFallingParts[i].AdvanceFallAndTumble();
        }
    }
}

void PartDropper::DrawModelAndFallingParts() {
    s32 i;
    UnkStruct_02039208 lightDirection(0, 0, -0xff8);
    lightDirection.func_02045808(0);
    lightDirection.func_02045760(0x600);
    NNS_G3dGlbLightVector(0, lightDirection.x, lightDirection.y, lightDirection.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dMdlSetMdlDiffAll(mModel.mUnk_58, 0x2bff);
    NNS_G3dMdlSetMdlAmbAll(mModel.mUnk_58, 0x1211);
    mModel.mUnk_60 = gFigureIdentityMatrix;
    mModel.DrawWithScale(0);
    for (i = 0; i < 22; i++) {
        if (mFallingParts[i].mIsActive != 0) {
            mFallingParts[i].RefreshAndDrawModel();
        }
    }
}

void PartDropper::ClearFallingPartsAndEnterReady() {
    s32 i;
    for (i = 0; i < 22; i++) {
        mFallingParts[i].mIsActive = 0;
    }
    EnterReadyState();
}

void Camera::ResetFallingPartsView() {
    mCamTarget.x = 0x1b000;
    mCamTarget.y = 0x17600;
    mCamTarget.z = -0x22f00;
    mCamPos.x = 0x38000;
    mCamPos.y = 0x22500;
    mCamPos.z = -0x51200;
    mFovAngle = 0xb30;
    RefreshMatrices();
}

void PartDropper::EnterReadyState() {
    mModel.func_ov130_021251b0(mWaitAnmFile.mUnk_04, 0, 0, 0x800, 0);
    mHandlerFunc = &PartDropper::NopHandler;
}

void PartDropper::NopHandler() {}

void PartDropper::StartDropPart() {
    s32 i;
    mModel.func_ov130_021251b0(mPickAnmFile.mUnk_04, 0, 0x40000000, 0x800, 0);
    mModel.mUnk_90.mUnk_04 = 0;
    for (i = 0; i < 22; i++) {
        if (mFallingParts[i].mIsActive != 0) {
            continue;
        }
        UnkStruct_02039208 startPos(0x2000, 0xa000, 0x1000);
        UnkStruct_02039208 startVelocity(0x600, 0xa00, 0xa00);
        startVelocity.x = startVelocity.x + (func_0200e6a4() >> 2);
        startVelocity.y = startVelocity.y + (func_0200e6a4() >> 2);
        startVelocity.z = startVelocity.z + (func_0200e6a4() >> 2);
        mFallingParts[i].StartFall(startPos, startVelocity);
        break;
    }
    mHandlerFunc = &PartDropper::AdvanceDropThenEnterReady;
}

void PartDropper::AdvanceDropThenEnterReady() {
    if (mModel.mUnk_90.func_0201fe34()) {
        EnterReadyState();
    }
}

const MtxFx43 gFigureIdentityMatrix = {{{{0x1000, 0, 0}, {0, 0x1000, 0}, {0, 0, 0x1000}, {0, 0, 0}}}};

void PartDropper::StartLikeFileAnm() {
    mModel.func_ov130_021251b0(mLikeAnmFile.mUnk_04, 0, 0x40000000, 0x800, 0);
    mHandlerFunc = &PartDropper::func_ov127_0209f598;
}

void PartDropper::func_ov127_0209f598() {}

void PartDropper::StartHateFileAnm() {
    mModel.func_ov130_021251b0(mHateAnmFile.mUnk_04, 0, 0x40000000, 0x800, 0);
    mHandlerFunc = &PartDropper::func_ov127_0209f53c;
}

void PartDropper::func_ov127_0209f53c() {}

const Vec3 gUpVector = {0, 0x1000, 0};

void FallingPart::InitModelAndDeactivate(NNSG3dResFileHeader *modelResource) {
    mModel.func_ov130_021255a4(modelResource, 0, 0);
    mIsActive = 0;
}

void FallingPart::StartFall(UnkStruct_02039208 startPos, UnkStruct_02039208 startVelocity) {
    static UnkStruct_02039208 upDirection(0, 0x1000, 0);
    mPos.x = startPos.x;
    mPos.y = startPos.y;
    mPos.z = startPos.z;
    mVelocity.x = startVelocity.x;
    mVelocity.y = startVelocity.y;
    mVelocity.z = startVelocity.z;
    mGravity.x = 0;
    mGravity.y = -0x40;
    mGravity.z = 0;
    mTimer = 0xb4;
    mUpAxis.x = upDirection.x;
    mUpAxis.y = upDirection.y;
    mUpAxis.z = upDirection.z;
    mUpAxis.func_02045808((s16) func_0200e6f4());
    mRotation = data_ov130_021395d0;
    func_ov130_02137528(&mRotation, &upDirection, &mUpAxis);
    mIsActive = 1;
}

static inline void func_ov127_0209f240_inline(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

static inline void func_ov127_0209f240_inlineB(UnkStruct_02039208 *a, Vec3 *b) {
    VEC_Subtract(a, b, a);
}

static inline s32 func_ov127_0209f240_inlineC(UnkStruct_02039208 *a, Vec3 *b) {
    return VEC_DotProduct(a, b);
}

void FallingPart::AdvanceFallAndTumble() {
    s32 windStrength;
    s32 facingDot;
    if (func_0204354c(&mTimer, 0, 1)) {
        mIsActive = 0;
        return;
    }
    func_ov127_0209f240_inline(&mPos, &mVelocity);
    mGravity.y = -0x40;
    func_ov127_0209f240_inline(&mVelocity, &mGravity);
    windStrength = data_02080304[(((u16) (mPos.y >> 1)) >> 4) * 2];
    UnkStruct_02039208 windVector(windStrength, 0, windStrength);
    windVector.func_02045abc(0x400);
    UnkStruct_02039208 velocityWithWind = func_02045bdc(&mVelocity, &windVector);
    facingDot = func_ov127_0209f240_inlineC(&mUpAxis, &velocityWithWind);
    UnkStruct_02039208 dragVector = mUpAxis.func_02045b24(facingDot);
    dragVector.func_02045abc(0x300);
    func_ov127_0209f240_inlineB(&mVelocity, &dragVector);
    UnkStruct_02039208 airflowVector(velocityWithWind.x, velocityWithWind.y, velocityWithWind.z);
    if (airflowVector.func_020458b0()) {
        Unk021395d0 airflowRotation;
        Unk021395d0 stepRotation = data_ov130_021395d0;
        func_ov130_02137528(&airflowRotation, &mUpAxis, &airflowVector);
        stepRotation.func_ov130_021376f8(&airflowRotation, 0x200, &stepRotation);
        stepRotation.func_ov130_02137b44();
        mRotation.func_ov130_021377e8(&stepRotation, &mRotation);
    }
}

void FallingPart::RefreshAndDrawModel() {
    Vec3 scale;
    RefreshModelMatrix();
    scale.z = 0x1000;
    scale.y = 0x1000;
    scale.x = 0x1000;
    mModel.DrawWithScale(&scale);
}

void FallingPart::RefreshModelMatrix() {
    MtxFx43 rotationMatrix;
    func_ov130_021379bc(&mRotation, &rotationMatrix);
    MTX_MultVec33(&gUpVector, (MtxFx33 *) &rotationMatrix, &mUpAxis);
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    MTX_Concat43(&rotationMatrix, &data_0208b6e8, &data_0208b6e8);
    mModel.mUnk_60 = data_0208b6e8;
}
