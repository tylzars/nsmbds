#include "ov127/data_ov127.h"
#include "ov127/touch_image_entries.h"

s32 gTouch0Image0Entries[2] = {-0x7e077f10, -0x10000};
s32 gTouch0Image1Entries[2] = {-0x7e077f10, -0xfffe};
s32 gTouch1Image0Entries[2] = {-0x7e077f10, -0xc000};
s32 gTouch1Image1Entries[2] = {-0x7e077f10, -0xbffe};
s32 gTouch2Image0Entries[2] = {-0x7e077f10, -0xd000};
s32 gTouch2Image1Entries[2] = {-0x7e077f10, -0xcffe};
s32 gTouch3Image0Entries[2] = {-0x7e077f10, -0xe000};
s32 gTouch3Image1Entries[2] = {-0x7e077f10, -0xdffe};
void *gImageEntriesByTouch[8] = {gTouch0Image0Entries, gTouch0Image1Entries, gTouch1Image0Entries,
                                 gTouch1Image1Entries, gTouch2Image0Entries, gTouch2Image1Entries,
                                 gTouch3Image0Entries, gTouch3Image1Entries};
