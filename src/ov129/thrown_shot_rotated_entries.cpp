#include "ov129/data_ov129.h"
#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_020f4dec_ov129.h"

s32 gShotImageForPlayerIndex1[2] = {0x41f800f8, -0xcfe8};
s32 gThrownShotRotatedEntriesKind0[2] = {-0x7e0fff10, -0x8ea8};
s32 gThrownShotRotatedEntriesKind2[2] = {-0x7e0fff10, -0xdea8};
void *gShotImages[2] = {gShotImageForPlayerIndex0, gShotImageForPlayerIndex1};
s32 gShotImageForPlayerIndex0[2] = {0x41f800f8, -0x8fe8};
s32 gThrownShotRotatedEntriesKind3[2] = {-0x7e0fff10, -0xbea8};
s32 gThrownShotRotatedEntriesKind1[2] = {-0x7e0fff10, -0xcea8};
void *gMultiThrownShotRotatedEntryLists[4] = {gThrownShotRotatedEntriesKind0, gThrownShotRotatedEntriesKind1,
                                              gThrownShotRotatedEntriesKind2, gThrownShotRotatedEntriesKind3};
s32 data_ov129_021205f0[6] = {-0x6e0fbf0f, 0x7174, 0x51f04001, 0x71b4, -0x6e0fc000, -0x9e30};
s32 data_ov129_02120608[6] = {-0x6e0fbf10, 0x216c, 0x51f04000, 0x21ac, -0x6e0fc000, -0x9e34};
s32 data_ov129_02120578[6] = {-0x7e0fbf10, 0x3170, 0x41f04000, 0x31b0, -0x7e0fbf02, -0x9e2c};
s32 data_ov129_02120560[6] = {-0x7e0fbf0e, 0x3174, 0x41f04002, 0x31b4, -0x7e0fc000, -0x9e28};
s32 data_ov129_02120548[6] = {-0x6e0fbf10, 0x716c, 0x51f04000, 0x71ac, -0x6e0fc000, -0x9e34};
s32 data_ov129_02120530[6] = {-0x6e0fbf0f, 0x3174, 0x51f04001, 0x31b4, -0x6e0fc000, -0x9e30};
s32 data_ov129_02120518[6] = {-0x6e0fbf10, 0x3170, 0x51f04000, 0x31b0, -0x6e0fbf02, -0x9e2c};
s32 data_ov129_02120500[6] = {-0x6e0fbf0e, 0x3174, 0x51f04002, 0x31b4, -0x6e0fc000, -0x9e28};
s32 data_ov129_021204e8[6] = {-0x7e0fbf10, 0x216c, 0x41f04000, 0x21ac, -0x7e0fc000, -0x9e34};
s32 data_ov129_021204d0[6] = {-0x7e0fbf0f, 0x2174, 0x41f04001, 0x21b4, -0x7e0fc000, -0x9e30};
s32 data_ov129_021204b8[6] = {-0x7e0fbf10, 0x2170, 0x41f04000, 0x21b0, -0x7e0fbf02, -0x9e2c};
s32 data_ov129_021204a0[6] = {-0x7e0fbf0e, 0x7174, 0x41f04002, 0x71b4, -0x7e0fc000, -0x9e28};
s32 data_ov129_02120488[6] = {-0x7e0fbf0e, 0x2174, 0x41f04002, 0x21b4, -0x7e0fc000, -0x9e28};
s32 data_ov129_02120440[6] = {-0x6e0fbf0e, 0x2174, 0x51f04002, 0x21b4, -0x6e0fc000, -0x9e28};
s32 data_ov129_02120590[6] = {-0x7e0fbf0f, 0x3174, 0x41f04001, 0x31b4, -0x7e0fc000, -0x9e30};
s32 data_ov129_021205a8[6] = {-0x7e0fbf10, 0x316c, 0x41f04000, 0x31ac, -0x7e0fc000, -0x9e34};
s32 data_ov129_021205d8[6] = {-0x6e0fbf10, 0x7170, 0x51f04000, 0x71b0, -0x6e0fbf02, -0x9e2c};
s32 data_ov129_02120620[6] = {-0x6e0fbf10, 0x416c, 0x51f04000, 0x41ac, -0x6e0fc000, -0x9e34};
s32 data_ov129_021203f8[6] = {-0x7e0fbf10, 0x4170, 0x41f04000, 0x41b0, -0x7e0fbf02, -0x9e2c};
s32 data_ov129_021203e0[6] = {-0x7e0fbf0e, 0x4174, 0x41f04002, 0x41b4, -0x7e0fc000, -0x9e28};
s32 gMultiThrownShotImageEntryList31[6] = {-0x6e0fbf0e, 0x4174, 0x51f04002, 0x41b4, -0x6e0fc000, -0x9e28};
s32 data_ov129_02120398[6] = {-0x7e0fbf10, 0x416c, 0x41f04000, 0x41ac, -0x7e0fc000, -0x9e34};
s32 data_ov129_02120428[6] = {-0x6e0fbf10, 0x316c, 0x51f04000, 0x31ac, -0x6e0fc000, -0x9e34};
s32 data_ov129_02120458[6] = {-0x6e0fbf10, 0x2170, 0x51f04000, 0x21b0, -0x6e0fbf02, -0x9e2c};
s32 data_ov129_021205c0[6] = {-0x6e0fbf0e, 0x7174, 0x51f04002, 0x71b4, -0x6e0fc000, -0x9e28};
s32 data_ov129_02120638[6] = {-0x7e0fbf10, 0x7170, 0x41f04000, 0x71b0, -0x7e0fbf02, -0x9e2c};
s32 gMultiThrownShotImageEntryList30[6] = {-0x6e0fbf10, 0x4170, 0x51f04000, 0x41b0, -0x6e0fbf02, -0x9e2c};
s32 data_ov129_021203b0[6] = {-0x6e0fbf0f, 0x4174, 0x51f04001, 0x41b4, -0x6e0fc000, -0x9e30};
s32 data_ov129_02120470[6] = {-0x6e0fbf0f, 0x2174, 0x51f04001, 0x21b4, -0x6e0fc000, -0x9e30};
s32 data_ov129_02120650[6] = {-0x7e0fbf0f, 0x7174, 0x41f04001, 0x71b4, -0x7e0fc000, -0x9e30};
s32 data_ov129_02120410[6] = {-0x7e0fbf0f, 0x4174, 0x41f04001, 0x41b4, -0x7e0fc000, -0x9e30};
s32 data_ov129_02120668[6] = {-0x7e0fbf10, 0x716c, 0x41f04000, 0x71ac, -0x7e0fc000, -0x9e34};
void *gMultiThrownShotImageEntryLists[32] = {data_ov129_02120668,
                                             data_ov129_02120650,
                                             data_ov129_02120638,
                                             data_ov129_021204a0,
                                             data_ov129_02120548,
                                             data_ov129_021205f0,
                                             data_ov129_021205d8,
                                             data_ov129_021205c0,
                                             data_ov129_021205a8,
                                             data_ov129_02120590,
                                             data_ov129_02120578,
                                             data_ov129_02120560,
                                             data_ov129_02120428,
                                             data_ov129_02120530,
                                             data_ov129_02120518,
                                             data_ov129_02120500,
                                             data_ov129_021204e8,
                                             data_ov129_021204d0,
                                             data_ov129_021204b8,
                                             data_ov129_02120488,
                                             data_ov129_02120608,
                                             data_ov129_02120470,
                                             data_ov129_02120458,
                                             data_ov129_02120440,
                                             data_ov129_02120398,
                                             data_ov129_02120410,
                                             data_ov129_021203f8,
                                             data_ov129_021203e0,
                                             data_ov129_02120620,
                                             data_ov129_021203b0,
                                             gMultiThrownShotImageEntryList30,
                                             gMultiThrownShotImageEntryList31};
