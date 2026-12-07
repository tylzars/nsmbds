#pragma once

#include "types.h"

class UnkStruct_020141b8;
class UnkStruct_020391f8;
class UnkStruct_02039208;

extern UnkStruct_02039208 *gStartPosition;
extern UnkStruct_020391f8 *data_ov000_020ca860;
extern s8 *data_ov000_020ca864;
extern s32 *data_ov000_020ca868;
extern u8 data_ov000_020ca84c;
extern u8 data_ov000_020ca850;
extern u32 data_ov000_020ca8d0;
extern UnkStruct_020141b8 data_ov000_020ca9b0;
extern u32 data_ov000_020ca988[];
extern u32 data_ov000_020ca8d8[];
extern u16 data_ov000_020c6d30[];
extern u16 data_ov000_020c6cdc[];
extern u16 data_ov000_020c6d38[];
extern s32 data_ov000_020c6d74[][2];
extern s32 data_ov000_020c6ce0[];
extern s32 data_ov000_020c6d94[][2];
extern u32 data_ov000_020c6d54[2][4];
class SlotPlayer;
extern SlotPlayer *(*gNearestFinder)(s32 a, s32 b, void *c, void *d);
extern const s16 data_02080304[];
extern s32 data_02085a84;

extern "C" {}

BOOL func_ov010_020e3e84(void);

SlotPlayer *FindNearestWrapped(s32 goalColumn, s32 goalRow, s32 *outColumn, s32 *outRow);
SlotPlayer *FindNearest(s32 goalColumn, s32 goalRow, s32 *outColumn, s32 *outRow);
void SetInitialValueInputs(UnkStruct_02039208 *position, UnkStruct_020391f8 *rotation, s32 *scale, s8 *ownerSlot);
s32 CountByRegisteredId(void *a, s32 registeredId);
void func_ov000_020a140c(void);
void func_ov000_020a1470(u32 a, u32 b);
void func_ov000_020a151c(void *a, s32 b, s32 c);
void func_ov000_020a1580(void);
void UploadExtendedPalettes(u8 a);
void func_ov000_020a16f0(void);
void RestoreFramePaletteVramState(void);
void RunCallbacksAndSavePaletteState(void);
void func_ov000_020a183c(s32 a, u32 b);
void func_ov000_020a189c(u32 a);
