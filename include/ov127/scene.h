#pragma once

#include "types.h"

void NopVramHook(void);
void ResetVramAllocators(void);
u32 AllocPaletteVramKey(u32 size, u32 fromStart);
u32 AllocTextureVramKey(u32 size, u32 isCompressed);
u32 AllocPaletteVramOffset(u32 size, u32 fromStart);
void AllocCompressedTextureOffsets(u32 *texelOffsetOut, u32 *indexOffsetOut, u32 size);
s32 GetMusicKind(void);
s32 GetMusicId(void);
void EndJingleAndStartSceneMusic(void);
void StartJingle(s32 jingleId);
void StopMusicOrStartSceneMusic(void);
void StopMusicIfKindZeroElseStart(void);
void RequestNextScene(void);
s32 GetActiveSceneRoundIndex(void);
void SetButtonShownByKind(s32 kind, u8 shownValue);
void RemoveButtonsOfKind(s32 kind);
BOOL TryActivateButtonOfKind(s32 kind);
void OpenButton(s32 kind, s32 column, s32 row, s32 screen, s32 priority, s16 entranceStyle);
void ResetButtonsParticlesAndTileSlots(void);
void DrawMatrixEntryOnScreen(void *entry, s32 column, s32 row, s32 screen, s32 priority, void *matrix);
void DrawEntriesOnScreen(void *entries, s32 column, s32 row, s32 screen, s32 priority);
void DrawEntryOnScreenWithNullMatrix(void *entry, s32 column, s32 row, s32 screen, s32 priority);
s32 GetScreenGap(void);
void SetScreenGap(s32 gap);
