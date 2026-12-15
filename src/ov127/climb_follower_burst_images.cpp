#include "ov127/data_ov127.h"
#include "ov127/climb_follower_burst_images.h"

s32 gFollowerBurstImage0[2] = {0x41f800f8, -0xfe33};
s32 gFollowerBurstImage1[2] = {0x41f800f8, -0xfe2f};
s32 gFollowerBurstImage2[2] = {0x41f800f8, -0xfe2d};
s32 gFollowerBurstImage3[2] = {0x41f800f8, -0xfe2b};
s32 gFollowerBurstImage4[2] = {0x41f800f8, -0xee33};
s32 gFollowerBurstImage5[2] = {0x41f800f8, -0xee2f};
s32 gFollowerBurstImage6[2] = {0x41f800f8, -0xee2d};
s32 gFollowerBurstImage7[2] = {0x41f800f8, -0xee2b};
s32 gFollowerBurstImage8[2] = {0x41f800f8, -0xde33};
s32 gFollowerBurstImage9[2] = {0x41f800f8, -0xde2f};
s32 gFollowerBurstImage10[2] = {0x41f800f8, -0xde2d};
s32 gFollowerBurstImage11[2] = {0x41f800f8, -0xde2b};
s32 gFollowerBurstImage12[2] = {0x41f800f8, -0xce33};
s32 gFollowerBurstImage13[2] = {0x41f800f8, -0xce2f};
s32 gFollowerBurstImage14[2] = {0x41f800f8, -0xce2d};
s32 gFollowerBurstImage15[2] = {0x41f800f8, -0xce2b};
void *gFollowerBurstImages[16] = {
    gFollowerBurstImage0,  gFollowerBurstImage1,  gFollowerBurstImage2,  gFollowerBurstImage3,
    gFollowerBurstImage4,  gFollowerBurstImage5,  gFollowerBurstImage6,  gFollowerBurstImage7,
    gFollowerBurstImage8,  gFollowerBurstImage9,  gFollowerBurstImage10, gFollowerBurstImage11,
    gFollowerBurstImage12, gFollowerBurstImage13, gFollowerBurstImage14, gFollowerBurstImage15};
