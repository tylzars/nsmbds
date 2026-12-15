#pragma once

#include "types.h"
#include "main/code_02013c00.h"
#include "code_02057a78.h"
#include "code_0204de10.h"
#include "code_02057b94.h"
#include "code_0205a050.h"

class Vector;

class Rotation;

extern const u16 gSlotPlayerObjectIds[2];
extern u8 gLivesLevel;

u32 ComputeTextureOffset(NNSG3dResMatData *material);
s32 ComputePaletteOffset(NNSG3dResMatData *material);

void SetLifeRemovalCount(s32 slotIndex, s32 count);
s32 RemoveLifeFromSlot(u32 slotIndex);
void AddLifeToSlot(u32 slotIndex);
s32 GetSlotLivesRemaining(s32 slotIndex);
void SetLivesRemaining(s32 slotIndex, s32 lives);
void CreateSlotObject(u32 slotIndex, u32 character, u32 paramUpperBits, Vector *position, Rotation *rotation);
SlotPlayer *GetCurrentSlotObject(void);
void ResetAllSlots(void);
s32 LoadSlotPlayerFiles(void);
s32 LoadLuigiMatTextureParams(void);
s32 LoadMarioMatTextureParams(void);
void ResumeAndStartSeqAtNormalTempo(s32 sequenceId);
SlotPlayer *GetObjectBySlot(u32 slot);
