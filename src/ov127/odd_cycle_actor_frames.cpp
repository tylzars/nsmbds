#include "ov127/data_ov127.h"
#include "ov127/odd_cycle_actor_frames.h"

void *gRoamerTrapMarkerEntriesPointer = gRoamerTrapMarkerEntries;
void *gOddCycleActorFrames[4] = {gOddCycleActorFrame0, gOddCycleActorFrame1, gOddCycleActorFrame2,
                                 gOddCycleActorFrame3};
s32 gRoamerTrapMarkerEntries[4] = {0x1fc80f4, 0x1ad, 0x1fc0004, -0xfe13};
s32 gOddCycleActorFrame1[6] = {0x21f040fc, 0x125, 0x200040fc, 0x126, 0x1000fc, -0xfef2};
s32 gOddCycleActorFrame2[6] = {0x21f040fc, 0x122, 0x200040fc, 0x123, 0x1000fc, -0xfef2};
s32 gOddCycleActorFrame3[6] = {0x21f040fc, 0x12b, 0x200040fc, 0x12c, 0x1000fc, -0xfef2};
s32 gOddCycleActorFrame0[6] = {0x21f040fc, 0x128, 0x200040fc, 0x129, 0x1000fc, -0xfef2};
