#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "main/code_02008a6c.h"
#include "main/code_02021108.h"
#include "main/code_02022a50.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
#include "main/code_020017bc.h"
#include "main/unk_types.h"
#include "code_02060f04.h"
#include "code_02060e68.h"
#include "code_02056c7c.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"
#include "code_02066e64.h"
#include "code_02063894.h"
#include "autoload_2/code_0204d23c.h"
#include "ov127/code_02099c38_ov127.h"

void NopVramHook(void);
void ResetVramAllocators(void);
u32 AllocPaletteVramKey(u32 size, u32 fromStart);
u32 AllocTextureVramKey(u32 size, u32 isCompressed);
u32 AllocPaletteVramOffset(u32 size, u32 fromStart);
void AllocCompressedTextureOffsets(s32 *texelOffsetOut, u32 *indexOffsetOut, u32 size);
s32 GetMusicKind(void);
s32 GetMusicId(void);
void EndJingleAndStartSceneMusic(void);
void StartJingle(s32 jingleId);
void StopMusicOrStartSceneMusic(void);
void StopMusicIfKindZeroElseStart(void);
void RequestNextScene(void);
s32 func_ov127_02099664(void);
void SetButtonShownByKind(s32 kind, u8 shownValue);
void RemoveButtonsOfKind(s32 kind);
BOOL TryActivateButtonOfKind(s32 kind);
void OpenButton(s32 kind, s32 column, s32 row, s32 screen, s32 priority, s16 f);
void ResetButtonsParticlesAndTileSlots(void);
void DrawMatrixEntryOnScreen(void *entry, s32 column, s32 row, s32 screen, s32 priority, void *matrix);
void DrawEntriesOnScreen(void *entries, s32 column, s32 row, s32 screen, s32 priority);
void DrawEntryOnScreenWithNullMatrix(void *entry, s32 column, s32 row, s32 screen, s32 priority);
s32 GetScreenGap(void);
void SetScreenGap(s32 gap);
