#pragma once

#include "types.h"

class ChoicePanel;
class Rotation;
class Vector;

extern Vector *gStartPosition;
extern Rotation *gStartRotation;
extern s8 *gStartOwnerSlot;
extern s32 *gStartScale;
extern u8 gDrawBlockedMask;
extern ChoicePanel gChoicePanel;
extern u32 gSavedFrmTexVramRanges[];
extern u32 gSavedFramePlttVramState[];
extern u16 gCommonLoadEntryIds[];
extern u16 gLinkLoadEntryIds[];
extern u16 gNonLinkLoadEntryIds[];
extern s32 gMenuLayoutIds[][2];
extern s32 gLinkMenuLayoutIds[];
extern s32 gMenuPageAndNumberTable[][2];
extern u32 gExtendedPaletteFileIds[2][4];
class SlotPlayer;
extern SlotPlayer *(*gNearestFinder)(s32 goalColumn, s32 goalRow, void *outColumn, void *outRow);
extern const s16 data_02080304[];

extern "C" {}

BOOL NopAlwaysTrueBeforeLoadShape(void);

SlotPlayer *FindNearestWrapped(s32 goalColumn, s32 goalRow, s32 *outColumn, s32 *outRow);
SlotPlayer *FindNearest(s32 goalColumn, s32 goalRow, s32 *outColumn, s32 *outRow);
void SetInitialValueInputs(Vector *position, Rotation *rotation, s32 *scale, s8 *ownerSlot);
s32 CountByRegisteredId(void *unused, s32 registeredId);
void UnblockExecuteAndSetSceneFlag4000(void);
void OpenMenuPageAndWriteNumber(u32 tableIndex, u32 useOptionsLayout);
void DrawChoicePanelByKind(void *courseScene, s32 panelKind, s32 cursorRow);
void CreateLinesCanvasForMenuPage(void);
void UploadExtendedPalettes(u8 rectId);
void RunObjectKindLoadFuncsAndSetFlag(void);
void RestoreFramePaletteVramState(void);
void RunCallbacksAndSavePaletteState(void);
void RequestFadeOutAndEnableSubScreen(s32 objectId, u32 objectArgument);
void RequestFadeOutByFlags(u32 flags);
