#include "ov127/data_ov127.h"
#include "ov127/roamer_entries_by_direction_and_image.h"

s32 gRoamerMovingRightImage6Entries[4] = {0x41f600f8, 0x31ae, 0x680f8, -0xce50};
s32 gRoamerNotMovingRightImage6Entries[4] = {0x51fa00f8, 0x31ae, 0x11f280f8, -0xce50};
s32 gRoamerMovingRightImage0Entries[6] = {0x51f800f8, 0x35b1, 0x11f100fd, 0x31f3, 0x100500fc, -0xc60e};
s32 gRoamerMovingRightImage1Entries[6] = {0x51f800f8, 0x35b1, 0x11f100fd, 0x31f3, 0x100500fc, -0xc60e};
s32 gRoamerNotMovingRightImage2Entries[6] = {0x41f800f8, 0x35b1, 0x200600fc, 0x31d3, 0x21f300fe, -0xc60f};
s32 gRoamerMovingRightImage2Entries[6] = {0x51f800f8, 0x35b1, 0x31f200fc, 0x31d3, 0x300500fe, -0xc60f};
s32 gRoamerNotMovingRightImage0Entries[6] = {0x41f800f8, 0x35b1, 0x600fc, 0x31d3, 0x1f300fb, -0xc60f};
s32 gRoamerNotMovingRightImage1Entries[6] = {0x41f800f8, 0x35b1, 0x700fd, 0x31f3, 0x1f300fc, -0xc60e};
s32 gRoamerNotMovingRightImage4Entries[8] = {0x1f90001, 0x31f0, 0x41f800f8, 0x35b1,
                                             0x700fd,   0x31f3, 0x1f300fc,  -0xc60e};
s32 gRoamerMovingRightImage4Entries[8] = {0x11ff0001, 0x31f0, 0x51f800f8, 0x35b1,
                                          0x11f100fd, 0x31f3, 0x100500fc, -0xc60e};
s32 gRoamerNotMovingRightImage5Entries[8] = {0x1f90001,  0x31f0, 0x41f800f8, 0x35b1,
                                             0x200600fc, 0x31d3, 0x21f300fe, -0xc60f};
s32 gRoamerMovingRightImage5Entries[8] = {0x11ff0001, 0x31f0, 0x51f800f8, 0x35b1,
                                          0x31f200fc, 0x31d3, 0x300500fe, -0xc60f};
s32 gRoamerNotMovingRightImage3Entries[8] = {0x1f90001, 0x31f0, 0x41f800f8, 0x35b1,
                                             0x600fc,   0x31d3, 0x1f300fb,  -0xc60f};
s32 gRoamerMovingRightImage3Entries[8] = {0x11ff0001, 0x31f0, 0x51f800f8, 0x35b1,
                                          0x11f200fc, 0x31d3, 0x100500fb, -0xc60f};
void *gRoamerEntriesByDirectionAndImage[14] = {
    gRoamerNotMovingRightImage0Entries, gRoamerNotMovingRightImage1Entries, gRoamerNotMovingRightImage2Entries,
    gRoamerNotMovingRightImage3Entries, gRoamerNotMovingRightImage4Entries, gRoamerNotMovingRightImage5Entries,
    gRoamerNotMovingRightImage6Entries, gRoamerMovingRightImage0Entries,    gRoamerMovingRightImage1Entries,
    gRoamerMovingRightImage2Entries,    gRoamerMovingRightImage3Entries,    gRoamerMovingRightImage4Entries,
    gRoamerMovingRightImage5Entries,    gRoamerMovingRightImage6Entries};
