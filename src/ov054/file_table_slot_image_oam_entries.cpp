#include "ov054/file_table_slot_image_oam_entries.h"
#include "ov054/world_map_oam_entries.h"
#include "ov054/counter_digit_gauge_cell_oam_entries.h"
#include "ov054/course_intro_digit_oam_entries.h"
#include "ov054/file_table_slot6_oam_entries.h"
#include "ov054/slide_in_oam_source_entries.h"
#include "ov054/time_up_text_entries.h"

extern "C" OamSourceEntry *gCurrentParticleEntryList = &gCurrentParticleEntry;
extern "C" OamSourceEntry *gWYouganSlotEntryPtr = &gWYouganSlotEntry;
extern "C" OamSourceEntry *gFallingBlockEntryList = &gFallingBlockEntry;
extern "C" OamSourceEntry *gFallingPlatformEntryList = &gFallingPlatformEntry;
extern "C" OamSourceEntry *gFlagEntranceEntryList = gFlagEntranceEntries;
extern "C" OamSourceEntry gScatteredPartVariant0Entry0 = {0x41f820f8, 0xffff2002};
extern "C" OamSourceEntry gHandleOrKindEntry7 = {0x41f800f8, 0xffff2007};
extern "C" OamSourceEntry gBalloonTeresaImageEntry3 = {0x91f020f0, 0xffff3018};
extern "C" OamSourceEntry gCurrentParticleEntry = {0x41f820f8, 0xffff2000};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry8 = {0x41f820f8, 0xffff2004};
extern "C" OamSourceEntry gBalloonTeresaImageEntry2 = {0x91f020f0, 0xffff3010};
extern "C" OamSourceEntry gHandleOrKindEntry4 = {0x41f800f8, 0xffff2004};
extern "C" OamSourceEntry gImageEntry13 = {0xc1e020e0, 0xffff50a8};
extern "C" OamSourceEntry gImageIndexOamEntry1 = {0x41f820f0, 0xffff4004};
extern "C" OamSourceEntry gDokanYajirushiEntry6 = {0xa1ef20f1, 0xffff3010};
extern "C" OamSourceEntry gDokanYajirushiEntry7 = {0xb1ef20ee, 0xffff3010};
extern "C" OamSourceEntry gImageIndexOamEntry0 = {0x81f8a0e0, 0xffff4000};
extern "C" OamSourceEntry gDokanYajirushiEntry0 = {0x81f020f0, 0xffff3000};
extern "C" OamSourceEntry gDokanYajirushiEntry3 = {0x91f020f0, 0xffff3008};
extern "C" OamSourceEntry gImageIndexOamEntry8 = {0x1f860f8, 0xffff4014};
extern "C" OamSourceEntry gImageIndexOamEntry9 = {0x81f020e0, 0xffff4015};
extern "C" OamSourceEntry gChildBlockKindZeroEntry2 = {0x41f820f8, 0xffff0004};
extern "C" OamSourceEntry gImageEntry5 = {0x81f020f0, 0xffff5000};
extern "C" OamSourceEntry gChildBlockKindZeroEntry4 = {0x41f820f8, 0xffff0008};
extern "C" OamSourceEntry gFallingBlockEntry = {0x41f820f8, 0xffff0000};
extern "C" OamSourceEntry gImageIndexOamEntry11 = {0x41f060f8, 0xffff4021};
extern "C" OamSourceEntry gScatteredPartVariant0Entry1 = {0x51f820f8, 0xffff2002};
extern "C" OamSourceEntry gScatteredPartVariant0Entry2 = {0x71f820f8, 0xffff2002};
extern "C" OamSourceEntry gBalloonTeresaImageEntry1 = {0x91f020f0, 0xffff3008};
extern "C" OamSourceEntry gImageEntry8 = {0x81f020f0, 0xffff5038};
extern "C" OamSourceEntry gDokanYajirushiEntry1 = {0xa1f120f0, 0xffff3000};
extern "C" OamSourceEntry gHandleOrKindEntry9 = {0x41f800f8, 0xffff000a};
extern "C" OamSourceEntry gImageEntry15 = {0xc1e020e0, 0xffff50e8};
extern "C" OamSourceEntry gHandleOrKindEntry6 = {0x41f800f8, 0xffff2006};
extern "C" OamSourceEntry gImageEntry9 = {0x81f020f0, 0xffff5040};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry4 = {0x41fa20f9, 0xffff2000};
extern "C" OamSourceEntry gImageEntry12 = {0xc1e020e0, 0xffff5088};
extern "C" OamSourceEntry gImageIndexOamEntry6 = {0x81f8a0e0, 0xffff400e};
extern "C" OamSourceEntry gDokanYajirushiEntry5 = {0x91f020f0, 0xffff3010};
extern "C" OamSourceEntry gImageIndexOamEntry2 = {0x1f860f8, 0xffff4006};
extern "C" OamSourceEntry gImageEntry10 = {0xc1e020e0, 0xffff5048};
extern "C" OamSourceEntry gImageEntry11 = {0xc1e020e0, 0xffff5068};
extern "C" OamSourceEntry gScatteredPartVariant1Entry0 = {0x41f820f8, 0xffff2000};
extern "C" OamSourceEntry gScatteredPartVariant1Entry1 = {0x51f820f8, 0xffff2000};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry0 = {0x41f820f8, 0xffff2000};
extern "C" OamSourceEntry gImageIndexOamEntry5 = {0x1f860f8, 0xffff400d};
extern "C" OamSourceEntry gScatteredPartVariant1Entry3 = {0x61f820f8, 0xffff2000};
extern "C" OamSourceEntry gImageIndexOamEntry3 = {0x81f8a0e0, 0xffff4007};
extern "C" OamSourceEntry gScatteredPartVariant0Entry3 = {0x61f820f8, 0xffff2002};
extern "C" OamSourceEntry gWYouganSlotEntry = {0x81f020f0, 0xffff3000};
extern "C" OamSourceEntry gScatteredPartVariant1Entry2 = {0x71f820f8, 0xffff2000};
extern "C" OamSourceEntry gDokanYajirushiEntry4 = {0x81f020f0, 0xffff3010};
extern "C" OamSourceEntry gImageEntry14 = {0xc1e020e0, 0xffff50c8};
extern "C" OamSourceEntry gHandleOrKindEntry0 = {0x41f800f8, 0xffff0000};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry1 = {0x41f720f8, 0xffff2000};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry2 = {0x41f620f9, 0xffff2000};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry3 = {0x41f920f8, 0xffff2000};
extern "C" OamSourceEntry gDokanYajirushiEntry2 = {0x81f020f0, 0xffff3008};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry5 = {0x41f720f7, 0xffff2000};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry6 = {0x41f920f7, 0xffff2000};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry7 = {0x41f820f8, 0xffff2002};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry10 = {0x41f820f8, 0xffff2008};
extern "C" OamSourceEntry gFileTableSlot21Tables0Entry9 = {0x41f820f8, 0xffff2006};
extern "C" OamSourceEntry gFallingPlatformEntry = {0x81f06000, 0xffff3000};
extern "C" OamSourceEntry gHandleOrKindEntry1 = {0x41f800f8, 0xffff0001};
extern "C" OamSourceEntry gHandleOrKindEntry5 = {0x41f800f8, 0xffff2005};
extern "C" OamSourceEntry gBalloonTeresaImageEntry0 = {0x91f020f0, 0xffff3000};
extern "C" OamSourceEntry gImageEntry26 = {0xc1e020e0, 0xffff6170};
extern "C" OamSourceEntry gHandleOrKindEntry2 = {0x41f800f8, 0xffff0002};
extern "C" OamSourceEntry gHandleOrKindEntry8 = {0x81f040f8, 0xffff1008};
extern "C" OamSourceEntry gBalloonTeresaImageEntry5 = {0x81f020f0, 0xffff3028};
extern "C" OamSourceEntry gBalloonTeresaImageEntry4 = {0x91f020f0, 0xffff3020};
extern "C" OamSourceEntry gBalloonTeresaImageEntry6 = {0x81f020f0, 0xffff3020};
extern "C" OamSourceEntry gImageIndexOamEntry10 = {0x81f060f0, 0xffff401d};
extern "C" OamSourceEntry gHandleOrKindEntry3 = {0x41f800f8, 0xffff0003};
extern "C" OamSourceEntry gChildBlockKindZeroEntry0 = {0x41f820f8, 0xffff0000};
extern "C" OamSourceEntry gChildBlockKindZeroEntry1 = {0x41f820f8, 0xffff0002};
extern "C" OamSourceEntry gImageEntry6 = {0x81f020f0, 0xffff5028};
extern "C" OamSourceEntry gChildBlockKindZeroEntry3 = {0x41f820f8, 0xffff0006};
extern "C" OamSourceEntry gImageIndexOamEntry4 = {0x41f820f0, 0xffff400b};
extern "C" OamSourceEntry gImageIndexOamEntry7 = {0x41f820f0, 0xffff4012};
extern "C" OamSourceEntry gImageEntry7 = {0x81f020f0, 0xffff5030};
extern "C" OamSourceEntry gImageEntry19[2] = {{0x81f020f0, 0x6140}, {0xc1e020e0, 0xffff6110}};
extern "C" OamSourceEntry gImageEntry4[2] = {{0x81f020f0, 0x5040}, {0xc1e020e0, 0xffff5008}};
extern "C" OamSourceEntry gImageEntry20[2] = {{0x81f020f0, 0x6148}, {0xc1e020e0, 0xffff6110}};
extern "C" OamSourceEntry gImageEntry21[2] = {{0x81f020f0, 0x6108}, {0xc1e020e0, 0xffff6150}};
extern "C" OamSourceEntry gImageEntry22[2] = {{0x81f020f0, 0x6130}, {0xc1e020e0, 0xffff6150}};
extern "C" OamSourceEntry gImageEntry23[2] = {{0x81f020f0, 0x6138}, {0xc1e020e0, 0xffff6150}};
extern "C" OamSourceEntry gImageEntry24[2] = {{0x81f020f0, 0x6140}, {0xc1e020e0, 0xffff6150}};
extern "C" OamSourceEntry gFlagEntranceEntries[2] = {{0x81f020d0, 0x1000}, {0x81f060f0, 0xffff1008}};
extern "C" ScatteredPartTable gScatteredPartEntryTables[2] = {{gScatteredPartVariant1Rows, 4},
                                                              {gScatteredPartVariant0Rows, 4}};
