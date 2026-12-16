#include "model_draw_state_6.h"
#include "vram_alloc_joint_srt_2.h"
#include "vram_alloc_joint_srt.h"
#include "node_opcodes_and_joint_send.h"

void *NNS_G3dGetJointScale_FuncArray[3] = {NNSi_G3dGetJointScaleBasic, NNSi_G3dGetJointScaleMaya,
                          NNSi_G3dGetJointScaleSi3d};
void *NNS_G3dSendJointSRT_FuncArray[3] = {NNSi_G3dSendJointSRTBasic, NNSi_G3dSendJointSRTMaya,
                          NNSi_G3dSendJointSRTSi3d};
void *NNS_G3dSendTexSRT_FuncArray[4] = {NNSi_G3dSendTexSRTMaya, NNSi_G3dSendTexSRTSi3d, NNSi_G3dSendTexSRT3dsMax,
                          NNSi_G3dSendTexSRTXsi};

BOOL NNSi_G3dAnmBlendMat(NNSG3dMatAnmResult *result, NNSG3dAnmObj *anmObj, u32 matId) {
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
