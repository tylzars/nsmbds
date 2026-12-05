#include "ov128/code_020e7824_ov128.h"
#include "ov128/code_020e6310_ov128.h"
#include "ov128/code_020e4e88_ov128.h"
#include "ov128/code_020e1108_ov128.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020e3a88_ov128.h"
#include "ov128/code_020e25a8_ov128.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020dff50_ov128.h"
#include "ov128/code_020dfabc_ov128.h"
#include "ov128/code_020df508_ov128.h"
#include "ov128/code_020de458_ov128.h"
#include "ov128/code_020dcee0_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "ov128/code_020ecbfc_ov128.h"
#include "ov128/code_020eb6b4_ov128.h"
#include "ov128/code_020e8c54_ov128.h"
#include "ov128/code_020ea1ac_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "main/unk_types.h"

const s32 data_ov128_020fbac4[5] = {0x2, -0x2, 0x2, -0x2, 0x2};
const s32 data_ov128_020fbad8[5] = {0x1, -0x1, 0x1, -0x1, 0x1};

extern Unk020e6094FnB data_ov128_020ffea4;
extern Unk020e6094FnB data_ov128_020ffeac;
extern Unk020e6094FnB data_ov128_020ffeb4;
extern Unk020e6094FnB data_ov128_020ffec4;
extern Unk020e6094FnB data_ov128_020ffecc;
extern Unk020e6094FnA data_ov128_020ffed4;
extern Unk020e6094FnA data_ov128_020ffedc;
extern Unk020e6094FnB data_ov128_020ffee4;
extern Unk020e6094FnB data_ov128_020ffeec;
extern Unk020e6094FnB data_ov128_020ffef4;
extern Unk020e6094FnA data_ov128_020ffefc;
extern Unk020e6094FnB data_ov128_020fff04;
extern Unk020e6094FnB data_ov128_020fff0c;
extern Unk020e6094FnB data_ov128_020fff14;
extern Unk020e6094FnB data_ov128_020fff1c;
extern Unk020e6094FnA data_ov128_020fff24;
extern Unk020e6094FnB data_ov128_020fff2c;
extern Unk020e6094FnB data_ov128_020fff34;
extern Unk020e6094FnB data_ov128_020fff3c;
extern Unk020e6094FnA data_ov128_020fff44;
extern Unk020e6094FnB data_ov128_020fff4c;
extern Unk020e6094FnB data_ov128_020fff54;
extern Unk020e6094FnA data_ov128_020fff5c;
extern Unk020e6094FnA data_ov128_020fff64;
extern Unk020e6094FnB data_ov128_020fff74;
extern Unk020e6094FnB data_ov128_020fff7c;
extern Unk020e6094FnB data_ov128_020fff84;


static inline s32 func_ov128_020eb6b4_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 func_ov128_020e4e88_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov128_020e4e88_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

static inline s32 func_ov128_020e0554_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov128_020e0554_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

static inline BOOL func_ov128_020dbe9c_inline(u8 a) {
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

static inline BOOL func_ov128_020dbe9c_inline2(u8 a) {
    BOOL r = FALSE;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        r = data_0208b4c8[a].mUnk_01 != 0;
    }
    return r;
}

UnkStruct_020e6094 *func_ov128_020e9090(void) {
    return new UnkStruct_020e6094();
}

typedef struct Unk02100000 {
    /* 00 */ UnkStruct_020e6094 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk02100000;

extern s32 data_ov128_020fff6c[];
extern u8 data_ov128_020fff8c[];
extern u16 data_ov128_020fffb0[];
extern u8 data_ov128_020fffc0[];
extern u8 data_ov128_020fffd0[];
extern u8 data_ov128_020fffe0[];
extern u16 data_ov128_020ffff0[];
extern u16 data_ov128_02100014[];
extern u8 data_ov128_0210002c[];
extern u8 data_ov128_02100048[];
extern u8 data_ov128_02100064[];
extern u8 data_ov128_02100080[];
extern u8 data_ov128_0210009c[];
extern u8 data_ov128_021000bc[];
extern u8 data_ov128_021000dc[];
extern u16 data_ov128_0210011c[];
extern u16 data_ov128_0210013c[];
extern u8 data_ov128_02100180[];
extern u8 data_ov128_021001a4[];
extern u8 data_ov128_021001c8[];
extern u8 data_ov128_021001ec[];
extern u8 data_ov128_02100210[];
extern u8 data_ov128_02100234[];
extern u8 data_ov128_02100258[];
extern u8 data_ov128_0210015c[];
extern u16 data_ov128_0210027c[];
extern u16 data_ov128_021002a4[];
extern u16 data_ov128_021002cc[];
extern u16 data_ov128_021002f4[];
extern u16 data_ov128_02100328[];
extern u16 data_ov128_0210035c[];
extern u16 data_ov128_021003e0[];
extern u16 data_ov128_02100428[];
extern u16 data_ov128_020ffebc[];
u8 data_ov128_021062f4[16];
u8 data_ov128_0210634c[28];
u16 data_ov128_02100328[26] = {32, 32, 32,  32,  32,  64,  64,  64,  64,  64,  96,  96,  96,
                               96, 96, 128, 128, 128, 128, 128, 160, 160, 160, 160, 160, 0};
u8 data_ov128_0210002c[28] = {0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0};
u16 data_ov128_02100428[36] = {16,  16,  16,  16,  16,  16,  48,  48,  48,  48,  48,  48,
                               80,  80,  80,  80,  80,  80,  112, 112, 112, 112, 112, 112,
                               144, 144, 144, 144, 144, 144, 176, 176, 176, 176, 176, 176};
u8 data_ov128_02100064[28] = {0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0};
u16 data_ov128_020ffff0[8] = {248, 16888, 8378, 0, 243, 6, 8345, 65535};
u8 data_ov128_02100258[36] = {0, 0, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1,
                              0, 0, 1, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 1, 0, 0};
u16 data_ov128_02100014[12] = {245, 5, 8313, 0, 248, 16888, 8314, 0, 245, 501, 8345, 65535};
u8 data_ov128_0210015c[36] = {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 0,
                              0, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0};
u8 data_ov128_0210009c[32] = {1, 0, 1, 0, 1, 2, 0, 2, 0, 2, 1, 0, 1, 0, 0, 2,
                              0, 0, 2, 0, 1, 0, 0, 2, 0, 2, 0, 0, 2, 0, 0, 0};
u8 data_ov128_02100180[36] = {1, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 1, 1, 0, 1, 0, 0, 1,
                              1, 0, 0, 1, 0, 1, 1, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 1};
u16 data_ov128_0210027c[20] = {238,  16877, 8378, 0,     3,    496, 8313, 0,     1,    9,
                               8345, 0,     248,  16888, 8314, 0,   238,  28677, 8378, 65535};
u8 data_ov128_021001a4[36] = {0, 1, 0, 1, 0, 1, 1, 0, 1, 0, 1, 0, 0, 1, 0, 1, 0, 1,
                              1, 0, 1, 0, 1, 0, 0, 1, 0, 1, 0, 1, 1, 0, 1, 0, 1, 0};
Unk02100000 data_ov128_02100000 = {func_ov128_020e9090, 350, 350, 2, 5, data_ov128_020fff6c};
u16 data_ov128_021002cc[20] = {242,  16881, 8378,  0,   243,  16885, 8217, 0, 33011, 5,
                               8219, 0,     16387, 501, 8281, 0,     3,    5, 8283,  65535};
u8 data_ov128_021000bc[32] = {1, 1, 1, 2, 2, 1, 1, 1, 2, 2, 1, 1, 1, 2, 2, 3,
                              3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 0};
u8 data_ov128_021001ec[36] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, 1, 0,
                              0, 1, 1, 1, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0};