extern "C" OamSourceEntry gContentObjectFrameEntry0[2] = {{0x81f020ee, 0x1000}, {0x81f020f0, 0xffff1008}};
extern "C" OamSourceEntry gContentObjectFrameEntry2[2] = {{0x81f160f7, 0x1011}, {0x81f020f0, 0xffff1008}};
extern "C" OamSourceEntry gImageEntry25[2] = {{0x81f020f0, 0x6148}, {0xc1e020e0, 0xffff6150}};
extern "C" OamSourceEntry gContentObjectFrameEntry3[2] = {{0x81f020f0, 0x1015}, {0x81f020f0, 0xffff0008}};
extern "C" OamSourceEntry *gContentObjectFrameEntries[4] = {gContentObjectFrameEntry0, gContentObjectFrameEntry1,
                                                            gContentObjectFrameEntry2, gContentObjectFrameEntry3};
extern "C" OamSourceEntry gImageEntry16[2] = {{0x81f020f0, 0x6108}, {0xc1e020e0, 0xffff6110}};
extern "C" OamSourceEntry gImageEntry17[2] = {{0x81f020f0, 0x6130}, {0xc1e020e0, 0xffff6110}};
extern "C" OamSourceEntry gImageEntry0[2] = {{0x81f020f0, 0x5000}, {0xc1e020e0, 0xffff5008}};
extern "C" OamSourceEntry gImageEntry1[2] = {{0x81f020f0, 0x5028}, {0xc1e020e0, 0xffff5008}};
extern "C" OamSourceEntry gImageEntry2[2] = {{0x81f020f0, 0x5030}, {0xc1e020e0, 0xffff5008}};
extern "C" OamSourceEntry gImageEntry18[2] = {{0x81f020f0, 0x6138}, {0xc1e020e0, 0xffff6110}};
extern "C" OamSourceEntry gImageEntry3[2] = {{0x81f020f0, 0x5038}, {0xc1e020e0, 0xffff5008}};
extern "C" OamSourceEntry *gChildBlockKindZeroEntries[5] = {&gChildBlockKindZeroEntry0, &gChildBlockKindZeroEntry1,
                                                            &gChildBlockKindZeroEntry2, &gChildBlockKindZeroEntry3,
                                                            &gChildBlockKindZeroEntry4};
