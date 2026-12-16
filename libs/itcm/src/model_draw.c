#include "render_object_resources.h"
#include "texture_matrix_calc_variants.h"
#include "code_02059220.h"
#include "linked_list_ops.h"
#include "code_02066e98.h"
#include "model_draw_state_3.h"
#include "autoload_3/model_render_state.h"

void NNS_G3dDraw(NNSG3dRenderObj *renderObj) {
    NNSG3dRS b;

    if ((renderObj->mFlag & 0x10) == 0x10) {
        MIi_CpuClear32(0, renderObj->mHintMatAnmExist, 8);
        MIi_CpuClear32(0, renderObj->mHintJntAnmExist, 8);
        MIi_CpuClear32(0, renderObj->mHintVisAnmExist, 8);
        if (renderObj->mAnmMat != 0) {
            SbcUpdateHintVec_(renderObj->mHintMatAnmExist, renderObj->mAnmMat);
        }
        if (renderObj->mAnmJnt != 0) {
            SbcUpdateHintVec_(renderObj->mHintJntAnmExist, renderObj->mAnmJnt);
        }
        if (renderObj->mAnmVis != 0) {
            SbcUpdateHintVec_(renderObj->mHintVisAnmExist, renderObj->mAnmVis);
        }
        renderObj->mFlag &= ~0x10;
    }
    if (NNS_G3dRS != 0) {
        G3dDrawInternal_(NNS_G3dRS, renderObj);
        return;
    }
    NNS_G3dRS = &b;
    G3dDrawInternal_(&b, renderObj);
    NNS_G3dRS = 0;
}
