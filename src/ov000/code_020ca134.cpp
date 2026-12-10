#include "ov000/code_020bd6b4.h"
#include "ov052/code_0215c29c.h"
#include "ov054/code_0216f12c_ov054.h"

u32 gDecimalPlaceValues[7] = {0x989680, 0xf4240, 0x186a0, 0x2710, 0x3e8, 0x64, 0xa};
void *gBoxContentEntries[12] = {gBoxContentPower0Entries, &gBoxContentPower1Entry, &gBoxContentPower2Entry,
                                &gBoxContentPower3Entry,  &gBoxContentPower4Entry, &gBoxContentPower5Entry,
                                data_ov052_0215c2cc,      data_ov052_0215c2b4,     gBoxContentEntry8,
                                data_ov052_0215c2c4,      data_ov052_0215c2a4,     data_ov052_0215c2bc};
u32 gBoxContentEntryIndices[12] = {0xf, 0xf, 0xf, 0xf, 0xf, 0xf, 0x9, 0x4, 0x5, 0x6, 0x8, 0x7};
void *gWorldAndNodeKindEntries[24] = {
    data_ov054_0216f284,        gWorldAndNodeKind1Entries,  gWorldAndNodeKind2Entries,  gWorldAndNodeKind3Entries,
    gWorldAndNodeKind4Entries,  gWorldAndNodeKind5Entries,  gWorldAndNodeKind6Entries,  gWorldAndNodeKind7Entries,
    gWorldAndNodeKind8Entries,  gWorldAndNodeKind9Entries,  gWorldAndNodeKind10Entries, gWorldAndNodeKind11Entries,
    gWorldAndNodeKind12Entries, gWorldAndNodeKind13Entries, gWorldAndNodeKind14Entries, gWorldAndNodeKind15Entries,
    gWorldAndNodeKind16Entries, data_ov054_0216f284,        data_ov054_0216f284,        data_ov054_0216f284,
    data_ov054_0216f284,        gWorldAndNodeKind21Entries, gWorldAndNodeKind22Entries, data_ov054_0216f284};