u16 data_ov128_0210035c[32] = {245, 5, 8313, 0, 244, 16884, 8217, 0, 33012, 4,     8219, 0, 16388, 500,   8281, 0,
                               4,   4, 8283, 0, 239, 16877, 8314, 0, 3,     16878, 8378, 0, 1,     16386, 8378, 65535};
void *data_ov128_021000fc[8] = {data_ov128_0210035c, data_ov128_0210027c, data_ov128_021002a4, data_ov128_020fffb0,
                                data_ov128_021002cc, data_ov128_02100014, data_ov128_020ffff0, data_ov128_020ffebc};
u16 data_ov128_0210011c[16] = {80, 112, 144, 176, 80, 112, 144, 176, 80, 112, 144, 176, 80, 112, 144, 176};
u8 data_ov128_020fff8c[12] = {3, 4, 5, 1, 0, 0, 1, 2, 4, 3, 0, 0};
u8 data_ov128_02100210[36] = {1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 1,
                              1, 0, 1, 1, 0, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1};
u8 data_ov128_02100234[36] = {0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1,
                              1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 0, 0, 0, 1, 1, 0, 0};
u8 data_ov128_02100080[28] = {1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0};
u16 data_ov128_021002f4[26] = {64,  96,  128, 160, 192, 64,  96,  128, 160, 192, 64,  96,  128,
                               160, 192, 64,  96,  128, 160, 192, 64,  96,  128, 160, 192, 0};
u8 data_ov128_020fffc0[16] = {0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0};
u16 data_ov128_021002a4[20] = {239,  9, 8377, 0, 252,  493, 8377, 0,     241,  500,
                               8313, 0, 255,  8, 8377, 0,   248,  16888, 8378, 65535};
u8 data_ov128_021001c8[36] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0,
                              0, 1, 1, 1, 1, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0};
u16 *data_ov128_020fff98[3] = {data_ov128_0210013c, data_ov128_02100328, data_ov128_02100428};
u16 data_ov128_021003e0[36] = {48, 80, 112, 144, 176, 208, 48, 80, 112, 144, 176, 208, 48, 80, 112, 144, 176, 208,
                               48, 80, 112, 144, 176, 208, 48, 80, 112, 144, 176, 208, 48, 80, 112, 144, 176, 208};
u8 data_ov128_020fffe0[16] = {1, 0, 0, 1, 0, 1, 1, 0, 0, 1, 1, 0, 1, 0, 0, 1};
u16 data_ov128_020fffb0[8] = {238, 496, 8377, 0, 252, 508, 8313, 65535};
u8 data_ov128_020fffd0[16] = {1, 0, 0, 1, 1, 1, 0, 1, 1, 0, 1, 1, 1, 0, 0, 1};
u8 *data_ov128_0210039c[17] = {data_ov128_020fffc0, data_ov128_020fffd0, data_ov128_020fffe0, data_ov128_021062f4,
                               data_ov128_0210002c, data_ov128_02100048, data_ov128_02100064, data_ov128_0210634c,
                               data_ov128_02100080, data_ov128_0210015c, data_ov128_02100180, data_ov128_021001a4,
                               data_ov128_021001c8, data_ov128_021001ec, data_ov128_02100210, data_ov128_02100234,
                               data_ov128_02100258};
u16 *data_ov128_020fffa4[3] = {data_ov128_0210011c, data_ov128_021002f4, data_ov128_021003e0};
u8 data_ov128_02100048[28] = {1, 0, 0, 0, 1, 1, 1, 0, 0, 1, 1, 0, 1, 0, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 1, 0, 0, 0};
u8 data_ov128_021000dc[32] = {4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 6, 6, 6, 6, 6, 4,
                              4, 4, 4, 4, 5, 5, 5, 5, 5, 6, 6, 6, 6, 6, 0, 0};
u16 data_ov128_0210013c[16] = {48, 48, 48, 48, 80, 80, 80, 80, 112, 112, 112, 112, 144, 144, 144, 144};

s32 UnkStruct_020e6094::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xde01);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xde02);
    GX_LoadBGPltt(v1, 416, 96);
    func_020087c0(v1);
    v1 = func_020087f0(0xde03);
    GX_LoadBG3Scr(v1, 0, 2048);
    func_020087c0(v1);
    data_0208b594 |= 4;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9410;
    MIi_CpuClear16(0xf361, G2_GetBG2ScrPtr(), 4096);
    v1 = func_020087f0(0xde06);
    GX_LoadBG2Scr(v1, 2048, 2048);
    func_020087c0(v1);
    void *v2 = func_020087f0(0xde07);
    void *v3 = func_020087f0(0xde04);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    v1 = func_020087f0(0xde01);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2S_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xde02);
    GXS_LoadBGPltt(v1, 416, 96);
    func_020087c0(v1);
    v1 = func_020087f0(0xde00);
    GXS_LoadBG3Scr(v1, 0, 2048);
    func_020087c0(v1);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8410;
    MIi_CpuClear16(0xf361, G2S_GetBG2ScrPtr(), 4096);
    v1 = func_020087f0(0xde06);
    GXS_LoadBG2Scr(v1, 0, 2048);
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT &= ~3;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x610;
    v1 = func_020087f0(0xde05);
    GXS_LoadBG0Scr(v1, 0, 2048);
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov127_020996ac(47);
    func_ov128_020e8138();
    func_ov128_020e80f0();
    mUnk_2b70 = 0;
    mUnk_2b74 = 255;
    func_ov128_020e7de4();
    func_ov128_020e7c00();
    func_ov128_020e6d5c();
    func_ov128_020e6834();
    mUnk_2b68 = 1;
    mUnk_2b6c = 0;
    mUnk_2ea1 = 3;
    func_ov127_02099af0(32);
    func_ov127_0209987c(14, 128, 64, 0, -1, 16);
    mUnk_a8 = 0;
    return 1;
}

s32 UnkStruct_020e6094::func_v6() {
    (this->*data_ov128_021063d0[mUnk_2b68])();
    func_ov128_020e67dc();
    func_ov128_020e6144();
    return TRUE;
}

s32 UnkStruct_020e6094::func_v9() {
    func_ov128_020bb07c(224, 20, 1);
    func_ov128_020e6a04();
    func_ov128_020e6a4c();
    func_ov128_020e60dc();
    func_ov128_020e686c();
    func_ov128_020e75d4();
    return TRUE;
}

