#pragma once

#include "types.h"

struct Unk020a3a0c;
struct LayoutFile;

extern Unk020a3a0c gCourseSceneRecord;
extern u8 gMenuOpen;
extern u8 gFadeOutRequestedSlotBits;
extern s32 gTimeRemaining;
extern s32 gPosXClampLimit;
// gCourseEndFlags: bits 0 and 1; while either is set CourseScene runs its course-end state.
#define COURSE_END_SLOT_BITS 3
// gCourseEndFlags bit 0: the Defeat steps, TileClearSwitch::AdvanceContactThenEnterClear and KoopaNew::SetupDefeat set
// it right after gSharedSlotIndex = 0.
#define COURSE_END_SLOT0_BIT 1
extern u32 gCourseEndFlags;
// gCourseSceneFlags bit: StartMirrorTransitionIfChanged sets it, CourseScene clears it and sets bits 0x2e of
// gExecuteBlockedMask.
#define COURSE_SCENE_FLAG_MIRROR_START 0x100
// gCourseSceneFlags bit: the mirror transition end sets it, CourseScene clears it and clears bits 0x2e of
// gExecuteBlockedMask.
#define COURSE_SCENE_FLAG_MIRROR_END 0x200
// gCourseSceneFlags bit: set while the wrap mask is 0xfffff (wrap level 1), cleared otherwise; the x bound tests are
// skipped while it is set.
#define COURSE_SCENE_FLAG_WRAP_LEVEL_1 0x1000
// gCourseSceneFlags bit: while set, DrawCounters lowers mCounterOffset by 2 per call down to -20, else raises it by 2
// back to 0.
// gCourseSceneFlags bit set by UnblockExecuteAndSetUnblockedFlag; RoundBanner then zeroes gExecuteBlockedMask instead
// of clearing one bit.
#define COURSE_SCENE_FLAG_EXECUTE_UNBLOCKED 0x4000
// gCourseSceneFlags bit set by SlotPlayer and RoundBanner; UnblockExecuteAndSetUnblockedFlag clears it and then zeroes
// gExecuteBlockedMask.
#define COURSE_SCENE_FLAG_EXECUTE_UNBLOCK_PENDING 0x2000
#define COURSE_SCENE_FLAG_COUNTER_OFFSET 0x8000
// gMenuPage values handled by the course menu input switch.
#define COURSE_MENU_PAGE_WAIT_SUB_SCREEN 2
#define COURSE_MENU_PAGE_FADE_OUT_AND_SUB_SCREEN_CHOICE 3
#define COURSE_MENU_PAGE_TWO_CHOICE_FIRST 4
#define COURSE_MENU_PAGE_TWO_CHOICE_SECOND 5
#define COURSE_MENU_PAGE_TWO_CHOICE_THIRD 6
#define COURSE_MENU_PAGE_TWO_CHOICE_FOURTH 7
#define COURSE_MENU_PAGE_CONFIRM_ONLY_FIRST 8
#define COURSE_MENU_PAGE_CONFIRM_ONLY_SECOND 9
// DrawChoicePanelByKind panel kinds.
#define COURSE_CHOICE_PANEL_KIND_SELECTED_EDGES 1
#define COURSE_CHOICE_PANEL_KIND_SELECTED_EDGES_SECOND 2
#define COURSE_CHOICE_PANEL_KIND_SHIFTED_OAM 3
extern u32 gCourseSceneFlags;
extern LayoutFile *gAcquiredLayoutFile;
