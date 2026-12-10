#include "ov127/data_ov127.h"

s32 gRoamerMovingRightImage6Entries[4] = {0x41f600f8, 0x31ae, 0x680f8, -0xce50};
s32 data_ov127_020b47ac[4] = {0x51fa00f8, 0x31ae, 0x11f280f8, -0xce50};
s32 data_ov127_020b482c[6] = {0x51f800f8, 0x35b1, 0x11f100fd, 0x31f3, 0x100500fc, -0xc60e};
s32 data_ov127_020b47cc[6] = {0x51f800f8, 0x35b1, 0x11f100fd, 0x31f3, 0x100500fc, -0xc60e};
s32 gRoamerNotMovingRightImage2Entries[6] = {0x41f800f8, 0x35b1, 0x200600fc, 0x31d3, 0x21f300fe, -0xc60f};
s32 data_ov127_020b47e4[6] = {0x51f800f8, 0x35b1, 0x31f200fc, 0x31d3, 0x300500fe, -0xc60f};
s32 gRoamerNotMovingRightImage0Entries[6] = {0x41f800f8, 0x35b1, 0x600fc, 0x31d3, 0x1f300fb, -0xc60f};
s32 gRoamerNotMovingRightImage1Entries[6] = {0x41f800f8, 0x35b1, 0x700fd, 0x31f3, 0x1f300fc, -0xc60e};
s32 data_ov127_020b485c[8] = {0x1f90001, 0x31f0, 0x41f800f8, 0x35b1, 0x700fd, 0x31f3, 0x1f300fc, -0xc60e};
s32 data_ov127_020b487c[8] = {0x11ff0001, 0x31f0, 0x51f800f8, 0x35b1, 0x11f100fd, 0x31f3, 0x100500fc, -0xc60e};
s32 data_ov127_020b48bc[8] = {0x1f90001, 0x31f0, 0x41f800f8, 0x35b1, 0x200600fc, 0x31d3, 0x21f300fe, -0xc60f};
s32 gRoamerMovingRightImage5Entries[8] = {0x11ff0001, 0x31f0, 0x51f800f8, 0x35b1,
                                          0x31f200fc, 0x31d3, 0x300500fe, -0xc60f};
s32 gRoamerNotMovingRightImage3Entries[8] = {0x1f90001, 0x31f0, 0x41f800f8, 0x35b1,
                                             0x600fc,   0x31d3, 0x1f300fb,  -0xc60f};
s32 data_ov127_020b48fc[8] = {0x11ff0001, 0x31f0, 0x51f800f8, 0x35b1, 0x11f200fc, 0x31d3, 0x100500fb, -0xc60f};
void *gRoamerEntriesByDirectionAndImage[14] = {gRoamerNotMovingRightImage0Entries,
                                               gRoamerNotMovingRightImage1Entries,
                                               gRoamerNotMovingRightImage2Entries,
                                               gRoamerNotMovingRightImage3Entries,
                                               data_ov127_020b485c,
                                               data_ov127_020b48bc,
                                               data_ov127_020b47ac,
                                               data_ov127_020b482c,
                                               data_ov127_020b47cc,
                                               data_ov127_020b47e4,
                                               data_ov127_020b48fc,
                                               data_ov127_020b487c,
                                               gRoamerMovingRightImage5Entries,
                                               gRoamerMovingRightImage6Entries};
