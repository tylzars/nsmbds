#include "ov127/data_ov127.h"

s32 gRisingPenaltyRiseFirstEntries[2] = {-0x7e0fbf20, -0xefe8};
s32 gRisingPenaltyRiseSecondEntries[2] = {-0x7e0fbf10, -0xefa8};
s32 gRisingPenaltyRiseThirdEntries[2] = {-0x7e0fbf10, -0xeff0};
s32 data_ov127_020b49f4[2] = {-0x7e0fc000, -0xefb0};
s32 data_ov127_020b49ec[2] = {-0x7e0fbf20, -0xefe4};
s32 data_ov127_020b49e4[2] = {-0x7e0fbf10, -0xefa4};
s32 gRisingPenaltyPressedThirdEntries[2] = {-0x7e0ebf10, -0xefec};
s32 gRisingPenaltyPressedFourthEntries[2] = {-0x7e0ec000, -0xefac};
RisingPenaltyEntries gRisingPenaltyEntries = {gRisingPenaltyRiseFirstEntries,
                                              gRisingPenaltyRiseSecondEntries,
                                              gRisingPenaltyRiseThirdEntries,
                                              data_ov127_020b49f4,
                                              data_ov127_020b49ec,
                                              data_ov127_020b49e4,
                                              gRisingPenaltyPressedThirdEntries,
                                              gRisingPenaltyPressedFourthEntries};