void UnkStruct_020e6094::func_v19(s32 a) {
    if (a == 0) {
        mUnk_64 = mUnk_64 + 1;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
    } else {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 9998) {
            mUnk_64 = 9998;
        }
        if (data_ov128_02104384 != 0) {
            data_ov128_02104384->mUnk_a8 = 0;
        }
        func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0);
    }
    func_ov127_020996ac(47);
    func_ov128_020e8138();
    func_ov128_020e7de4();
    func_ov128_020e7c00();
    func_ov128_020e6834();
    mUnk_2ea1 = 3;
    mUnk_2b68 = 0;
    func_ov127_0209987c(14, 128, 64, 0, -1, 16);
    func_02023b6c(0, 0);
    data_0208b590 &= ~1;
}

void UnkStruct_020e6094::func_ov128_020e8a90() {
    func_ov128_020e6d5c();
    mUnk_2b68 = 1;
    mUnk_2b6c = 0;
}

void UnkStruct_020e6094::func_ov128_020e8a1c() {
    if (mUnk_2b6c == 0) {
        func_ov128_020e6d08();
        mUnk_2ea6 = 0;
        mUnk_2ea7 = 2;
        return;
    }
    mUnk_2ea6 = mUnk_2ea6 + 1;
    if (mUnk_2ea6 >= 8) {
        mUnk_2ea6 = 0;
        mUnk_2ea7 = mUnk_2ea7 - 1;
    }
    if (mUnk_2ea7 == 0) {
        mUnk_2b68 = 2;
    }
}

void UnkStruct_020e6094::func_ov128_020e8980() {
    s32 v1;
    func_ov128_020e78c4();
    func_ov128_020e6d08();
    mUnk_2ea8 = 0;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
    }
    func_ov128_020e7824();
    func_ov128_020e7798();
    func_ov128_020e6d78();
}

void UnkStruct_020e6094::func_ov128_020e88d0() {
    s32 v3;
    s32 v2;
    s32 v1;
    func_ov128_020e6d08();
    v2 = 0;
    mUnk_2ea8 = 1;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        v3 = mUnk_2dba[v1];
        (this->*data_ov128_02106368[v3])(v1);
        if (v3 != 0) {
            v2++;
        }
    }
    if (v2 != 0) {
        return;
    }
    mUnk_2b68 = 4;
    mUnk_2d84 = 64;
}

void UnkStruct_020e6094::func_ov128_020e8840() {
    s32 v1;
    func_ov128_020e6d08();
    mUnk_2ea8 = 1;
    func_ov128_020e73c4();
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
    }
}

void UnkStruct_020e6094::func_ov128_020e87bc() {
    s32 v1;
    func_ov128_020e6d08();
    func_ov128_020e737c();
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
    }
}

void UnkStruct_020e6094::func_ov128_020e85d8() {
    s32 v2;
    s32 v1;
    s32 v3;
    UnkStruct_020bb3b4 *v4;
    func_ov128_020e6d08();
    v2 = 0;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
        if (mUnk_2dba[v1] != 0) {
            v2++;
        }
    }
    if (v2 != 0) {
        return;
    }
    if (mUnk_2d80 != 0) {
        mUnk_2d80--;
        if (mUnk_2ea5 == 0) {
            v3 = 0;
            if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
                if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
                    v3 = 1;
                }
            }
            if (v3 != 0) {
                mUnk_2d80 = 0;
            }
        }
        if ((s16) mUnk_2d80 > 0) {
            return;
        }
        mUnk_2d80 = 0;
        if (mUnk_2ea5 != 0) {
            func_ov128_020e65a4();
            func_ov128_020ba26c(0);
            func_ov128_020e6b44();
            mUnk_2ea2 = 0;
            mUnk_b2 = 0;
            v4 = data_ov128_02104384;
            if (v4 != 0) {
                if (v4->mUnk_a8 < 9999) {
                    v4->mUnk_a8 = v4->mUnk_a8 + 1;
                }
                if (v4->mUnk_a8 > v4->mUnk_ac) {
                    v4->mUnk_ac = v4->mUnk_a8;
                }
            }
            func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a8 : 0);
        } else {
            mUnk_2d80 = 16;
            mUnk_2b68 = 7;
            func_ov128_020e8268();
        }
    } else {
        func_ov128_020e6310();
        mUnk_2d86++;
    }
}

void UnkStruct_020e6094::func_ov128_020e8510() {
    s32 v1;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        (this->*data_ov128_02106368[mUnk_2dba[v1]])(v1);
    }
    if (mUnk_2d80 == 0) {
        return;
    }
    mUnk_2d80 = mUnk_2d80 - 1;
    if ((s16) mUnk_2d80 > 0) {
        return;
    }
    mUnk_2d80 = 0;
    func_ov128_020ba26c(18);
    mUnk_b2 = 0;
    mUnk_2ea2 = 0;
    func_ov128_020e6b44();
}

void UnkStruct_020e6094::func_ov128_020e84fc(s32 a) {
    mUnk_2e4a[a] = 0;
}

void UnkStruct_020e6094::func_ov128_020e8420(s32 a) {
    u32 v1;
    mUnk_2ea8 = mUnk_2ea8 + 1;
    if (mUnk_2d38[a] != 0) {
        mUnk_2d38[a]--;
        if ((s16) mUnk_2d38[a] < 0) {
            mUnk_2d38[a] = 0;
        }
        return;
    }
    mUnk_2cf0[a]++;
    if (mUnk_2e4a[a] != 0) {
        v1 = 4;
    } else {
        v1 = 8;
    }
    if (mUnk_2cf0[a] < v1) {
        return;
    }
    mUnk_2cf0[a] = 0;
    mUnk_2ca8[a]++;
    if (mUnk_2ca8[a] >= 5) {
        mUnk_2ca8[a] = 0;
        mUnk_2dba[a] = 0;
    }
}

void UnkStruct_020e6094::func_ov128_020e8388(s32 a) {
    mUnk_2cf0[a]++;
    if ((mUnk_2cf0[a] >> 3 & 1) != 0) {
        mUnk_2e26[a] = 1;
    } else {
        mUnk_2e26[a] = 0;
    }
    if (mUnk_2cf0[a] >= 64) {
        mUnk_2cf0[a] = 0;
        mUnk_2dba[a] = 0;
        mUnk_2e26[a] = 1;
    }
}

void UnkStruct_020e6094::func_ov128_020e82a0(s32 a) {
    s32 v3;
    s32 v2;
    s32 v1;
    s32 v4;
    mUnk_2c14[a] += 0x10000;
    if (mUnk_2c14[a] >> 12 >= 208) {
        mUnk_2dba[a] = 0;
        mUnk_2e26[a] = 0;
    }
    if (mUnk_2e4a[a] != 0) {
        return;
    }
    v1 = mUnk_2b7c;
    v2 = a;
    v3 = 0;
    while (v2 >= v1) {
        v2 -= v1;
        v3++;
    }
    if (v3 == v1 - 1) {
        mUnk_2e4a[a] = 1;
        return;
    }
    v4 = (v3 + 1) * v1 + v2;
    if ((mUnk_2c14[v4] - mUnk_2c14[a]) >> 12 > 0) {
        return;
    }
    mUnk_2e4a[a] = 1;
    mUnk_2dba[v4] = 3;
}

