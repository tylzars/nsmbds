#include "ov129/data_ov129.h"
#include "ov129/thrown_shot_rotated_entries.h"
#include "ov129/multi_flyer_shot_scene.h"
#include "ov129/bonus_spark_images.h"
#include "ov129/roamer_burst_contact_spark_images.h"
#include "ov129/bonus_puff_images.h"
#include "ov129/multi_piece_scene.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/entries_and_counters.h"
#include "ov127/data_ov127.h"
#include "ov129/multi_catcher_scene.h"

s32 gShotImageForPlayerIndex1[2] = {0x41f800f8, -0xcfe8};
s32 gThrownShotRotatedEntriesKind0[2] = {-0x7e0fff10, -0x8ea8};
s32 gThrownShotRotatedEntriesKind2[2] = {-0x7e0fff10, -0xdea8};
void *gShotImages[2] = {gShotImageForPlayerIndex0, gShotImageForPlayerIndex1};
s32 gShotImageForPlayerIndex0[2] = {0x41f800f8, -0x8fe8};
s32 gThrownShotRotatedEntriesKind3[2] = {-0x7e0fff10, -0xbea8};
s32 gThrownShotRotatedEntriesKind1[2] = {-0x7e0fff10, -0xcea8};
void *gMultiThrownShotRotatedEntryLists[4] = {gThrownShotRotatedEntriesKind0, gThrownShotRotatedEntriesKind1,
                                              gThrownShotRotatedEntriesKind2, gThrownShotRotatedEntriesKind3};
