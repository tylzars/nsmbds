#include "code_020583cc.h"
#include "code_0205bf08.h"
#include "code_0205becc.h"
#include "code_01ff9cd8.h"

void *data_0208545c[3] = {(void *) NNSi_G3dGetJointScaleBasic, (void *) NNSi_G3dGetJointScaleMaya,
                          (void *) func_0205c148};
void *data_02085450[3] = {(void *) func_0205bf08, (void *) NNSi_G3dSendJointSRTMaya, (void *) func_0205c370};
void *data_02085468[4] = {(void *) func_01ffa0fc, (void *) func_0205bf84, (void *) NNSi_G3dSendTexSRTMaya,
                          (void *) func_0205cb10};

BOOL NNSi_G3dAnmBlendMat(void *a, NNSG3dAnmObj *b, u32 c) {
    BOOL d;
    u16 e;

    d = 0;
    do {
        e = b->mMapData[c];
        if ((e & 0x100) != 0) {
            b->mFuncAnm(a, b, e & 0xff);
            d = 1;
        }
        b = b->mNext;
    } while (b != 0);
    return d;
}
