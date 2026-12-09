#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov130/code_02124a70_ov130.h"

extern FrameSequenceTable data_ov129_0211e678[];
extern FrameSequenceTable data_ov129_0211e878;
extern const Vec3 gMissileScale;

s32 GetTeamOfPlayer(s32 playerIndex);
void MirrorPointForSecondTeam(s32 playerIndex, ScreenPoint *screenPointPtr);
void ConvertTeamPointToWorld(s32 playerIndex, ScreenPoint *screenPointPtr, Vector *worldPosPtr);
void ConvertWorldToTeamPoint(s32 playerIndex, Vector *worldPosPtr, ScreenPoint *screenPointPtr);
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