void UnkStruct_020e6094::func_ov128_020e8268() {
    s32 v1;
    for (v1 = 0; v1 < mUnk_2b7c; v1++) {
        mUnk_2dba[v1] = 3;
    }
}

void UnkStruct_020e6094::func_ov128_020e8138() {
    s32 v1;
    for (v1 = 0; v1 < 36; v1++) {
        mUnk_2b84[v1] = 0;
        mUnk_2c14[v1] = 0;
        mUnk_2ca8[v1] = 0;
        mUnk_2cf0[v1] = 0;
        mUnk_2d38[v1] = 0;
        mUnk_2dde[v1] = 0;
        mUnk_2dba[v1] = 0;
        mUnk_2e02[v1] = 0;
        mUnk_2e26[v1] = 0;
        mUnk_2e4a[v1] = 0;
    }
    mUnk_2b68 = 0;
    mUnk_2ea8 = 0;
    mUnk_2d80 = 0;
    mUnk_2d82 = 0;
    mUnk_2e9e = 0;
    mUnk_2ea0 = 0;
    mUnk_2ea1 = 0;
    for (v1 = 0; v1 < 32; v1++) {
        mUnk_2e6e[v1] = 0xff;
    }
    for (v1 = 0; v1 < 16; v1++) {
        mUnk_2e8e[v1] = 0;
    }
    mUnk_2ea3 = 0;
    mUnk_2e9f = 0;
    mUnk_2520 = 0;
    mUnk_2524 = 0;
    mUnk_2528 = 0;
    mUnk_252c = 0;
    mUnk_2530 = 0;
    mUnk_2535 = 0;
    mUnk_2536 = 0;
    mUnk_2534 = 0;
    mUnk_2538 = 0;
    mUnk_253c = 0;
    mUnk_2540 = 0;
    mUnk_2544 = 0;
    mUnk_2545 = 0;
    mUnk_2546 = 0;
    mUnk_2ea5 = 0;
    mUnk_2d86 = 0;
    func_ov128_020e685c();
    func_ov128_020e65e0();
    func_ov128_020e62e8();
}

void UnkStruct_020e6094::func_ov128_020e80f0() {
    s32 v1;
    s32 v2;
    for (v1 = 0; v1 < 5; v1++) {
        for (v2 = 0; v2 < 10; v2++) {
            mUnk_2d88[v1][v2] = 0xff;
        }
    }
}

BOOL UnkStruct_020e6094::func_ov128_020e8004() {
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    for (v1 = 0; v1 < 5; v1++) {
        v3 = 0;
        for (v2 = 0; v2 < 10; v2++) {
            if (mUnk_2e6e[v2] != mUnk_2d88[v1][v2]) {
                v3 = 1;
                break;
            }
        }
        if (v3 == 0) {
            return FALSE;
        }
    }
    for (v4 = 0; v4 < 4; v4++) {
        for (v5 = 0; v5 < 10; v5++) {
            mUnk_2d88[v4 + 1][v5] = mUnk_2d88[v4][v5];
        }
    }
    for (v2 = 0; v2 < 10; v2++) {
        mUnk_2d88[0][v2] = mUnk_2e6e[v2];
    }
    return TRUE;
}

void UnkStruct_020e6094::func_ov128_020e7de4() {
    s32 v1;
    s32 v2;
    u8 *v3;
    v1 = mUnk_64;
    while (v1 >= 30) {
        v1 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 30 >> 15;
        if (v1 == mUnk_2ca4) {
            v1 += ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 29 >> 15) + 1;
            if (v1 >= 30) {
                v1 -= 30;
            }
        }
        mUnk_2b70 = 0;
    }
    if (data_ov128_0210009c[v1] != 0 || mUnk_2b70 == 0) {
        if (mUnk_2b70 == 0) {
            mUnk_2b70 = mUnk_2b70 + 1;
        }
        v2 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15;
        v3 = &data_ov128_021000dc[v1];
        if (data_ov128_021000dc[v1] == 5) {
            v2 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15) + 4;
        }
        if (*v3 == 6) {
            v2 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) << 3 >> 15) + 9;
        }
        if (v2 == mUnk_2b74) {
            if (*v3 == 4) {
                v2 = v2 + (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15) + 1) & 3;
            } else if (*v3 == 6) {
                v2 += ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 7 >> 15) + 1;
                if (v2 >= 17) {
                    v2 -= 8;
                }
            } else {
                v2 += ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) << 2 >> 15) + 1;
                if (v2 >= 9) {
                    v2 -= 5;
                }
            }
        }
        mUnk_2b74 = v2;
    }
    mUnk_2b7c = data_ov128_021000dc[v1];
    mUnk_2b78 = mUnk_2b7c * mUnk_2b7c;
    mUnk_2b80 = data_ov128_021000bc[v1];
    mUnk_2ca4 = v1;
}

void UnkStruct_020e6094::func_ov128_020e7c00() {
    s32 v5;
    s32 v7;
    s32 v3;
    s32 v12;
    s32 v8;
    s32 v1;
    s32 v6;
    s32 v11;
    s32 v4;
    u32 v2;
    s32 v10;
    s32 v9;
    do {
        mUnk_2e9e = 0;
        for (v1 = 0, v9 = mUnk_2b78; v1 < v9; v1++, v9 = mUnk_2b78) {
            v2 = mUnk_2b7c - 4;
            v10 = mUnk_2b74;
            mUnk_2b84[v1] = data_ov128_020fffa4[v2][v1] << 12;
            mUnk_2c14[v1] = data_ov128_020fff98[v2][v1] << 12;
            mUnk_2dde[v1] = data_ov128_0210039c[v10][v1];
            mUnk_2e02[v1] = ((u8 *) ((u32 *) data_ov128_0210039c)[v10])[v1];
        }
        for (v4 = 0, v3 = mUnk_2b80; v4 < v3; v4++) {
            v5 = v9 * (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) >> 15;
            func_ov128_020e7b1c(v5);
            mUnk_2e6e[mUnk_2e9e] = v5;
            mUnk_2e9e++;
        }
        v6 = 0;
        for (v11 = 0; v11 < mUnk_2b78; v11++) {
            if (mUnk_2dde[v11] != mUnk_2e02[v11]) {
                v6++;
                break;
            }
        }
        v7 = 0;
        for (v12 = 0; v12 < v3; v12++) {
            for (v8 = v12 + 1; v8 < v3; v8++) {
                if (mUnk_2e6e[v12] == mUnk_2e6e[v8]) {
                    v7++;
                    break;
                }
            }
        }
        if (v7 != 0) {
            v6 = 0;
        }
    } while (func_ov128_020e8004() == 0 || v6 == 0);
}

