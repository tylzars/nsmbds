#include "code_01ff8f20.h"
#include "code_02066e98.h"
#include "autoload_3/data_02092bb0.h"

void NNS_G3dGeFlushBuffer(void);
void NNS_G3dGeWaitSendDL(void);

void NNS_G3dGeBufferOP_N(u32 command, const void *parameters, u32 parameterCount) {
    Unk02092bb0 *d;
    u32 e;

    d = data_02092bb0;
    if (d != 0) {
        if (data_02092bb4 != 0 && d->mUnk_00 + 1 + parameterCount <= 0xc0) {
            e = d->mUnk_00;
            d->mUnk_00 = e + 1;
            data_02092bb0->mUnk_04[e] = command;
            if (parameterCount == 0) {
                return;
            }
            MIi_CpuCopyFast(parameters, &data_02092bb0->mUnk_04[data_02092bb0->mUnk_00], parameterCount * 4);
            data_02092bb0->mUnk_00 += parameterCount;
            return;
        }
        if (d->mUnk_00 != 0) {
            NNS_G3dGeFlushBuffer();
        } else if (data_02092bb4 != 0) {
            NNS_G3dGeWaitSendDL();
        }
    } else if (data_02092bb4 != 0) {
        NNS_G3dGeWaitSendDL();
    }
    reg_G3X_GXFIFO = command;
    MIi_CpuSend32(parameters, (void *) &reg_G3X_GXFIFO, parameterCount * 4);
}
