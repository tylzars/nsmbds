#include "ov000/code_020986e0.h"
#include "main/code_020119e8.h"
#include "main/code_020a0edc.h"
#include "code_020625d8.h"
#include "registers.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208af6c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "autoload_2/code_02045760.h"
#include "main/code_020076ac.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f624.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "main/code_02022a50.h"
#include "ov000/code_020a6d3c.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b2408.h"
#include "ov010/code_020e6320.h"
#include "code_0204430c.h"
#include "code_02066e98.h"
#include "ov000/code_020a03ac.h"
#include "ov000/code_020a12dc.h"
#include "ov000/code_020acd84.h"

extern "C" const u16 data_ov000_020c1f48[2] = {1, 2};
extern "C" const s16 data_ov000_020c1f44[2] = {0x3000, -12288};
extern "C" const u16 data_ov000_020c1f4c[2] = {0x10, 0x20};
extern "C" const u8 data_ov000_020c1f38[4] = {0, 1, 0, 0};
extern "C" const s16 data_ov000_020c1f3c[2] = {0x4000, -16384};
extern "C" const s16 data_ov000_020c1f40[2] = {0x2800, -10240};
extern "C" const s32 data_ov000_020c1f68[2] = {0x5000, -20480};
extern "C" const s32 data_ov000_020c1f70[2] = {0x2000, -8192};
extern "C" const s32 data_ov000_020c1f58[2] = {0x80000, -1048576};
extern "C" const s8 data_ov000_020c1f50[8] = {0xa, 0xb, 0xc, 0xd, 0xe, 0, 0, 0};
extern "C" const s32 data_ov000_020c1f60[2] = {0x600, -1536};
extern "C" const s8 data_ov000_020c1f78[12] = {3, 4, 5, 6, 7, 8, 8, 8, 8, 9, 0, 0};
extern "C" const s32 data_ov000_020c1f9c[3] = {0, 0x100, 0x2000};
extern "C" const s8 data_ov000_020c1f84[12] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0, 0};
extern "C" const s8 data_ov000_020c1f90[12] = {4, 4, 5, 6, 7, 8, 8, 8, 8, 8, 0, 0};
extern "C" const TileBoundsRecord data_ov000_020c1fa8 = {0x300001, -12288, 0x2000, {0}};
extern "C" const u16 data_ov000_020c1fc8[8] = {6, 1, 2, 5, 5, 0, 0, 0};
extern "C" const u8 data_ov000_020c1fb8[16] = {0,    0x10, 0x20, 0x20, 0x10, 0x20, 0x30, 0x30,
                                               0x20, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30, 0x30};
extern "C" const s32 data_ov000_020c1fd8[6] = {0x18000, 0x28000, 0x28000, 0x78000, 0x12000, 0x28000};
extern "C" const u8 data_ov000_020c1ff0[32] = {0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60,
                                               0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60,
                                               0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60};
extern "C" const u16 data_ov000_020c2010[16] = {0x39, 0x3a, 0x3b, 0x3c, 0x3d, 0x3e, 0x3f, 0x40,
                                                0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48};
extern "C" const u16 data_ov000_020c2030[16] = {0x39, 0x3a, 0x3b, 0x3c, 0x3d, 0x3e, 0x3f, 0x40,
                                                0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48};
extern "C" const s32 data_ov000_020c2050[10] = {0x320, 0x3e8, 0x7d0, 0xfa0, 0x1f40, 0, 0, 0, 0, 0xa};
extern "C" const s32 data_ov000_020c2078[10] = {0x64, 0xc8, 0x190, 0x320, 0x3e8, 0x7d0, 0xfa0, 0x1f40, 0, 0xa};
extern "C" const s32 data_ov000_020c20a0[2][5] = {{0x2000, 0x7000, 0xa000, 0xe000, 0x4000},
                                                  {0x8000, 0x7000, 0xa000, 0xe000, 0x4000}};
extern "C" const s32 data_ov000_020c20c8[10] = {0x3e8, 0x3e8, 0x7d0, 0xfa0, 0x1f40, 0, 0, 0, 0, 0};
extern "C" const s32 data_ov000_020c20f0[16] = {0xf, 0, 1, 7, 2, 4, 0xa, 0x1f, 0xf, 0xf, 0xf, 0xf, 0xf, 0xf, 0xf, 0xf};
extern "C" const s32 data_ov000_020c2130[16] = {2, 0, 1, 7, 9, 0x19, 0xb, 5, 0xf, 0xf, 0xf, 0xf, 0xf, 0xf, 0xf, 0xf};
extern "C" const u16 data_ov000_020c2170[56] = {
    1,    2,    3,    4,    5,    6,    7,    8,    9,    9,    0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x11, 0x12, 0x13,
    0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x19, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26,
    0x27, 0x28, 0x29, 0x29, 0x2b, 0x2c, 0x2d, 0x2e, 0x2f, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38};
extern "C" const s32 data_ov000_020c21e0[54] = {
    0,   1,   0x1b, 7,   0xd, 0x19, 0x1a, 2,   0xa, 0x15, 0x18, 0x11, 0x1e, 5,   0xf, 0xf, 0,   0x1d,
    0xf, 0xf, 0xf,  0xf, 0xf, 0xf,  0xf,  0xf, 0xf, 0xf,  0xf,  0xf,  0xf,  0xf, 0xf, 0xf, 0xf, 0xf,
    0xf, 0xf, 0xf,  0xf, 0xf, 0xf,  0xf,  0xf, 0xf, 0xf,  0xf,  0xf,  0,    1,   7,   2,   0xa, 0x18};
extern "C" const u16 data_ov000_020c22b8[326] = {PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 PROCESS_KIND_SLOT_PLAYER,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x16,
                                                 0xef,
                                                 0x45,
                                                 0x17,
                                                 0x18,
                                                 0x19,
                                                 0x1a,
                                                 PROCESS_KIND_KILLER_CANNON,
                                                 PROCESS_KIND_BOMBHEI,
                                                 PROCESS_KIND_PEACH_AND_SIGN,
                                                 PROCESS_KIND_CHOROTANK,
                                                 PROCESS_KIND_PUKUPUKU,
                                                 PROCESS_KIND_GOAL_FLAG,
                                                 PROCESS_KIND_JUMP_STEP,
                                                 0x97,
                                                 0x74,
                                                 PROCESS_KIND_DOSSUN,
                                                 PROCESS_KIND_TOGEZO,
                                                 PROCESS_KIND_BALLOON_TERESA,
                                                 0x72,
                                                 0x27,
                                                 PROCESS_KIND_TILE_CLEAR_SWITCH,
                                                 0x2c,
                                                 PROCESS_KIND_WANWAN,
                                                 0x2e,
                                                 0x10c,
                                                 0x68,
                                                 0x81,
                                                 PROCESS_KIND_FIRST_WATER_CURRENT,
                                                 PROCESS_KIND_SECOND_WATER_CURRENT,
                                                 PROCESS_KIND_THIRD_WATER_CURRENT,
                                                 0x35,
                                                 0x36,
                                                 PROCESS_KIND_KARON,
                                                 0x39,
                                                 0x3a,
                                                 PROCESS_KIND_FIREBAR1,
                                                 PROCESS_KIND_COIN,
                                                 PROCESS_KIND_FIRST,
                                                 PROCESS_KIND_THROWING_BROS,
                                                 0x145,
                                                 0x145,
                                                 PROCESS_KIND_THIRD,
                                                 PROCESS_KIND_SECOND,
                                                 0x49,
                                                 0x87,
                                                 0xf4,
                                                 PROCESS_KIND_HOJIRO,
                                                 0xa1,
                                                 0xa2,
                                                 0xa4,
                                                 0xa5,
                                                 0xa6,
                                                 PROCESS_KIND_W_RIFT,
                                                 0xaa,
                                                 0xab,
                                                 0xac,
                                                 0xad,
                                                 PROCESS_KIND_RIDER_STARTED_QUAD,
                                                 0xaf,
                                                 0xb1,
                                                 0x145,
                                                 0xb3,
                                                 PROCESS_KIND_CONTENT_BLOCK,
                                                 0x31,
                                                 0x2f,
                                                 0xb4,
                                                 0x145,
                                                 0xf5,
                                                 0x5b,
                                                 0x6f,
                                                 0xb6,
                                                 0x4b,
                                                 0x4d,
                                                 0x5a,
                                                 0xfe,
                                                 0x12d,
                                                 0x145,
                                                 PROCESS_KIND_ATTRIBUTE_RECT_MARKER,
                                                 0xb7,
                                                 0x10f,
                                                 0x14,
                                                 PROCESS_KIND_IRON_BALL,
                                                 0x4f,
                                                 0xe1,
                                                 PROCESS_KIND_WATERLAND_UZU,
                                                 0x50,
                                                 PROCESS_KIND_BLOCK,
                                                 0xf6,
                                                 PROCESS_KIND_BILIKYU,
                                                 0xf7,
                                                 0xe3,
                                                 0x145,
                                                 0x70,
                                                 0xea,
                                                 PROCESS_KIND_BIG_IRON_BALL,
                                                 0x51,
                                                 0x105,
                                                 0xeb,
                                                 0xe4,
                                                 0x63,
                                                 0x145,
                                                 0x64,
                                                 PROCESS_KIND_SMALL_PAKKUN,
                                                 PROCESS_KIND_LARGE_PAKKUN,
                                                 0xe5,
                                                 0xe6,
                                                 0xba,
                                                 0x10d,
                                                 PROCESS_KIND_POSITION_MARKER,
                                                 PROCESS_KIND_SURFACE_JUMPER,
                                                 PROCESS_KIND_CHECKPOINT_FLAG_OFFSET_X,
                                                 0x9f,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x62,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 PROCESS_KIND_KOOPA_KEY,
                                                 0xe7,
                                                 0xe8,
                                                 0xfb,
                                                 0xfc,
                                                 0xfd,
                                                 0xbb,
                                                 0xbc,
                                                 0x53,
                                                 PROCESS_KIND_KOOPA_TROOPA,
                                                 PROCESS_KIND_PARATROOPA,
                                                 0x145,
                                                 0x56,
                                                 0x145,
                                                 0x145,
                                                 0x57,
                                                 0x145,
                                                 PROCESS_KIND_FIRE_BROS,
                                                 PROCESS_KIND_BOOMERANG_BROS,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0xbd,
                                                 0x145,
                                                 0x89,
                                                 0x8a,
                                                 0x8b,
                                                 0x8c,
                                                 0x8d,
                                                 0xff,
                                                 0x145,
                                                 0x100,
                                                 0x145,
                                                 0xc4,
                                                 0xc3,
                                                 0xe9,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 PROCESS_KIND_NET_NOKONOKO,
                                                 0x145,
                                                 0x145,
                                                 0x3b,
                                                 0x145,
                                                 0x3c,
                                                 0x54,
                                                 0xc6,
                                                 0x145,
                                                 0xca,
                                                 0x145,
                                                 0xfa,
                                                 0x5c,
                                                 0x38,
                                                 0x26,
                                                 PROCESS_KIND_ATTRIBUTE_EDGE_MARKER_LEFT,
                                                 PROCESS_KIND_ATTRIBUTE_EDGE_MARKER,
                                                 0xce,
                                                 PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER_LEFT,
                                                 PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER_RIGHT,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x69,
                                                 0x6a,
                                                 0x6b,
                                                 0xcf,
                                                 0x1d,
                                                 0x145,
                                                 0x46,
                                                 PROCESS_KIND_FIRST_PICKUP_COIN,
                                                 0x8f,
                                                 0x90,
                                                 PROCESS_KIND_GESSO,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x145,
                                                 0x114,
                                                 0x93,
                                                 PROCESS_KIND_KOOPA_JR,
                                                 0x145,
                                                 0x55,
                                                 0x2f,
                                                 PROCESS_KIND_KAITEN_AMI,
                                                 0x145,
                                                 PROCESS_KIND_GASAGOSO,
                                                 0x76,
                                                 0x101,
                                                 0x77,
                                                 0x145,
                                                 0x116,
                                                 0x102,
                                                 0xb8,
                                                 0x117,
                                                 0x43,
                                                 0xb5,
                                                 0x78,
                                                 0xbe,
                                                 0xbf,
                                                 0x145,
                                                 0x106,
                                                 0xc1,
                                                 PROCESS_KIND_CEILING_TOGEZO,
                                                 0xc2,
                                                 0xcc,
                                                 0xd0,
                                                 0x3d,
                                                 0x2a,
                                                 0xd1,
                                                 PROCESS_KIND_CROW,
                                                 PROCESS_KIND_MORAY_BIG,
                                                 0xf9,
                                                 0x145,
                                                 PROCESS_KIND_HANABI,
                                                 0x118,
                                                 0xd2,
                                                 0x1e,
                                                 0x96,
                                                 PROCESS_KIND_POISON_SURFACE,
                                                 0xdc,
                                                 0xdd,
                                                 0xde,
                                                 0xdf,
                                                 PROCESS_KIND_VIEW_TOP_OBJECT_CREATOR,
                                                 0x98,
                                                 0x99,
                                                 0x145,
                                                 0x7c,
                                                 0xe0,
                                                 0xd3,
                                                 0x9a,
                                                 0xd4,
                                                 0x9b,
                                                 0xc8,
                                                 0x103,
                                                 0x115,
                                                 0x7d,
                                                 0xc7,
                                                 0xd5,
                                                 0x11a,
                                                 0x7e,
                                                 0xc5,
                                                 0x9d,
                                                 0x7f,
                                                 0x3f,
                                                 0x8e,
                                                 0x40,
                                                 0x145,
                                                 0x52,
                                                 0x104,
                                                 0xf3,
                                                 0x107,
                                                 0x11b,
                                                 PROCESS_KIND_ATTRIBUTE_EDGE_ROW_MARKER,
                                                 0x80,
                                                 0xa3,
                                                 0xa7,
                                                 PROCESS_KIND_DAMAGING_EDGE_MOVER,
                                                 0xd6,
                                                 0xd7,
                                                 0x86,
                                                 PROCESS_KIND_CHILD_BLOCK,
                                                 0x82,
                                                 0xd8,
                                                 PROCESS_KIND_REGION_PART_MARKER,
                                                 0x11e,
                                                 0xd9,
                                                 0xda,
                                                 0xdb,
                                                 0x11f,
                                                 0x123,
                                                 PROCESS_KIND_PLAIN_RIDE_HEIGHT_MUSHROOM,
                                                 0x124,
                                                 0x125,
                                                 0x120,
                                                 0x121,
                                                 0x122,
                                                 0x126,
                                                 0x127,
                                                 0x128,
                                                 0x129,
                                                 0x12a,
                                                 0xc9,
                                                 0x12b,
                                                 0x12c};
extern "C" s8 data_ov000_020c4ec4[4] = {1, -1, 0, 0};
extern "C" s16 data_ov000_020c4ec8[2] = {0x2000, -8192};
extern "C" s16 data_ov000_020c4ecc[2] = {0xc00, -3072};
extern "C" u8 data_ov000_020c4ec0[4] = {0, 1, 0, 0};
extern "C" s16 data_ov000_020c4ed0[2] = {0x400, -1024};
extern "C" s16 data_ov000_020c4ed4[2] = {0x1000, -4096};
extern "C" s32 data_ov000_020c4ed8[2] = {0x80000, -1048576};
extern "C" u16 data_ov000_020c4ee0[14] = {0x64,  0x62,  0xc6,  0xc7,  0xc3,  0xc4,  0xda,
                                          0x114, 0x118, 0x125, 0x126, 0x131, 0x132, 0xffff};
extern "C" u16 data_ov000_020c5010[326] = {
    0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0x30f, 0,     0x101, 0x101, 0x101, 0x101, 0x104, 0x104, 0x901, 0x80f, 0x400,
    0x10f, 0,     0,     0x204, 0x300, 0x104, 0x603, 0x901, 0x103, 0x20f, 0x202, 0x202, 0,     0,     0x609, 0x60f,
    0x206, 0x206, 0x206, 0x206, 0x303, 0x300, 0x704, 0x104, 0x300, 0,     0x20f, 0x102, 0,     0,     0x20f, 0x20f,
    0x301, 0x70f, 0,     0x305, 0,     0,     0x507, 0,     0,     0x704, 0x704, 0x406, 0x108, 0x406, 0x306, 0x106,
    0x90f, 0x90f, 0x507, 0,     0,     0,     0x507, 0,     0,     0x501, 0x201, 0x10f, 0x405, 0x10f, 0x600, 0,
    0x400, 0x507, 0,     0x107, 0,     0,     0x609, 0x604, 0x106, 0x206, 0,     0,     0,     0x303, 0,     0x206,
    0x507, 0x504, 0x607, 0x609, 0x401, 0,     0x607, 0x306, 0x605, 0x503, 0x605, 0x605, 0x605, 0x407, 0x306, 0x306,
    0x406, 0x901, 0x904, 0,     0,     0,     0x207, 0,     0x200, 0,     0,     0,     0x901, 0x207, 0x307, 0,
    0,     0,     0x307, 0x207, 0,     0,     0,     0,     0,     0,     0x603, 0,     0,     0x102, 0x102, 0,
    0,     0,     0x506, 0,     0,     0,     0,     0,     0,     0,     0,     0,     0,     0x208, 0x506, 0x407,
    0x107, 0x107, 0x107, 0x107, 0x301, 0,     0,     0x103, 0,     0x400, 0,     0x306, 0x708, 0,     0x10f, 0x307,
    0,     0x300, 0x300, 0,     0,     0,     0,     0,     0x804, 0x608, 0,     0x506, 0x200, 0x503, 0x606, 0x203,
    0,     0x102, 0x90f, 0x400, 0x400, 0x400, 0x601, 0x601, 0x601, 0,     0,     0x303, 0x700, 0x601, 0,     0x507,
    0x507, 0,     0x505, 0x505, 0,     0x40f, 0,     0,     0x307, 0x207, 0,     0,     0x507, 0x308, 0x506, 0x506,
    0,     0x104, 0x506, 0x104, 0x506, 0x402, 0x107, 0x305, 0x603, 0x306, 0x701, 0x405, 0x104, 0,     0x500, 0,
    0x309, 0x400, 0x302, 0,     0x509, 0x509, 0x509, 0x509, 0,     0x603, 0x603, 0x506, 0x508, 0x409, 0,     0x701,
    0x109, 0x705, 0x109, 0x403, 0,     0x209, 0x309, 0x209, 0,     0x205, 0x107, 0x302, 0x603, 0x505, 0,     0x100,
    0,     0x608, 0,     0,     0x309, 0,     0,     0x50f, 0,     0,     0x90f, 0x408, 0x309, 0x809, 0x809, 0x607,
    0x509, 0,     0,     0x509, 0x509, 0x509, 0,     0,     0x804, 0,     0,     0,     0,     0,     0,     0,
    0,     0,     0,     0x502, 0,     0};
