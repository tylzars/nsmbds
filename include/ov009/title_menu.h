#pragma once

#include "types.h"
#include "ov009/unk_types.h"

struct LogoPartDrawEntry {
    /* 00 */ s32 mEntryIndex;
    /* 04 */ void *mOamEntries;
    /* 08 */ u8 mUnk_08;
    /* 09 */ s8 mOffsetX;
    /* 0a */ s8 mOffsetY;
};

extern const s32 gLogoPartResetTable[][2];
extern const LogoPartDrawEntry gLogoPartDrawEntries[][2];
extern TitleLogoPartFn gOffsetStateHandlers[];
extern TitleSequenceFn gStateHandlers[];
extern s32 gIsShortNoInputLimit;
extern void *data_ov009_020da814[2];

void ResetTitleFlasher(TitleFlasher *flasher);
void StartSHanaAnimationForObject(SHana *sHana, WorldObject *triggerObject, s32 animationIndex);