extern "C" OamSourceEntry gImageEntry27[3] = {{0x400720f8, 0x6190}, {0x41fe20f8, 0x6192}, {0x41ec20f8, 0xffff6194}};
extern "C" OamSourceEntry gImageEntry28[3] = {{0x400720f8, 0x6190}, {0x41ff20f8, 0x6196}, {0x41ec20f8, 0xffff6194}};
extern "C" OamSourceEntry gContentObjectFrameEntry1[3] = {
    {0x1f86006, 0x10}, {0x81f020ee, 0x1000}, {0x81f020f0, 0xffff1008}};
extern "C" OamSourceEntry *gBalloonTeresaImageEntries[7] = {
    &gBalloonTeresaImageEntry0, &gBalloonTeresaImageEntry1, &gBalloonTeresaImageEntry2, &gBalloonTeresaImageEntry3,
    &gBalloonTeresaImageEntry4, &gBalloonTeresaImageEntry5, &gBalloonTeresaImageEntry6};
extern "C" FileTableEntry gFileTableSlot2Table[2] = {{0x77c, gFileTableSlot2Tables0, 0x20, 0},
                                                     {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot7Table[2] = {{0x789, gCounterDigitEntryLists, 0x35, 0},
                                                     {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot19Table[2] = {{0x6b5, &gWYouganSlotEntryPtr, 1, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" OamSourceEntry *gDokanYajirushiEntries[8] = {
    &gDokanYajirushiEntry0, &gDokanYajirushiEntry1, &gDokanYajirushiEntry2, &gDokanYajirushiEntry3,
    &gDokanYajirushiEntry4, &gDokanYajirushiEntry5, &gDokanYajirushiEntry6, &gDokanYajirushiEntry7};
extern "C" OamSourceEntry *gScatteredPartEntries[8] = {&gScatteredPartVariant1Entry0, &gScatteredPartVariant1Entry1,
                                                       &gScatteredPartVariant1Entry2, &gScatteredPartVariant1Entry3,
                                                       &gScatteredPartVariant0Entry0, &gScatteredPartVariant0Entry1,
                                                       &gScatteredPartVariant0Entry2, &gScatteredPartVariant0Entry3};
extern "C" FileTableEntry gFileTableSlot20Table[2] = {{0x6a6, gScatteredPartEntries, 8, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot26Table[2] = {{0x6ac, gContentObjectFrameEntries, 4, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot21Table[2] = {{0x69a, gFileTableSlot21Tables0, 0xb, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot6Table[2] = {{0x78a, gFileTableSlot6Tables0, 0xa, 0},
                                                     {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot27Table[2] = {{0x6bf, gImageEntries, 0x1d, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot22Table[2] = {{0x6ba, gBalloonTeresaImageEntries, 7, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot23Table[2] = {{0x6ab, gChildBlockKindZeroEntries, 5, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot1Table[2] = {{0x783, gWorldMapDigitEntryLists, 0x2f, 0},
                                                     {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot18Table[2] = {{0x699, &gCurrentParticleEntryList, 1, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot24Table[2] = {{0x69c, gDokanYajirushiEntries, 8, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot25Table[2] = {{0x6a5, &gFlagEntranceEntryList, 1, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" OamSourceEntry *gHandleOrKindEntries[10] = {
    &gHandleOrKindEntry0, &gHandleOrKindEntry1, &gHandleOrKindEntry2, &gHandleOrKindEntry3, &gHandleOrKindEntry4,
    &gHandleOrKindEntry5, &gHandleOrKindEntry6, &gHandleOrKindEntry7, &gHandleOrKindEntry8, &gHandleOrKindEntry9};
extern "C" OamSourceEntry *gFileTableSlot21Tables0[11] = {
    &gFileTableSlot21Tables0Entry0, &gFileTableSlot21Tables0Entry1, &gFileTableSlot21Tables0Entry2,
    &gFileTableSlot21Tables0Entry3, &gFileTableSlot21Tables0Entry4, &gFileTableSlot21Tables0Entry5,
    &gFileTableSlot21Tables0Entry6, &gFileTableSlot21Tables0Entry7, &gFileTableSlot21Tables0Entry8,
    &gFileTableSlot21Tables0Entry9, &gFileTableSlot21Tables0Entry10};
extern "C" OamSourceEntry *gImageIndexOamEntries[12] = {
    &gImageIndexOamEntry0, &gImageIndexOamEntry1, &gImageIndexOamEntry2,  &gImageIndexOamEntry3,
    &gImageIndexOamEntry4, &gImageIndexOamEntry5, &gImageIndexOamEntry6,  &gImageIndexOamEntry7,
    &gImageIndexOamEntry8, &gImageIndexOamEntry9, &gImageIndexOamEntry10, &gImageIndexOamEntry11};
extern "C" FileTableEntry gFileTableSlot12Table[3] = {{0x692, &gSlideInOamSourceEntryList, 1, 0},
                                                      {0x697, &gTimeUpTextEntriesPtr, 1, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" ScatteredPartRow gScatteredPartVariant1Rows[4] = {{&gScatteredPartVariant1Entry0, 3, 0},
                                                             {&gScatteredPartVariant1Entry1, 3, 0},
                                                             {&gScatteredPartVariant1Entry2, 3, 0},
                                                             {&gScatteredPartVariant1Entry3, 3, 0}};
extern "C" ScatteredPartRow gScatteredPartVariant0Rows[4] = {{&gScatteredPartVariant0Entry0, 3, 0},
                                                             {&gScatteredPartVariant0Entry1, 3, 0},
                                                             {&gScatteredPartVariant0Entry2, 3, 0},
                                                             {&gScatteredPartVariant0Entry3, 3, 0}};
extern "C" FileTableEntry gFileTableSlot13Table[3] = {{0x68e, &gSlideInOamSourceEntryList, 1, 0},
                                                      {0x697, &gTimeUpTextEntriesPtr, 1, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" FileTableEntry gFileTableSlot10Table[5] = {{0x6b7, gHandleOrKindEntries, 0xa, 0},
                                                      {0x6b9, gImageIndexOamEntries, 0xc, 0},
                                                      {0x6b6, &gFallingPlatformEntryList, 1, 0},
                                                      {0x698, &gFallingBlockEntryList, 1, 0},
                                                      {FILE_TABLE_ENTRY_END_FILE_ID, NULL, 1, 0}};
extern "C" OamSourceEntry *gImageEntries[29] = {
    gImageEntry0,   gImageEntry1,   gImageEntry2,   gImageEntry3,   gImageEntry4,   &gImageEntry5,
    &gImageEntry6,  &gImageEntry7,  &gImageEntry8,  &gImageEntry9,  &gImageEntry10, &gImageEntry11,
    &gImageEntry12, &gImageEntry13, &gImageEntry14, &gImageEntry15, gImageEntry16,  gImageEntry17,
    gImageEntry18,  gImageEntry19,  gImageEntry20,  gImageEntry21,  gImageEntry22,  gImageEntry23,
    gImageEntry24,  gImageEntry25,  &gImageEntry26, gImageEntry27,  gImageEntry28};