extern "C" Unk0209b040B data_ov000_020c529c[326] = {{0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 0, 0},
                                                    {8, 0x10, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 8, 8, -4, -7, 0, -32, 1, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 1, 0},
                                                    {0x10, 0x20, 2, 2, 0, 0, 0, -16, 0x5220, 0},
                                                    {0x10, 0, 2, 2, 0, 0, 0, 0x10, 0x5220, 0},
                                                    {0, 0x10, 2, 2, 0, 0, 0x10, 0, 0x5220, 0},
                                                    {0x20, 0x10, 2, 2, 0, 0, -16, 0, 0x5220, 0},
                                                    {8, 0x10, 1, 8, 0, -7, 0, -64, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 1, 0},
                                                    {0x10, 0x10, 0x20, 0, -16, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 7, 7, -3, -6, 0, -48, 0x210, 0},
                                                    {8, 0x10, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 4, 0x60, 0, -48, 0, -768, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 0x10, 3, 3, -1, -2, 0, -24, 0, 0},
                                                    {8, 0x10, 0x40, 0x40, -16, -16, 0, 0, 0, 0},
                                                    {0x10, 0x20, 2, 0x10, 0, 0, 0, -16, 0x4020, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x9205, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x220, 0},
                                                    {8, 0x10, 0x20, 0, -16, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 3, 3, -1, -1, 0, -8, 0x81, 0},
                                                    {8, 0x10, 0x60, 1, -48, 0, 0, -8, 0x6000, 0},
                                                    {0, 0, 2, 3, -1, -3, 0, -24, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {8, 8, 0, 0, 0, 0, 0, 0, 0x2000, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 3, 3, -1, -1, 0, -8, 0x2080, 0},
                                                    {0x10, 0, 2, 8, 0, -6, 0, -32, 0x6000, 0},
                                                    {0x10, 0x20, 2, 8, 0, 0, 0, 0x20, 0x6000, 0},
                                                    {0x20, 0x10, 8, 2, 0, 0, 0x20, 0, 0x6000, 0},
                                                    {0, 0x10, 8, 2, -6, 0, -32, 0, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x8001, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 0x4009, 0},
                                                    {8, 0x10, 2, 2, 0, 0, 0, 0, 0x6220, 0},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6000, 4},
                                                    {8, 0x10, 0x1f, 0x1f, -15, -15, 0, -8, 0x63f0, 0},
                                                    {0, 0, 2, 2, 0, 0, 0, -8, 0x6000, 0},
                                                    {8, 0x10, 8, 8, 0, 0, 0, -64, 0, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 1, 0},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0, 4},
                                                    {0, 0, 2, 2, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 0x10, 8, 8, 0, 0, 0, -64, 0, 0},
                                                    {8, 0x10, 8, 8, 0, 0, 0, -64, 0, 0},
                                                    {8, 0x10, 2, 2, 0, 0, 0, 0, 0x4000, 0},
                                                    {0, 0, 0x20, 1, -16, 0, 0, 0, 0x21c0, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 0x6000, 0},
                                                    {8, 0x10, 8, 8, -4, -4, 0, -64, 0, 0},
                                                    {0, 8, 8, 1, 0, 0, 0x40, 0, 0x2000, 0},
                                                    {0, 8, 0x28, 0x40, -16, -32, 0x40, 0, 0x2000, 0},
                                                    {8, 8, 9, 9, -4, -4, 0, 0, 0x2000, 0},
                                                    {0, 0, 8, 8, 0, -4, 0x40, 0, 0x2000, 0},
                                                    {0, 0, 0x28, 0x40, -16, -32, 0x40, 0, 0x2000, 0},
                                                    {0x60, 0, 0xe, 0x17, -1, -16, 0, -72, 0x2000, 0},
                                                    {0x20, 0x20, 6, 4, -1, 0, 0, -32, 0x2000, 0},
                                                    {0x80, 0, 0x10, 0x10, 0, -8, 0, 0, 0x2000, 0},
                                                    {0, 0, 0x13, 0x11, -2, -1, 0x78, 0x78, 0x2000, 0},
                                                    {8, 8, 9, 1, -4, 0, 0, 0, 0x2000, 0},
                                                    {0, 8, 0x10, 1, -8, 0, 0, 0, 0x2000, 0},
                                                    {8, 8, 9, 7, -4, -3, 0, 0, 0x2000, 0},
                                                    {0, 0, 4, 0x28, 0, -20, 0x20, 8, 0x2000, 0},
                                                    {8, 0, 9, 4, -4, -2, 0, 0, 0x2000, 0},
                                                    {8, 8, 5, 5, -2, -2, 0, 0, 0x2000, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 0},
                                                    {0, 0, 0x10, 0x10, 0, 0, 0x80, 0x80, 0x2000, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 8, 5, 5, -2, -2, 0, 0, 0x2000, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 2, 2, 0, 0, 0, -16, 0x6000, 0},
                                                    {8, 0x10, 2, 2, -1, 0, 0, -16, 0x220, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -16, 0, 1},
                                                    {0x20, 0x10, 0x10, 0xf, -6, -7, 0, 0, 0x2000, 0},
                                                    {0x10, 0x10, 2, 2, 0, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 4, 8, -2, -4, 0, -64, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 0, 0},
                                                    {8, 0x10, 4, 4, 0, 0, 0x18, -16, 0x6000, 0},
                                                    {8, 0x14, 6, 8, -3, -7, 0, -64, 0x6000, 0},
                                                    {0x20, 0x20, 4, 4, 0, 0, 0, 0, 0x2000, 0},
                                                    {0, 0x10, 0x10, 0x10, 0, -1, 0x80, 0x80, 0x2020, 8},
                                                    {8, 8, 7, 5, -3, -2, 0, 0, 0x2000, 0},
                                                    {0, 0x10, 0x10, 0x10, 0, -1, 0x80, 0x80, 0x2020, 8},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 4},
                                                    {0x10, 0x20, 2, 3, 0, 0, 0, -16, 0x4620, 0},
                                                    {0, 0, 0x12, 0x12, -9, -9, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 0x11, 0xc, -8, -11, 0, -96, 0x2000, 0},
                                                    {8, 0x10, 0x11, 0x14, -8, -19, 0, -160, 0x2000, 0},
                                                    {8, 0x10, 0, 0, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 0x6000, 0},
                                                    {8, 8, 3, 3, -1, -1, 0, 0, 0x620, 0},
                                                    {8, 0x10, 2, 2, 0, 0, 0, -16, 0x6000, 0},
                                                    {0, 0, 0x12, 4, -9, -2, 0, 0, 0x2000, 0},
                                                    {0x20, 0x10, 4, 1, 0, 0, 0, -8, 0x2000, 0},
                                                    {8, 0x10, 4, 0xc, -1, 0, 0, 0, 0, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0x47ff, 0},
                                                    {8, 0x10, 5, 6, -2, -4, 0, -36, 0x4620, 0},
                                                    {8, 0x10, 3, 3, -1, -2, 0, -24, 0, 0},
                                                    {8, 0x10, 3, 2, -1, -1, 0, -16, 0x6000, 0},
                                                    {8, 8, 7, 7, -3, -3, 0, 0, 0x47ff, 0},
                                                    {0, 0, 0x20, 0x10, -16, 0, 0, 0x80, 0x2000, 0},
                                                    {0x10, 0x20, 6, 6, -2, -2, 0, -16, 0x1220, 0},
                                                    {8, 0, 5, 4, -2, -4, 0, -32, 0, 0},
                                                    {8, 0x10, 0xc, 0xc, -5, -5, 0, -32, 0x1220, 0},
                                                    {0x10, 0x20, 6, 6, -2, -2, 0, -16, 0x1220, 0},
                                                    {8, 0x10, 0xc, 0xc, -5, -5, 0, -32, 0x1220, 0},
                                                    {0, 0, 4, 8, -2, -8, 0, -64, 0x2000, 0},
                                                    {0, 0, 0x18, 0x10, -12, -13, 0, -80, 0x2000, 0},
                                                    {0, 0, 0x12, 0x10, -9, -8, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 3, 3, 0, 0, 0, -16, 0x6000, 0},
                                                    {0, 0, 8, 0, 0, 0, 0, 0, 0, 4},
                                                    {8, -16, 0, 0, 0, 0, 0, 0, 0x2100, 0},
                                                    {0, 0, 1, 1, 0, 0, 8, 8, 0, 0},
                                                    {0, 0, 1, 0x21, 0, -16, 8, 8, 0, 0},
                                                    {0, 0, 0xc, 2, -6, -1, 0, 0, 0x2000, 0},
                                                    {0, 0, 2, 4, -1, 0, 0, 0x20, 0x2000, 0},
                                                    {0x10, 0x20, 2, 2, 0, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 1, 8, 0, -7, 0, -64, 0x1000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {0, 0, 0x20, 0x20, -16, -16, 0, 0, 0x2000, 0},
                                                    {0, 0, 0x10, 0x10, 0, -8, 0x78, 0, 0x2000, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {0x10, 4, 2, 2, 0, -1, 0, 0, 0x2000, 0},
                                                    {0, 4, 0x10, 2, -8, -1, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 5, 0},
                                                    {8, 0x10, 1, 2, 0, -1, 0, -16, 0x8005, 0},
                                                    {8, 0x10, 1, 2, 0, -1, 0, -16, 0x8005, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {0x20, 0, 4, 8, 0, 0, 0, 0x40, 0xff0, 0},
                                                    {0, 0, 8, 8, 0, 0, 0x40, 0x40, 0x6000, 0},
                                                    {0x20, 8, 4, 8, 0, 0, 0, 0x40, 0x2000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 1, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 1, 0},
                                                    {0x20, 0x40, 0x14, 4, -8, 0, 0, -32, 0x2000, 0},
                                                    {0x20, 0x40, 0x14, 0xc, -8, -8, 0, -96, 0x2000, 0},
                                                    {0x20, 0x40, 4, 0xc, 0, -8, 0, -96, 0x2000, 0},
                                                    {0x10, 0xc, 0x20, 0x20, -15, -8, 0, -256, 0x2000, 0},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6010, 4},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 4},
                                                    {8, 0x10, 4, 4, 0, 0, 0x18, 0x10, 0x6000, 0},
                                                    {8, 0x10, 4, 4, 0, 0, 0x18, 0x10, 0x6000, 0},
                                                    {8, 0x10, 4, 4, 0, 0, 0x18, 0x10, 0x6000, 0},
                                                    {8, 0x10, 4, 4, 0, 0, 0x18, 0x10, 0x6000, 0},
                                                    {0, 0, 0x10, 0x10, -8, -8, 0, 0, 0x2000, 0},
                                                    {0x10, 0xc, 0x20, 0x20, -15, -8, 0, -256, 0x2000, 0},
                                                    {8, 0x10, 6, 4, -3, -4, 0, -32, 0x2000, 0},
                                                    {0, 8, 3, 1, 0, 0, 0x18, 0, 0x4000, 0},
                                                    {0, 8, 3, 1, 0, 0, 0x18, 0, 0x4000, 0},
                                                    {8, 0, 1, 3, 0, 0, 0, 0x18, 0x4000, 0},
                                                    {8, 0, 1, 3, 0, 0, 0, 0x18, 0x4000, 0},
                                                    {8, 0x10, 1, 2, 0, 0, 0, -16, 0x801, 0},
                                                    {0, 0, 6, 8, -3, 0, 0, 0x40, 0, 0},
                                                    {8, 8, 5, 5, -2, -4, 0, -40, 0, 0},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6000, 4},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 5, 0},
                                                    {0x38, 8, 9, 3, -1, -1, 0, 0, 0x2000, 0},
                                                    {0, 8, 0x10, 0x10, 0, 0, 0x80, 0x78, 0x2000, 0},
                                                    {0x10, 0x10, 0x26, 0x26, -18, -20, 0, -32, 0x2000, 0},
                                                    {8, 0x10, 2, 3, -1, -2, 0, 0, 0, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {0, 0, 1, 1, 0, 0, 8, 8, 0x6000, 0},
                                                    {8, 0x10, 2, 2, 0, 0, 0, -12, 0x4009, 0},
                                                    {0x20, 0x40, 4, 8, 0, 0, 0, -32, 0x4020, 0},
                                                    {0, 0x10, 0x10, 0x10, 0, -1, 0x80, 0x80, 0x2020, 8},
                                                    {0, 0x10, 0x10, 0x10, 0, -1, 0x80, 0x80, 0x2020, 8},
                                                    {0, 0, 0x10, 0x10, 0, 0, 0x80, 0x80, 0x2000, 0},
                                                    {0, 0x10, 0x18, 0x18, 0, -1, 0xc0, 0xc0, 0x2020, 8},
                                                    {0, 0x10, 0x18, 0x18, 0, -1, 0xc0, 0xc0, 0x2020, 8},
                                                    {0, 0, 0x1a, 1, -9, 0, 0x40, 8, 0x2010, 0},
                                                    {0x10, 0x10, 0x10, 8, -7, -7, 0, -64, 0x2000, 0},
                                                    {0x10, 0x20, 2, 2, 0, 0, 0, -16, 0x6000, 2},
                                                    {0x10, 0xc, 0x10, 0x10, -7, 0, 0, -128, 0x2000, 0},
                                                    {8, 0xe, 7, 0x13, -3, -9, 0, -2, 0x220, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0, 4},
                                                    {0, 0x10, 0x10, 3, 0, -2, 0x80, -24, 0x2000, 0},
                                                    {8, 0x10, 4, 4, 0, 0, 0, 0, 0, 0},
                                                    {0x10, 0x20, 4, 4, 0, 0, 0, -16, 0x6000, 0},
                                                    {8, 0x10, 3, 3, 0, 0, 0, -24, 1, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x10, 2},
                                                    {8, 8, 2, 2, -1, -1, 0, 0, 0x220, 0},
                                                    {8, 8, 7, 7, -3, -3, 0, 0, 0x220, 0},
                                                    {8, 8, 7, 7, -3, -3, 0, 0, 0x220, 0},
                                                    {0x10, 0x10, 2, 4, 0, -1, 0, 0, 0x2000, 0},
                                                    {0x18, 0x10, 3, 4, 0, -1, 0, 0, 0x2000, 0},
                                                    {0x20, 0x10, 4, 4, 0, -1, 0, 0, 0x2000, 0},
                                                    {0x20, 0x20, 4, 4, 0, 0, 0, 0, 0x2000, 0},
                                                    {0, 0x10, 0x10, 0x10, 0, -1, 0x80, 0x80, 0x67f2, 0},
                                                    {8, 0x10, 2, 2, 0, 0, 0, -8, 0x1220, 0},
                                                    {8, 0x10, 2, 0, 0, 0, 0, 0, 0x80, 0},
                                                    {0x10, 0x10, 2, 4, 0, -1, 0, 0, 0x2000, 0},
                                                    {0, 8, 1, 1, 0, 0, 0, -4, 1, 0},
                                                    {0x10, 0x10, 2, 2, 0, 0, 0, 0, 0, 0},
                                                    {0x60, 0x20, 0xc, 4, 0, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 3, 3, -1, -2, 0, -16, 0, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 0x10, 4, 4, -3, -4, 0, -32, 0, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {0, 0x10, 1, 1, 0, 0, 0, 0, 0x20c0, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0, 4},
                                                    {8, 0, 3, 3, 0, 0, 0, 0, 0x67f2, 4},
                                                    {8, 8, 1, 1, 0, 0, 0, 0, 0x6000, 0},
                                                    {0, 0, 0x20, 0x20, -15, -12, 0, 0x40, 0x2000, 0},
                                                    {8, 0, 3, 3, 0, 0, 0, 0, 0x67f2, 4},
                                                    {0, 0, 4, 4, 0, 0, 0, -16, 0x6000, 0},
                                                    {8, 8, 7, 7, -3, -3, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 2, 4, 0, 0, 0, -32, 0, 0},
                                                    {0x10, 0xc, 0x10, 0x18, -7, -8, 0, -192, 0x2000, 0},
                                                    {8, 0x20, 0x12, 0x1b, -9, -9, 0, -216, 0x67f0, 0},
                                                    {0, 0, 0x10, 0x40, -8, 0, 0, 0x10, 0, 0},
                                                    {8, 0x10, 1, 8, 0, -7, 0, -64, 0, 0},
                                                    {8, 0, 0x10, 0x11, -8, -8, 0, -136, 0x2000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0x8000, 0},
                                                    {8, 0xc, 9, 0x11, -4, -8, 0, -136, 0x2000, 0},
                                                    {0x10, 0x10, 0x26, 0x21, -18, -16, 0, -8, 0x2000, 0},
                                                    {8, 0x10, 0x10, 0x40, -8, 0, 0, 0x10, 0, 0},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 0xb, 0xb, -6, -6, 0, 0, 0x220, 0},
                                                    {8, 0x10, 7, 8, -3, 0, 0, 0x38, 0x2000, 0},
                                                    {8, 8, 3, 3, -1, -1, 0, 0, 0, 0},
                                                    {0, 0x20, 2, 2, 0, 0, 0, 0, 0x4000, 0},
                                                    {8, 0x10, 4, 8, -2, -7, 0, -64, 0x6000, 0},
                                                    {0x30, 8, 6, 6, 0, -3, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 1, 0},
                                                    {8, 0, 3, 3, 0, 0, 0, 0, 0x67f2, 4},
                                                    {0, 8, 8, 0, -4, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {0x10, 0x10, 2, 2, 0, 0, 0, 0, 0x224, 0},
                                                    {8, 0, 3, 3, 0, 0, 0, 0, 0x67f2, 4},
                                                    {0x20, 0x10, 4, 0x1c, -1, -16, 0, -224, 0x27f0, 0},
                                                    {0x20, 0, 4, 0x1c, -1, -16, 0, 0xe0, 0x27f0, 0},
                                                    {0, 0x20, 0x1c, 4, -27, 0, 0xe0, 0, 0x27f0, 0},
                                                    {0x10, 0x20, 0x1c, 4, 0, 0, -224, 0, 0x27f0, 0},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6000, 4},
                                                    {0x10, 0x10, 2, 2, 0, 0, 0, -16, 0, 0},
                                                    {8, 8, 1, 1, 0, 0, 0, -8, 0x47f0, 0},
                                                    {8, 0xc, 0xa, 9, -5, 0, 0, -72, 0x2000, 0},
                                                    {0, 0, 4, 4, -2, -2, 0, 0, 0x6000, 0},
                                                    {0, 0x10, 0x6c, 0xa, -107, -9, 0, 0, 0, 0},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0, 4},
                                                    {8, 8, 4, 0, -2, 0, 0, 0, 0x3f0, 0},
                                                    {0x10, 0x20, 3, 3, -1, -1, 0, -24, 0, 0},
                                                    {0x80, 0x10, 0x12, 3, -1, 0, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 4, 8, -1, -7, 0, -64, 0x6000, 0},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x67f2, 4},
                                                    {0x10, 0x10, 3, 3, -2, -2, 8, 8, 0, 0},
                                                    {0, 0, 0x10, 0x10, 0, 0, 0x80, 0x80, 0x2000, 0},
                                                    {8, 8, 0x10, 0x10, -8, -8, 0, 0, 0, 0},
                                                    {0, 0, 0x10, 0x10, 0, -1, 0x80, 0x80, 0x2020, 8},
                                                    {0, 0, 0x20, 0, -16, 0, 0, 0, 0x2000, 0},
                                                    {0, 0, 0x10, 0x10, -8, -8, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 1, 1, 0, 0, 0, 0, 0, 4},
                                                    {8, 0x10, 1, 1, 0, 0, 0, -8, 1, 4},
                                                    {0, 0, 1, 1, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 4},
                                                    {0, 0, 0, 0, 0, 0, 0, 0, 0x6000, 0},
                                                    {8, 0x10, 4, 4, 0, 0, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 1, 4, 0, 0, 0, -32, 0x6000, 0},
                                                    {8, 0x10, 3, 2, -1, -1, 0, -16, 0x6000, 0},
                                                    {8, 0x10, 2, 2, 0, 0, 0, -16, 0x6000, 0},
                                                    {0x10, 0x10, 2, 3, 0, -2, 0, -24, 0x67f0, 0},
                                                    {0, 0x10, 0x18, 0x18, 0, -1, 0xc0, 0xc0, 0x2020, 8},
                                                    {0, 0x10, 0x18, 0x18, 0, -1, 0xc0, 0xc0, 0x2020, 8},
                                                    {0, 8, 0x80, 0x80, 0, 0, 0, 0x40, 0x2080, 0},
                                                    {0, 8, 0x30, 0x40, -16, -32, 0x80, 0, 0x2000, 0},
                                                    {0, 0, 0x30, 0x40, -16, -32, 0x80, 0, 0x2000, 0},
                                                    {0, 0, 0x1e, 0x1e, -7, -7, 0x80, 0x80, 0x27f0, 0},
                                                    {0, 0, 2, 1, 0, 0, 0x10, 8, 0x2000, 0},
                                                    {0, 0, 8, 1, 0, 0, 0, 0, 0x2000, 0},
                                                    {8, 0x10, 0, 0, 0, 0, 0, 0, 0x2000, 4},
                                                    {0, 0, 1, 1, 0, 0, 0, -8, 0x2000, 0},
                                                    {8, 8, 7, 7, -3, -3, 0, 0, 0x47f0, 0},
                                                    {0x20, 0x10, 4, 0x1c, -1, -16, 0, -224, 0x27f0, 0},
                                                    {0, 8, 0x10, 0x10, 0, -1, 0x80, 0x80, 0x2020, 8},
                                                    {0, 8, 0x10, 0x10, 0, -1, 0x80, 0x80, 0x2020, 8},
                                                    {0x20, 0, 4, 0x1c, -1, -16, 0, 0xe0, 0x27f0, 0},
                                                    {0, 0x20, 0x1c, 4, -27, 0, 0xe0, 0, 0x27f0, 0},
                                                    {0x10, 0x20, 0x1c, 4, 0, 0, -224, 0, 0x27f0, 0},
                                                    {8, 0, 4, 4, 0, 0, 0x80, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0x20, 0x12, 0x1b, -9, -9, 0, -216, 0x67f0, 0},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {0x110, 0x10, 0x22, 2, 0, 0, 0, 0, 0x2000, 0},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4},
                                                    {8, 0, 4, 4, 0, 0, 0x40, 0x40, 0x67f2, 4}};
