#pragma once

#include "types.h"
#include "code_0204430c.h"

struct FSOverlayInfo;
struct NNSG3dResFileHeader;
class FileSlot;

struct Unk0204430c;

struct Unk02022cb4 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

extern const s32 data_020262d0[3];
extern const s32 data_020262dc[4];

extern "C" {
void IC_InvalidateRange(void *a, u32 b);
void DC_InvalidateRange(void *a, u32 b);
void DC_StoreRange(const void *a, u32 b);
}

void HaltWithRegisters(void);

void InvalidateOverlayCaches(FSOverlayInfo *a);
void func_020097d0(void);
void func_020097ec(void);
BOOL func_02009800(void);
void *func_0200981c(u32 a);
void func_02009828(void *a, u32 b);
void func_0200984c(void);
void *func_02009864(void *a, u32 b);
void LoadSubBgPalette(u32 a, u32 b);
void UploadMainBgExtendedPalette(u32 a, u32 b);
void LoadMainBgPalette(u32 a, u32 b, s32 c);
void UploadMainObjExtendedPalette(u32 a, u32 b);
void LoadMainObjExtendedPalette(u32 a, u32 b, s32 c);
void LoadMainObjPalette(u32 a, u32 b, s32 c);
void func_02009a98(u32 a, u32 b);
u32 func_02009acc(u32 a);
u32 GetFileSizeById(u32 a);
void func_02009b64(void);
BOOL func_02009b94(u32 a);
void *func_02009bc8(u32 a);
void *func_02009c14(u32 a, u8 b);
Unk02022cb4 *func_02009c64(u32 a, u8 b);
NNSG3dResFileHeader *func_02009cb4(u32 a);
FileSlot *func_02009cd4(u32 a);
void func_02009d30(FileSlot *a, s32 b);
BOOL func_02009d6c(u32 a, FileSlot *b, s32 c);
void *func_02009dc0(u32 a, FileSlot *b, s32 c);
BOOL SetupResourceFile(NNSG3dResFileHeader *a, s32 b);
void *func_02009e7c(u32 a, FileSlot *b, s32 c, u8 d);
void *func_02009ed4(u32 a, FileSlot *b, s32 c, u8 d);
FileSlot *func_02009f2c(u32 a, FileSlot *b, s32 c);
FileSlot *func_02009f8c(u32 a, FileSlot *b, s32 c, s32 d, u8 e);
FileSlot *func_0200a020(u32 a, FileSlot *b, s32 c, s32 d, u8 e);
void func_0200a0b4(void);
void func_0200a10c(FileSlot *a);
void *func_0200a138(FileSlot *a, u32 b);
void *LoadFileIntoSlot(FileSlot *a, u32 b, u8 c);

extern u8 *data_02085e10;
extern s32 data_02085e0c;
extern u32 data_02085e14;
