#include "code_01ff8be0.h"
#include "code_01ff8720.h"
#include "code_02059220.h"
#include "code_02055adc.h"
#include "code_02066e98.h"
#include "code_0205803c.h"


void NNS_G3dDraw(NNSG3dRenderObj *a) {
    NNSG3dRS b;

    if ((a->mFlag & 0x10) == 0x10) {
        MIi_CpuClear32(0, a->mHintMatAnmExist, 8);
        MIi_CpuClear32(0, a->mHintJntAnmExist, 8);
        MIi_CpuClear32(0, a->mHintVisAnmExist, 8);
        if (a->mAnmMat != 0) {
            SbcUpdateHintVec_(a->mHintMatAnmExist, a->mAnmMat);
        }
        if (a->mAnmJnt != 0) {
            SbcUpdateHintVec_(a->mHintJntAnmExist, a->mAnmJnt);
        }
        if (a->mAnmVis != 0) {
            SbcUpdateHintVec_(a->mHintVisAnmExist, a->mAnmVis);
        }
        a->mFlag &= ~0x10;
    }
    if (data_0208feac != 0) {
        G3dDrawInternal_(data_0208feac, a);
        return;
    }
    data_0208feac = &b;
    G3dDrawInternal_(&b, a);
    data_0208feac = 0;
}

#pragma define_section ITCM_DATA ".text" ".bss" abs32 RWX
#pragma section ITCM_DATA begin

void (*data_01ff8e24[8])(MtxFx44 *a, NNSG3dMatAnmResult *b) = {
    texmtxCalc_flag_,  texmtxCalc_flagS_,  texmtxCalc_flagR_,  texmtxCalc_flagRS_,
    texmtxCalc_flagT_, texmtxCalc_flagTS_, texmtxCalc_flagTR_,
    (void (*)(MtxFx44 *, NNSG3dMatAnmResult *)) texmtxCalc_flagTRS_,
};

#pragma section ITCM_DATA end

void G3dDrawInternal_Loop_(NNSG3dRS *renderState) {
    u8 b;

    do {
        renderState->mFlag &= ~0x40;
        b = *renderState->mC;
        data_02085578[b & 0x1f](renderState, b & 0xe0);
    } while ((renderState->mFlag & 0x20) == 0);
}

void G3dDrawInternal_(NNSG3dRS *renderState, NNSG3dRenderObj *renderObj) {
    MIi_CpuClearFast(0, renderState, 0x188);
    renderState->mIsScaleCacheOne[0] = 1;
    renderState->mFlag = 1;
    if (renderObj->mPtrUserSbc != 0) {
        renderState->mC = renderObj->mPtrUserSbc;
    } else {
        renderState->mC = OFFSET_PTR(u8, renderObj->mResMdl, renderObj->mResMdl->mOfsSbc);
    }
    renderState->mRenderObj = renderObj;
    renderState->mResNodeInfo = &renderObj->mResMdl->mNodeInfo;
    renderState->mResMat = OFFSET_PTR(NNSG3dResMat, renderObj->mResMdl, renderObj->mResMdl->mOfsMat);
    renderState->mResShp = OFFSET_PTR(u8, renderObj->mResMdl, renderObj->mResMdl->mOfsShp);
    renderState->mFuncJntScale = NNS_G3dGetJointScale_FuncArray[renderObj->mResMdl->mInfo.mScalingRule];
    renderState->mFuncJntMtx = NNS_G3dSendJointSRT_FuncArray[renderObj->mResMdl->mInfo.mScalingRule];
    renderState->mFuncTexMtx = NNS_G3dSendTexSRT_FuncArray[renderObj->mResMdl->mInfo.mTexMtxMode];
    renderState->mPosScale = renderObj->mResMdl->mInfo.mPosScale;
    renderState->mInvPosScale = renderObj->mResMdl->mInfo.mInvPosScale;
    if (renderObj->mCbFunc != 0 && renderObj->mCbCmd < 32) {
        renderState->mCbVecFunc[renderObj->mCbCmd] = renderObj->mCbFunc;
        renderState->mCbVecTiming[renderObj->mCbCmd] = renderObj->mCbTiming;
    }
    if (renderObj->mFlag & 1) {
        renderState->mFlag |= 0x80;
    }
    if (renderObj->mFlag & 2) {
        renderState->mFlag |= 0x100;
    }
    if (renderObj->mFlag & 4) {
        renderState->mFlag |= 0x200;
    }
    if (renderObj->mFlag & 8) {
        renderState->mFlag |= 0x400;
    }
    if (renderObj->mCbInitFunc != 0) {
        renderObj->mCbInitFunc(renderState);
    }
    G3dDrawInternal_Loop_(renderState);
    renderObj->mFlag &= ~1;
}

void updateHintVec_(u32 *pVec, NNSG3dAnmObj *pAnmObj) {
    s32 c;
    s32 d;

    if (pAnmObj == 0) {
        return;
    }
    do {
        for (c = 0; c < pAnmObj->mNumMapData; c++) {
            if (pAnmObj->mMapData[c] & 0x100) {
                d = c >> 5;
                pVec[d] |= 1 << (c & 31);
            }
        }
        pAnmObj = pAnmObj->mNext;
    } while (pAnmObj != 0);
}