u8 data_ov000_020ca29c;
s8 data_ov000_020ca298;
u8 data_ov000_020ca290;
u8 data_ov000_020ca2a0;
u8 data_ov000_020ca294;
u8 data_ov000_020ca280;
u8 data_ov000_020ca288;
u8 data_ov000_020ca28c;
u8 data_ov000_020ca284;
u16 data_ov000_020ca2a8;
Unk0209bf10D data_ov000_020ca2a4;
u32 data_ov000_020ca2b8;
u32 data_ov000_020ca2bc;
s32 data_ov000_020ca2b4;
s32 data_ov000_020ca2b0;
u32 data_ov000_020ca2c0;
u8 *data_ov000_020ca2ac;
Unk0209bf10C data_ov000_020ca2cc;
u8 gRedCoinCounts[8];
s32 gPrevEntryEdgeY[2];
s32 gPrevEntryViewTop[2];
s32 gPrevEntryViewLeft[2];
s32 gPrevEntryEdgeX[2];
u32 data_ov000_020ca2c4[2];
u16 data_ov000_020ca2fc[24];
Unk0209dab8B gTileStrikeEntries[10] = {};
u8 gEntryFlagTable[0x100];
Unk0209da0c data_ov000_020ca4cc[32] = {};
u16 gEntryTimerTable[0x100];

inline Vector::Vector() {}

BOOL ReactiveObject::AdvanceNormalState() {
    return TRUE;
}

BOOL ReactiveObject::AdvanceUnusedState() {
    return TRUE;
}

BOOL ReactiveObject::AdvanceDefeatedFlightState() {
    if (mSpinByFacing != 0) {
        if (mFacing != 0) {
            mRotation.mAngleX -= 0x300;
        } else {
            mRotation.mAngleX += 0x300;
        }
    } else {
        mRotation.mAngleX += 0x300;
    }
    AdvanceVelocityY();
    AdvancePositionByAngle();
    RefreshFallSlowdownAndAddRipple(-0x300);
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

BOOL ReactiveObject::AdvanceSoundStartedFlightState() {
    if (mSpinByFacing != 0) {
        u16 t = mRotation.mAngleX;
        mRotation.mAngleX = mFacing != 0 ? (u16) (t - 0xc00) : (u16) (t + 0xc00);
    } else {
        mRotation.mAngleX += 0xc00;
    }
    AdvancePosByVelocity();
    AdvanceVelocityY();
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

BOOL ReactiveObject::ClearContactHandler() {
    mCollider.mParams.mContactCallback = 0;
}

void ReactiveObject::FlipFacingAndRestoreContactHandler() {
    mFacing ^= 1;
    mVelocity.x = -mVelocity.x;
    mCollider.mParams.mContactCallback = (Unk020a4820Fn) ResolveEnemyOrPlayerContact;
}

void ReactiveObject::func_ov000_020a020c() {
    if (mBehaviorState != 0) {
        return;
    }
    mBehaviorState = 4;
    ClearContactHandler();
}

void ReactiveObject::func_ov000_020a01b4() {
    mBehaviorState = 0;
    mDepthIndex ^= 1;
    mCollider.mDepthFilter = data_ov000_020c1f38[mDepthIndex];
    mPos.z = data_ov000_020c1f58[mDepthIndex];
    FlipFacingAndRestoreContactHandler();
}

BOOL ReactiveObject::func_v25(ReactiveObject *a, s32 b, s32 c, s32 d) {
    return TRUE;
}

void ReactiveObject::StartBeingCarried() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    BOOL f = p->mRotationAngle == 0x8000;
    if (f) {
        mDepthIndex = 0;
    } else {
        mDepthIndex = 1;
    }
    mCollider.mDepthFilter = data_ov000_020c4ec0[mDepthIndex];
    mMainTileContact.mDepthFilter = data_ov000_020c4ec0[mDepthIndex];
    mCollider.mParams.mCategoryMask |= 0x100;
    mCollider.mParams.mSecondCategory = 10;
    mCollider.mParams.mContactCallback = ResolveCarriedContact;
}

void ReactiveObject::StopBeingCarried() {
    if (mOwnerSlot == -1) {
        return;
    }
    TryUnlinkObject(GetObjectBySlot(mOwnerSlot), this);
    mCollider.mParams.mCategoryMask &= ~0x100;
    mCollider.mParams.mSecondCategory = 0;
    mCollider.mParams.mContactCallback = (Unk020a4820Fn) ResolveEnemyOrPlayerContact;
    mOwnerSlot = -1;
    mMainLineAttachment.SetLine(NULL);
    mMainTileContact.mContactFlags = 0;
    mFlags &= 0xfffe;
}

BOOL ReactiveObject::TryStartBeingCarriedBy(SlotPlayer *player) {
    if (!player->TryCarryObject(this)) {
        return FALSE;
    }
    mOwnerSlot = player->mOwnerSlot;
    mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED;
    StartBeingCarried();
    return TRUE;
}

BOOL ReactiveObject::RefreshSideContactAndIsCenterSolid() {
    s32 facingSign = data_ov000_020c4ec4[mFacing];
    mMainTileContact.RefreshSideContactFlags((u32 *) &facingSign, 0);
    if (mFlags & REACTIVE_OBJECT_FLAG_CHECK_CENTER_SOLID) {
        Vector centerPos(mPos);
        Vec3 *centerPtr = (Vec3 *) ((s32 *) &centerPos + 1);
        VEC_Add(centerPtr, &mCenterOffset, centerPtr);
        if (IsSolidAtWrappedPosition(centerPos.x, centerPos.y)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL ReactiveObject::AdvanceBeingCarriedState() {
    if (mOwnerSlot == -1) {
        return 1;
    }
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    TryFollowCarrier(0x4000, -0x2000, 0);
    if (mThrowRequestBits & 1) {
        StopBeingCarried();
        Vector *q = &p->mVelocity;
        if (mThrowRequestBits & REACTIVE_OBJECT_THROW_REQUEST_SLIDE_AFTER) {
            mFacing = mThrowFacing;
            mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
            s32 x;
            u8 d;
            s32 s = q->x >> 1;
            if (mKindNumber == PROCESS_KIND_BOMBHEI || mKindNumber == PROCESS_KIND_JUMP_STEP) {
                d = mFacing;
                x = data_ov000_020c1f44[d];
            } else {
                d = mFacing;
                x = data_ov000_020c1f40[d];
            }
            if (d == (u8) ((u32) (p->mVelocity.x & 0x80000000) >> 31)) {
                x += s;
            }
            s32 e = mTargetVelocity.x;
            if (x < e) {
                s32 m = (x > e) ? (e) : (x);
                x = m;
            } else if (x > e) {
                s32 n = (x < e) ? (e) : (x);
                x = n;
            }
            s32 y = mThrowVelocityY;
            mVelocity.x = x;
            mVelocity.y = y;
            mVelocity.z = 0;
            if (RefreshSideContactAndIsCenterSolid()) {
                mCollider.RemoveFromColliderList();
                StartSoundId(SE_EMY_KAME_KERU, &mPos);
                AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, p->mOwnerSlot);
                StartDefeatedFlight(0, 0x3000, -0x300, 0);
                AdvanceVisualsAfterMove();
                return 1;
            }
            if (!(mMainTileContact.mContactFlags & TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) {
                mPos.x += data_ov000_020c4ec4[mFacing] * 0x6000;
            }
            mVerticalAcceleration = -0x300;
            mSlidesAfterThrow = 1;
        } else {
            mFacing = mThrowFacing;
            mRotation.mAngleY = data_ov000_020c4ec8[mFacing];
            s32 x;
            if (mKindNumber == PROCESS_KIND_BOMBHEI) {
                x = data_ov000_020c4ec4[mFacing] * 0x600;
            } else {
                x = data_ov000_020c4ec4[mFacing] * data_ov000_020c1f9c[mThrowKind];
            }
            mVelocity.x = x;
            mVelocity.y = 0;
            mVelocity.z = 0;
            if (RefreshSideContactAndIsCenterSolid()) {
                mCollider.RemoveFromColliderList();
                StartSoundId(SE_EMY_KAME_KERU, &mPos);
                AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, p->mOwnerSlot);
                StartDefeatedFlight(0, 0x3000, -0x300, 0);
                AdvanceVisualsAfterMove();
                return 1;
            }
            if (!(mMainTileContact.mContactFlags & TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) {
                mPos.x += data_ov000_020c4ec4[mFacing] * 0x6000;
            }
            mPos.y += 0x2000;
            mVerticalAcceleration = -0x300;
            mSlidesAfterThrow = 0;
        }
        if (IsPushedIntoSurface()) {
            AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, p->mOwnerSlot);
            BurstAndRequestEnd();
            return 1;
        }
        mTargetVelocity.x = data_ov000_020c4ec4[mFacing] * 0x6000;
        mTargetVelocity.y = -0x4000;
        mTargetVelocity.z = 0;
        mThrowRequestBits &= ~REACTIVE_OBJECT_THROW_REQUEST_SLIDE_AFTER;
        mThrowRequestBits &= ~1;
        if (mThrowKind == 0) {
            mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_THROWN_IN_PLACE;
        } else if (mThrowKind == 1) {
            mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_THROWN_REVERSE_KEEP_SPEED;
        } else {
            mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_THROWN_REVERSE_HALF_SPEED;
        }
        mOwnerSlot = p->mOwnerSlot;
        StartBeingThrown();
    }
    RefreshFallSlowdownAndAddRipple(-0x300);
    AdvanceVisualsAfterMove();
    return 1;
}

void ReactiveObject::StartBeingThrown() {
    mSlotContactBlockRemaining[mOwnerSlot] = 12;
    mCollider.mParams.mCategoryMask |= 0x140;
    if (mSlidesAfterThrow != 0) {
        mCollider.mParams.mSecondCategory = 10;
        mCollider.mParams.mContactCallback = (Unk020a4820Fn) ResolveSlideOrThrownContact;
    }
}

void ReactiveObject::StopBeingThrown() {
    mCollider.mParams.mCategoryMask &= ~0x140;
    mCollider.mParams.mSecondCategory = 0;
    mCollider.mParams.mContactCallback = (Unk020a4820Fn) ResolveEnemyOrPlayerContact;
    mSpeedPerCall = 0;
    mTargetVelocity.x = 0;
    mFlags &= 0xfffe;
}

BOOL ReactiveObject::AdvanceThrownInPlaceState() {
    AdvanceVisualsAfterMove();
    return TRUE;
}

BOOL ReactiveObject::AdvanceThrownReverseKeepSpeedState() {
    BOOL f = gLinkSessionKind != 0;
    if (f) {
        Vector v = ComputeVectorSum(mPos, mCenterOffset);
        if (IsSolidAtWrappedPosition(v.x, v.y)) {
            BurstAndRequestEnd();
            return TRUE;
        }
    }
    AdvanceVelocityY();
    AdvancePositionByAngle();
    RefreshSurfaceVelocity();
    mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
    RefreshSideContactsByMove();
    if (IsPushedIntoSurface()) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
        BurstAndRequestEnd();
        return TRUE;
    }
    u32 k = mMainTileContact.mContactFlags;
    if (k & TILE_CONTACT_TOP_MASK) {
        if (mSlidesAfterThrow == 1 && (mFlags & REACTIVE_OBJECT_FLAG_CHECK_CENTER_SOLID)) {
            mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_SLIDE;
            AdvanceVisualsAfterMove();
            StopBeingThrown();
            StartSlide();
            return TRUE;
        }
        DecayVelocityOnGround(0x300, 0x800, 0x800);
        if (mVelocity.y == 0) {
            mBehaviorState = 0;
            mVelocity.x = 0;
            StopBeingThrown();
            mOwnerSlot = -1;
            AdvanceVisualsAfterMove();
            return TRUE;
        }
    } else if (k & TILE_CONTACT_UNDERSIDE_MASK) {
        mVelocity.y = -0xd00;
    }
    u8 t = mFacing;
    if (mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << t)) {
        mFacing = t ^ 1;
        mVelocity.x = -mVelocity.x;
        mTargetVelocity.x = -mTargetVelocity.x;
        StartSoundId(SE_OBJ_KOURA, &mPos);
    }
    RefreshFallSlowdownAndAddRipple(-0x300);
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

BOOL ReactiveObject::AdvanceThrownReverseHalfSpeedState() {
    AdvanceVelocityY();
    AdvancePositionByAngle();
    RefreshSurfaceVelocity();
    mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
    RefreshSideContactsByMove();
    if (IsPushedIntoSurface()) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
        BurstAndRequestEnd();
        return TRUE;
    }
    u32 contactFlags = mMainTileContact.mContactFlags;
    if (contactFlags & TILE_CONTACT_TOP_MASK) {
        DecayVelocityOnGround(0x300, 0x800, 0x800);
        if (mVelocity.y == 0) {
            mBehaviorState = 0;
            mVelocity.x = 0;
            StopBeingThrown();
            mOwnerSlot = -1;
        }
    } else if (contactFlags & TILE_CONTACT_UNDERSIDE_MASK) {
        mVelocity.y = -0xd00;
    }
    if (mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) {
        s32 speedX = mVelocity.x;
        s32 speedMagnitude = speedX < 0 ? -speedX : speedX;
        mVelocity.x = -speedX;
        speedMagnitude >>= 1;
        if (speedMagnitude < 0x1000) {
            speedMagnitude = 0x1000;
        }
        if (mVelocity.x < 0) {
            mVelocity.x = -speedMagnitude;
        } else {
            mVelocity.x = speedMagnitude;
        }
    }
    RefreshFallSlowdownAndAddRipple(-0x300);
    AdvanceVisualsAfterMove();
    return TRUE;
}

void ReactiveObject::StartSlideFromStriker(ReactiveObject *a) {
    SlotPlayer *p = (SlotPlayer *) a;
    mOwnerSlot = a->mOwnerSlot;
    if (p->mStompChainCount < SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_INCREMENT_LIMIT) {
        p->mStompChainCount++;
    }
    p->mStompJumpKind++;
    p->mStompJumpKind = p->mStompJumpKind % 4;
    if (p->mStompChainCount > SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP) {
        p->mStompChainCount = SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP;
    }
    AddScoreAtOffsetUnlessTwoSlots(p->mStompChainCount, 0, 0x18000, mOwnerSlot);
    {
        Vector v;
        s32 e = (mOwnContactPoint.mY + mOtherContactPoint.mY) >> 1;
        s32 f = (mOwnContactPoint.mX + mOtherContactPoint.mX) >> 1;
        v.x = f;
        v.y = e;
        v.z = 0x200000;
        CreateEmitterAt(0xd2, &v);
        CreateEmitterAt(0xd3, &v);
    }
    mFacing = IsLeftOfOther(a);
    s32 d = a->mVelocity.x;
    s32 s = data_ov000_020c1f40[mFacing];
    if (mFacing == (u8) ((u32) (d & 0x80000000) >> 31)) {
        s += d >> 1;
    }
    mVelocity.x = s;
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    StartSlide();
    mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_SLIDE;
}

void ReactiveObject::StartSlide() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    u32 a;
    mCollider.mDepthFilter = p->mCollider.mDepthFilter;
    mMainTileContact.mDepthFilter = p->mCollider.mDepthFilter;
    if (!(p->mContactFlags & 1) && p->mVelocity.y < 0) {
        PlaneVector v;
        s32 k = data_ov000_020c4ec4[(u8) ((u32) (mVelocity.x & 0x80000000) >> 31)];
        a = mPos.y + mCenterOffset.y;
        v.mX = mPos.x + mCenterOffset.x + k * 0x10000;
        v.mY = a;
        if (IsSolidAtWrappedPosition(v.mX, v.mY)) {
            u32 t = mPos.x + mCenterOffset.x & 0xffff;
            if (t > 0x400 && t <= 0x8000) {
                s32 d = mVelocity.x;
                if (d < 0) {
                    d = -d;
                }
                if (d < 0x2c00) {
                    mIsLimitedSlide = 1;
                }
            }
        }
    }
    if (mIsLimitedSlide != 0) {
        mSlideTravel = 0;
        mVelocity.x = data_ov000_020c1f44[mFacing];
        mSlotContactBlockRemaining[mOwnerSlot] = 5;
    } else {
        mSlotContactBlockRemaining[mOwnerSlot] = 16;
    }
    mCollider.mParams.mCategoryMask |= 0x140;
    mCollider.mParams.mSecondCategory = 10;
    mCollider.mParams.mContactCallback = (Unk020a4820Fn) ResolveSlideOrThrownContact;
    mSpeedPerCall = 0x100;
    mVerticalAcceleration = -0x300;
    mTargetVelocity.x = mVelocity.x;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
}

void ReactiveObject::StopSlide() {
    if (mIsLimitedSlide != 0) {
        mVelocity.x = data_ov000_020c1f60[mFacing];
    } else {
        mChainCount = 0;
    }
    mCollider.mParams.mCategoryMask &= ~0x140;
    mCollider.mParams.mSecondCategory = 0;
    mCollider.mParams.mContactCallback = (Unk020a4820Fn) ResolveEnemyOrPlayerContact;
    mIsLimitedSlide = 0;
    mSpeedPerCall = 0;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mFlags &= 0xfffe;
    mBehaviorState = 0;
}

BOOL ReactiveObject::AdvanceSlideState() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    mMainLineAttachment.mAttachFlags &= ~8;
    BOOL f = gLinkSessionKind != 0;
    if (f) {
        Vector v = ComputeVectorSum(mPos, mCenterOffset);
        if (IsSolidAtWrappedPosition(v.x, v.y)) {
            BurstAndRequestEnd();
            return TRUE;
        }
    }
    AdvancePositionByAngle();
    RefreshSideContactsByMove();
    RefreshSurfaceVelocity();
    mMainTileContact.RefreshContactFlags(mMainTileContact.mContactFlags);
    if (IsPushedIntoSurface()) {
        s32 v1 = mOwnerSlot;
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, v1);
        BurstAndRequestEnd();
        return TRUE;
    }
    if (mIsLimitedSlide != 0) {
        mSlideTravel += mVelocity.x;
        s32 t = mSlideTravel;
        if (t < 0) {
            t = -t;
        }
        if (t > 0xc000) {
            mIsLimitedSlide = 0;
        } else if (p->mContactFlags & 1) {
            mIsLimitedSlide = 0;
            mSlotContactBlockRemaining[mOwnerSlot] = 5;
        }
    }
    u32 k = mMainTileContact.mContactFlags;
    if (k & TILE_CONTACT_TOP_MASK) {
        mVelocity.y = -0xa00;
    } else if (k & TILE_CONTACT_UNDERSIDE_MASK) {
        mVelocity.y = -0xa00;
    }
    if (mMainTileContact.mContactFlags & (TILE_CONTACT_SIDE_RIGHT_MASK << mFacing)) {
        mFacing ^= 1;
        mVelocity.x = -mVelocity.x;
        mTargetVelocity.x = -mTargetVelocity.x;
        mVelocity.y -= 0xd00;
        StartSoundId(SE_OBJ_KOURA, &mPos);
    }
    RefreshFallSlowdownAndAddRipple(-0x300);
    if (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) {
        ApproachTargetVelocityX();
    }
    AdvanceVelocityY();
    mRotation.mAngleY += data_ov000_020c4ed0[mFacing];
    AdvanceVisualsAfterMove();
    RequestEndIfOutOfBounds((u32) ((mFlags & REACTIVE_OBJECT_FLAG_NO_END_OUT_OF_BOUNDS) << 15) >> 16);
    return TRUE;
}

s32 ReactiveObject::AdvanceOnExecute() {
    UpdateScalePulse();
    if (mBehaviorState == 0) {
        AdvanceNormalState();
    } else if (mBehaviorState == 1) {
        AdvanceUnusedState();
    } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_DEFEATED_FLIGHT) {
        AdvanceDefeatedFlightState();
    } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_SOUND_STARTED_FLIGHT) {
        AdvanceSoundStartedFlightState();
    } else if (mBehaviorState == 4) {
        ((UnkStruct_020a0048 *) this)->func_v25();
    } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
        AdvanceBeingCarriedState();
    } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_THROWN_IN_PLACE) {
        AdvanceThrownInPlaceState();
    } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_THROWN_REVERSE_KEEP_SPEED) {
        AdvanceThrownReverseKeepSpeedState();
    } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_THROWN_REVERSE_HALF_SPEED) {
        AdvanceThrownReverseHalfSpeedState();
    } else if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_SLIDE) {
        AdvanceSlideState();
    } else {
        mBehaviorState = 0;
        AdvanceNormalState();
    }
}

void CreateTimedBumpAndAddScore(s32 a, s32 b, u8 c, u32 d, u8 e, s8 f, u16 g) {
    Vector v;
    v.x = a;
    v.y = b;
    v.z = 0;
    u32 h = (c << 4) | (d << 8) | (((u32) e << 24) & 0x3000000) | ((f & 3) << 16) | (g << 20);
    CreateWithStartValues(PROCESS_KIND_TIMED_BUMP, h, &v, 0, 0, 0);
    if ((f & 3) != 3) {
        AddScore(f, 10);
    }
    StartSoundId(SE_OBJ_BLOCK_BREAK, &v);
}

