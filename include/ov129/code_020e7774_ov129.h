#pragma once

#include "types.h"
#include "ov128/shared_ov129.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e6230_ov129.h"
#include "main/code_02006b64.h"
#include "main/code_0200da60.h"
#include "main/code_0200aed8.h"
#include "main/code_02005230.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"
#include "autoload_2/code_02045760.h"
#include "code_02060e68.h"
#include "code_02066e98.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"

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
extern Unk020e7260Fn data_ov129_0211a148;
extern Unk020e7260Fn data_ov129_0211a150;
extern Unk020e7260Fn data_ov129_0211a158;
extern Unk020e7260Fn data_ov129_0211a160;
extern Unk020e7260Fn data_ov129_0211a168;
extern Unk020e7260Fn data_ov129_0211a180;
extern Unk020e7260Fn data_ov129_0211a188;
extern Unk020e7260Fn data_ov129_0211a190;
extern Unk020e7260Fn data_ov129_0211a198;
extern Unk020e7260Fn data_ov129_0211a1a0;
extern Unk020e7260Fn data_ov129_0211a1a8;
extern Unk020e7260Fn data_ov129_0211a1b0;
extern Unk020e7260Fn data_ov129_0211a1b8;
extern Unk020e7260Fn data_ov129_0211a1c0;
extern Unk020e7260Fn data_ov129_0211a1c8;
extern Unk020e7260Fn data_ov129_0211a1e0;
extern Unk020e7260Fn data_ov129_0211a1e8;
extern Unk020e7260Fn data_ov129_0211a200;
extern Unk020e7260Fn gMultiCurtainMoveStepAdvanceFuncs[];
extern Unk020e7260Fn gMultiFindCurtainStateAdvanceFuncs[];
extern Unk020e7260Fn gMultiFindWindowStateAdvanceFuncs[];

void WriteMultiCircleWindowNextLine(void);
void WriteMultiCircleWindowFirstLine(void);
