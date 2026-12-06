#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020dbc74_ov129.h"
#include "ov129/code_020e6230_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_0200aed8.h"
#include "main/code_0200e73c.h"
#include "main/code_02021108.h"
#include "main/code_02023f80.h"
#include "main/unk_types.h"

extern const s32 gMultiHorizontalSpeeds[];
extern const s32 gMultiVerticalSpeeds[];
extern const s32 gMultiKindAngleSpeeds[];
extern const s32 gMultiFixedAngleSpeeds[];
extern const u16 gMultiCorrectSoundIdsByTier[];
extern u8 *gMultiPatternPieceStatesByLevel[];
extern Unk020e7260Fn gMultiFindPieceStateAdvanceFuncs[];