void AddBreakTransientAndScore(s32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u16 g) {
    Vector v;
    v.x = a;
    v.y = b;
    v.z = 0;
    v.x += 0x8000;
    v.y -= 0x10000;
    u32 h = c | (g << 8);
    if (f >= 0) {
        AddScore(f, 10);
    }
    if (f < 0) {
        f = 0;
    }
    AddTransientToPool(0x16, &v, 0, 0, f, h);
    StartSoundId(SE_OBJ_BLOCK_BREAK, &v);
}

u32 AddStrikeAtTile(s32 strikeX, s32 strikeY) {
    u8 i;
    u32 result;

    for (i = 0; i < 10; i++) {
        if (gTileStrikeEntries[i].mObjectId != 0 && strikeX == gTileStrikeEntries[i].mPosX &&
            strikeY == gTileStrikeEntries[i].mPosY) {
            Process *timerObject = FindObjectById(gTileStrikeEntries[i].mObjectId);
            result = 0;
            if (timerObject != 0) {
                if (((Unk0209dab8C *) timerObject)->mUnk_128 == 0) {
                    result = (gTileStrikeEntries[i].mCallCount & 0xff) | 0x8000;
                    timerObject->RequestEnd();
                }
            } else {
                result = 0x8000;
            }
            if (result == 0x8000) {
                gTileStrikeEntries[i].mObjectId = 0;
            }
            gTileStrikeEntries[i].mCallCount++;
            return result;
        }
    }
    Vector startPos;
    startPos.x = 0;
    startPos.y = 0;
    startPos.z = 0;
    for (i = 0; i < 10; i++) {
        if (gTileStrikeEntries[i].mObjectId == 0) {
            gTileStrikeEntries[i].mObjectId =
                ((Unk0209dab8A *) CreateWithStartValues(PROCESS_KIND_COUNTDOWN_TIMER, 0, &startPos, 0, 0, 0))->mId;
            gTileStrikeEntries[i].mPosX = strikeX;
            gTileStrikeEntries[i].mPosY = strikeY;
            gTileStrikeEntries[i].mCallCount = 1;
            return 0;
        }
    }
    return 0;
}

BOOL ReactiveObject::func_ov000_0209ec28(s32 a, s32 b, s32 c, u8 d, u8 e) {
    BOOL r;
    if (data_02085a98 == 1) {
        b &= data_02085aa4;
        a &= data_02085aa4;
    }
    r = FALSE;
    if (d == 2) {
        if (c == 1) {
            r = TRUE;
        } else if (c == 3) {
            if (a < b) {
                r = TRUE;
            }
        }
    } else if (e == 0) {
        return r;
    } else if (((SlotPlayer *) this)->mPower == 0 && c == 2) {
        if (a < b + data_ov000_020c1f70[mFacing]) {
            r = TRUE;
        }
    } else if (a < b) {
        r = TRUE;
    }
    return r;
}

static inline s32 func_ov000_0209e7d0_inline(ReactiveObject *p) {
    if (gInvincibleTimers[p->mOwnerSlot] != 0) {
        return 1;
    }
    return 0;
}

BOOL ResolveTileStrike(u32 a, s32 b, u32 c, s32 d, u8 e, u8 f, s8 g, u8 h) {
    u32 i = a;
    u32 r;
    u32 k1;
    u32 k2;
    u32 k3;
    u32 k6;
    u32 k5;
    u32 k4;
    ReactiveObject *p;
    Vector *q;
    Unk0209dab8A *s;
    u16 n;
    a &= data_02085aa4;
    if (g == -1) {
        if (d == 1 || d == 2) {
            WriteTileAndBreakBlock(a, b, c, d, e, g, h);
        }
        return FALSE;
    }
    Vector v;
    k1 = 0;
    k2 = k1;
    k3 = k1;
    k5 = (h << 24) & 0x3000000;
    k6 = e << 18;
    k4 = c;
    p = (ReactiveObject *) GetObjectBySlot(g);
    q = &p->mPos;
    r = p->func_ov000_0209ec28(i + 0x8000, q->x, e, h, 0);
    if (d == 1) {
        n = data_ov000_020c2010[c & 0x3f];
        c = data_ov000_020c20f0[c & 0x3f];
        if ((c == 15 || c == 31) && f == 0) {
            gTileMapView->WriteTileValueFromTable(a >> 12, -(b >> 12), 0, 0x39);
            if (c == 15) {
                CreateTimedBumpAndAddScore(a, b, e, 0, h, g, 0);
            } else {
                AddBreakTransientAndScore(a, b, e, 0, h, g, 0);
            }
            return FALSE;
        }
        if (c == 4) {
            k1 = AddStrikeAtTile(a, b);
            k3 = 1;
            if (k1 != 0) {
                if ((u8) k1 >= 10) {
                    k3 = 0;
                    c = 8;
                }
                k1 = 0x8000;
            }
        }
    } else if (d == 2) {
        gTileMapView->WriteTileValueFromTable(a >> 12, -(b >> 12), 0, 0);
        CreateTimedBumpAndAddScore(a, b, e, 1, h, g, 0);
        return FALSE;
    } else {
        switch ((s32) c & 0x3f) {
            case 16:
            case 17:
                k2 = 0x100;
                c &= 0x3f;
                n = data_ov000_020c2170[c];
                c = data_ov000_020c21e0[c];
                r = p->func_ov000_0209ec28((s32) i + 0x8000, q->x, e, h, 1);
                break;
            default:
                n = data_ov000_020c2170[c & 0x3f];
                c = data_ov000_020c21e0[c & 0x3f];
                if (c == 27) {
                    c = func_ov000_0209e7d0_inline(p) ? 1 : 2;
                }
                break;
        }
    }
    if (((SlotPlayer *) p)->mPower == SLOT_PLAYER_STATE_POWER_TINY && k3 == 0) {
        gTileMapView->WriteTileValueFromTable(a >> 12, -(b >> 12), 0x13, n);
    } else {
        gTileMapView->WriteTileValueFromTable(a >> 12, -(b >> 12), 0, 0);
    }
    v.x = a;
    v.y = b;
    v.z = 0;
    s = (Unk0209dab8A *) CreateWithStartValues(
        0xf0, ((k4 >= 0x30) ? 0x800000 : 0) | ((c & 31) | r << 31 | (d & 7) << 5 | k2 | k1 | g << 16 | k5 | k6), &v, 0,
        0, 0);
    if (s != NULL) {
        s->mUnk_41a = n;
    }
    if (c == 3 || c == 15) {
        return FALSE;
    }
    return TRUE;
}

BOOL WriteTileAndBreakBlock(u32 a, s32 b, u32 c, s32 d, u8 e, s8 f, u8 g) {
    u16 n = 0;
    u16 w = 0;
    s32 k = 0;

    a &= data_02085aa4;
    if (f == -1) {
        f = 3;
    }
    if (d == 1) {
        c &= 0x3f;
        n = data_ov000_020c2010[c];
    } else if (d == 0) {
        n = data_ov000_020c2170[c & 0x3f];
        w = 3;
    } else if (d == 2) {
        u32 i = c & 0x3f;
        n = data_ov000_020c2030[i];
        w = data_ov000_020c1fc8[i];
        if (i == 4) {
            k = 1;
        }
    }
    if (k == 0) {
        gTileMapView->WriteTileValueFromTable(a >> 12, -(b >> 12), 0, n);
    } else {
        gTileMapView->WriteTileValueFromTable(a >> 12, -(b >> 12), 15, n);
    }
    if (e != 2) {
        AddBreakTransientAndScore(a, b, e, 1, g, f, w);
    } else {
        CreateTimedBumpAndAddScore(a, b, e, 1, g, f, w);
    }
    return TRUE;
}

void ClearTileCreateCoin(u32 a, u32 b, s32 c) {
    a &= data_02085aa4;
    if (c == -1) {
        c = 3;
    }
    b &= -0x1000;
    gTileMapView->WriteTileValueFromTable((a & -0x1000) >> 12, -((s32) b >> 12), 0, 0);
    Vector v;
    v.x = a & -0x1000;
    v.y = b;
    v.z = 0;
    CreateWithStartValues(PROCESS_KIND_COIN, (((u8) c & 0xf) << 12) | 9, &v, 0, 0, 0);
}

Unk0209dab8A *ReactiveObject::CreateContentObjectBySlotSide(Vector *a, u32 b, u32 c, u32 d, u8 e, u8 f) {
    Unk0209dab8A *r;
    s32 k;
    Vector *p = &GetObjectBySlot(c)->mPos;
    Vector v = *p;
    s32 g;
    g = v.x - a->x;
    k = e != 0 && g > 0;
    u32 t = data_ov000_020c2130[b];
    d = d | t | k << 31 | c << 16;
    if (f != 0) {
        d |= 0x1000;
    }
    r = (Unk0209dab8A *) CreateWithStartValues(PROCESS_KIND_CONTENT_OBJECT, d, a, 0, 0, 0);
    if (t == 2) {
        StartSoundId(SE_OBJ_GET_COIN, &mPos);
    } else if (t == 5) {
        StartSoundId(SE_OBJ_HUGE_KINO_APP, a);
    } else {
        StartSoundId(SE_OBJ_GOOD_ITEM_APPEAR, a);
    }
    return r;
}

Unk0209dab8A *ReactiveObject::CreateContentObjectWithSound(Vector *a, u32 b, u32 c, u32 d, u8 e) {
    Unk0209dab8A *r;
    u32 t = data_ov000_020c2130[b];
    d = d | t | (e << 31) | (c << 16) | 0x1000;
    r = (Unk0209dab8A *) CreateWithStartValues(PROCESS_KIND_CONTENT_OBJECT, d, a, 0, 0, 0);
    if (t == 2) {
        StartSoundId(SE_OBJ_GET_COIN, &mPos);
    } else if (t == 5) {
        StartSoundId(SE_OBJ_HUGE_KINO_APP, a);
    } else {
        StartSoundId(SE_OBJ_GOOD_ITEM_APPEAR, a);
    }
    return r;
}

void CreateFallingBlockOrPlatform(u32 a, s32 b, s32 c) {
    u32 x = a & data_02085aa4;
    Vector v;
    v.x = x;
    v.y = b;
    v.z = 0;
    if (c == 0) {
        gTileMapView->WriteTileValueFromTable(x >> 12, -(b >> 12), 0, 0);
        CreateWithStartValues(PROCESS_KIND_FALLING_BLOCK, 0, &v, 0, 0, 0);
    } else {
        if (c == 2) {
            v.x = x - 0x10000;
            v.y = b;
        }
        gTileMapView->WriteTileValueFromTable((u32) v.x >> 12, -(v.y >> 12), 0, 0);
        gTileMapView->WriteTileValueFromTable((u32) (v.x + 0x10000) >> 12, -(v.y >> 12), 0, 0);
        CreateWithStartValues(PROCESS_KIND_FALLING_PLATFORM, 0, &v, 0, 0, 0);
    }
}

void ReactiveObject::AddTransientAtOffsetToPool(s32 a, s32 b, u32 c) {
    Vector v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    v.x = a + mPos.x;
    v.y = b + mPos.y;
    AddTransientForSlotToPool(data_ov000_020c1f50[c], &v, -1);
}

static inline BOOL func_0209e13c_inline(void) {
    return gLinkSessionKind != 0;
}

void ReactiveObject::RemoveCoinsCreateSecondPickupCoin(BOOL a, BOOL b) {
    u32 k;
    u8 c;
    s32 n;
    s32 m;
    s32 d;
    if (!func_0209e13c_inline()) {
        return;
    }
    c = mOwnerSlot;
    k = 1;
    n = GetCollectedCoinCount(c);
    if (n == 0) {
        return;
    }
    if (b != 0) {
        if (n >= 3) {
            m = n - 3;
            k = 3;
        } else {
            k = n;
            m = 0;
        }
    } else {
        m = n - 1;
    }
    SetCollectedCoinCount(c, m);
    Vector v;
    v.x = mPos.x;
    v.x &= data_02085aa4;
    v.y = mPos.y;
    v.z = 0x80000;
    if (((SlotPlayer *) this)->mPower == SLOT_PLAYER_STATE_POWER_TINY || ((SlotPlayer *) this)->mPower == 0) {
        v.y -= 0x10000;
    }
    d = (s64) mFacing << 31;
    CreateWithStartValues(PROCESS_KIND_SECOND_PICKUP_COIN, d | 2 | ((a != 0) ? (16) : (0)) | c << 8 | k << 12, &v, 0, 0,
                          0);
}

void CreateRandomViewTopObjectCreator(void) {
    u8 n;
    u16 h;

    if (func_0209e13c_inline()) {
        return;
    }
    h = data_0208b168[0]->mUnk_1e;
    if (h == 0) {
        n = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
        if (n == 2) {
            return;
        }
    } else if (h == 1) {
        n = ((AdvanceRandomAndSetCaller() & 0x7fff) * 2) >> 15;
        if (n == 1) {
            return;
        }
    } else {
        return;
    }
    Vector v = GetCurrentSlotObject()->mPos;
    CreateWithStartValues(PROCESS_KIND_VIEW_TOP_OBJECT_CREATOR, ((n & 3) << 24) | 0x10000000, &v, 0, 0, 0);
}

ReactiveObject::ReactiveObject() {
    mGroup = WORLD_OBJECT_GROUP_REACTIVE_OBJECT;
    mGroupMask = (1 << mGroup) | 0x80;
    mGroupMask |= 0x20;
    mUnk_2d0 = 0;
    mUnk_3e7 = -1;
    mPendingReactions = 0x107;
    mVerticalAcceleration = -0x300;
    mTargetVelocity.x = 0;
    mTargetVelocity.y = -0x4000;
    mTargetVelocity.z = 0;
    mEntryFlagsPointer = 0;
    mScalePulse = 0x1000;
    mEndBoundsSize.mX = 0;
    mEndBoundsSize.mY = 0;
    mBoundsOffset.mX = 0;
    mBoundsOffset.mY = 0;
    mViewBoundsSize.mX = 0;
    mViewBoundsSize.mY = 0;
    mSurfaceVelocity.x = 0;
    mSurfaceVelocity.y = 0;
    mSurfaceVelocity.z = 0;
    mUnk_2ca = 0;
    mSlotContactBlockRemaining[0] = 0;
    mSlotContactBlockRemaining[1] = 0;
    mReflectTimer = 0;
    mSpinByFacing = 0;
    mUnk_3ea = 0;
    mDefeated = 0;
    mUnk_3eb = 0;
    mUnk_358 = 0;
    mStompReachIndex = 0;
    mUnk_2c4 = 0;
    mStompSoundId = 110;
    mContainingRectId = GetContainingRectId(&mPos);
    mUnk_3ed = 0;
    mUnk_3ef = 0;
    mOwnerSlot = -1;
    mUnk_3df = 0;
    mHasFallSlowdownEnded = 0;
    mScoreKind = 0;
    mRippleAmplitudeIndex = 1;
    mIsLimitedSlide = 0;
}

s32 ReactiveObject::TryPassExecuteGate() {
    u32 f;
    u32 g;
    u32 d;
    u32 c;
    u32 a;
    u32 b;
    u32 e;

    if (!ColliderObject::TryPassExecuteGate() || ((data_ov000_020ca28c | mUnk_3ef) && mIsExecuteHoldSkipped == 0)) {
        return FALSE;
    }
    c = mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK;
    d = mPendingReactions;
    b = d & 10;
    if (c == 0) {
        b &= ~6;
    }
    f = d & 20;
    g = d & REACTIVE_OBJECT_REACTION_END_ON_EVENT;
    a = data_ov000_020ca2c0;
    if (((a & b) && ((1 << mContainingRectId) & data_ov000_020ca2c4[0])) ||
        ((a & f) && ((1 << mContainingRectId) & data_ov000_020ca2c4[1]))) {
        StartKnockedUpward();
    } else if ((a & 0x100) && mDefeated == 0) {
        if (a & g) {
            mPendingReactions &= ~REACTIVE_OBJECT_REACTION_END_ON_EVENT;
            RequestEndOnEvent((ReactiveObject *) GetObjectBySlot(data_ov000_020ca298));
        } else {
            if (mHazardTimer != 0) {
                mHazardTimer--;
            }
            if (mFirstTimer != 0) {
                mFirstTimer--;
            }
            if (mSecondTimer != 0) {
                mSecondTimer--;
            }
            if (data_ov000_020ca290 != 0) {
                data_ov000_020ca290--;
            }
            if (mSlotContactBlockRemaining[0] != 0) {
                mSlotContactBlockRemaining[0]--;
            }
            if (mSlotContactBlockRemaining[1] != 0) {
                mSlotContactBlockRemaining[1]--;
            }
            mUnk_3ef = 1;
        }
    } else if (d & REACTIVE_OBJECT_REACTION_ENEMY_CONTACT) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        ReactToEnemyContact();
    } else if (d & REACTIVE_OBJECT_REACTION_PROJECTILE) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_PROJECTILE;
        ReactToProjectile();
    } else if (d & REACTIVE_OBJECT_REACTION_HAZARD) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_HAZARD;
        ReactToHazard();
    } else if (d & REACTIVE_OBJECT_REACTION_PLAYER_ATTACK) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_PLAYER_ATTACK;
        ReactToPlayerAttack();
    } else if (d & REACTIVE_OBJECT_REACTION_MOVING_PLAYER) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_MOVING_PLAYER;
        ReactToMovingPlayer();
    } else if (d & REACTIVE_OBJECT_REACTION_POWER_THREE_CONTACT) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_POWER_THREE_CONTACT;
        ReactToPowerThreeContact();
    } else if (d & REACTIVE_OBJECT_REACTION_STOMP) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_STOMP;
        ReactToStomp();
    } else if (d & REACTIVE_OBJECT_REACTION_GROUND_POUND_DIVE) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_GROUND_POUND_DIVE;
        ReactToGroundPoundDive();
    } else if (d & REACTIVE_OBJECT_REACTION_BLUE_SHELL_SLIDE) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_BLUE_SHELL_SLIDE;
        ReactToBlueShellSlide();
    } else if (d & REACTIVE_OBJECT_REACTION_SPIN_JUMP_CONTACT) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_SPIN_JUMP_CONTACT;
        ReactToSpinJumpContact();
    } else if (d & REACTIVE_OBJECT_REACTION_NET_ATTACK_CONTACT) {
        mPendingReactions &= ~REACTIVE_OBJECT_REACTION_NET_ATTACK_CONTACT;
        ReactToNetAttackContact();
    } else {
        if (c != 0 && (data_ov000_020ca2bc & (1 << mContainingRectId))) {
            e = data_ov000_020ca284;
            if ((u8) (e & 1)) {
                NudgeUpLight();
            } else if ((u8) (e & 2)) {
                NudgeUpHeavy();
            }
        }
        if (mHazardTimer != 0) {
            mHazardTimer--;
        }
        if (mFirstTimer != 0) {
            mFirstTimer--;
        }
        if (mSecondTimer != 0) {
            mSecondTimer--;
        }
        if (mSlotContactBlockRemaining[0] != 0) {
            mSlotContactBlockRemaining[0]--;
        }
        if (mSlotContactBlockRemaining[1] != 0) {
            mSlotContactBlockRemaining[1]--;
        }
    }
    return mEndRequested == 0;
}

void ReactiveObject::ProcessExecuteResult(s32 a) {
    if ((u8) (data_ov000_020ca850 & 0xa6) == 0) {
        mPushedSideBits = 0;
    }
    ColliderObject::ProcessExecuteResult(a);
}

s32 ReactiveObject::TryPassDrawGate() {
    if (this->WorldObject::TryPassDrawGate() == 0) {
        return FALSE;
    }
    return IsOutsideView() == 0;
}

void func_ov000_0209da0c(void) {
    u16 i = 0;
    do {
        data_ov000_020ca4cc[i].mUnk_00 = 0;
        data_ov000_020ca4cc[i].mUnk_04 = 0;
        data_ov000_020ca4cc[i].mUnk_08 = 0;
        i++;
    } while (i < 32);
}

void func_ov000_0209da00(void) {
    func_ov000_0209da0c();
}

void ReactiveObject::AdvanceVisualsAfterMove() {}

s32 ReactiveObject::ReactToHazard() {
    mCollider.RemoveFromColliderList();
    mTargetVelocity.y = -0x4000;
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mFacing = mHazardSide;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
}

void ReactiveObject::ReactToEnemyContact() {
    mFacing = mContactSide;
    mCollider.RemoveFromColliderList();
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
}

void ReactiveObject::ReactToProjectile() {
    mFacing = mContactSide;
    mCollider.RemoveFromColliderList();
    CreateCoinAtCenter();
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    }
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
}

BOOL ReactiveObject::TryRequestPlayerAttack(ReactiveObject *other) {
    if (mFlags & REACTIVE_OBJECT_FLAG_BLOCK_PLAYER_ATTACK) {
        return FALSE;
    }
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    mPendingReactions |= REACTIVE_OBJECT_REACTION_PLAYER_ATTACK;
    return TRUE;
}

