#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_0200e73c.h"
#include "main/code_02013c00.h"
#include "main/code_02021108.h"
#include "code_01ff8f20.h"
#include "code_01ff9010.h"
#include "code_01ffc9dc.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_020580c4.h"
#include "code_0207fcd4.h"
#include "ov130/code_02124a70_ov130.h"

extern Unk02108954Fn gAdvanceTouchNearInMissileFunc;
extern Unk02108954Fn gSupplyNopHandlerFunc;
extern Unk02108954Fn data_ov129_0211b5d0;
extern Unk02108954Fn data_ov129_0211b5d8;
extern Unk02108954Fn gAdvanceTouchNearInPushFunc;
extern Unk02108954Fn gAdvanceScaleUpInDrawFunc;
extern Unk02108954Fn gAdvanceScaleUpFunc;
extern Unk02108954Fn gAdvanceTouchNearThenEnterBurstFunc;
extern Unk02108954Fn gAdvanceScaleDownThenEnterReadyFunc;
extern Unk02125a7c data_ov129_0211e678[];
extern Unk02125a7c data_ov129_0211e878;
extern const Vec3 gMissileScale;

s32 GetTeamOfPlayer(s32 playerIndex);
void MirrorPointForSecondTeam(s32 playerIndex, ScreenPoint *screenPointPtr);
void ConvertTeamPointToWorld(s32 playerIndex, ScreenPoint *screenPointPtr, UnkStruct_02039208 *worldPosPtr);
void ConvertWorldToTeamPoint(s32 playerIndex, UnkStruct_02039208 *worldPosPtr, ScreenPoint *screenPointPtr);
void MirrorPointForOpponent(s32 playerIndex, ScreenPoint *screenPointPtr);
s32 IsPlayerOnOpposingTeam(s32 playerIndex);

void EnterNopStateForSupplies();
void EnterReadyStateForSupplies();
void HideHintOnLocalSideSupplies();
void ShowHintOnLocalSideSupplies();
void DrawSupplies();
void UpdateSupplies();
void ResetSupplies();
void DrawMissiles();
void UpdateMissiles();
void ClearMissiles();
void InitMissiles(Missile *missilePtr, s32 missileCount);
