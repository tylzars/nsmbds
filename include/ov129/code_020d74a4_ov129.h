#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020d4a68_ov129.h"

typedef struct Unk021155a4 {
    /* 00 */ s32 mUnk_00[4];
} Unk021155a4;

extern const Unk021155a4 data_ov129_021155a4;
extern const Unk021155a4 data_ov129_02115594;
extern const Unk021155a4 data_ov129_021155b4;
extern const s16 gMultiAmountByRepeatKind[];
extern const u32 gChangeIconFileIds[];
extern const u32 gKonomamaIconFileIds[];
extern Unk020d9000Fn data_ov129_02119770;
extern Unk020d9000Fn data_ov129_02119778;
extern Unk020d9000Fn data_ov129_02119780;
extern Unk020d9000Fn data_ov129_02119788;
extern Unk020d9000Fn data_ov129_02119790;
extern Unk020d9000Fn data_ov129_02119798;
extern Unk020d9000Fn data_ov129_021197a0;
extern Unk020d9000Fn data_ov129_021197a8;
extern Unk020d9000Fn data_ov129_021197b0;
extern Unk020d9000Fn data_ov129_021197b8;
extern Unk020d9000Fn data_ov129_021197c0;
extern Unk020d9000Fn data_ov129_021197d0;
extern Unk020d9000Fn data_ov129_021197d8;
extern Unk020d9000Fn data_ov129_021197e0;
extern s32 gFinalCounterPosXByPlayer[];

void LoadKonomamaIconsToSubObjVram(void);
void LoadChangeIconsToSubObjVram(void);