BOOL ReactiveObject::TryRequestMovingPlayer(ReactiveObject *other) {
    if (mFlags & REACTIVE_OBJECT_FLAG_BLOCK_MOVING_PLAYER) {
        return FALSE;
    }
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    mPendingReactions |= REACTIVE_OBJECT_REACTION_MOVING_PLAYER;
    return TRUE;
}

BOOL ReactiveObject::TryRequestNetAttackContact(ReactiveObject *other) {
    if (!(mFlags & 0x800)) {
        return FALSE;
    }
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    mPendingReactions |= REACTIVE_OBJECT_REACTION_NET_ATTACK_CONTACT;
    return TRUE;
}

void ReactiveObject::CreateCoinAtCenter() {
    Vector v = ComputeVectorSum(mPos, mCenterOffset);
    v.x &= data_02085aa4;
    ReactiveObject *p = (ReactiveObject *) CreateWithStartValues(PROCESS_KIND_COIN, 5, &v, 0, 0, 0);
    if (p != NULL) {
        p->mPos.x -= 0x8000;
    }
}

void ReactiveObject::ReactToPlayerAttack() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    if (p->mAttackChainCount < SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_INCREMENT_LIMIT) {
        p->mAttackChainCount++;
    }
    if (p->mAttackChainCount > SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP) {
        p->mAttackChainCount = SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP;
    }
    s32 r = p->mAttackChainCount;
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(r, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffset(r, 0, 0x18000, mOwnerSlot);
    }
    mFacing = mContactSide;
    mCollider.RemoveFromColliderList();
    if (p->mAttackChainCount < SLOT_PLAYER_STATE_ATTACK_CHAIN_COUNT_CLAMP) {
        StartSoundId(r + 0x70, &mPos);
    } else {
        StartSoundId(SE_EMY_KAME_HIT_7, &mPos);
    }
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
}

void ReactiveObject::ReactToMovingPlayer() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    if (p->mSlipChainCount < SLOT_PLAYER_STATE_SLIP_CHAIN_COUNT_INCREMENT_LIMIT) {
        p->mSlipChainCount++;
    }
    if (p->mSlipChainCount > SLOT_PLAYER_STATE_SLIP_CHAIN_COUNT_CLAMP) {
        p->mSlipChainCount = SLOT_PLAYER_STATE_SLIP_CHAIN_COUNT_CLAMP;
    }
    s32 r = p->mSlipChainCount;
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(r, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffset(r, 0, 0x18000, mOwnerSlot);
    }
    mFacing = mContactSide;
    mCollider.RemoveFromColliderList();
    if (p->mSlipChainCount < SLOT_PLAYER_STATE_SLIP_CHAIN_COUNT_CLAMP) {
        StartSoundId(r + 0x70, &mPos);
    } else {
        StartSoundId(SE_EMY_KAME_HIT_7, &mPos);
    }
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
}

BOOL ReactiveObject::TryRequestPowerThreeContact(ReactiveObject *other) {
    if (mFlags & REACTIVE_OBJECT_FLAG_BLOCK_POWER_THREE_CONTACT) {
        return FALSE;
    }
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    mPendingReactions |= REACTIVE_OBJECT_REACTION_POWER_THREE_CONTACT;
    return TRUE;
}

void ReactiveObject::ReactToPowerThreeContact() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    }
    AddGaugeValueClamped(mOwnerSlot, 10);
    mCollider.RemoveFromColliderList();
    mFacing = mContactSide;
    s32 d = (p->mVelocity.x - mVelocity.x) + (data_ov000_020c4ec4[mFacing] << 12);
    if (d > 0x6000) {
        d = 0x6000;
    } else if (d < -0x6000) {
        d = -0x6000;
    }
    {
        s32 e = mOwnContactPoint.mY;
        s32 f = mOwnContactPoint.mX;
        Vector v;
        v.x = f;
        v.y = e;
        v.z = 0x200000;
        CreateEmitterAt(0x86, &v);
    }
    StartDefeatedFlightWithSound(d, 0x3000, -0x300);
}

BOOL ReactiveObject::TryRecordContactFromPlayer(ReactiveObject *other) {
    if (mFlags & 0x40) {
        return FALSE;
    }
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    return TRUE;
}

void ReactiveObject::func_v47() {
    GetObjectBySlot(mOwnerSlot);
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    }
    mCollider.RemoveFromColliderList();
    mFacing = mContactSide;
    {
        s32 e = mOwnContactPoint.mY;
        s32 f = mOwnContactPoint.mX;
        Vector v;
        v.x = f;
        v.y = e;
        v.z = 0x200000;
        CreateEmitterAt(0x86, &v);
    }
    StartDefeatedFlightWithSound(data_ov000_020c1f68[mFacing], 0x4000, 0);
}

BOOL ReactiveObject::TryRequestSpinJumpContact(ReactiveObject *other) {
    if (!(mFlags & 0x1000)) {
        return FALSE;
    }
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    mPendingReactions |= REACTIVE_OBJECT_REACTION_SPIN_JUMP_CONTACT;
    return TRUE;
}

void ReactiveObject::ReactToSpinJumpContact() {
    GetObjectBySlot(mOwnerSlot);
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    }
    mCollider.RemoveFromColliderList();
    mFacing = mContactSide;
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
}

void ReactiveObject::RequestStomp(ReactiveObject *other) {
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    mPendingReactions |= REACTIVE_OBJECT_REACTION_STOMP;
}

void ReactiveObject::ReactToStomp() {}

void ReactiveObject::ReactToGroundPoundDive() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    Vector w = ComputeVectorSum(mPos, mCenterOffset);
    u32 a;
    mDefeated = 1;
    mCollider.RemoveFromColliderList();
    for (s32 i = 0; i < GetSlotCount(); i++) {
        SlotPlayer *q = GetObjectBySlot(i);
        if (q != 0 && q->mLinkedObject == this) {
            TryUnlinkObject(q, this);
        }
    }

    if (p->mStompChainCount < SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_INCREMENT_LIMIT) {
        p->mStompChainCount++;
    }
    p->mStompJumpKind++;
    p->mStompJumpKind = p->mStompJumpKind % 4;
    if (p->mStompChainCount > SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP) {
        p->mStompChainCount = SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP;
    }
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(p->mStompChainCount, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffset(p->mStompChainCount, 0, 0x18000, mOwnerSlot);
    }
    {
        Vector v;
        s32 g = mOwnContactPoint.mY;
        s32 h = mOtherContactPoint.mY;
        s32 i = mOwnContactPoint.mX;
        s32 j = mOtherContactPoint.mX;
        a = g + h >> 1;
        v.x = i + j >> 1;
        v.y = a;
        v.z = 0x200000;
        CreateEmitterAt(0xba, &v);
        CreateEmitterAt(0xbb, &v);
        CreateEmitterAt(0xbc, &v);
    }
    StartSoundId(SE_EMY_KAME_KERU, &w);
    RequestEndAndAdjustEntry(1);
}

void ReactiveObject::BurstAndRequestEnd() {
    s32 slot;
    SlotPlayer *slotPlayer;
    Vector &centerOffset = mCenterOffset;
    Vector burstPos = mPos;
    mCollider.RemoveFromColliderList();
    mDefeated = 1;
    for (slot = 0; slot < GetSlotCount(); slot++) {
        slotPlayer = GetObjectBySlot(slot);
        if (slotPlayer != NULL && slotPlayer->mLinkedObject == this) {
            TryUnlinkObject(slotPlayer, this);
        }
    }
    func_ov000_020a0aac_inline(burstPos, centerOffset);
    func_02022220(burstPos);
    StartSoundId(SE_EMY_KAME_KERU, &burstPos);
    RequestEndAndAdjustEntry(1);
}

BOOL ReactiveObject::TryRequestBlueShellSlide(ReactiveObject *other) {
    if (mFlags & REACTIVE_OBJECT_FLAG_BLOCK_BLUE_SHELL_SLIDE) {
        return FALSE;
    }
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    mPendingReactions |= REACTIVE_OBJECT_REACTION_BLUE_SHELL_SLIDE;
    return TRUE;
}

void ReactiveObject::ReactToBlueShellSlide() {
    GetObjectBySlot(mOwnerSlot);
    mCollider.RemoveFromColliderList();
    mFacing = mContactSide;
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, mOwnerSlot);
    }
    StartSoundId(SE_EMY_KAME_KERU, &mPos);
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing], 0x3000, -0x300, 0);
}

void ReactiveObject::ReactToNetAttackContact() {
    SlotPlayer *p = GetObjectBySlot(mOwnerSlot);
    mCollider.RemoveFromColliderList();
    mFacing = mContactSide;
    if (p->mNetAttackChainCount < SLOT_PLAYER_STATE_NET_ATTACK_CHAIN_COUNT_INCREMENT_LIMIT) {
        p->mNetAttackChainCount++;
    }
    if (p->mNetAttackChainCount > SLOT_PLAYER_STATE_NET_ATTACK_CHAIN_COUNT_CLAMP) {
        p->mNetAttackChainCount = SLOT_PLAYER_STATE_NET_ATTACK_CHAIN_COUNT_CLAMP;
    }
    u32 r = p->mNetAttackChainCount;
    if (mScoreKind == 0) {
        AddScoreAtOffsetUnlessTwoSlots(r, 0, 0x18000, mOwnerSlot);
    } else if (mScoreKind == 1) {
        AddScoreAtOffset(r, 0, 0x18000, mOwnerSlot);
    }
    if (r < 8) {
        StartSoundId(r + 0x70, &mPos);
    } else {
        StartSoundId(SE_EMY_KAME_HIT_7, &mPos);
    }
    mTargetVelocity.y = -0x4000;
    StartDefeatedFlight(data_ov000_020c4ed4[mFacing] >> 1, 0x6000, -0x600, 0);
}

void ReactiveObject::NudgeUpLight() {
    mVelocity.y = 0x2000;
}

void ReactiveObject::NudgeUpHeavy() {}

void ReactiveObject::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < GetSlotCount(); i++) {
        SlotPlayer *q = GetObjectBySlot(i);
        if (q != NULL && q->mLinkedObject == this) {
            TryUnlinkObject(q, this);
        }
    }
    if (mDepthIndex != 0) {
        mRotation.mAngleY = 0;
        mPos.z = -0x180000;
    } else {
        mRotation.mAngleY = data_ov000_020c4ec8[mFacing] << 1;
        mPos.z = 0x180000;
    }
    mUnk_3e3 = d;
    mUnk_3ea = 0;
    mDefeated = 1;
    mVerticalAcceleration = c;
    mWasFallSlowedAtDefeat = mFallSlowed;
    mVelocity.x = a;
    mVelocity.y = b;
    mVelocity.z = 0;
    mTargetVelocity.y = -0x4000;
    mMainTileContact.mContactFlags = 0;
    mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_DEFEATED_FLIGHT;
}

void ReactiveObject::StartDefeatedFlightWithSound(s32 a, s32 b, s32 c) {
    StartDefeatedFlight(a, b, c, 0);
    mBehaviorState = REACTIVE_OBJECT_BEHAVIOR_STATE_SOUND_STARTED_FLIGHT;
    StartSoundId(SE_PLY_STAR_ATTACK, &mPos);
}

BOOL ReactiveObject::func_v34() {
    mCollider.mParams.mSecondCategory = 10;
    mCollider.mParams.mCategoryMask = 0x113;
    return FALSE;
}

static inline void func_0209c85c_inline(Vector *a, Vec3 *b) {
    VEC_Add(a, b, a);
}

void ReactiveObject::AdvancePositionByAngle() {
    Vector v;
    s32 d = mVelocity.x;
    s32 e = d < 0 ? -d : d;
    u16 f = mMainTileContact.GetSlopeDirectionAngle((u32) (d & 0x80000000) >> 31);
    if (mUnk_3ea != 0) {
        v.x = 0;
        v.y = 0;
        v.z = 0;
    } else {
        s32 k = (f >> 4) << 1;
        s32 c = data_02080304[k + 1];
        s32 s = data_02080304[k];
        v.x = MUL_FIXED12_ROUNDED(e, c);
        v.y = mVelocity.y + MUL_FIXED12_ROUNDED(e, s);
        v.z = mVelocity.z;
        if (mFallSlowed != 0) {
            v.x = v.x >> 1;
        }
    }
    func_0209c85c_inline(&v, &mSurfaceVelocity);
    func_0209c85c_inline(&mPos, &v);
}

void ReactiveObject::RefreshFallSlowdownAndAddRipple(s32 normalAcceleration) {
    RefreshFallSlowdownOrEnd(&mPos, normalAcceleration);
    if (mFlags & REACTIVE_OBJECT_FLAG_ADD_RIPPLE) {
        func_ov000_0209c590(mPos, &mPrevPos, mRippleAmplitudeIndex, TRUE);
    }
}

void ReactiveObject::RefreshFallSlowdownOrEnd(Vector *position, s32 normalAcceleration) {
    if (TryCreateEmittersAtEndPos(position)) {
        BurstAndRequestEnd();
        return;
    }
    if (mHasFallSlowdownEnded != 0) {
        return;
    }
    mFallSlowed = RefreshFallSlowdown(position, normalAcceleration);
    if (mDefeated == 0) {
        return;
    }
    if (mWasFallSlowedAtDefeat == 0) {
        return;
    }
    if (mFallSlowed == 0) {
        mHasFallSlowdownEnded = 1;
    }
}

BOOL ReactiveObject::RefreshFallSlowdown(Vector *position, s32 normalAcceleration) {
    if (IsInFlaggedTileOrBelowLimit(position->x, position->y, 0, -1)) {
        mVerticalAcceleration = -0x100;
        if (mTargetVelocity.y < -0x1000) {
            mTargetVelocity.y = -0x1000;
        } else if (mTargetVelocity.y > 0x1800) {
            mTargetVelocity.y = 0x1800;
        }
        if (mVerticalTarget < -0x1000) {
            mVerticalTarget = -0x1000;
        } else if (mVerticalTarget > 0x1800) {
            mVerticalTarget = 0x1800;
        }
        if (mVelocity.y < -0x1000) {
            mVelocity.y = -0x1000;
        } else if (mVelocity.y > 0x1800) {
            mVelocity.y = 0x1800;
        }
        return TRUE;
    }
    mVerticalAcceleration = normalAcceleration;
    mTargetVelocity.y = -0x4000;
    mVerticalTarget = -0x4000;
    return FALSE;
}

s32 func_ov000_0209c590(Vector &pos, Vector *b, s32 c, BOOL d) {
    s32 e = data_ov000_020cadac[gCurrentSlot];
    s32 f = data_ov000_020cae0c[gCurrentSlot];
    s32 g = b->y;
    if ((g <= e && f < pos.y) || (pos.y < f && e <= g)) {
        AddSurfaceRipple(pos.x, c);
        Vector v;
        s32 h = pos.z;
        s32 i = pos.x;
        v.x = i;
        v.y = f;
        v.z = h;
        u8 t = data_ov000_020cace0[gCurrentSlot];
        if (t == 4) {
            v.y = f + 0x8000;
            func_020221b4(v);
            if (d) {
                StartSoundId(SE_OBJ_SPRAY, &pos);
            }
            return 4;
        }
        if (t == 2) {
            func_020221d8(pos);
            return 2;
        }
        func_020221fc(v);
        if (d) {
            StartSoundId(SE_OBJ_SPRAY, &pos);
        }
        return 1;
    }
    return 0;
}

void InitFogAndClearTables(void) {
    u32 k;
    u8 i;

    reg_G3X_FOG_COLOR = 0x1f001f;
    G3X_SetFogTable(data_ov000_020c1ff0);
    G3X_SetFog(1, 0, 6, 0);
    MIi_CpuClearFast(0, gEntryFlagTable, 0x100);
    MIi_CpuClearFast(0, gEntryTimerTable, 0x100);
    for (i = 0; i < 10; i++) {
        gTileStrikeEntries[i].mObjectId = 0;
    }
    for (i = 0; i < 24; i++) {
        data_ov000_020ca2fc[i] = 0;
    }
    for (i = 0; i < 8; i++) {
        gRedCoinCounts[i] = 0;
    }
    k = 0;
    gPrevEntryViewLeft[0] = k;
    gPrevEntryViewTop[0] = k;
    gPrevEntryEdgeX[0] = k;
    gPrevEntryEdgeY[0] = k;
    gPrevEntryViewLeft[1] = k;
    gPrevEntryViewTop[1] = k;
    gPrevEntryEdgeX[1] = k;
    gPrevEntryEdgeY[1] = k;
    data_ov000_020ca2b4 = k;
    data_ov000_020ca2a8 = k;
    data_ov000_020ca294 = k;
    data_ov000_020ca2a0 = k;
    data_ov000_020ca280 = k;
    data_ov000_020ca290 = k;
    data_ov000_020ca2b8 = k;
    data_ov000_020ca2b0 = k;
    data_ov000_020ca288 = k;
    data_ov000_020ca29c = k;
    data_ov000_020ca298 = -1;
    if (gCourseSetupFlags & 1) {
        return;
    }
    if (gLinkSessionKind != 0) {
        k = 1;
    }
    if (k != 0) {
        Vector l;
        l.x = 0;
        l.y = 0;
        l.z = 0;
        CreateWithStartValues(PROCESS_KIND_FIRST_PICKUP_COIN, 0, &l, 0, 0, 0);
        CreateEntryObjectsForSlot(0, 0);
        CreateEntryObjectsForSlot(1, 0);
    } else {
        CreateEntryObjectsForSlot(data_020887f0, 0);
    }
}

void ResetPrevViewAndCreateEntryObjects(s32 slot) {
    if (gCourseSetupFlags & 1) {
        return;
    }
    gPrevEntryViewLeft[slot] = 0;
    gPrevEntryViewTop[slot] = 0;
    gPrevEntryEdgeX[slot] = 0;
    gPrevEntryEdgeY[slot] = 0;
    CreateEntryObjectsForSlot(slot, 1);
}

void DecrementEntryTimersAndClearFlags(void) {
    u8 *f = gEntryFlagTable;
    u16 *g = gEntryTimerTable;
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];

    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        if (*g != 0) {
            (*g)--;
            if (*g == 1) {
                *f &= ~1;
            }
        }
        p++;
        f++;
        g++;
    } while (p->mUnk_00 != 0xffff);
}

Unk0209bf10B *CreateObjectByKind(u32 a, u32 b, Vector *c) {
    Unk0209bf10B *r;
    Unk0209b040B *e;

    if (data_ov000_020c22b8[a] == 0x145) {
        return 0;
    }
    e = &data_ov000_020c529c[a];
    r = (Unk0209bf10B *) CreateWithStartValues(data_ov000_020c22b8[a], b, c, 0, 0, 0);
    if (r == 0) {
        return r;
    }
    if (a < 10) {
        return r;
    }
    r->mFlags = e->mUnk_10;
    r->mUnk_2c8 = e->mUnk_12;
    r->mUnk_3e0 = 0;
    if (r->mEndBoundsSizeX == 0 && r->mEndBoundsSizeY == 0) {
        r->mEndBoundsSizeX = e->mUnk_04 << 4;
        r->mEndBoundsSizeY = e->mUnk_06 << 4;
    }
    if (r->mBoundsOffsetX == 0 && r->mBoundsOffsetY == 0) {
        r->mBoundsOffsetX = e->mUnk_0c;
        r->mBoundsOffsetY = -e->mUnk_0e;
    }
    if (r->mViewBoundsSizeX != 0) {
        return r;
    }
    if (r->mViewBoundsSizeY == 0) {
        r->mViewBoundsSizeX = r->mEndBoundsSizeX;
        r->mViewBoundsSizeY = r->mEndBoundsSizeY;
    }
    return r;
}

