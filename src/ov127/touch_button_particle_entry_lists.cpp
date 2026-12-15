#include "ov127/data_ov127.h"
#include "ov127/touch_button_particle_entry_lists.h"

s32 gParticleEntryList0[2] = {0x1fc00fc, -0x1d50};
s32 gParticleEntryList1[2] = {0x1fc00fc, -0x1d70};
s32 gParticleEntryList2[2] = {0x1fc00fc, -0x1d6b};
s32 gParticleEntryList3[2] = {0x41f800f8, -0x1d6f};
s32 gParticleEntryList4[2] = {0x41f800f8, -0x1d6d};
void *gParticleEntryLists[5] = {gParticleEntryList0, gParticleEntryList1, gParticleEntryList2, gParticleEntryList3,
                                gParticleEntryList4};