s32 gMultiThrownShotImageEntryList5[6] = {-0x6e0fbf0f, 0x7174, 0x51f04001, 0x71b4, -0x6e0fc000, -0x9e30};
s32 gMultiThrownShotImageEntryList20[6] = {-0x6e0fbf10, 0x216c, 0x51f04000, 0x21ac, -0x6e0fc000, -0x9e34};
s32 gMultiThrownShotImageEntryList10[6] = {-0x7e0fbf10, 0x3170, 0x41f04000, 0x31b0, -0x7e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList11[6] = {-0x7e0fbf0e, 0x3174, 0x41f04002, 0x31b4, -0x7e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList4[6] = {-0x6e0fbf10, 0x716c, 0x51f04000, 0x71ac, -0x6e0fc000, -0x9e34};
s32 gMultiThrownShotImageEntryList13[6] = {-0x6e0fbf0f, 0x3174, 0x51f04001, 0x31b4, -0x6e0fc000, -0x9e30};
s32 gMultiThrownShotImageEntryList14[6] = {-0x6e0fbf10, 0x3170, 0x51f04000, 0x31b0, -0x6e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList15[6] = {-0x6e0fbf0e, 0x3174, 0x51f04002, 0x31b4, -0x6e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList16[6] = {-0x7e0fbf10, 0x216c, 0x41f04000, 0x21ac, -0x7e0fc000, -0x9e34};
s32 gMultiThrownShotImageEntryList17[6] = {-0x7e0fbf0f, 0x2174, 0x41f04001, 0x21b4, -0x7e0fc000, -0x9e30};
s32 gMultiThrownShotImageEntryList18[6] = {-0x7e0fbf10, 0x2170, 0x41f04000, 0x21b0, -0x7e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList3[6] = {-0x7e0fbf0e, 0x7174, 0x41f04002, 0x71b4, -0x7e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList19[6] = {-0x7e0fbf0e, 0x2174, 0x41f04002, 0x21b4, -0x7e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList23[6] = {-0x6e0fbf0e, 0x2174, 0x51f04002, 0x21b4, -0x6e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList9[6] = {-0x7e0fbf0f, 0x3174, 0x41f04001, 0x31b4, -0x7e0fc000, -0x9e30};
s32 gMultiThrownShotImageEntryList8[6] = {-0x7e0fbf10, 0x316c, 0x41f04000, 0x31ac, -0x7e0fc000, -0x9e34};
s32 gMultiThrownShotImageEntryList6[6] = {-0x6e0fbf10, 0x7170, 0x51f04000, 0x71b0, -0x6e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList28[6] = {-0x6e0fbf10, 0x416c, 0x51f04000, 0x41ac, -0x6e0fc000, -0x9e34};
s32 gMultiThrownShotImageEntryList26[6] = {-0x7e0fbf10, 0x4170, 0x41f04000, 0x41b0, -0x7e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList27[6] = {-0x7e0fbf0e, 0x4174, 0x41f04002, 0x41b4, -0x7e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList31[6] = {-0x6e0fbf0e, 0x4174, 0x51f04002, 0x41b4, -0x6e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList24[6] = {-0x7e0fbf10, 0x416c, 0x41f04000, 0x41ac, -0x7e0fc000, -0x9e34};
s32 gMultiThrownShotImageEntryList12[6] = {-0x6e0fbf10, 0x316c, 0x51f04000, 0x31ac, -0x6e0fc000, -0x9e34};
s32 gMultiThrownShotImageEntryList22[6] = {-0x6e0fbf10, 0x2170, 0x51f04000, 0x21b0, -0x6e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList7[6] = {-0x6e0fbf0e, 0x7174, 0x51f04002, 0x71b4, -0x6e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList2[6] = {-0x7e0fbf10, 0x7170, 0x41f04000, 0x71b0, -0x7e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList30[6] = {-0x6e0fbf10, 0x4170, 0x51f04000, 0x41b0, -0x6e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList29[6] = {-0x6e0fbf0f, 0x4174, 0x51f04001, 0x41b4, -0x6e0fc000, -0x9e30};
s32 gMultiThrownShotImageEntryList21[6] = {-0x6e0fbf0f, 0x2174, 0x51f04001, 0x21b4, -0x6e0fc000, -0x9e30};
s32 gMultiThrownShotImageEntryList1[6] = {-0x7e0fbf0f, 0x7174, 0x41f04001, 0x71b4, -0x7e0fc000, -0x9e30};
s32 gMultiThrownShotImageEntryList25[6] = {-0x7e0fbf0f, 0x4174, 0x41f04001, 0x41b4, -0x7e0fc000, -0x9e30};
s32 gMultiThrownShotImageEntryList0[6] = {-0x7e0fbf10, 0x716c, 0x41f04000, 0x71ac, -0x7e0fc000, -0x9e34};
void *gMultiThrownShotImageEntryLists[32] = {
    gMultiThrownShotImageEntryList0,  gMultiThrownShotImageEntryList1,  gMultiThrownShotImageEntryList2,
    gMultiThrownShotImageEntryList3,  gMultiThrownShotImageEntryList4,  gMultiThrownShotImageEntryList5,
    gMultiThrownShotImageEntryList6,  gMultiThrownShotImageEntryList7,  gMultiThrownShotImageEntryList8,
    gMultiThrownShotImageEntryList9,  gMultiThrownShotImageEntryList10, gMultiThrownShotImageEntryList11,
    gMultiThrownShotImageEntryList12, gMultiThrownShotImageEntryList13, gMultiThrownShotImageEntryList14,
    gMultiThrownShotImageEntryList15, gMultiThrownShotImageEntryList16, gMultiThrownShotImageEntryList17,
    gMultiThrownShotImageEntryList18, gMultiThrownShotImageEntryList19, gMultiThrownShotImageEntryList20,
    gMultiThrownShotImageEntryList21, gMultiThrownShotImageEntryList22, gMultiThrownShotImageEntryList23,
    gMultiThrownShotImageEntryList24, gMultiThrownShotImageEntryList25, gMultiThrownShotImageEntryList26,
    gMultiThrownShotImageEntryList27, gMultiThrownShotImageEntryList28, gMultiThrownShotImageEntryList29,
    gMultiThrownShotImageEntryList30, gMultiThrownShotImageEntryList31};
