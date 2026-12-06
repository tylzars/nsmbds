#pragma once

#include "types.h"
#include "registers.h"
#include "ov129/unk_types.h"
#include "ov129/code_020f9824_ov129.h"
#include "ov129/code_020fe950_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020b9e04_ov129.h"
#include "main/code_0200e73c.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/code_020030d8.h"
#include "code_02046644.h"
#include "code_02061d7c.h"
#include "code_0206320c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "ov130/code_02124a70_ov130.h"

extern Unk020fc7e8Fn gNopHandlerFunc;
extern Unk020fc7e8Fn gStartFinalRankMessageFunc;
extern Unk020fc7e8Fn gAdvanceEndTimerThenRankFunc;
extern Unk02125a7c gNonHighestPieceImage;

UnkStruct_020f9824 *func_ov129_020fc6d8(void);
