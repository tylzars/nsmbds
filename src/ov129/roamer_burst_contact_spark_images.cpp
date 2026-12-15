#include "ov129/data_ov129.h"
#include "ov129/multi_flyer_shot_scene.h"
#include "ov129/bonus_spark_images.h"
#include "ov129/roamer_burst_contact_spark_images.h"
#include "ov129/bonus_puff_images.h"
#include "ov129/thrown_shot_rotated_entries.h"
#include "ov129/multi_piece_scene.h"
#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/entries_and_counters.h"
#include "ov127/data_ov127.h"
#include "ov129/multi_roamer_trap_scene.h"
#include "ov129/reflecting_image_entries.h"
#include "ov129/extra_entries_by_image_index.h"
#include "ov129/multi_dragged_actor_scene.h"

s32 gContactSparkImage2[2] = {0x41f800f8, -0xaee9};
s32 gContactSparkImage0[2] = {0x41f800f8, -0xaeed};
s32 gContactSparkImage1[2] = {0x41f800f8, -0xaeeb};
void *gContactSparkImages[3] = {gContactSparkImage0, gContactSparkImage1, gContactSparkImage2};
s32 gRoamerBurstImage6[4] = {0x51fa00f8, 0x14e, 0x11f280f8, -0xfeb0};
s32 gRoamerBurstImage13[4] = {0x41f600f8, 0x14e, 0x680f8, -0xfeb0};
s32 gRoamerBurstImage8[6] = {0x51f800f8, 0x551, 0x11f100fd, 0x193, 0x100500fc, -0xf66e};
s32 gRoamerBurstImage9[6] = {0x51f800f8, 0x551, 0x31f200fc, 0x173, 0x300500fe, -0xf66f};
s32 gRoamerBurstImage1[6] = {0x41f800f8, 0x551, 0x700fd, 0x193, 0x1f300fc, -0xf66e};
s32 gRoamerBurstImage2[6] = {0x41f800f8, 0x551, 0x200600fc, 0x173, 0x21f300fe, -0xf66f};
s32 gRoamerBurstImage7[6] = {0x51f800f8, 0x551, 0x11f100fd, 0x193, 0x100500fc, -0xf66e};
s32 gRoamerBurstImage0[6] = {0x41f800f8, 0x551, 0x600fc, 0x173, 0x1f300fb, -0xf66f};
s32 gRoamerBurstImage4[8] = {0x1f90001, 0x190, 0x41f800f8, 0x551, 0x700fd, 0x193, 0x1f300fc, -0xf66e};
s32 gRoamerBurstImage11[8] = {0x11ff0001, 0x190, 0x51f800f8, 0x551, 0x11f100fd, 0x193, 0x100500fc, -0xf66e};
s32 gRoamerBurstImage5[8] = {0x1f90001, 0x190, 0x41f800f8, 0x551, 0x200600fc, 0x173, 0x21f300fe, -0xf66f};
s32 gRoamerBurstImage12[8] = {0x11ff0001, 0x190, 0x51f800f8, 0x551, 0x31f200fc, 0x173, 0x300500fe, -0xf66f};
s32 gRoamerBurstImage3[8] = {0x1f90001, 0x190, 0x41f800f8, 0x551, 0x600fc, 0x173, 0x1f300fb, -0xf66f};
s32 gRoamerBurstImage10[8] = {0x11ff0001, 0x190, 0x51f800f8, 0x551, 0x11f200fc, 0x173, 0x100500fb, -0xf66f};
void *gRoamerBurstImages[14] = {gRoamerBurstImage0,  gRoamerBurstImage1, gRoamerBurstImage2,  gRoamerBurstImage3,
                                gRoamerBurstImage4,  gRoamerBurstImage5, gRoamerBurstImage6,  gRoamerBurstImage7,
                                gRoamerBurstImage8,  gRoamerBurstImage9, gRoamerBurstImage10, gRoamerBurstImage11,
                                gRoamerBurstImage12, gRoamerBurstImage13};
