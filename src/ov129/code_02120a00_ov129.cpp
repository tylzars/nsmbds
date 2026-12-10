#include "ov129/data_ov129.h"
#include "ov129/code_020f08d4_ov129.h"
#include "ov129/code_02111158_ov129.h"

s32 gContactSparkImage2[2] = {0x41f800f8, -0xaee9};
s32 gContactSparkImage0[2] = {0x41f800f8, -0xaeed};
s32 gContactSparkImage1[2] = {0x41f800f8, -0xaeeb};
void *gContactSparkImages[3] = {gContactSparkImage0, gContactSparkImage1, gContactSparkImage2};
s32 data_ov129_02120a24[4] = {0x51fa00f8, 0x14e, 0x11f280f8, -0xfeb0};
s32 gRoamerBurstImage13[4] = {0x41f600f8, 0x14e, 0x680f8, -0xfeb0};
s32 data_ov129_02120a44[6] = {0x51f800f8, 0x551, 0x11f100fd, 0x193, 0x100500fc, -0xf66e};
s32 data_ov129_02120a5c[6] = {0x51f800f8, 0x551, 0x31f200fc, 0x173, 0x300500fe, -0xf66f};
s32 gRoamerBurstImage1[6] = {0x41f800f8, 0x551, 0x700fd, 0x193, 0x1f300fc, -0xf66e};
s32 gRoamerBurstImage2[6] = {0x41f800f8, 0x551, 0x200600fc, 0x173, 0x21f300fe, -0xf66f};
s32 data_ov129_02120aa4[6] = {0x51f800f8, 0x551, 0x11f100fd, 0x193, 0x100500fc, -0xf66e};
s32 gRoamerBurstImage0[6] = {0x41f800f8, 0x551, 0x600fc, 0x173, 0x1f300fb, -0xf66f};
s32 data_ov129_02120ad4[8] = {0x1f90001, 0x190, 0x41f800f8, 0x551, 0x700fd, 0x193, 0x1f300fc, -0xf66e};
s32 data_ov129_02120af4[8] = {0x11ff0001, 0x190, 0x51f800f8, 0x551, 0x11f100fd, 0x193, 0x100500fc, -0xf66e};
s32 data_ov129_02120b34[8] = {0x1f90001, 0x190, 0x41f800f8, 0x551, 0x200600fc, 0x173, 0x21f300fe, -0xf66f};
s32 gRoamerBurstImage12[8] = {0x11ff0001, 0x190, 0x51f800f8, 0x551, 0x31f200fc, 0x173, 0x300500fe, -0xf66f};
s32 gRoamerBurstImage3[8] = {0x1f90001, 0x190, 0x41f800f8, 0x551, 0x600fc, 0x173, 0x1f300fb, -0xf66f};
s32 data_ov129_02120b74[8] = {0x11ff0001, 0x190, 0x51f800f8, 0x551, 0x11f200fc, 0x173, 0x100500fb, -0xf66f};
void *gRoamerBurstImages[14] = {gRoamerBurstImage0,  gRoamerBurstImage1,  gRoamerBurstImage2,  gRoamerBurstImage3,
                                data_ov129_02120ad4, data_ov129_02120b34, data_ov129_02120a24, data_ov129_02120aa4,
                                data_ov129_02120a44, data_ov129_02120a5c, data_ov129_02120b74, data_ov129_02120af4,
                                gRoamerBurstImage12, gRoamerBurstImage13};
