#include "ov129/data_ov129.h"
#include "ov129/multi_flyer_shot_scene.h"
#include "ov129/bonus_spark_images.h"
#include "ov129/roamer_burst_contact_spark_images.h"
#include "ov129/bonus_puff_images.h"
#include "ov129/thrown_shot_rotated_entries.h"
#include "ov129/multi_piece_scene.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/entries_and_counters.h"
#include "ov127/data_ov127.h"

void *gBonusImage = gBonusEntries;
s32 gBonusPuffImage1Entries[2] = {0x1f800f8, -0x8e59};
s32 gBonusPuffImage2Entries[2] = {0x1f800f8, -0x8e39};
s32 gBonusPuffImage7Entries[2] = {0x1f800f8, -0xbe19};
s32 gBonusPuffImage4Entries[2] = {0x1f800f8, -0xbe79};
s32 gBonusPuffImage5Entries[2] = {0x1f800f8, -0xbe59};
s32 gBonusPuffImage6Entries[2] = {0x1f800f8, -0xbe39};
s32 gBonusPuffImage3Entries[2] = {0x1f800f8, -0x8e19};
s32 gBonusEntries[2] = {0x41f800f8, -0x9fea};
s32 gBonusPuffImage0Entries[2] = {0x1f800f8, -0x8e79};
void *gBonusPuffImages[8] = {gBonusPuffImage0Entries, gBonusPuffImage1Entries, gBonusPuffImage2Entries,
                             gBonusPuffImage3Entries, gBonusPuffImage4Entries, gBonusPuffImage5Entries,
                             gBonusPuffImage6Entries, gBonusPuffImage7Entries};
