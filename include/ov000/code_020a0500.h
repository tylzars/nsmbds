#pragma once

#include "types.h"

class ChoicePanel;
class Rotation;
class Vector;

extern Vector *gStartPosition;
extern Rotation *data_ov000_020ca860;
extern s8 *data_ov000_020ca864;
extern s32 *data_ov000_020ca868;
extern u8 data_ov000_020ca84c;
extern ChoicePanel gChoicePanel;
extern u32 data_ov000_020ca988[];
extern u32 gSavedFramePlttVramState[];
extern u16 gCommonLoadEntryIds[];
extern u16 gLinkLoadEntryIds[];
extern u16 gNonLinkLoadEntryIds[];
extern s32 gMenuLayoutIds[][2];
extern s32 gLinkMenuLayoutIds[];
extern s32 data_ov000_020c6d94[][2];
extern u32 gExtendedPaletteFileIds[2][4];
class SlotPlayer;
extern SlotPlayer *(*gNearestFinder)(s32 a, s32 b, void *c, void *d);
extern const s16 data_02080304[];

extern "C" {}

BOOL func_ov010_020e3e84(void);

SlotPlayer *FindNearestWrapped(s32 goalColumn, s32 goalRow, s32 *outColumn, s32 *outRow);
SlotPlayer *FindNearest(s32 goalColumn, s32 goalRow, s32 *outColumn, s32 *outRow);
void SetInitialValueInputs(Vector *position, Rotation *rotation, s32 *scale, s8 *ownerSlot);
s32 CountByRegisteredId(void *a, s32 registeredId);
void func_ov000_020a140c(void);
void OpenMenuPageAndWriteNumber(u32 tableIndex, u32 useOptionsLayout);
void DrawChoicePanelByKind(void *a, s32 panelKind, s32 cursorRow);
void CreateLinesCanvasForMenuPage(void);
void UploadExtendedPalettes(u8 a);
void func_ov000_020a16f0(void);
void RestoreFramePaletteVramState(void);
void RunCallbacksAndSavePaletteState(void);
void RequestFadeOutAndEnableSubScreen(s32 objectId, u32 objectArgument);
void RequestFadeOutByFlags(u32 flags);
