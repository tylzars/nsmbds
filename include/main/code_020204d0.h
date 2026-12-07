#pragma once

#include "types.h"
#include "main/code_02013c00.h"
#include "code_02057a78.h"
#include "code_0204de10.h"

class UnkStruct_02039208;

class UnkStruct_020391f8;

struct Unk020207f4A {
    /* 00 */ u8 pad_00[4];
    /* 04 */ NNSG3dResDict mUnk_04;
};

struct Unk020207f4B {
    s32 ComputePaletteOffset();
    u32 ComputeTextureOffset();
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 pad_18[4];
    /* 1c */ u16 mUnk_1c;
};

extern const u16 gSlotPlayerObjectIds[2];
extern u8 data_ov052_0215c89c;

void func_020204d0(s32 a, s32 b);
s32 RemoveLifeFromSlot(u32 a);
void AddLifeToSlot(u32 a);
s32 func_02020570(s32 a);
void SetLivesRemaining(s32 a, s32 b);
void CreateSlotObject(u32 a, u32 b, u32 c, UnkStruct_02039208 *d, UnkStruct_020391f8 *e);
SlotPlayer *GetCurrentSlotObject(void);
void ResetAllSlots(void);
s32 LoadSlotPlayerFiles(void);
s32 LoadLuigiMatTextureParams(void);
s32 LoadMarioMatTextureParams(void);
void func_020210dc(s32 a);
SlotPlayer *GetObjectBySlot(u32 a);
