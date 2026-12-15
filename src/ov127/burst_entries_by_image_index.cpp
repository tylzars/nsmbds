#include "ov127/data_ov127.h"
#include "ov127/burst_entries_by_image_index.h"

s32 gBurstEntriesForImageIndex0[2] = {0x41f800f8, -0xee37};
s32 gBurstEntriesForImageIndex4[4] = {0x1f800f8, 0x11ef, 0x1fd0000, -0xee11};
void *gBurstEntriesByImageIndex[5] = {gBurstEntriesForImageIndex0, gBurstEntriesForImageIndex1,
                                      gBurstEntriesForImageIndex2, gBurstEntriesForImageIndex3,
                                      gBurstEntriesForImageIndex4};
s32 gBurstEntriesForImageIndex3[10] = {0x1f500f7, 0x11ef,  0x1fc00f1, 0x11ef,  0x1fa0000,
                                       0x11ef,    0x200fd, 0x11ef,    0x200f5, -0xee11};
s32 gBurstEntriesForImageIndex1[10] = {0x41f800ee, 0x110b,    0x51f000fb, 0x110b,  0x61fe00fb,
                                       0x110b,     0x1f500f6, 0x11ee,     0x100f7, -0xee12};
s32 gBurstEntriesForImageIndex2[18] = {0x1f400f5, 0x11ee, 0x1fa0000, 0x11ef, 0x1fd00f7, 0x11ee,
                                       0x10000,   0x11ee, 0x1f100ff, 0x11ee, 0x1f90005, 0x11ee,
                                       0x200f9,   0x11ee, 0x1f500fa, 0x11ef, 0x1fa00f3, -0xee11};
