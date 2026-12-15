#include "ov127/data_ov127.h"
#include "ov127/drop_image_spinner_entries.h"

s32 gDropImageEntry0[2] = {-0x7e0fff10, -0xce7c};
s32 gDropImageEntry1[2] = {-0x7e077f10, -0xce78};
s32 gDropImageEntry2[2] = {0x41fc80f0, -0xce76};
s32 gDropImageEntry3[2] = {0x41fc80f0, -0xce75};
s32 gDropImageEntry4[2] = {0x51fc80f0, -0xce76};
s32 gDropImageEntry5[2] = {-0x6e087f10, -0xce78};
s32 gSpinnerImageEntry0[2] = {-0x7e0fff10, -0xde6c};
s32 gSpinnerImageEntry1[2] = {-0x7e0fff10, -0xde70};
void *gSpinnerImageEntries[2] = {gSpinnerImageEntry0, gSpinnerImageEntry1};
void *gDropImageEntries[6] = {gDropImageEntry0, gDropImageEntry1, gDropImageEntry2,
                              gDropImageEntry3, gDropImageEntry4, gDropImageEntry5};