Unk0209bf10B *CreateObjectFromEntry(Unk0209b040A *a, Unk0209b040B *b, u8 *c, u16 *d, u8 e, s32 f) {
    Unk0209bf10B *r;

    if (data_ov000_020c22b8[a->mUnk_00] == 0x145) {
        return 0;
    }
    Vector l(((a->mUnk_02 << 4) + b->mUnk_00) << 12, -(((a->mUnk_04 << 4) + b->mUnk_02) << 12), 0x80000);
    data_ov000_020ca2ac = c;
    data_ov000_020ca2a4.mUnk_00 = a->mUnk_06;
    data_ov000_020ca2cc.mUnk_00 = 0;
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[0] - 1);
    }
    if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
        data_ov000_020ca2cc.mUnk_00 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
    }
    r = (Unk0209bf10B *) CreateWithStartValues(data_ov000_020c22b8[a->mUnk_00], a->mUnk_08, &l, 0, 0, 0);
    if (r != 0) {
        if (a->mUnk_00 >= 10) {
            r->mContainingRectId = e;
            r->mEntryFlagsPointer = c;
            r->mEntryTimerPointer = d;
            r->mFlagHandles = data_ov000_020ca2a4.mUnk_00;
            r->mFlagMask = data_ov000_020ca2cc.mUnk_00;
            r->mFlags = b->mUnk_10;
            r->mUnk_2c8 = b->mUnk_12;
            r->mUnk_3e0 = 0;
            if (r->mEndBoundsSizeX == 0 && r->mEndBoundsSizeY == 0) {
                r->mEndBoundsSizeX = b->mUnk_04 << 4;
                r->mEndBoundsSizeY = b->mUnk_06 << 4;
            }
            if (r->mBoundsOffsetX == 0 && r->mBoundsOffsetY == 0) {
                r->mBoundsOffsetX = b->mUnk_0c;
                r->mBoundsOffsetY = -b->mUnk_0e;
            }
            if (r->mViewBoundsSizeX == 0 && r->mViewBoundsSizeY == 0) {
                r->mViewBoundsSizeX = r->mEndBoundsSizeX;
                r->mViewBoundsSizeY = r->mEndBoundsSizeY;
            }
            r->mUnk_340 = 0;
            r->mUnk_348 = f;
        }
        *c |= 1;
    }
    return r;
}

BOOL IsEntryInSlotView(Unk0209b040A *a, Unk0209b040B *b, s32 c) {
    s32 e = 0;
    s32 f;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 d;
    s32 h;
    s32 j;
    s32 k;
    s32 l;
    s32 i;
    s32 g;
    s32 c5;
    s32 halfV1;
    s32 c7;
    s32 c2;
    s32 c4;

    f = data_0208b168[0]->mBits;
    v2 = b->mUnk_06 << 4;
    c5 = gViewWidth[c] >> 13;
    c7 = gViewHeight[c] >> 13;
    c2 = c5 + (gViewLeft[c] >> 12);
    c4 = c7 + (gViewTop[c] >> 12);
    v1 = b->mUnk_04 << 4;
    halfV1 = v1 >> 1;
    k = a->mUnk_04 + b->mUnk_0a << 4;
    j = a->mUnk_02 + b->mUnk_08;
    v3 = (j << 4) + halfV1;
    v4 = k + (v2 >> 1);
    if ((u8) (f & 0x20)) {
        if (data_02085a98 != 1) {
            i = c2 - v3;
            l = data_02085aa4 + 1;
            g = l >> 12;
            if (i < 0) {
                i = -i;
            }
            h = g >> 1;
            if (i >= h) {
                if (c2 > h) {
                    if (v3 < h) {
                        v3 += g;
                    }
                } else {
                    if (v3 > h) {
                        v3 -= g;
                    }
                }
            }
        }
    }
    d = c2 - v3;
    if (d < 0) {
        d = -d;
    }
    e = c5 + halfV1;
    if (e < 0) {
        e = -e;
    }
    if (d <= e) {
        d = c4 - v4;
        if (d < 0) {
            d = -d;
        }
        e = c7 + (v2 >> 1);
        if (e < 0) {
            e = -e;
        }
        if (d <= e) {
            return 1;
        }
    }
    return 0;
}

void CreateEntriesAtEdge(EntryScanRange *a, s32 b, s32 c) {
    u8 t = GetObjectBySlot(b)->mContainingRectId;
    u32 n = data_0208b220[t];
    u8 *v1;
    u16 *v2;
    s32 i;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    s32 k;
    s32 l;
    s32 m;
    s32 q0;
    s32 q1;
    s32 q2;
    s32 q3;
    s32 q4;
    s32 q5;
    s32 q6;
    s32 q7;
    Unk0209b040B *e;
    Unk0209b040A *v3;
    if (n == 0) {
        return;
    }
    u32 o = (s64) data_0208b2a0[t];
    v3 = data_0208b1a0[t];
    v1 = gEntryFlagTable + o;
    v2 = gEntryTimerTable + o;
    q0 = a->mEdgeX;
    q1 = a->mEdgeY;
    q2 = a->mLeft;
    q3 = a->mRight;
    q4 = a->mTop;
    q5 = a->mBottom;
    q6 = a->mDirectionX;
    q7 = a->mDirectionY;
    for (i = 0; i != n; i++) {
        u16 h;
        if (!(*v1 & 1)) {
            e = &data_ov000_020c529c[v3->mUnk_00];
            h = 0;
            x0 = v3->mUnk_02 + e->mUnk_08;
            y0 = v3->mUnk_04 + e->mUnk_0a;
            x1 = x0 + e->mUnk_04;
            y1 = y0 + e->mUnk_06;
            if ((u8) (data_0208b168[0]->mBits & 0x20)) {
                m = data_02085aa4;
                if (m != 0xfffff) {
                    x0 &= m >> 16;
                    x1 &= m >> 16;
                }
            }
            k = (q6 != 0) ? (x0) : (x1);
            l = (q7 != 0) ? (y0) : (y1);
            if (c == 1) {
                if (k == q0) {
                    if (q6 != 1) {
                        if (q6 < 0) {
                            if (q3 == x0 && q5 >= y0 && q4 <= y1) {
                                h++;
                            }
                        } else {
                            if (q2 == x1 && q5 >= y0 && q4 <= y1) {
                                h++;
                            }
                        }
                    }
                } else {
                    y0 = v3->mUnk_04 + e->mUnk_0a;
                    if (l == q1) {
                        if (q7 != 1) {
                            if (q7 < 0) {
                                if (q5 == y0 && q3 >= x0 && q2 <= x1) {
                                    h++;
                                }
                            } else {
                                if (q4 == y1 && q3 >= x0 && q2 <= x1) {
                                    h++;
                                }
                            }
                        }
                    }
                }
            } else {
                if (k == q0 && q5 >= y0 && q4 <= y1) {
                    h++;
                }
                if (l == q1 && q3 >= x0 && q2 <= x1) {
                    h++;
                }
            }
            if (h != 0) {
                if (GetSlotCount() == 2) {
                    if (IsEntryInSlotView(v3, e, b ^ 1)) {
                        h = 0;
                    }
                }
            }
            if (h != 0) {
                CreateObjectFromEntry(v3, e, v1, v2, t, b);
            }
        }
        v3++;
        v1++;
        v2++;
    }
}

void CreateEntryObjectsForSlotView(s32 a) {
    Vector l;
    EntryScanRange q;
    s32 v1 = gViewHeight[a];
    s32 v2 = gViewWidth[a];
    s32 v3 = gViewLeft[a];
    s32 v4 = gViewTop[a];
    enum { M = -1, Z = 0, P = 1 } u = Z, v = Z;
    s32 f9;
    s32 f5;
    s32 c8 = v3 >> 12;
    s32 c7 = v4 >> 12;
    s32 p6 = (c8 - 32) >> 4;
    s32 p5 = ((v2 >> 12) + 48 + c8) >> 4;
    s32 p4 = (c7 - 16) >> 4;
    s32 p1 = ((v1 >> 12) + 32 + c7) >> 4;
    s32 v5;
    s32 v6;
    s32 m;

    if ((u8) (data_0208b168[0]->mBits & 0x20)) {
        m = data_02085aa4;
        if (m != 0xfffff) {
            p5 &= m >> 16;
            p6 &= m >> 16;
        }
    }
    if (gZoom[a] != gPrevZoom[a]) {
        q.mEdgeX = p6;
        q.mEdgeY = p1;
        q.mLeft = p6;
        q.mRight = p5;
        q.mTop = p4;
        q.mBottom = p1;
        q.mDirectionX = Z;
        v = M;
        q.mDirectionY = v;
        CreateEntriesAtEdge(&q, a, 0);
        q.mEdgeX = p5;
        q.mEdgeY = p1;
        q.mLeft = p6;
        q.mRight = p5;
        q.mTop = p4;
        q.mBottom = p1;
        q.mDirectionX = v;
        q.mDirectionY = v;
        CreateEntriesAtEdge(&q, a, 0);
        gPrevEntryViewLeft[a] = c8;
        gPrevEntryViewTop[a] = c7;
        q.mEdgeX = p5;
        q.mEdgeY = p4;
        q.mDirectionX = M;
        q.mDirectionY = Z;
        f5 = p5;
        f9 = p4;
        CreateEntriesAtEdge(&q, a, 0);
    } else {
        v5 = c8 - gPrevEntryViewLeft[a];
        v6 = c7 - gPrevEntryViewTop[a];
        if (v5 != 0) {
            if (v5 > 0) {
                f5 = p5;
                u = M;
            } else {
                f5 = p6;
            }
        } else {
            u = P;
        }
        if (v6 != 0) {
            if (v6 > 0) {
                f9 = p1;
                v = M;
            } else {
                f9 = p4;
            }
        } else {
            v = P;
        }
        if (f5 == gPrevEntryEdgeX[a] && f9 == gPrevEntryEdgeY[a]) {
            gPrevEntryViewLeft[a] = c8;
            gPrevEntryViewTop[a] = c7;
            gPrevEntryEdgeX[a] = f5;
            gPrevEntryEdgeY[a] = f9;
            return;
        }
        q.mEdgeX = f5;
        q.mEdgeY = f9;
        q.mLeft = p6;
        q.mRight = p5;
        q.mTop = p4;
        q.mBottom = p1;
        q.mDirectionX = u;
        q.mDirectionY = v;
        CreateEntriesAtEdge(&q, a, 1);
    }
    gPrevEntryViewLeft[a] = c8;
    gPrevEntryViewTop[a] = c7;
    gPrevEntryEdgeX[a] = f5;
    gPrevEntryEdgeY[a] = f9;
}

void AdvanceEntryObjects(void) {
    u32 f;

    if (data_ov000_020ca288 != 0) {
        return;
    }
    f = gCourseSetupFlags;
    if (f & 1) {
        return;
    }
    if (f & 2) {
        return;
    }
    if (GetSlotCount() == 1) {
        CreateEntryObjectsForSlotView(data_020887f0);
        return;
    }
    DecrementEntryTimersAndClearFlags();
    CreateEntryObjectsForSlotView(0);
    CreateEntryObjectsForSlotView(1);
}

void CreateObjectForEachEntry(s32 a) {
    Unk0209b040B *e;
    Rect r;
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];
    u8 *v1 = gEntryFlagTable;
    u16 *v2 = gEntryTimerTable;

    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        if (!(*v1 & 1)) {
            e = &data_ov000_020c529c[p->mUnk_00];
            r.mLeft = (p->mUnk_02 + e->mUnk_08) << 4;
            r.mTop = (p->mUnk_04 + e->mUnk_0a) << 4;
            r.mWidth = e->mUnk_04 << 4;
            r.mHeight = e->mUnk_06 << 4;
            CreateObjectFromEntry(p, e, v1, v2, GetFirstOverlappingRectId(&r), a);
        }
        p++;
        v1++;
        v2++;
    } while (p->mUnk_00 != 0xffff);
}

void CreateEntryObjectsByRectId(s32 slot) {
    Unk0209b040B *e;
    Unk0209b040A *p = (Unk0209b040A *) data_0208b168[6];
    u16 *v1 = gEntryTimerTable;
    u8 *v2 = gEntryFlagTable;
    u8 rectId = GetObjectBySlot(slot)->mContainingRectId;
    u8 z;
    s32 v9;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 x0;
    s32 y0;
    s32 w;
    s32 h0;
    s32 x1;
    s32 y1;
    s32 v3 = gViewHeight[slot];
    s32 v5 = gViewWidth[slot];
    s32 v4 = gViewLeft[slot] >> 12;
    s32 v6 = gViewTop[slot] >> 12;
    Rect r;
    u16 k;
    u16 h;
    s32 v13;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 d;
    s32 q;
    y1 = (v3 >> 12) + 32 + v6;
    y0 = v6 - 16;
    h0 = y1 - y0;
    v8 = y0 + (h0 >> 1);
    x1 = (v5 >> 12) + 48 + v4;
    x0 = v4 - 32;
    w = x1 - x0;
    v10 = w >> 1;
    v11 = x0 + (w >> 1);
    v12 = (s32) (data_02085aa4 + 1) >> 12;
    v9 = h0 >> 1;
    v13 = v12 >> 1;
    if (p->mUnk_00 == 0xffff) {
        return;
    }
    do {
        u16 *v14 = data_ov000_020c4ee0;
        if (!(*v2 & 1)) {
            e = &data_ov000_020c529c[p->mUnk_00];
            h = 0;
            for (k = 0; v14[k] != 0xffff; k++) {
                if (p->mUnk_00 == v14[k]) {
                    break;
                }
            }

            if (v14[k] != 0xffff) {
                h++;
            } else {
                r.mLeft = p->mUnk_02 + e->mUnk_08 << 4;
                r.mTop = p->mUnk_04 + e->mUnk_0a << 4;
                r.mWidth = e->mUnk_04 << 4;
                r.mHeight = e->mUnk_06 << 4;
                z = GetFirstOverlappingRectId(&r);
                if (z == rectId) {
                    if (p->mUnk_00 == 0x12a) {
                        if ((u8) (data_0208b168[0]->mBits & 0x20)) {
                            if (data_02085aa4 != 0xfffff) {
                                h++;
                            }
                        }
                    }
                    if (e->mUnk_12 & 4) {
                        h++;
                    } else {
                        v17 = (p->mUnk_02 + e->mUnk_08 << 4) + ((v15 = e->mUnk_04 << 4) >> 1);
                        v18 = (p->mUnk_04 + e->mUnk_0a << 4) + ((v16 = e->mUnk_06 << 4) >> 1);
                        if ((u8) (data_0208b168[0]->mBits & 0x20)) {
                            if (data_02085a98 != 1) {
                                d = v11 - v17;
                                if (d < 0) {
                                    d = -d;
                                }
                                if (d >= v13) {
                                    if (v11 > v13) {
                                        if (v17 < v13) {
                                            v17 += v12;
                                        }
                                    } else {
                                        if (v17 > v13) {
                                            v17 -= v12;
                                        }
                                    }
                                }
                            }
                        }
                        d = v11 - v17;
                        if (d < 0) {
                            d = -d;
                        }
                        q = v10 + (v15 >> 1);
                        if (q < 0) {
                            q = -q;
                        }
                        if (d <= q) {
                            d = v8 - v18;
                            if (d < 0) {
                                d = -d;
                            }
                            q = v9 + (v16 >> 1);
                            if (q < 0) {
                                q = -q;
                            }
                            if (d <= q) {
                                h++;
                            }
                        }
                    }
                }
            }
            if (h != 0) {
                CreateObjectFromEntry(p, e, v2, v1, z, slot);
            }
        }
        v2++;
        v1++;
        p++;
    } while (p->mUnk_00 != 0xffff);
}

static inline s32 func_ov000_0209b040_inline1(s32 x) {
    return x < 0 ? -x : x;
}
void CreateEntryObjectsFromRectTable(s32 slot) {
    u8 rectId = GetObjectBySlot(slot)->mContainingRectId;
    u32 entryCount = data_0208b220[rectId];
    Unk0209b040B *e;
    Unk0209b040A *v1;
    u8 *v2;
    u16 *v3;
    u32 i;
    s32 v10;
    s32 v8;
    s32 v11;
    s32 v9;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    s32 w;
    s32 h0;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 d;
    s32 q;
    if (entryCount == 0) {
        return;
    }
    v1 = data_0208b1a0[rectId];
    v2 = gEntryFlagTable + data_0208b2a0[rectId];
    v3 = gEntryTimerTable + data_0208b2a0[rectId];
    s32 v7 = gViewHeight[slot];
    s32 v5 = gViewWidth[slot];
    s32 v4 = gViewLeft[slot] >> 12;
    s32 v6 = gViewTop[slot] >> 12;
    y1 = (v7 >> 12) + 32 + v6;
    y0 = v6 - 16;
    h0 = y1 - y0;
    v9 = y0 + (h0 >> 1);
    v11 = h0 >> 1;
    x1 = (v5 >> 12) + 48 + v4;
    x0 = v4 - 32;
    w = x1 - x0;
    v8 = x0 + (w >> 1);
    v10 = w >> 1;
    for (i = 0; i != entryCount; i++) {
        if (!(*v2 & 1)) {
            u16 h;
            e = &data_ov000_020c529c[v1->mUnk_00];
            h = 0;
            if (v1->mUnk_00 == 0x12a) {
                if ((u8) (data_0208b168[0]->mBits & 0x20)) {
                    if (data_02085aa4 != 0xfffff) {
                        h++;
                    }
                }
            }
            if (e->mUnk_12 & 4) {
                h++;
            } else {
                v14 = (v1->mUnk_02 + e->mUnk_08 << 4) + ((v12 = e->mUnk_04 << 4) >> 1);
                v15 = (v1->mUnk_04 + e->mUnk_0a << 4) + ((v13 = e->mUnk_06 << 4) >> 1);
                d = func_ov000_0209b040_inline1(v8 - v14);
                q = func_ov000_0209b040_inline1(v10 + (v12 >> 1));
                if (d <= q) {
                    d = func_ov000_0209b040_inline1(v9 - v15);
                    q = func_ov000_0209b040_inline1(v11 + (v13 >> 1));
                    if (d <= q) {
                        h++;
                    }
                }
                if (h != 0) {
                    if (GetSlotCount() == 2) {
                        if (!((u8) (gScreenTransitionHolder.mScreenTransition.mLevelFlags[slot ^ 1] &
                                    SCREEN_TRANSITION_LEVEL_FLAGS_BUSY_OR_ENDED))) {
                            if (IsEntryInSlotView(v1, e, slot ^ 1)) {
                                h = 0;
                            }
                        }
                    }
                }
            }
            if (h != 0) {
                CreateObjectFromEntry(v1, e, v2, v3, rectId, slot);
            }
        }
        v1++;
        v2++;
        v3++;
    }
}

void CreateEntryObjectsForSlot(s32 slot, BOOL b) {
    if (gCourseSetupFlags & 2) {
        CreateObjectForEachEntry(slot);
        return;
    }
    if (b == 0) {
        CreateEntryObjectsByRectId(slot);
        return;
    }
    CreateEntryObjectsFromRectTable(slot);
}

BOOL func_ov000_0209ae88(Vector *a, const BoundsRect *b, u32 c) {
    s32 m[4];
    PlaneVector l0;
    PlaneVector l1;
    PlaneVector l2;
    if (FindRectById(c, m) == 0) {
        return 1;
    }
    l2.mX = b->mHalfWidth + 0x80000;
    l2.mY = b->mHalfHeight + 0x80000;
    l1.mX = a->x + b->mOffsetX - l2.mX;
    l1.mY = -(a->y + b->mOffsetY) - l2.mY;
    l0.mX = l1.mX - m[0];
    l0.mY = l1.mY + m[1];
    l2.mX = l2.mX * 2;
    l2.mY = l2.mY * 2;
    if (!(data_ov000_020ca8d0 & 0x1000) && !((u8) (data_0208b168[0]->mBits & 0x20))) {
        if ((u32) (l0.mX + l2.mX) > (u32) (m[2] + l2.mX)) {
            return 1;
        }
    }
    if ((u32) (l0.mY + l2.mY) > (u32) (m[3] + l2.mY)) {
        return 1;
    }
    return 0;
}

