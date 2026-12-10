#include "code_01ff8be0.h"
#include "code_01ff8720.h"
#include "code_02059220.h"
#include "code_02055adc.h"
#include "code_02066e98.h"
#include "code_0205803c.h"
#include "autoload_3/data_0208feac.h"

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
