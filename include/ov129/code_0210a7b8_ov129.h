#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020bf08c_ov129.h"
#include "ov129/code_02107dfc_ov129.h"
#include "ov129/code_0210926c_ov129.h"

void DrawPlayers();
void UpdatePlayers();
void EnterStandStateForPlayers();
void EnterReadyStateForPlayers();
void ResetPlayers();
void InitPlayers(Thrower *throwerPtr, s32 playerCount);
