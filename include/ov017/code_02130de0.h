#pragma once

#include "types.h"
#include "ov017/unk_types.h"

extern const s32 gSwoopKind2TargetVelocityX[2];
extern const s32 gSwoopKind0TargetVelocityX[2];
extern const s32 gSwoopKind1TargetVelocityX[2];
extern const s32 gOutsideViewVelocityXBySide[2];
extern const s32 gThrowEndTargetVelocityX[2];
extern const s32 gCircleCenterOffsetXBySide[2];
extern const s32 gTargetVelocityXByFacing[2];
extern const s32 gOutsideViewBoxHalfWidthByIndex[3];
extern const u8 gAttackKindByTableIndex[12];
extern ThunderJugemFn gIntroLightningFuncEntry;
extern ThunderJugemFn gIntroGrowFuncEntry;
extern ThunderJugemFn gIntroEndFuncEntry;
extern ThunderJugemFn gFlyAndCreateLightningFuncEntry;
extern ThunderJugemFn gCreateAndThrowFuncEntry;
extern ThunderJugemFn gFlyThenThrowFuncEntry;
extern ThunderJugemFn gFlipFacingFuncEntry;
extern const s16 data_02080304[];
extern s32 gCurrentSlot;
