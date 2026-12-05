#include "code_020583cc.h"
#include "code_0205bf08.h"
#include "code_0205becc.h"
#include "code_01ff9cd8.h"

void *NNS_G3dGetJointScale_FuncArray[3] = {(void *) NNSi_G3dGetJointScaleBasic, (void *) NNSi_G3dGetJointScaleMaya,
                          (void *) NNSi_G3dGetJointScaleSi3d};
void *NNS_G3dSendJointSRT_FuncArray[3] = {(void *) NNSi_G3dSendJointSRTBasic, (void *) NNSi_G3dSendJointSRTMaya,
                          (void *) NNSi_G3dSendJointSRTSi3d};
void *NNS_G3dSendTexSRT_FuncArray[4] = {(void *) NNSi_G3dSendTexSRTMaya, (void *) NNSi_G3dSendTexSRTSi3d, (void *) NNSi_G3dSendTexSRT3dsMax,
                          (void *) NNSi_G3dSendTexSRTXsi};

BOOL NNSi_G3dAnmBlendMat(void *result, NNSG3dAnmObj *anmObj, u32 matId) {
    BOOL d;
    u16 e;

    d = 0;
    do {
        e = anmObj->mMapData[matId];
        if ((e & 0x100) != 0) {
            anmObj->mFuncAnm(result, anmObj, e & 0xff);
            d = 1;
        }
        anmObj = anmObj->mNext;
    } while (anmObj != 0);
    return d;
}