void UnkStruct_020e6094::func_ov128_020e7b1c(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v1 = mUnk_2b7c;
    v2 = 3;
    v3 = 3;
    v4 = a % v1;
    v5 = a / v1;
    if (v4 == 0 || v4 == v1 - 1) {
        v2 = 2;
    }
    if (v5 == 0 || v5 == v1 - 1) {
        v3 = 2;
    }
    v4--;
    if (v4 < 0) {
        v4 = 0;
    }
    v5--;
    if (v5 < 0) {
        v5 = 0;
    }
    for (v6 = 0; v6 < v3; v6++) {
        for (v7 = 0; v7 < v2; v7++) {
            v8 = v4 + v7 + mUnk_2b7c * (v5 + v6);
            mUnk_2dde[v8] ^= 1;
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e7ae4(s32 a) {
    s32 v1;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        mUnk_2e26[v1] = 1;
    }
}

void UnkStruct_020e6094::func_ov128_020e78c4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Unk02021514 *v14;
    s32 a;
    if (mUnk_2ea8 != 0) {
        return;
    }
    v13 = 0;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        if (data_0208b4c8[data_0208b4c4].mUnk_01 != 0) {
            v13 = 1;
        }
    }
    if (v13 == 0) {
        return;
    }
    v1 = 0;
    v10 = mUnk_2b78;
    if (v10 <= 0) {
        return;
    }
    v14 = &data_0208b4c8[data_0208b4c4];
    v2 = v14->mUnk_02;
    v3 = v14->mUnk_03;
    do {
        v4 = v2 - (mUnk_2b84[v1] >> 12);
        v5 = v3 - (mUnk_2c14[v1] >> 12);
        if (v4 < -16 || v4 > 16 || v5 < -16 || v5 > 16) {
            continue;
        }
        mUnk_2e8e[mUnk_2ea3] = v1;
        mUnk_2ea3 = mUnk_2ea3 + 1;
        v6 = mUnk_2b7c;
        v7 = 3;
        v8 = 3;
        v9 = v1 % v6;
        v11 = v1 / v6;
        if (v9 == 0 || v9 == v6 - 1) {
            v7 = 2;
        }
        if (v11 == 0 || v11 == v6 - 1) {
            v8 = 2;
        }
        v9--;
        if (v9 < 0) {
            v9 = 0;
        }
        v11--;
        if (v11 < 0) {
            v11 = 0;
        }
        for (v12 = 0; v12 < v8; v12++) {
            for (a = 0; a < v7; a++) {
                v4 = v9 + a + mUnk_2b7c * (v11 + v12);
                mUnk_2dba[v4] = 1;
                mUnk_2dde[v4] ^= 1;
                mUnk_2d38[v4] = 8;
            }
        }

        mUnk_2d38[v1] = 0;
        mUnk_2ea9 = 40;
        mUnk_2ea0 = mUnk_2ea0 + 1;
        func_ov130_021232a8(0x17d);
        func_ov128_020e6b2c();
        return;
    } while (++v1 < v10);
}

void UnkStruct_020e6094::func_ov128_020e7824() {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_2ea8 == 0) {
        return;
    }
    if (mUnk_2ea9 == 0) {
        return;
    }
    mUnk_2ea9 = mUnk_2ea9 - 1;
    if (mUnk_2ea9 != 0) {
        return;
    }
    v3 = mUnk_2b78;
    v1 = 0;
    for (v2 = 0; v2 < v3; v2++) {
        if (mUnk_2dde[v2] != mUnk_2e02[v2]) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov130_021232a8(0x157);
}

