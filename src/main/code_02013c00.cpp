#include "main/code_02013c00.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "ov000/code_020ac7bc.h"
#include "code_01ffbcac.h"
#include "code_02059220.h"
#include "ov000/code_020a3a5c.h"

inline Vector::Vector() {}

const u32 gModelIndices[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 8};
u8 gCharacterShapeIndices[4] = {3, 4, 0, 0};

static inline void func_02013c00_inline(Vector *a, WorldObject *b) {
    VEC_Add(a, &b->mVelocity, a);
}

ScreenTransition::ScreenTransition() {}

ScreenTransition::~ScreenTransition() {}

BOOL ScreenTransition::TryInitModelRenderObjectSlots() {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (mShapeModels[i].InitModelRenderObject(FindSlotFileData(0xc5300614), gModelIndices[i], 14) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

void ScreenTransition::DrawShapeModel(s32 shapeIndex, s32 *scaleAndLevel, s32 diffuse, s32 alpha, s32 placementKind) {
    Vector position;
    Vector scale;
    s16 h;
    s32 scaleFactor = gCameraZoom;
    WorldObject *p = gCameraObject;
    s32 currentSlot;

    scale.x = (s32) (((s64) scaleAndLevel[0] * scaleFactor + 0x800) >> 12);
    scale.y = (s32) (((s64) scaleAndLevel[1] * scaleFactor + 0x800) >> 12);
    scale.z = 0x1000;
    currentSlot = gCurrentSlot;
    h = 0;
    if (placementKind == 1) {
        position.x = 0;
        position.y = 0;
        position.z = 0x3f0000;
        if (shapeIndex == 8) {
            position.y = ((0x1000 - scaleAndLevel[2]) << 8) + 0x60000;
        } else if (shapeIndex == 9) {
            position.y = (0x1000 - scaleAndLevel[2]) * -0x100 - 0x60000;
            h = -0x8000;
        }
        gScratchMatrix = gCameraRotationMatrix;
        MTX_MultVec43(&position, &gScratchMatrix, &position);
        func_02013c00_inline(&position, p);
    } else if (placementKind == 0) {
        SlotPlayer *slotPlayer = GetObjectBySlot(h);
        Vector *q = &slotPlayer->mPos;
        Vector t = *q;

        position.x = h;
        if (slotPlayer->mPower == 0) {
            position.y = t.y + 0x190000;
        } else {
            position.y = t.y + 0x198000;
        }
        gScratchMatrix = gCameraRotationMatrix;
        position.z = 0x3f0000;
        MTX_MultVec43(&position, &gScratchMatrix, &position);
        func_02013c00_inline(&position, p);
    } else if (placementKind == 3 || placementKind == 4) {
        SlotPlayer *slotPlayer = GetObjectBySlot(h);
        Vector *q = &slotPlayer->mPos;
        Vector t = *q;
        s32 x = ((t.x - gViewLeft[0] + 1) & -0x1000) + 0x8000;
        s32 y = -(t.y + gViewTop[0]);

        position.x = x;
        position.y = y;
        if (placementKind == 3) {
            if (slotPlayer->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
                position.x = x - 0x4000;
                position.y = 0x9c000 - y;
            } else if (slotPlayer->mPower == 0) {
                position.y = 0xa0000 - y;
            } else {
                position.y = 0xa8000 - y;
            }
        } else {
            if (slotPlayer->mPower == 0) {
                position.y = 0xd0000 - y;
            } else {
                position.y = 0xd8000 - y;
            }
        }
        gScratchMatrix = gCameraRotationMatrix;
        position.z = 0x3f0000;
        MTX_MultVec43(&position, &gScratchMatrix, &position);
        func_02013c00_inline(&position, p);
    } else {
        Vector t = *GetEndKpjrPos();

        position.x = t.x - 0x90000;
        position.y = t.y + 0x78000;
        position.z = 0x3f0000;
        gScratchMatrix = gCameraRotationMatrix;
        MTX_MultVec43(&position, &gScratchMatrix, &position);
        func_02013c00_inline(&position, p);
    }
    if (placementKind != 3 && placementKind != 4) {
        position.x += gViewWidth[currentSlot] / 2;
        position.y += gViewHeight[currentSlot] / 2;
    }
    WriteTranslationMatrix(&gScratchMatrix, position.x, position.y, position.z);
    MTX_Concat43(&gCameraRotationMatrix, &gScratchMatrix, &gScratchMatrix);
    ConcatRotationMatrixZ(&gScratchMatrix, h);
    mShapeModels[shapeIndex].mDrawMatrix = gScratchMatrix;
    NNS_G3dMdlSetMdlDiffAll(mShapeModels[shapeIndex].mModelResource, diffuse);
    NNS_G3dMdlSetMdlAlphaAll(mShapeModels[shapeIndex].mModelResource, alpha);
    mShapeModels[shapeIndex].DrawWithScale(&scale);
}
