#pragma once

#include "types.h"

extern u16 gSlotDownBits[2];
extern u16 gSlotRepeatBits[2];
extern u16 gSlotRepeatTimer[2];
extern u16 gSlotRepeatDelay[2];
extern u16 gSlotRepeatInterval[2];
extern u16 gUnreadSlotDownHighNibble[2];
extern s32 gInputBytesRemaining;
extern s32 gSlotHistoryIndex;
extern s32 gInputBufferMode;
extern u8 *gInputBytePtr;
extern s32 gInputBytesRead;
extern u16 gSlotPressedBitsHistory[2][4];
extern u16 gSlotDownBitsHistory[2][4];
