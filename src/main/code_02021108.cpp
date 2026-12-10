#include "main/code_02021108.h"
#include "registers.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_0200aed8.h"
#include "code_01ffbcac.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "code_01ff9010.h"
#include "code_01ffb720.h"

void DrawTexturedStrip(Unk02021338 *a) {
    u16 *p = gStripPoints;
    u32 *q = gStripTextureCoords;
    s32 n = gStripPointCount;
    s32 h = n >> 1;
    s32 i;
    MtxFx43 *m = &gViewMatrix;
    if (p == NULL || q == NULL || n < 4 || (n & 1) != 0) {
        return;
    }
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(m);
    s32 z = a->mZ;
    s32 y = a->mY;
    s32 x = a->mX;
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    s32 z2 = gStripScale.z;
    s32 y2 = gStripScale.y;
    s32 x2 = gStripScale.x;
    reg_G3_MTX_SCALE = x2;
    reg_G3_MTX_SCALE = y2;
    reg_G3_MTX_SCALE = z2;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x031f00c0;
    reg_G3_TEXIMAGE_PARAM = gStripTextureImageParam;
    reg_G3_TEXPLTT_BASE = gStripTexturePaletteBase;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_TEXCOORD = q[0];
    reg_G3_VTX_16 = p[0] | (p[1] << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = q[1];
    reg_G3_VTX_XY = p[2] | (p[3] << 16);
    q += 2;
    p += 4;
    for (i = 1; i < h; i++) {
        reg_G3_TEXCOORD = q[0];
        reg_G3_VTX_XY = p[0] | (p[1] << 16);
        reg_G3_TEXCOORD = q[1];
        reg_G3_VTX_XY = p[2] | (p[3] << 16);
        q += 2;
        p += 4;
    }
    reg_G3_END_VTXS = 0;
}

void DrawTexturedStripVertices(void) {
    u16 *p = gStripPoints;
    s32 n = gStripPointCount;
    u32 *q = gStripTextureCoords;
    s32 h = n >> 1;
    s32 i;
    if (p == NULL || q == NULL || n < 4 || (n & 1) != 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = gStripTextureImageParam;
    reg_G3_TEXPLTT_BASE = gStripTexturePaletteBase;
    reg_G3_BEGIN_VTXS = 3;
    reg_G3_TEXCOORD = q[0];
    reg_G3_VTX_16 = p[0] | (p[1] << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_TEXCOORD = q[1];
    reg_G3_VTX_XY = p[2] | (p[3] << 16);
    q += 2;
    p += 4;
    for (i = 1; i < h; i++) {
        reg_G3_TEXCOORD = q[0];
        reg_G3_VTX_XY = p[0] | (p[1] << 16);
        reg_G3_TEXCOORD = q[1];
        reg_G3_VTX_XY = p[2] | (p[3] << 16);
        q += 2;
        p += 4;
    }
    reg_G3_END_VTXS = 0;
}

void func_02021108(NNSG3dRS *a) {
    s32 r1;
    u16 *r2;
    NNSG3dJntAnmResult *r4;
    u8 *r5;
    MtxFx43 m;
    u8 *dict = (u8 *) a->mResNodeInfo;

    if ((a->mFlag & 0x10) != 0) {
        r1 = a->mCurrentNodeDesc;
    } else {
        r1 = -1;
    }
    u16 v1 = *(u16 *) (dict + 6);
    u16 v2 = *(u16 *) (dict + v1);
    r2 = (u16 *) (dict + *(s32 *) (dict + v1 + v2 * r1 + 4));
    r4 = a->mJntAnmResult;
    if (r1 != 1) {
        if ((*r2 & 1) == 0) {
            s32 *s = (s32 *) (r2 + 2);
            r4->mTrans.x = s[0];
            r4->mTrans.y = s[1];
            r4->mTrans.z = s[2];
        }
    }
    if (r1 != 15) {
        return;
    }
    r5 = (u8 *) a->mRenderObj->mPtrUser;
    if (r5 == NULL) {
        return;
    }
    if (r5[0xbcb] == 0) {
        return;
    }
    *r2 &= ~2;
    MTX_Copy33To43_(&r4->mRot, &m);
    WriteRotationMatrixZ(&gScratchMatrix, *(s16 *) (r5 + 0xb98));
    MTX_Concat43(&m, &gScratchMatrix, &gScratchMatrix);
    CopyMatrix(gScratchMatrix.mAxes.mElements, r4->mRot.mElements);
}

u16 *gStripPoints;
u32 gStripTexturePaletteBase;
s32 gStripPointCount;
u32 gStripTextureImageParam;
u32 *gStripTextureCoords;
Vector gStripScale(0, 0, 0);
