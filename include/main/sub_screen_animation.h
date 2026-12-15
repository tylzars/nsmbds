#pragma once

#include "types.h"
#include "main/sub_oam_entries.h"
#include "main/code_02003bf8.h"
#include "main/second_startup_screen.h"

extern OamSourceEntry gFirstMarkerEntry;
extern OamSourceEntry gSecondMarkerFirstEntry;
extern OamSourceEntry gTargetEntry;
extern OamSourceEntry gSecondMarkerSecondEntry;
extern OamSourceEntry gTargetAlternateEntries[2];
extern EntryTable gAnimationTables[2];
extern EntryTableRow gSecondMarkerFrames[2];
extern EntryTableRow gTargetFrames[8];
