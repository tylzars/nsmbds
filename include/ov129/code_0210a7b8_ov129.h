#pragma once

#include "types.h"

class Thrower;

void DrawPlayers();
void UpdatePlayers();
void EnterStandStateForPlayers();
void EnterReadyStateForPlayers();
void ResetPlayers();
void InitPlayers(Thrower *throwerPtr, s32 playerCount);