BOOL ReactiveObject::RequestEndIfOutOfBounds(u32 a) {
    BoundsRect r;

    if (gCourseSetupFlags & 2) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mMainTileContact)) {
        return FALSE;
    }
    r.mOffsetX = mBoundsOffset.mX << 12;
    r.mOffsetY = mBoundsOffset.mY << 12;
    r.mHalfWidth = mEndBoundsSize.mX << 11;
    r.mHalfHeight = mEndBoundsSize.mY << 11;
    if (((a & 2) == 0 && IsBoundsOutsideEverySlotView(&mPos, &r, mContainingRectId)) ||
        func_ov000_0209ae88(&mPos, &r, mContainingRectId)) {
        if ((a & 1) == 0) {
            RequestEndAndAdjustEntry(mDefeated);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL ReactiveObject::IsOutsideView() {
    BoundsRect r;

    if (mAlwaysInView != 0) {
        return FALSE;
    }
    if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED) {
        return FALSE;
    }
    r.mOffsetX = mBoundsOffset.mX << 12;
    r.mOffsetY = mBoundsOffset.mY << 12;
    r.mHalfWidth = mViewBoundsSize.mX << 11;
    r.mHalfHeight = mViewBoundsSize.mY << 11;
    if (IsBoundsOutsideView(&mPos, &r, (s8) gCurrentSlot)) {
        return TRUE;
    }
    return FALSE;
}

u8 GetNearestHorizontalSignBit(void *a, Vector *b) {
    u32 r;

    gNearestFinder(b->x >> 12, b->y >> 12, &r, 0);
    return (r & 0x80000000) >> 31;
}

u8 GetNearestVerticalSignBit(void *a, Vector *b) {
    u32 r;

    gNearestFinder(b->x >> 12, b->y >> 12, 0, &r);
    return (r & 0x80000000) >> 31;
}

void AddScoreAtPositionUnlessTwoSlots(Vector *position, u32 b, s32 slot) {
    if (GetSlotCount() == 2) {
        return;
    }
    if (slot == -1) {
        return;
    }
    AddTransientForSlotToPool(data_ov000_020c1f84[b], position, slot);
    if (b != 8) {
        AddScore(slot, data_ov000_020c2078[b]);
    } else {
        StartSoundId(SE_SYS_ONE_UP, position);
        AddLifeToSlot(slot);
    }
}

void ReactiveObject::AddScoreAtOffsetUnlessTwoSlots(s32 a, s32 b, s32 c, s32 d) {
    if (GetSlotCount() == 2) {
        return;
    }
    Vector v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    v.x = b + mPos.x;
    v.y = c + mPos.y;
    AddScoreAtPositionUnlessTwoSlots(&v, a, d);
}

void AddScoreAboveSlotPlayer(s32 scoreIndex, s32 slot) {
    SlotPlayer *p;

    p = GetObjectBySlot(slot);
    Vector s = func_ov011_0212bbdc(p);
    s32 t = data_ov000_020c1fd8[p->mRequestedPower];
    s32 d = t + p->mPos.y;
    Vector v;
    v.x = s.x;
    s.y = d;
    v.y = d;
    v.z = 0;
    AddScoreAtPositionUnlessTwoSlots(&v, scoreIndex, slot);
}

void AddCoinTransient(Vector *position, u32 coinIndex, s32 slot) {
    AddTransientToPool(24, position, 0, 0, slot, coinIndex);
}

void AddScoreAtPosition(Vector *position, u32 b, s32 slot) {
    if (slot == -1) {
        return;
    }
    AddTransientForSlotToPool(data_ov000_020c1f90[b], position, slot);
    if (b < 5) {
        AddScore(slot, data_ov000_020c20c8[b]);
    } else {
        StartSoundId(SE_SYS_ONE_UP, position);
        AddLifeToSlot(slot);
    }
}

void ReactiveObject::AddScoreAtOffset(s32 a, s32 b, s32 c, s32 d) {
    Vector v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    v.x = b + mPos.x;
    v.y = c + mPos.y;
    AddScoreAtPosition(&v, a, d);
}

void func_ov000_0209a990(Vector *a, u32 b, s32 c) {
    if (c == -1) {
        return;
    }
    AddTransientForSlotToPool(data_ov000_020c1f78[b], a, c);
    if (b < 5) {
        AddScore(c, data_ov000_020c2050[b]);
    } else {
        StartSoundId(SE_SYS_ONE_UP, a);
        AddLifeToSlot(c);
    }
}

void ReactiveObject::func_ov000_0209a938(s32 a, s32 b, s32 c, s32 d) {
    Vector v;
    v.x = 0;
    v.y = 0;
    v.z = 0;
    v.x = b + mPos.x;
    v.y = c + mPos.y;
    func_ov000_0209a990(&v, a, d);
}

s32 ReactiveObject::ResolveStompContact(Collider *a, s32 jumpSpeed, s32 allowRising, u8 d) {
    SlotPlayer *r;

    if (!(u16) (a->mContactCategoryBits & 1)) {
        return 0;
    }
    r = GetContactSlotPlayer(a);
    if (r->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        if (r->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
            if (jumpSpeed != 0) {
                ResolvePlayerStomp(r, jumpSpeed, d);
                if (mStompSoundId != -1) {
                    StartSoundId(mStompSoundId, &mPos);
                }
            }
            return 1;
        }
        if (IsWithinStompReach(a, r, allowRising) != 0) {
            if (jumpSpeed != 0) {
                StartPlayerStompJump(r, jumpSpeed);
                if (mStompSoundId != -1) {
                    StartSoundId(mStompSoundId, &mPos);
                }
            }
            return 2;
        }
    } else if (IsWithinStompReach(a, r, allowRising) != 0) {
        ResolvePlayerStomp(r, jumpSpeed, d);
        return 1;
    }
    return 0;
}

void ReactiveObject::StartPlayerStompJump(SlotPlayer *a, s32 b) {
    s32 c;

    c = b + a->mPowerRecord->mJumpSpeed;
    if (a->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        c = (s32) (((s64) c * 0xd00 + 0x800) >> 12);
    } else if (func_ov011_0212bb90(a)) {
        c = (s32) (((s64) c * 0xd80 + 0x800) >> 12);
    }
    if (a->mUnk_778 & 0x80000000) {
        s32 y = a->mPos.y;
        s32 x = a->mPos.x;
        Vector v;
        v.x = x;
        v.y = y;
        v.z = 0x200000;
        CreateEmitterAt(0xf5, &v);
        CreateEmitterAt(0xf6, &v);
        CreateEmitterAt(0xf7, &v);
    }
    a->TryJumpWithSpeed(c, 0, 0, 1, a->mStompJumpKind);
    data_ov000_020ca290 = 4;
}

void ReactiveObject::ResolvePlayerStomp(SlotPlayer *a, s32 b, u8 c) {
    if (b != 0) {
        StartPlayerStompJump(a, b);
    }
    if (mIsLimitedSlide != 0 && a->mVelocity.y > 0) {
        return;
    }
    if (c == 0) {
        if (a->mStompChainCount < SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_INCREMENT_LIMIT) {
            a->mStompChainCount = a->mStompChainCount + 1;
        }
        a->mStompJumpKind = a->mStompJumpKind + 1;
        a->mStompJumpKind = a->mStompJumpKind % 4;
        if (a->mStompChainCount > SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP) {
            a->mStompChainCount = SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP;
        }
        if (mScoreKind == 0) {
            AddScoreAtOffsetUnlessTwoSlots(a->mStompChainCount, 0, 0x18000, mCollider.mContactSlot);
        } else if (mScoreKind == 1) {
            AddScoreAtOffset(a->mStompChainCount, 0, 0x18000, mCollider.mContactSlot);
        }
    }
    if (mStompSoundId == -1) {
        return;
    }
    StartSoundId(mStompSoundId, &mPos);
}

BOOL ReactiveObject::IsWithinStompReach(Collider *collider, SlotPlayer *player, s32 allowRising) {
    s32 reachRow;
    s32 contactOffset;

    contactOffset = collider->mHalfOverlapRows[0];
    reachRow = player->mVelocity.y <= 0;
    if (mIsLimitedSlide != 0) {
        if (!(player->mContactFlags & 1)) {
            if (mPos.y < player->mPos.y + 0xa000) {
                return TRUE;
            }
        }
        return FALSE;
    }
    if (allowRising == 0 && reachRow == 0) {
        return FALSE;
    }
    if (data_ov000_020ca290 != 0) {
        reachRow = 1;
    }
    if (contactOffset < 0) {
        if ((-contactOffset << 1) < data_ov000_020c20a0[reachRow][mStompReachIndex]) {
            return TRUE;
        }
    }
    return FALSE;
}

u32 ReactiveObject::func_ov000_0209a23c(s32 a, u32 b, s32 c) {
    ReactiveObject *other;
    u8 yHit = 0;
    u8 xHit = 0;
    s32 selfX;
    s32 otherPosX;
    s32 otherX;
    s32 offsetX;
    s32 offsetY;
    s32 selfY;
    s32 check;
    s32 otherY;
    s32 otherSize;
    Vector *otherPos;
    Vector *otherVelocity;
    u32 result = 0;
    s32 k;
    s32 selfSize;
    s32 selfLow;
    other = mPlayerContactRecords[c].mObject;
    if (other == 0) {
        return 0;
    }
    otherSize = other->mCollider.mParams.mHalfHeight;
    otherPos = &other->mPos;
    otherY = otherPos->y + other->mCollider.mParams.mOffsetY;
    otherPosX = otherPos->x;
    offsetX = mPlayerContactRecords[c].mOffsetX;
    otherVelocity = &other->mVelocity;
    otherX = otherPosX + other->mCollider.mParams.mOffsetX;
    k = mCollider.mParams.mHalfWidth;
    selfX = mPos.x + mCollider.mParams.mOffsetX;
    selfSize = mCollider.mParams.mHalfHeight;
    offsetY = mPlayerContactRecords[c].mOffsetY;
    selfY = mPos.y + mCollider.mParams.mOffsetY;
    selfLow = selfY - selfSize;
    if (otherY > selfLow && otherY < selfY + selfSize) {
        yHit++;
    }
    if (otherX > selfX - k && otherX < selfX + k) {
        xHit++;
    }
    if ((yHit | xHit) == 0) {
        s32 i = offsetX < 0 ? -offsetX : offsetX;
        if (i < (offsetY < 0 ? -offsetY : offsetY)) {
            yHit++;
        } else {
            xHit++;
        }
        check = otherY - otherSize;
        if (check > selfLow && check < selfY + selfSize && otherVelocity->y > 0) {
            yHit++;
            xHit = 0;
        }
    }
    if (xHit != 0 && offsetY != 0) {
        if (offsetY > 0) {
            if (otherVelocity->y > 0) {
                if (!(b & 4)) {
                    otherPos->y -= offsetY << 1;
                }
                yHit = 0;
                otherVelocity->y = -0x2000;
            }
            result |= 4;
        } else {
            if (otherVelocity->y < 0) {
                if (!(b & 8)) {
                    s32 step = offsetY << 1;
                    if (step < 0) {
                        step = -step;
                    }
                    otherPos->y += step;
                }
                yHit = 0;
                otherVelocity->y = 0;
            }
            result |= 8;
        }
    }
    if (yHit != 0) {
        if (!(b & 1)) {
            if (a == 0) {
                TryAddClampedPosX((SlotPlayer *) other, -offsetX << 1);
            } else {
                TryAddPosXAndFlagDirection((SlotPlayer *) other, -offsetX << 1);
            }
            check = 0;
            if (offsetX < 0 && otherVelocity->x < 0) {
                check = 1;
            }
            if (offsetX > 0 && otherVelocity->x > 0) {
                check = 1;
            }
            if (check != 0) {
                other->mMoveSpeed = 0;
                otherVelocity->x = 0;
            }
        }
        if (offsetX > 0) {
            result |= 1;
        } else {
            result |= 2;
        }
    }
    func_ov010_02105640_inline(other->mVelocity, otherVelocity->x, otherVelocity->y, otherVelocity->z);
    func_ov010_02105640_inline(other->mPos, otherPos->x, otherPos->y, otherPos->z);
    return result;
}

void ReactiveObject::PlaceAtCarrier(s32 a, s32 b, s32 c) {
    SlotPlayer *carrier;

    if (mOwnerSlot == -1) {
        return;
    }
    carrier = GetObjectBySlot(mOwnerSlot);
    Vector attachPosition = carrier->GetAttachPosition();
    attachPosition.x &= data_02085aa4;
    data_0208b6e8 = carrier->mAttachMatrix;
    ConcatTranslationMatrix(&data_0208b6e8, c, b, a);
    mPos.x = attachPosition.x + data_0208b6e8.mRows[3].x;
    mPos.y = attachPosition.y + data_0208b6e8.mRows[3].y;
    mPos.z = attachPosition.z + data_0208b6e8.mRows[3].z;
    mRotation.mAngleY = carrier->mRotation.mAngleY;
}

u32 ReactiveObject::TryFollowCarrier(s32 a, s32 b, s32 c) {
    if (mBehaviorState == REACTIVE_OBJECT_BEHAVIOR_STATE_BEING_CARRIED && mOwnerSlot != -1 &&
        !(mThrowRequestBits & 1)) {
        PlaceAtCarrier(a, b, c);
        return 2;
    }
    return 0;
}

u32 AdvanceRandomAndSetCallerWrapper(void) {
    return AdvanceRandomAndSetCaller();
}

BOOL TryCreateTileRunProcess(s32 a, s32 b, u32 c, u32 d, u8 e, u8 f, s8 g) {
    Vector v;
    v.x = a;
    v.y = b;
    v.z = 0;
    if (CreateWithStartValues(0xd3, d | (e << 8) | (c << 16) | (f << 28) | (g << 31), &v, 0, 0, 0) == 0) {
        return FALSE;
    }
    return TRUE;
}

void RecordPlayerContact(Collider *ownCollider, Collider *otherCollider) {
    ReactiveObject *r;
    ReactiveObject *o;
    u8 i;

    r = (ReactiveObject *) otherCollider->mOwner;
    if (r->mGroup != 1) {
        return;
    }
    o = (ReactiveObject *) ownCollider->mOwner;
    i = r->mOwnerSlot;
    if (otherCollider->mParams.mCategory == 0) {
        o->mPlayerContactRecords[i].mObject = r;
        o->mPlayerContactRecords[i].mOffsetX = ownCollider->mHalfOverlapColumns[0];
        o->mPlayerContactRecords[i].mOffsetY = ownCollider->mHalfOverlapRows[0];
        o->mSlotContactBlockRemaining[2] |= data_ov000_020c1f48[i];
    } else {
        o->mSecondContactRecords[i].mObject = r;
        o->mSecondContactRecords[i].mOffsetX = ownCollider->mHalfOverlapColumns[1];
        o->mSecondContactRecords[i].mOffsetY = ownCollider->mHalfOverlapRows[1];
        o->mSecondContactRecords[i].mSecondCategoryBits =
            ownCollider->mContactSecondCategoryBits & COLLIDER_NONZERO_SECOND_CATEGORY_BITS;
        o->mSlotContactBlockRemaining[2] |= data_ov000_020c1f4c[i];
    }
}

void ResolveSlideOrThrownContact(Collider *ownCollider, Collider *otherCollider) {
    ReactiveObject *r;
    SlotPlayer *s;
    ReactiveObject *viewOfS;
    u8 t;
    s32 i;
    s32 x;
    s32 y;
    s32 v;
    PlaneVector *p0;
    PlaneVector *p1;
    s16 c;
    PlaneVector *d;
    PlaneVector *e;
    r = (ReactiveObject *) ownCollider->mOwner;
    s = (SlotPlayer *) otherCollider->mOwner;
    viewOfS = (ReactiveObject *) s;
    t = r->IsLeftOfOther((ReactiveObject *) otherCollider->mOwner);
    p0 = &ownCollider->mBoxCenter;
    r->mOwnContactPoint.mX = p0->mX;
    r->mOwnContactPoint.mY = p0->mY;
    p1 = &otherCollider->mBoxCenter;
    r->mOtherContactPoint.mX = p1->mX;
    r->mOtherContactPoint.mY = p1->mY;
    if (s->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((otherCollider->mParams.mSecondCategoryMask & 0x400) == 0) {
            if ((u16) (ownCollider->mContactSecondCategoryBits & COLLIDER_NONZERO_SECOND_CATEGORY_BITS) != 0) {
                return;
            }
            if ((u8) (ownCollider->mUnk_a5 & 1) == 0) {
                return;
            }
            if ((u16) (otherCollider->mParams.mFlags & 0x8000) != 0) {
                return;
            }
            if (otherCollider->mParams.mSecondCategory != 0) {
                return;
            }
            i = r->mOwnerSlot;
            x = ownCollider->mHalfOverlapRows[i];
            y = ownCollider->mHalfOverlapColumns[i];
            if (x < 0) {
                x = -x;
            }
            if (y < 0) {
                y = -y;
            }
            if (x <= y) {
                return;
            }
            r->mFacing = t;
            v = r->mVelocity.x;
            if ((t ^ ((u32) v & 0x80000000) >> 31) == 0) {
                return;
            }
            r->mVelocity.x = -v;
            r->mTargetVelocity.x = -r->mTargetVelocity.x;
            StartSoundId(SE_OBJ_KOURA, &r->mPos);
            return;
        }
        if (r->mChainCount < viewOfS->mChainCount) {
            return;
        }
        if ((u16) (ownCollider->mContactSecondCategoryBits & COLLIDER_NONZERO_SECOND_CATEGORY_BITS) != 0) {
            r->mContactSide = t;
            r->mPendingReactions |= REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        }
        viewOfS->mContactSide = t ^ 1;
        s->SetOwnerSlot(r->mOwnerSlot);
        viewOfS->mPendingReactions |= REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        ownCollider->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        if (viewOfS->mScoreKind == REACTIVE_OBJECT_SCORE_KIND_NO_SCORE) {
            return;
        }
        t = r->mChainCount;
        if (t < 8) {
            t = t + 1;
        }
        r->mChainCount = t;
        if (viewOfS->mScoreKind == 0) {
            r->AddScoreAtOffsetUnlessTwoSlots(t, 0, 0x18000, r->mOwnerSlot);
        } else if (viewOfS->mScoreKind == 1) {
            r->AddScoreAtOffset(t, 0, 0x18000, r->mOwnerSlot);
        }
        if (t < 8) {
            StartSoundId(t + 0x70, &r->mPos);
        } else {
            StartSoundId(SE_EMY_KAME_HIT_7, &r->mPos);
        }
        return;
    }
    if (s->mGroup != 1) {
        return;
    }
    if (IsColliderOffViewTop(r->mPos.y, ownCollider, s->mOwnerSlot)) {
        return;
    }
    if (r->mSlotContactBlockRemaining[s->mOwnerSlot] != 0) {
        return;
    }
    if (r->mIsLimitedSlide != 0) {
        r->mSlotContactBlockRemaining[s->mOwnerSlot] = 15;
    } else {
        r->mSlotContactBlockRemaining[s->mOwnerSlot] = 5;
    }
    if (r->TryClaimContactFromPlayer(ownCollider, otherCollider)) {
        r->mUnk_358 = ownCollider->mUnk_9c;
        ownCollider->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        return;
    }
    if ((u16) (otherCollider->mContactCategoryBits & 2) != 0) {
        return;
    }
    if (s->mUnk_778 & PLAYER_FLAG_IN_BLUE_SHELL) {
        if (r->TryRequestBlueShellSlide(viewOfS)) {
            return;
        }
        return;
    }
    i = r->ResolveStompContact(ownCollider, 0x480, 1, r->mIsLimitedSlide != 0);
    if (i != 0) {
        if (i == 1) {
            r->StopSlide();
        }
        return;
    }
    if (r->mUnk_3df == 0 && t == r->mFacing) {
        e = (PlaneVector *) (&r->mVelocity);
        x = s->mVelocity.x;
        if (x < 0) {
            x = -x;
        }
        y = e->mX;
        if (y < 0) {
            y = -y;
        }
        if (x > y) {
            r->mUnk_3df = 1;
            p0 = (PlaneVector *) &r->mTargetVelocity;
            d = (PlaneVector *) (&r->mVelocity);
            c = *((volatile s16 *) (&data_ov000_020c1f44[t]));
            p0->mX = c + (s->mVelocity.x >> 1);
            d->mX = p0->mX;
            r->AddScoreAtOffsetUnlessTwoSlots(0, 0, 0x18000, r->mOwnerSlot);
            StartSoundId(SE_EMY_KAME_KERU, &r->mPos);
            return;
        }
    }
    s->TryTakeDamage(r, 0, 0x4000, 0);
}

void ResolveCarriedContact(Collider *ownCollider, Collider *otherCollider) {
    ReactiveObject *p = (ReactiveObject *) ownCollider->mOwner;
    u8 r;
    ReactiveObject *q = (ReactiveObject *) otherCollider->mOwner;
    u32 c;
    r = p->IsLeftOfOther(q);
    r = r;
    r = r;
    if (!(otherCollider->mParams.mSecondCategoryMask & 0x400)) {
        return;
    }
    PlaneVector *v = &ownCollider->mBoxCenter;
    PlaneVector *w = &otherCollider->mBoxCenter;
    p->mOwnContactPoint.mX = v->mX;
    p->mOwnContactPoint.mY = v->mY;
    p->mOtherContactPoint.mX = w->mX;
    p->mOtherContactPoint.mY = w->mY;
    if (q->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        r = r;
        r = r;
        r = r;
        if (q->mKindNumber == PROCESS_KIND_TIMED_BUMP) {
            return;
        }
        c = -1;
        if (p->mOwnerSlot != c) {
            TryUnlinkObject(GetObjectBySlot(p->mOwnerSlot), p);
        }
        if (p->mScoreKind == 0) {
            p->AddScoreAtOffsetUnlessTwoSlots(1, 0, 0x18000, p->mOwnerSlot);
        } else if (p->mScoreKind == 1) {
            p->AddScoreAtOffsetUnlessTwoSlots(4, 0, 0x18000, p->mOwnerSlot);
        }
        StartSoundId(SE_EMY_KAME_KERU, &p->mPos);
        p->mContactSide = r;
        p->mPendingReactions |= REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        q->mContactSide = r ^ 1;
        q->SetOwnerSlot(p->mOwnerSlot);
        q->mPendingReactions |= REACTIVE_OBJECT_REACTION_ENEMY_CONTACT;
        ownCollider->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        return;
    }
    if (q->mGroup != 1) {
        return;
    }
    c = q->mOwnerSlot;
    if (IsColliderOffViewTop(p->mPos.y, ownCollider, c)) {
        return;
    }
    if (p->mSlotContactBlockRemaining[q->mOwnerSlot] != 0) {
        return;
    }
    p->mSlotContactBlockRemaining[q->mOwnerSlot] = 5;
    if (p->TryClaimContactFromPlayer(ownCollider, otherCollider)) {
        p->mUnk_358 = ownCollider->mUnk_9c;
        ownCollider->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        return;
    }
    if ((u16) (otherCollider->mContactCategoryBits & 2)) {
        return;
    }
}

static inline s32 func_020998e4_inline(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

void ReactiveObject::DecayVelocityOnGround(s32 minimumVelocity, s32 horizontalFactor, s32 verticalFactor) {
    if (!(mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK)) {
        return;
    }
    if (horizontalFactor < 0x1000) {
        mVelocity.x = func_020998e4_inline(mVelocity.x, horizontalFactor);
        s32 horizontalMagnitude = mVelocity.x;
        if (horizontalMagnitude < 0) {
            horizontalMagnitude = -horizontalMagnitude;
        }
        if (horizontalMagnitude < 0x100) {
            mVelocity.x = 0;
        }
    }
    if (mVelocity.y < 0) {
        mVelocity.y = -mVelocity.y;
        mVelocity.y = func_020998e4_inline(mVelocity.y, verticalFactor);
        if (mVelocity.y < minimumVelocity) {
            mVelocity.y = 0;
        }
    }
}

void ReactiveObject::RequestEndAndAdjustEntry(u8 a) {
    this->RequestEnd();
    u8 *p = mEntryFlagsPointer;
    u16 *q = mEntryTimerPointer;
    if (a == 0) {
        if (p != NULL) {
            *p &= ~1;
        }
    } else {
        if (p != NULL) {
            *p |= 8;
        }
        if (q != NULL) {
            *q = 300;
        }
    }
}

void ReactiveObject::WriteFlagAndFlagTimer(u8 flagIndex, s32 b, BOOL c, u8 d, BOOL e) {
    if (c == 0) {
        if (b != 0) {
            if (d == 0) {
                gFlags &= ~((u64) 1 << flagIndex);
                gFlagTimers[flagIndex] = b * 10;
                gFlagTimerBits[flagIndex] |= 1;
                if (e) {
                    gFlagTimerBits[flagIndex] |= 2;
                } else {
                    gFlagTimerBits[flagIndex] &= ~2;
                }
            } else {
                gFlags |= (u64) 1 << flagIndex;
                gFlagTimers[flagIndex] = b * 10;
                gFlagTimerBits[flagIndex] &= ~1;
                if (e) {
                    gFlagTimerBits[flagIndex] |= 2;
                } else {
                    gFlagTimerBits[flagIndex] &= ~2;
                }
            }
        } else {
            gFlags &= ~((u64) 1 << flagIndex);
        }
    } else {
        if (b != 0) {
            if (d == 0) {
                gFlags |= (u64) 1 << flagIndex;
                gFlagTimers[flagIndex] = b * 10;
                gFlagTimerBits[flagIndex] &= ~1;
                if (e) {
                    gFlagTimerBits[flagIndex] |= 2;
                } else {
                    gFlagTimerBits[flagIndex] &= ~2;
                }
            } else {
                gFlags &= ~((u64) 1 << flagIndex);
                gFlagTimers[flagIndex] = b * 10;
                gFlagTimerBits[flagIndex] |= 1;
                if (e) {
                    gFlagTimerBits[flagIndex] |= 2;
                } else {
                    gFlagTimerBits[flagIndex] &= ~2;
                }
            }
        } else {
            gFlags |= (u64) 1 << flagIndex;
        }
    }
}

u16 func_ov000_02099590(u32 a) {
    return data_ov000_020c22b8[a];
}

void ReactiveObject::UpdateScalePulse() {
    if (mFlags & REACTIVE_OBJECT_FLAG_NO_SCALE_PULSE) {
        return;
    }
    if ((u16) (mCollider.mContactCategoryBits & COLLIDER_CONTACT_CATEGORY_SCALE_PULSE)) {
        mScalePulseRemaining = 24;
        mScalePulse = 0x1000;
    }
    if (mScalePulseRemaining == 0) {
        mDrawScale.x = mScale.x;
        mDrawScale.y = mScale.y;
        mDrawScale.z = mScale.z;
        mScalePulse = 0x1000;
        return;
    }
    mScalePulseRemaining--;
    if (mScalePulseRemaining & 4) {
        mScalePulse += 0x100;
    } else {
        mScalePulse -= 0x100;
    }
}

void ReactiveObject::RefreshDrawScale() {
    if (mFlags & REACTIVE_OBJECT_FLAG_NO_SCALE_PULSE) {
        mDrawScale.x = mScale.x;
        mDrawScale.y = mScale.y;
        mDrawScale.z = mScale.z;
        return;
    }
    if (mScalePulse == 0x1000) {
        mDrawScale.x = mScale.x;
        mDrawScale.y = mScale.y;
        mDrawScale.z = mScale.z;
        return;
    }
    mDrawScale.x = MUL_FIXED12_ROUNDED(mScalePulse, mScale.x);
    mDrawScale.y = MUL_FIXED12_ROUNDED(mScalePulse, mScale.y);
    mDrawScale.z = MUL_FIXED12_ROUNDED(mScalePulse, mScale.z);
}

BOOL ReactiveObject::AdvanceRotationToLimit(const s16 *limits, const s16 *steps) {
    mRotation.mAngleY += steps[mFacing];
    s16 angle = mRotation.mAngleY;
    if (limits[0] <= angle || angle <= limits[1]) {
        mRotation.mAngleY = limits[mFacing];
        return TRUE;
    }
    return FALSE;
}

BOOL ReactiveObject::IsPlayerWithinDistance(s32 maxDistance) {
    if (GetSlotCount() == 2) {
        SlotPlayer *firstObject = GetObjectBySlot(0);
        SlotPlayer *secondObject = GetObjectBySlot(1);
        Vector firstPos = firstObject->mPos;
        Vector secondPos = secondObject->mPos;
        s32 distance = firstPos.x - mPos.x;
        if (distance < 0) {
            distance = -distance;
        }
        if (distance < maxDistance) {
            return TRUE;
        }
        distance = secondPos.x - mPos.x;
        if (distance < 0) {
            distance = -distance;
        }
        return distance < maxDistance;
    }
    SlotPlayer *firstObject = GetCurrentSlotObject();
    Vector firstPos = firstObject->mPos;
    s32 distance = firstPos.x - mPos.x;
    if (distance < 0) {
        distance = -distance;
    }
    return distance < maxDistance;
}

BOOL ReactiveObject::IsPlayerWithinXYDistance(s32 a, s32 b) {
    if (GetSlotCount() == 2) {
        SlotPlayer *p = GetObjectBySlot(0);
        SlotPlayer *q = GetObjectBySlot(1);
        Vector &pp = p->mPos;
        Vector &qq = q->mPos;
        Vector u = pp;
        Vector v = qq;
        s32 dx = u.x - mPos.x;
        if (dx < 0) {
            dx = -dx;
        }
        s32 dy = u.y - mPos.y;
        if (dy < 0) {
            dy = -dy;
        }
        s32 ex = v.x - mPos.x;
        if (ex < 0) {
            ex = -ex;
        }
        s32 ey = v.y - mPos.y;
        if (dx < a && dy < b) {
            return TRUE;
        }
        if (ex < a) {
            if (ey < 0) {
                ey = -ey;
            }
            if (ey < b) {
                return TRUE;
            }
        }
        return FALSE;
    }
    Vector *p = &(GetCurrentSlotObject())->mPos;
    Vector u = *p;
    s32 dx = u.x - mPos.x;
    if (dx < 0) {
        dx = -dx;
    }
    s32 dy = u.y - mPos.y;
    if (dx < a) {
        if (dy < 0) {
            dy = -dy;
        }
        if (dy < b) {
            return TRUE;
        }
    }
    return FALSE;
}

u32 ReactiveObject::RefreshTileContactsClearVelocityY() {
    u32 r = 0;
    s32 v = RefreshSurfaceVelocity();
    if (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) {
        mVelocity.y = r;
        r |= 1;
    }
    if (mMainTileContact.RefreshContactFlags(v)) {
        r |= 2;
    }
    if (RefreshSideContactsByMove()) {
        r |= 4;
    }
    return r;
}

BOOL ReactiveObject::TryCreateEmittersAtEndPos(Vector *position) {
    BOOL isEnding = FALSE;
    if (GetTileValueAtFixedPos(position->x, position->y) == 0x10000004) {
        isEnding = TRUE;
    } else if (data_ov000_020cace0[gCurrentSlot] == 2) {
        if (data_ov000_020cae0c[gCurrentSlot] >= position->y) {
            isEnding = TRUE;
        }
    }
    if (isEnding) {
        func_020221d8(*position);
    }
    return isEnding;
}

void ReactiveObject::ClearVelocityXYAndAcceleration() {
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVerticalAcceleration = 0;
}

s32 ReactiveObject::RefreshSurfaceVelocity() {
    mUnk_3ea = 0;
    mUnk_3eb = 0;
    s32 probeResult = mMainTileContact.RefreshTopContactWithLine();
    if (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) {
        if (mMainTileContact.GetBestTileType() == 0x3000) {
            mUnk_3ea = 1;
        }
        if (mMainTileContact.GetBestTileType() == 0x1000) {
            mUnk_3eb = 1;
        }
        Vector *surfaceVelocity = &mMainTileContact.mSurfaceVelocity;
        mSurfaceVelocity.x = surfaceVelocity->x;
        mSurfaceVelocity.y = surfaceVelocity->y;
        mSurfaceVelocity.z = surfaceVelocity->z;
    } else {
        mSurfaceVelocity.x = 0;
        mSurfaceVelocity.y = 0;
        mSurfaceVelocity.z = 0;
    }
    return probeResult;
}

s32 ReactiveObject::RefreshSideContactsByMove() {
    u8 i = (u32) ((mPos.x - mMainTileContact.mPrevPos.mX) & 0x80000000) >> 31;
    s32 v = data_ov000_020c4ec4[i];
    s32 r = mMainTileContact.RefreshSideContactFlagsAndStorePrev(&v, 0);
    v = data_ov000_020c4ec4[(u8) (i ^ 1)];
    mMainTileContact.RefreshSideContactFlagsAndStorePrev(&v, 0x40000000);
    if (mPushedSideBits & (COLLIDER_OBJECT_PUSHED_SIDE_RIGHT_OF_CENTER | COLLIDER_OBJECT_PUSHED_SIDE_LEFT_OF_CENTER)) {
        mMainTileContact.RefreshSideContactFlagsAndStorePrev(&v, 0);
    }
    return r;
}

BOOL ReactiveObject::IsPushedIntoSurface() {
    u8 pushedSides = mPushedSideBits;
    if (pushedSides != 0) {
        if ((u8) (pushedSides & COLLIDER_OBJECT_PUSHED_SIDE_RIGHT_OF_CENTER)) {
            if (mMainTileContact.mContactFlags & TILE_CONTACT_SIDE_RIGHT_MASK) {
                return TRUE;
            }
        }
        if ((u8) (pushedSides & COLLIDER_OBJECT_PUSHED_SIDE_LEFT_OF_CENTER)) {
            if (mMainTileContact.mContactFlags & TILE_CONTACT_SIDE_LEFT_MASK) {
                return TRUE;
            }
        }
        if ((u8) (pushedSides & COLLIDER_OBJECT_PUSHED_SIDE_TOP_CONTACT)) {
            if (mMainTileContact.mContactFlags & TILE_CONTACT_TOP_MASK) {
                return TRUE;
            }
        }
        if ((u8) (pushedSides & COLLIDER_OBJECT_PUSHED_SIDE_UNDERSIDE_CONTACT)) {
            if (mMainTileContact.mContactFlags & TILE_CONTACT_UNDERSIDE_MASK) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void ReactiveObject::StartKnockedUpward() {
    mCollider.RemoveFromColliderList();
    StartDefeatedFlight(0, 0x2000, -0x300, 0);
}

static inline void func_02098e7c_inline(Vector *a, Vector &b) {
    func_ov000_020a0aac_inline(*a, b);
}

void ReactiveObject::RequestEndOnEvent(ReactiveObject *a) {
    Vector v = mPos;
    Vector &p = mCenterOffset;
    SlotPlayer *aView = (SlotPlayer *) a;
    if (!(mFlags & REACTIVE_OBJECT_FLAG_BLOCK_END_ON_EVENT)) {
        if (aView->mStompChainCount < SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_INCREMENT_LIMIT) {
            aView->mStompChainCount = aView->mStompChainCount + 1;
        }
        aView->mStompJumpKind = aView->mStompJumpKind + 1;
        aView->mStompJumpKind = aView->mStompJumpKind % 4;
        if (aView->mStompChainCount > SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP) {
            aView->mStompChainCount = SLOT_PLAYER_STATE_STOMP_CHAIN_COUNT_CLAMP;
        }
        func_ov000_0209a938(aView->mStompChainCount, 0, 0x18000, a->mOwnerSlot);
        func_02098e7c_inline(&v, p);
        v.y += 0x4000;
        func_02022220(v);
        StartSoundId(SE_EMY_KAME_KERU, &v);
        RequestEndAndAdjustEntry(1);
    }
}

BOOL ReactiveObject::TryRequestGroundPoundDive(ReactiveObject *other) {
    s32 difference = (mPos.x + mCenterOffset.x) - (other->mPos.x + other->mCenterOffset.x);
    if (mFlags & REACTIVE_OBJECT_FLAG_BLOCK_GROUND_POUND_DIVE) {
        return FALSE;
    }
    if (((SlotPlayer *) other)->mPower == SLOT_PLAYER_STATE_POWER_TINY) {
        return FALSE;
    }
    mOwnerSlot = other->mOwnerSlot;
    mContactSide = (u32) (difference & 0x80000000) >> 31;
    mPendingReactions |= REACTIVE_OBJECT_REACTION_GROUND_POUND_DIVE;
    return TRUE;
}

BOOL IsColliderOffViewTop(s32 ownerY, Collider *collider, s32 slot) {
    return -(ownerY + collider->mParams.mOffsetY - collider->mParams.mHalfHeight) < gViewTop[slot];
}

void ResolveEnemyOrPlayerContact(Collider *ownCollider, Collider *otherCollider) {
    PlaneVector *v = &ownCollider->mBoxCenter;
    ReactiveObject *owner = (ReactiveObject *) ownCollider->mOwner;
    ReactiveObject *otherOwner = (ReactiveObject *) otherCollider->mOwner;
    PlaneVector *w = &otherCollider->mBoxCenter;
    owner->mOwnContactPoint.mX = v->mX;
    owner->mOwnContactPoint.mY = v->mY;
    owner->mOtherContactPoint.mX = w->mX;
    owner->mOtherContactPoint.mY = w->mY;
    if (otherOwner->mGroup == WORLD_OBJECT_GROUP_REACTIVE_OBJECT) {
        if ((u16) (ownCollider->mContactSecondCategoryBits & COLLIDER_NONZERO_SECOND_CATEGORY_BITS)) {
            ownCollider->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
            return;
        }
        owner->ResolveEnemyContact(ownCollider, otherOwner);
        return;
    }
    if (otherOwner->mGroup != 1) {
        return;
    }
    if (IsColliderOffViewTop(owner->mPos.y, ownCollider, otherOwner->mOwnerSlot)) {
        return;
    }
    if (owner->mSlotContactBlockRemaining[otherOwner->mOwnerSlot] != 0) {
        return;
    }
    owner->mSlotContactBlockRemaining[otherOwner->mOwnerSlot] = 5;
    if (owner->TryClaimContactFromPlayer(ownCollider, otherCollider)) {
        owner->mUnk_358 = ownCollider->mUnk_9c;
        ownCollider->mDisabledBits |= COLLIDER_DISABLED_UNTIL_CONTACTS_CLEARED;
        return;
    }
    if ((u16) (otherCollider->mContactCategoryBits & 2)) {
        return;
    }
    owner->ResolveContactWithPlayer(ownCollider, otherOwner);
}

static inline BOOL IsGiantPower(s8 a) {
    return a == 3;
}

static inline BOOL func_02098a94_inline2(SlotPlayer *a) {
    return (a->mUnk_778 & 0x80000000) && (a->mUnk_77c & 0x2000);
}

BOOL ReactiveObject::TryClaimContactFromPlayer(Collider *a, Collider *b) {
    ReactiveObject *p = (ReactiveObject *) b->mOwner;
    SlotPlayer *pView = (SlotPlayer *) p;
    IsLeftOfOther(p);
    if (p->mGroup != 1) {
        return FALSE;
    }
    if (IsGiantPower(pView->mPower)) {
        if (TryRequestPowerThreeContact(p)) {
            return TRUE;
        }
    }
    if (gInvincibleTimers[p->mOwnerSlot] > 1) {
        if (TryRequestPlayerAttack(p)) {
            return TRUE;
        }
    }
    if (pView->mUnk_778 & PLAYER_FLAG_GROUND_POUND_DIVE) {
        if (TryRequestGroundPoundDive(p)) {
            return TRUE;
        }
    }
    if (GetBlueShellSlideKind(p) == 2) {
        if (TryRequestBlueShellSlide(p)) {
            return TRUE;
        }
    }
    if ((pView->mUnk_77c & 0x10) && (u16) (a->mParams.mSecondCategoryMask & 0x20)) {
        if (TryRequestMovingPlayer(p)) {
            return TRUE;
        }
    }
    if (func_02098a94_inline2(pView)) {
        if (TryRequestSpinJumpContact(p)) {
            return TRUE;
        }
    }
    if (b->mParams.mCategory == 1) {
        if (b->mParams.mSecondCategory == 9) {
            if (TryRequestNetAttackContact(p)) {
                return TRUE;
            }
        } else if (b->mParams.mSecondCategory != 5) {
            if (TryRequestPlayerAttack(p)) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

void ReactiveObject::ResolveEnemyContact(Collider *a, ReactiveObject *b) {}

static inline BOOL func_02098a10_inline(ReactiveObject *a) {
    return ((SlotPlayer *) a)->mInvulnerableTimer != 0 || ((SlotPlayer *) a)->mSecondInvulnerableTimer != 0;
}

void ReactiveObject::ResolveContactWithPlayer(Collider *a, ReactiveObject *b) {
    if (func_02098a10_inline(b)) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

s32 ReactiveObject::ResolveBlueShellSlideContact(Collider *collider, ReactiveObject *other) {
    if (GetBlueShellSlideKind(other) == 1) {
        s32 z = collider->mHalfOverlapColumns[0];
        if ((z > 0 && other->mMoveSpeed > 0) || (z < 0 && other->mMoveSpeed < 0)) {
            other->mMoveSpeed = 0;
            return 2;
        }
        return 1;
    }
    return 0;
}

BOOL ReactiveObject::IsObjectInRect(ReactiveObject *other, u32 rectId) {
    s32 rectangle[4];
    FindZoneRectById(rectId, rectangle);
    s32 rectRight = rectangle[0] + rectangle[2];
    s32 rectBottom = rectangle[1] - rectangle[3];
    Vector *otherPos = &other->mPos;
    otherPos->x &= data_02085aa4;
    if (rectangle[0] <= otherPos->x && otherPos->x <= rectRight && rectangle[1] >= otherPos->y &&
        otherPos->y >= rectBottom) {
        return TRUE;
    }
    return FALSE;
}

void ReactiveObject::RefreshRectIdAt(Vector *position) {
    mContainingRectId = GetContainingRectId(position);
}

void ReactiveObject::func_ov000_020988d0(u32 a) {
    data_ov000_020ca2b8 |= 1 << (a & 0x1f);
}

void ReactiveObject::func_ov000_020988ac(u32 a) {
    data_ov000_020ca2b8 &= ~(1 << (a & 0x1f));
}

Vector ReactiveObject::NormalizeUnlessZero(Vector &a) {
    if (a.x == 0 && a.y == 0 && a.z == 0) {
        return a;
    }
    { Vector t = a.Normalize(); }
    return a;
}

u8 ReactiveObject::func_ov000_02098798(u32 a) {
    u16 i;
    u32 f;
    if (a != 0) {
        i = a << 2;
    } else {
        i = data_0208b168[0]->mUnk_1c << 2;
    }
    f = 0;
    if (mFallSlowed != 0 || mDepthIndex != 0) {
        f = 1;
    } else if (mUnk_3ea != 0) {
        f = 2;
    }
    u8 r = data_ov000_020c1fb8[i + f];
    if (mReflectTimer != 0) {
        r += 16;
    }
    return r;
}

u16 *func_ov000_02098788(u32 a) {
    return &data_ov000_020c5010[a];
}