void UnkStruct_020e6094::func_ov128_020e7798() {
    s32 v1;
    s32 v2;
    v1 = 0;
    if (mUnk_2ea8 != 0) {
        return;
    }
    for (v2 = 0; v2 < mUnk_2b78; v2++) {
        if (mUnk_2dde[v2] != mUnk_2e02[v2]) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    mUnk_2b68 = 6;
    mUnk_2ea5 = 1;
    mUnk_2d80 = 64;
}

void UnkStruct_020e6094::func_ov128_020e7734() {
    s32 v1;
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        if (mUnk_2dde[v1] != mUnk_2e02[v1]) {
            mUnk_2dba[v1] = 2;
            mUnk_2cf0[v1] = 0;
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e75d4() {
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v2;
    s32 v5;
    v1 = 0;
    if (mUnk_2b78 <= 0) {
        return;
    }
    do {
        if (mUnk_2e26[v1] != 0) {
            v2 = 0;
            if (mUnk_2b68 == 6) {
                v2 = 1;
            }
            v3 = mUnk_2b84[v1] >> 12;
            v4 = mUnk_2c14[v1] >> 12;
            v5 = mUnk_2dde[v1] * 3;
            if (mUnk_2dba[v1] == 1) {
                v5 = data_ov128_020fff8c[mUnk_2ca8[v1] + mUnk_2dde[v1] * 5];
            }
            func_ov127_02099dfc(data_ov128_0210631c[v5], v3, v4, -1, v2, 0);
            if (mUnk_2b68 == 1) {
                func_ov127_02099fd0(data_ov128_0210631c[mUnk_2e02[v1] * 3 + mUnk_2ea7], v3, v4, 0);
            } else {
                func_ov127_02099fd0(data_ov128_0210631c[mUnk_2e02[v1] * 3], v3, v4, 0);
            }
        }
        v1++;
    } while (v1 < mUnk_2b78);
}

void UnkStruct_020e6094::func_ov128_020e73c4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    if (mUnk_2d84 != 0) {
        mUnk_2d84--;
        if ((s16) mUnk_2d84 < 0) {
            mUnk_2d84 = 0;
        }
        return;
    }
    v1 = 0;
    for (v2 = 0; v2 < mUnk_2b78; v2++) {
        if (mUnk_2dba[v2] != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    if (mUnk_2ea3 == 255) {
        mUnk_2ea3 = 0;
        mUnk_2b68 = 2;
        func_ov128_020e6b54();
        func_ov128_020e6b1c();
        return;
    }
    mUnk_2ea3--;
    if (mUnk_2ea3 == 255) {
        mUnk_2ea3 = 0;
        mUnk_2b68 = 2;
        mUnk_2ea0 = 0;
        func_ov128_020e6b54();
        func_ov128_020e6b1c();
        return;
    }
    v3 = mUnk_2e8e[mUnk_2ea3];
    v4 = mUnk_2b7c;
    v5 = 3;
    v6 = 3;
    v7 = v3 % v4;
    v8 = v3 / v4;
    if (v7 == 0 || v7 == v4 - 1) {
        v6 = 2;
    }
    if (v8 == 0 || v8 == v4 - 1) {
        v5 = 2;
    }
    v7--;
    if (v7 < 0) {
        v7 = 0;
    }
    v8--;
    if (v8 < 0) {
        v8 = 0;
    }
    for (v10 = 0; v10 < v5; v10++) {
        for (v11 = 0; v11 < v6; v11++) {
            v9 = mUnk_2b7c * (v8 + v10) + (v7 + v11);
            mUnk_2dba[v9] = 1;
            mUnk_2dde[v9] ^= 1;
            mUnk_2d38[v9] = 8;
            mUnk_2e4a[v9] = 1;
        }
    }
    mUnk_2d38[v3] = 0;
    func_ov130_021232a8(0x17e);
}

void UnkStruct_020e6094::func_ov128_020e737c() {
    (this->*data_ov128_02106388[mUnk_2e9f])();
    func_ov128_020e6938();
}

void UnkStruct_020e6094::func_ov128_020e72bc() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (mUnk_2ea8 != 0) {
        return;
    }
    v1 = data_0208b4c4;
    v2 = 0;
    if (data_0208b4c8[v1].mUnk_00 != 0) {
        if (data_0208b4c8[v1].mUnk_01 != 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    v3 = data_0208b4c8[v1].mUnk_02 - 232;
    v4 = data_0208b4c8[v1].mUnk_03 - 16;
    if (v3 < -15) {
        return;
    }
    if (v3 > 15) {
        return;
    }
    if (v4 < -12) {
        return;
    }
    if (v4 > 12) {
        return;
    }
    mUnk_2e9f = 1;
    mUnk_2b68 = 5;
    mUnk_2d84 = 32;
}

void UnkStruct_020e6094::func_ov128_020e7220() {
    s32 v1;
    if (mUnk_2d84 != 0) {
        mUnk_2d84--;
        if ((s16) mUnk_2d84 < 0) {
            mUnk_2d84 = 0;
        }
        return;
    }
    for (v1 = 0; v1 < mUnk_2b78; v1++) {
        mUnk_2dba[v1] = 1;
        mUnk_2dde[v1] ^= 1;
        mUnk_2e4a[v1] = 1;
    }
    mUnk_2e9f = 2;
    mUnk_2d84 = 32;
}

void UnkStruct_020e6094::func_ov128_020e6fa8() {
    s32 v1[36];
    s32 v2;
    s32 v13;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v7;
    s32 v14;
    u8 *v12;
    if (mUnk_2d84 != 0) {
        mUnk_2d84--;
        if ((s16) mUnk_2d84 < 0) {
            mUnk_2d84 = 0;
        }
        return;
    }
    v2 = mUnk_2b78;
    v2 = (u32) v2;
    v3 = 0;
    for (v4 = 0; v4 < v2; v4++) {
        if (mUnk_2dba[v4] != 0) {
            v3++;
            break;
        }
    }

    if (v3 != 0) {
        return;
    }
    for (v4 = 0; v4 < 36; v4++) {
        v1[v4] = 0;
    }

    if (v2 > 0) {
        v12 = data_ov128_0210039c[mUnk_2b74];
        v5 = 0;
        do {
            v1[v5] = *(v12++);
            v5++;
        } while (v5 < v2);
    }
    v13 = mUnk_2e9e;
    v6 = 0;
    if (v13 > 0) {
        do {
            v7 = mUnk_2b7c;
            v8 = mUnk_2e6e[v6];
            v9 = 3;
            v10 = 3;
            v3 = v8 % v7;
            v4 = v8 / v7;
            if (v3 == 0 || v3 == v7 - 1) {
                v9 = 2;
            }
            if (v4 == 0 || v4 == v7 - 1) {
                v10 = 2;
            }
            v3--;
            if (v3 < 0) {
                v3 = 0;
            }
            v4--;
            if (v4 < 0) {
                v4 = 0;
            }
            for (v11 = 0; v11 < v10; v11++) {
                for (v14 = 0; v14 < v9; v14++) {
                    v1[v3 + v14 + v7 * (v4 + v11)] ^= 1;
                }
            }

            v6++;
        } while (v6 < v13);
    }
    for (v2 = 0; v2 < mUnk_2b78; v2++) {
        if (mUnk_2dde[v2] != v1[v2]) {
            mUnk_2dba[v2] = 1;
            mUnk_2dde[v2] ^= 1;
            mUnk_2e4a[v2] = 1;
        }
    }

    mUnk_2d84 = 64;
    mUnk_2e9f = 3;
    mUnk_2ea4 = 0;
}

void UnkStruct_020e6094::func_ov128_020e6e0c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    if (mUnk_2d84 != 0) {
        mUnk_2d84--;
        if ((s16) mUnk_2d84 < 0) {
            mUnk_2d84 = 0;
        }
        return;
    }
    if (mUnk_2ea4 >= mUnk_2e9e) {
        mUnk_2d80 = 80;
        mUnk_2b68 = 6;
        mUnk_2ea5 = 0;
        return;
    }
    v1 = mUnk_2e6e[mUnk_2ea4];
    v2 = mUnk_2b7c;
    v3 = 3;
    v4 = 3;
    v5 = v1 % v2;
    v6 = v1 / v2;
    if (v5 == 0 || v5 == v2 - 1) {
        v4 = 2;
    }
    if (v6 == 0 || v6 == v2 - 1) {
        v3 = 2;
    }
    v5--;
    if (v5 < 0) {
        v5 = 0;
    }
    v6--;
    if (v6 < 0) {
        v6 = 0;
    }
    for (v7 = 0; v7 < v3; v7++) {
        for (v8 = 0; v8 < v4; v8++) {
            v9 = mUnk_2b7c * (v6 + v7) + (v5 + v8);
            mUnk_2dba[v9] = 1;
            mUnk_2dde[v9] ^= 1;
            mUnk_2d38[v9] = 8;
        }
    }
    func_ov128_020e69bc(v1);
    mUnk_2d38[v1] = 0;
    mUnk_2d84 = 48;
    mUnk_2ea4++;
}

void UnkStruct_020e6094::func_ov128_020e6d78() {
    if (mUnk_2ea8 != 0) {
        return;
    }
    if (mUnk_2b68 == 6) {
        return;
    }
    if (mUnk_2ea0 < mUnk_2e9e) {
        return;
    }
    func_ov130_021232bc(9);
    func_ov128_020e6610();
    if (mUnk_2ea1 > 1) {
        mUnk_2b68 = 3;
        func_ov128_020e7734();
    } else {
        mUnk_2ea5 = 0;
        func_ov128_020e7734();
        mUnk_2b68 = 6;
        mUnk_2d80 = 80;
    }
}

void UnkStruct_020e6094::func_ov128_020e6d5c() {
    mUnk_2534 = 1;
    mUnk_2535 = 0;
    mUnk_2537 = 0;
}

void UnkStruct_020e6094::func_ov128_020e6d08() {
    if (mUnk_2534 == 0) {
        return;
    }
    (this->*data_ov128_021063a8[mUnk_2535])();
}

void UnkStruct_020e6094::func_ov128_020e6cd8() {
    mUnk_2520 = 0x110000;
    mUnk_2524 = 0x60000;
    mUnk_2528 = -0x3000;
    mUnk_2536 = 1;
    mUnk_2535 = 1;
}

void UnkStruct_020e6094::func_ov128_020e6c6c() {
    s32 v1;
    s32 v2;
    mUnk_2520 += mUnk_2528;
    mUnk_2528 -= 1024;
    v1 = 88;
    v2 = mUnk_2520 >> 12;
    if (data_0203bcd4 == 85) {
        v1 = 100;
    }
    if (v2 > v1) {
        return;
    }
    mUnk_2520 = v1 << 12;
    mUnk_2535 = 2;
    mUnk_2530 = 128;
}

void UnkStruct_020e6094::func_ov128_020e6c24() {
    if (mUnk_2530 != 0) {
        mUnk_2530--;
        if ((s16) mUnk_2530 < 0) {
            mUnk_2530 = 0;
        }
    } else {
        mUnk_2528 = -0x3000;
        mUnk_2535 = 3;
    }
}

void UnkStruct_020e6094::func_ov128_020e6b68() {
    mUnk_2520 += mUnk_2528;
    mUnk_2528 -= 1024;
    if ((mUnk_2520 >> 12) > -64) {
        return;
    }
    mUnk_2b6c++;
    mUnk_2535 = 4;
    mUnk_2520 = 0x10000;
    mUnk_2524 = 0x24000;
    func_ov127_020996ac(47);
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_2ea2 = 1;
    mUnk_2537 = mUnk_2e9e;
    mUnk_2530 = 0;
    func_ov128_020e7ae4(0);
    func_ov130_021232a8(0x17e);
}

void UnkStruct_020e6094::func_ov128_020e6b64() {}

void UnkStruct_020e6094::func_ov128_020e6b54() {
    mUnk_2536 = 1;
}

void UnkStruct_020e6094::func_ov128_020e6b44() {
    mUnk_2536 = 0;
}

void UnkStruct_020e6094::func_ov128_020e6b2c() {
    if (mUnk_2537 != 0) {
        mUnk_2537--;
    }
}

void UnkStruct_020e6094::func_ov128_020e6b1c() {
    mUnk_2537 = mUnk_2e9e;
}

void UnkStruct_020e6094::func_ov128_020e6a4c() {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_2536 == 0) {
        return;
    }
    if (mUnk_2535 != 4) {
        v1 = mUnk_2520 >> 12;
        v2 = mUnk_2524 >> 12;
        func_ov128_020b8ecc(v1, v2, mUnk_2e9e, -1, -1, 0, 0);
        v3 = 1;
        if (mUnk_2e9e >= 2) {
            v3 = 0;
        }
        func_ov127_0209a024(data_ov127_020b396c[v3], v1 + 44, v2, -1, -1);
    } else {
        func_ov127_02099dc8(data_ov127_020b3dec[mUnk_2537], mUnk_2520 >> 12, mUnk_2524 >> 12, -1, -1);
    }
}

void UnkStruct_020e6094::func_ov128_020e6a04() {
    if (mUnk_2ea2 == 0) {
        return;
    }
    func_ov127_02099dc8(data_ov128_02102e2c[mUnk_2ea1], 240, 36, -1, -1);
}

void UnkStruct_020e6094::func_ov128_020e69bc(s32 a) {
    mUnk_2544 = 1;
    mUnk_2545 = 1;
    mUnk_2538 = mUnk_2b84[a];
    mUnk_253c = mUnk_2c14[a] + 0x8000;
    mUnk_2540 = 48;
    mUnk_2542 = 0;
    mUnk_2546 = 0;
}

void UnkStruct_020e6094::func_ov128_020e6938() {
    if (mUnk_2544 == 0) {
        return;
    }
    mUnk_2540--;
    if ((s16) mUnk_2540 <= 0) {
        mUnk_2540 = 0;
        mUnk_2544 = 0;
        mUnk_2545 = 0;
        return;
    }
    (this->*data_ov128_02106334[mUnk_2546])();
}

void UnkStruct_020e6094::func_ov128_020e68f8() {
    mUnk_2542++;
    if (mUnk_2542 < 4) {
        return;
    }
    mUnk_2542 = 0;
    mUnk_253c -= 0x4000;
    mUnk_2546 = 1;
}

void UnkStruct_020e6094::func_ov128_020e68b8() {
    mUnk_2542++;
    if (mUnk_2542 < 8) {
        return;
    }
    mUnk_2542 = 0;
    mUnk_253c += 0x4000;
    mUnk_2546 = 2;
}

void UnkStruct_020e6094::func_ov128_020e68b4() {}

void UnkStruct_020e6094::func_ov128_020e686c() {
    if (mUnk_2545 == 0) {
        return;
    }
    func_ov127_02099e54(data_ov128_02102e9c, mUnk_2538 >> 12, mUnk_253c >> 12, 0);
}

void UnkStruct_020e6094::func_ov128_020e685c() {
    mUnk_254c[0].mUnk_06 = 0;
}

void UnkStruct_020e6094::func_ov128_020e6834() {
    mUnk_254c[0].mUnk_06 = 1;
    mUnk_2548 = 0;
    mUnk_254c[0].mUnk_00 = 0;
    mUnk_254c[0].mUnk_04 = 0;
    mUnk_254c[0].mUnk_07 = 0;
}

void UnkStruct_020e6094::func_ov128_020e67dc() {
    if (mUnk_254c[0].mUnk_06 == 0) {
        return;
    }
    (this->*data_ov128_02106304[mUnk_254c[0].mUnk_07])(0);
}

void UnkStruct_020e6094::func_ov128_020e67d8() {}

void UnkStruct_020e6094::func_ov128_020e672c(s32 a) {
    mUnk_254c[a].mUnk_04++;
    if (mUnk_254c[a].mUnk_04 >= 32) {
        mUnk_254c[a].mUnk_04 = 0;
        mUnk_254c[a].mUnk_07 = 2;
        return;
    }
    mUnk_254c[a].mUnk_00 = data_ov128_020fbac4[mUnk_254c[a].mUnk_04 >> 3];
    if (mUnk_254c[a].mUnk_04 == 1 || mUnk_254c[a].mUnk_04 == 17) {
        func_ov130_021232a8(0x17f);
    }
    func_02023b6c(0, mUnk_254c[a].mUnk_00);
}

void UnkStruct_020e6094::func_ov128_020e664c(s32 a) {
    mUnk_254c[a].mUnk_04++;
    if (mUnk_254c[a].mUnk_04 >= 32) {
        mUnk_254c[a].mUnk_04 = 0;
        mUnk_254c[a].mUnk_07 = 0;
        func_02023b6c(0, 0);
        data_0208b590 &= ~1;
        func_ov130_021232bc(244);
        mUnk_2ea1--;
        return;
    }
    mUnk_254c[a].mUnk_00 = data_ov128_020fbad8[mUnk_254c[a].mUnk_04 >> 3];
    if (mUnk_254c[a].mUnk_04 == 1 || mUnk_254c[a].mUnk_04 == 17) {
        func_ov130_021232a8(0x17f);
    }
    func_02023b6c(0, mUnk_254c[a].mUnk_00);
}

void UnkStruct_020e6094::func_ov128_020e6610() {
    if (mUnk_254c[0].mUnk_07 != 0) {
        return;
    }
    mUnk_254c[0].mUnk_07 = 1;
    mUnk_254c[0].mUnk_04 = 0;
    data_0208b590 |= 1;
}

void UnkStruct_020e6094::func_ov128_020e65e0() {
    mUnk_2564 = 0;
    func_02023b94(0, 0);
    func_02023b44(0, 0);
}

void UnkStruct_020e6094::func_ov128_020e65a4() {
    mUnk_2564 = 1;
    mUnk_254c[0].mUnk_08 = 0;
    mUnk_2558 = 0;
    mUnk_255c = 0;
    mUnk_2560 = 0;
    mUnk_2566 = 0;
    mUnk_2567 = 0;
    mUnk_2565 = 0;
    func_ov130_021232a8(384);
}

void UnkStruct_020e6094::func_ov128_020e6310() {
    u32 v1;
    u32 v2;
    s32 v4;
    s32 v3;
    if (mUnk_2565 == 0) {
        mUnk_2566++;
        if (mUnk_2566 >> 1 & 1) {
            mUnk_254c[0].mUnk_08 = 8192;
        } else {
            mUnk_254c[0].mUnk_08 = -8192;
        }
        if (mUnk_2567 != 0) {
            mUnk_2567--;
        } else {
            v3 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 7 >> 15) * 5;
            v4 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) << 4 >> 15) + 176;
            func_ov128_020e6204(v3 << 12, v4 << 12, 0);
            v1 = func_020442b0(&data_0208b5e8.mUnk_00);
            v2 = func_020442b0(&data_0208b5e8.mUnk_00);
            func_ov128_020e6204(256 - ((v1 >> 16 & 0x7fff) * 7 >> 15) * 5 << 12,
                                ((v2 >> 16 & 0x7fff) << 4 >> 15) + 176 << 12, 0);
            mUnk_2567 = 3;
        }
        if (mUnk_2566 >= 60) {
            mUnk_2565++;
            mUnk_2566 = 0;
            mUnk_2567 = 0;
            mUnk_254c[0].mUnk_08 = 0;
            mUnk_2560 = 0x1000;
        }
    } else if (mUnk_2558 < 0x200000) {
        mUnk_2558 += mUnk_2560;
        mUnk_2560 += 512;
        if (mUnk_2558 >= 0x200000) {
            mUnk_2558 = 0x200000;
        }
        if (mUnk_2567 != 0) {
            mUnk_2567--;
        } else {
            v4 = mUnk_2558 >> 12;
            if (v4 >= 0 && v4 <= 192) {
                v4 = 192 - v4 << 12;
            } else if (v4 >= 256) {
                v4 = -32 - (v4 - 256) << 12;
            }
            v3 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 7 >> 15) * 5;
            func_ov128_020e6204(v3 << 12, v4, 1);
            v3 = 256 - ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 7 >> 15) * 5;
            func_ov128_020e6204(v3 << 12, v4, 1);
            mUnk_2567 = 2;
        }
    }
    v3 = mUnk_254c[0].mUnk_08 >> 12;
    v3 = (s32) v3;
    v4 = mUnk_2558 >> 12;
    func_02023b94(v3, v4);
    if (v4 >= 256) {
        v4 = 256;
    }
    func_02023b44(v3, v4);
}

