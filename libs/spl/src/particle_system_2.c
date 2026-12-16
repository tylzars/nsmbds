#include "particle_system_2.h"

void SPLUtil_RotateY(s32 sinValue, s32 cosValue, MtxFx43 *mtx) {
    mtx->mRows[0].x = cosValue;
    mtx->mRows[1].x = 0;
    mtx->mRows[2].x = sinValue;
    mtx->mRows[3].x = 0;
    mtx->mRows[0].y = 0;
    mtx->mRows[1].y = 0x1000;
    mtx->mRows[2].y = 0;
    mtx->mRows[3].y = 0;
    mtx->mRows[0].z = -sinValue;
    mtx->mRows[1].z = 0;
    mtx->mRows[2].z = cosValue;
    mtx->mRows[3].z = 0;
}
