#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020f4dec_ov129.h"

extern void *data_ov127_020b3c44[];

extern const s32 gEllipseFallSlotStart[];
extern const s32 gTwoAngleFallSlotStart[];
extern const s32 gCatcherTargetSlotStart[];
extern const s32 gCatcherExitSlotStart[];
extern const s32 gRectangleFallSlotStart[];
extern const s32 gEllipseFallTargetsX[];
extern const s32 gEllipseFallTargetsY[];
extern const s32 gTwoAngleFallTargetsX[];
extern const s32 gTwoAngleFallTargetsY[];
extern const s32 gCatcherTargetsX[];
extern const s32 gMultiCatcherExitVelocityX[];
extern const s32 gRectangleFallTargetsX[];
extern const s32 gRectangleFallTargetsY[];

extern const s32 *gEllipseStartByPlayerCount[];
extern const s32 *gEllipseStartRowsYByPlayerCount[];
extern const s32 *gTwoAngleStartRowsYByPlayerCount[];
extern const s32 *gRectangleStartByPlayerCount[];
extern const s32 *gRectangleStartRowsYByPlayerCount[];
extern const s32 *gTwoAngleStartByPlayerCount[];

extern void *data_ov129_0211ea98[];
extern void *data_ov129_02120854[];

extern Unk020f53e4Fn gRectangleStepAdvanceFuncs[];
extern Unk020f53e4Fn gTwoAngleStepAdvanceFuncs[];
extern Unk020f53e4Fn gEllipseStepAdvanceFuncs[];
