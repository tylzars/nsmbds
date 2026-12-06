#pragma once

#include "types.h"

struct Unk020247c8;
class UnkStruct_020e7260;

struct Unk02099f14A {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
};

struct Unk02099f14B {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

s32 func_ov130_02123178(s32 a, s32 b, s32 c, s16 d);
Unk020247c8 *DrawScaledEntryOnUpper(void *a, s32 b, s32 c, s32 d, s32 e, void *f, u16 g);
extern void *data_ov127_020b4974[];

extern const s32 gMultiCurtainStartXs[];
extern const s32 gMultiRandomAngleSpeeds[];
extern const s32 gMultiSideVelocityLimits[];
extern const s32 gMultiSideStartVelocitiesY[];
extern const s32 gMultiSideVelocityChanges[];
extern const s32 gMultiReflectSpeeds[];

typedef void (UnkStruct_020e7260::*Unk020e7260Fn)(s32);
extern Unk020e7260Fn gMultiCurtainMoveStepAdvanceFuncs[];
extern Unk020e7260Fn gMultiFindCurtainStateAdvanceFuncs[];
extern Unk020e7260Fn gMultiFindWindowStateAdvanceFuncs[];

void WriteMultiCircleWindowNextLine(void);
void WriteMultiCircleWindowFirstLine(void);
