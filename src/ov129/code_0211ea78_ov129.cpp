#include "ov129/data_ov129.h"
#include "ov129/code_020f6328_ov129.h"

s32 gCatcherMarkerEntry0[2] = {0x41f800f8, -0x8fec};
s32 gCatcherMarkerEntry1[2] = {0x41f800f8, -0xcfec};
s32 gCatcherMarkerEntry2[2] = {0x41f800f8, -0xdfec};
s32 gCatcherMarkerEntry3[2] = {0x41f800f8, -0xbfec};
void *gCatcherMarkerEntries[4] = {gCatcherMarkerEntry0, gCatcherMarkerEntry1, gCatcherMarkerEntry2,
                                  gCatcherMarkerEntry3};
