#pragma once

#include "types.h"
#include "main/code_02012638.h"

struct MtxFx43;

extern s32 data_02085a94;
extern u8 data_02085a60;
extern s32 data_0203996c;
extern u32 data_02085ad4[2];
extern s32 data_02085a98;
extern s32 data_02085ab0;
extern s32 data_02085ab4;
extern s32 gCurrentSlot;
extern s32 data_02085a80;
extern s32 data_02085a84;
extern u8 gCurrentGroup;
extern u8 gCurrentSubgroup;
extern u8 data_02085a3c;
extern u8 gKeySetting;
extern u32 data_02085a74;
extern u32 data_02085a78;
extern u32 data_02085aa4;
extern s32 data_02085aa8;
extern s32 data_02085a90;
extern void (*data_02085b18)(void);
extern u16 data_0203bd34;
class TileMapView;
extern TileMapView *gTileMapView;
extern const u16 gDefaultToonTable[32];
extern u32 data_02085bc0;
extern s32 data_02085be4[];
extern s32 data_02085bf4[];
extern s16 data_02085bcc[];
extern s16 data_02085bc4[];
extern const s32 *data_02085bd4[];
extern u32 data_02085a88;
extern u32 data_02085abc;
extern s32 data_02085ac4;
extern u32 data_02085acc;

extern "C" {
void func_0200e50c(void);
void BuildAndUploadOam(void);
void ResetOamBuffers(void);
void DC_StoreAll(void);
void DC_FlushAll(void);

void func_02006c7c(void);
void WriteActiveWindowSwitchRegisters(void);
void UpdateScreenTransition(void);
void func_02006f40(void);
void AdvanceToonTable(void);
void ResetToonTable(void);
void WriteMatrixAndInverse(const MtxFx43 *a);
void ResetGeometryEngineIfPowered(void);
void InitOrthoView(void);
void WriteBgScrollRegisters(void);
void func_0200761c(void);
void ResetBgScroll(void);
}

void func_02006ca4(void);

void func_02006cf4(void);
void func_02006f6c(void);
void ResetOamBuffersWrapper(void);
BOOL func_02006fb8(void);
void InitDisplay(void);
void func_02006b64(void);