void UnkStruct_020e6094::func_ov128_020e62e8() {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        mUnk_2568[v1].mUnk_10 = 0;
        mUnk_2568[v1].mUnk_15 = 0;
    }
}

void UnkStruct_020e6094::func_ov128_020e6204(s32 a, s32 b, s32 c) {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (mUnk_2568[v1].mUnk_10 == 0) {
            mUnk_2568[v1].mUnk_10 = 1;
            mUnk_2568[v1].mUnk_15 = 1;
            mUnk_2568[v1].mUnk_14 = 0;
            mUnk_2568[v1].mUnk_12 = 0;
            mUnk_2568[v1].mUnk_13 = 0;
            mUnk_2568[v1].mUnk_11 = c;
            mUnk_2568[v1].mUnk_08 = 0;
            mUnk_2568[v1].mUnk_0c = 0;
            mUnk_2568[v1].mUnk_00 = a;
            mUnk_2568[v1].mUnk_04 = b;
            if (c != 0) {
                mUnk_2568[v1].mUnk_16 = 0;
            } else {
                mUnk_2568[v1].mUnk_16 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
            }
            if (a >= 0x80000) {
                mUnk_2568[v1].mUnk_08 = -256;
            } else {
                mUnk_2568[v1].mUnk_08 = 256;
            }
            return;
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e6144() {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (mUnk_2568[v1].mUnk_10 != 0) {
            if (mUnk_2568[v1].mUnk_11 == 0) {
                mUnk_2568[v1].mUnk_00 += mUnk_2568[v1].mUnk_08;
                mUnk_2568[v1].mUnk_04 += mUnk_2568[v1].mUnk_0c;
                mUnk_2568[v1].mUnk_0c -= 768;
                if (mUnk_2568[v1].mUnk_08 > 0) {
                    mUnk_2568[v1].mUnk_08 += 3072;
                } else {
                    mUnk_2568[v1].mUnk_08 -= 3072;
                }
            }
            mUnk_2568[v1].mUnk_14++;
            if (mUnk_2568[v1].mUnk_14 >= 4) {
                mUnk_2568[v1].mUnk_13++;
                if (mUnk_2568[v1].mUnk_13 >= 5) {
                    mUnk_2568[v1].mUnk_10 = 0;
                    mUnk_2568[v1].mUnk_15 = 0;
                }
            }
        }
    }
}

void UnkStruct_020e6094::func_ov128_020e60dc() {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (mUnk_2568[v1].mUnk_15 != 0) {
            func_ov127_0209a024(data_ov128_021000fc[mUnk_2568[v1].mUnk_12], mUnk_2568[v1].mUnk_00 >> 12,
                                mUnk_2568[v1].mUnk_04 >> 12, -1, -1);
        }
    }
}

