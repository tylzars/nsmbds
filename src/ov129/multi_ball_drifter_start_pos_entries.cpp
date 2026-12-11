#include "ov129/data_ov129.h"
#include "ov129/code_0210378c_ov129.h"

void *gStartPosEntryPointer = gStartPosEntry;
s32 gDrifterImage1[2] = {0x1fc00fc, -0xff7f};
s32 gDrifterImage2[2] = {0x1fc00fc, -0xff7e};
s32 gDrifterImage3[2] = {0x1fc00fc, -0xff7d};
s32 gDrifterImage4[2] = {0x1fc00fc, -0xff7c};
s32 gStartPosEntry[2] = {-0x7e0fff10, -0xe000};
s32 gDrifterImage0[2] = {0x1fc00fc, -0xff80};
void *gDrifterImages[5] = {gDrifterImage0, gDrifterImage1, gDrifterImage2, gDrifterImage3, gDrifterImage4};
