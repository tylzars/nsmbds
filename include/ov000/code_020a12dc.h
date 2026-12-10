#pragma once

#include "types.h"

struct Unk020a3a0c;
struct LoadedFile;

extern Unk020a3a0c data_ov000_020c6d28;
extern u8 gMenuOpen;
extern u8 gFadeOutRequestedSlotBits;
extern s32 gTimeRemaining;
extern s32 gPosXClampLimit;
// gCourseEndFlags: bits 0 and 1; while either is set CourseScene runs its course-end state.
#define COURSE_END_SLOT_BITS 3
// gCourseEndFlags bit 0: the Defeat steps, TileClearSwitch::AdvanceContactThenEnterClear and KoopaNew::SetupDefeat set
// it right after data_ov000_020ca298 = 0.
#define COURSE_END_SLOT0_BIT 1
extern u32 gCourseEndFlags;
// data_ov000_020ca8d0 bit: StartMirrorTransitionIfChanged sets it, CourseScene clears it and sets bits 0x2e of
// gExecuteBlockedMask.
#define COURSE_SCENE_FLAG_MIRROR_START 0x100
// data_ov000_020ca8d0 bit: the mirror transition end sets it, CourseScene clears it and clears bits 0x2e of
// gExecuteBlockedMask.
#define COURSE_SCENE_FLAG_MIRROR_END 0x200
// data_ov000_020ca8d0 bit: set while the wrap mask is 0xfffff (wrap level 1), cleared otherwise; the x bound tests are
// skipped while it is set.
#define COURSE_SCENE_FLAG_WRAP_LEVEL_1 0x1000
// data_ov000_020ca8d0 bit: while set, DrawCounters lowers mCounterOffset by 2 per call down to -20, else raises it by 2
// back to 0.
#define COURSE_SCENE_FLAG_COUNTER_OFFSET 0x8000
extern u32 data_ov000_020ca8d0;
extern LoadedFile *data_ov000_020ca8d4;