UnkStruct_020e6094::~UnkStruct_020e6094() {}

void *data_ov128_0210631c[6] = {(void *) data_ov127_020b3d54.mUnk_00, (void *) data_ov127_020b3d54.mUnk_04,
                                (void *) data_ov127_020b3d54.mUnk_08, (void *) data_ov127_020b3d80.mUnk_00,
                                (void *) data_ov127_020b3d80.mUnk_04, (void *) data_ov127_020b3d80.mUnk_08};

Unk020e6094FnB data_ov128_021063d0[8] = {
    data_ov128_020fff0c, data_ov128_020fff84,
    data_ov128_020fff7c, data_ov128_020ffee4,
    data_ov128_020ffeac, data_ov128_020ffec4,
    data_ov128_020ffeb4, data_ov128_020fff74};

Unk020e6094FnA data_ov128_02106368[4] = {
    data_ov128_020fff44, data_ov128_020fff64,
    data_ov128_020fff24, data_ov128_020ffedc};

Unk020e6094FnB data_ov128_02106388[4] = {
    data_ov128_020ffecc, data_ov128_020fff54,
    data_ov128_020fff04, data_ov128_020fff34};

Unk020e6094FnB data_ov128_021063a8[5] = {
    data_ov128_020fff14, data_ov128_020fff3c,
    data_ov128_020fff2c, data_ov128_020ffeec,
    data_ov128_020fff4c};

Unk020e6094FnB data_ov128_02106334[3] = {data_ov128_020ffef4,
                                         data_ov128_020ffea4,
                                         data_ov128_020fff1c};

Unk020e6094FnA data_ov128_02106304[3] = {data_ov128_020fff5c,
                                         data_ov128_020ffed4,
                                         data_ov128_020ffefc};
