#include "ov000/code_020bd6b4.h"
#include "registers.h"
#include "ov000/code_020bec0c.h"
#include "ov052/code_021535a0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov000/code_020c0140.h"
#include "ov000/code_020c090c.h"
#include "ov000/code_020c0e18.h"
#include "ov000/code_020c4d64.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "ov052/code_0215c29c.h"
#include "ov054/code_0216f12c_ov054.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a25ac.h"
#include "ov000/code_020adc74.h"
#include "ov000/code_020ba98c.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_0205582c.h"
#include "code_02060f04.h"
#include "code_02066e98.h"

s32 data_ov000_020cc004[2];
u8 data_ov000_020cbfc0[2];
u8 data_ov000_020cbfc4[2];
u32 *data_ov000_020cbfdc;
u32 *data_ov000_020cbfd4;
u32 *data_ov000_020cbff0;
u32 *data_ov000_020cbfd8;
Unk020cbfe8 *data_ov000_020cbfe8;
u32 data_ov000_020cbfc8;
u32 data_ov000_020cbfe0;
u32 data_ov000_020cbfcc;
u32 data_ov000_020cbfd0;
u32 data_ov000_020cbfec;

static inline BOOL func_020bd6b4_inline1(void) {
    return data_02085a84 ? 1 : 0;
}

static inline BOOL func_020bd6b4_inline3(void) {
    return data_ov000_020ca880 == 0;
}

static inline s32 func_020bd6b4_inline2(void) {
    return func_020bd6b4_inline1() ? 2 : 1;
}

UnkStruct_020bdcc8::UnkStruct_020bdcc8() {}

UnkStruct_020bdcc8::~UnkStruct_020bdcc8() {}

void UnkStruct_020bdc78::InitSubScreen() {
    s32 i;

    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        data_ov000_020cc004[i] = 0;
        LoadSubScreenGraphics(i);
    }
    data_ov000_020cc2c0 = 0;
    data_ov000_020cc2c4 = 0;
}

void UnkStruct_020bdc78::LoadSubScreenGraphics(s32 b) {
    mUnk_04.LoadSubScreenGraphics(b);
}

void UnkStruct_020bdc78::func_ov000_020bd8b0() {
    static Unk020bd6b4Fn v1[1] = {&UnkStruct_020bdc78::func_ov000_020bd870};
    static Unk020bd6b4Fn v2[10] = {&UnkStruct_020bdc78::func_ov000_020bd1c0, &UnkStruct_020bdc78::func_ov000_020bd158,
                                   &UnkStruct_020bdc78::func_ov000_020bd180, &UnkStruct_020bdc78::func_ov000_020bd130,
                                   &UnkStruct_020bdc78::func_ov000_020bd1c0, &UnkStruct_020bdc78::func_ov000_020bd1c0,
                                   &UnkStruct_020bdc78::func_ov000_020bd1c0, &UnkStruct_020bdc78::func_ov000_020bd1c0,
                                   &UnkStruct_020bdc78::func_ov000_020bd108, &UnkStruct_020bdc78::func_ov000_020bd180};
    s32 i;

    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        if (data_ov000_020ca870 == 0) {
            (this->*v1[data_ov000_020cc004[i]])(i);
        } else if (data_ov000_020cc004[i] != 0) {
            (this->*v2[data_ov000_020cc004[i] - 1])(i);
            func_ov000_020be084(&mUnk_04);
        }
    }
}

void UnkStruct_020bdc78::func_ov000_020bd870(s32 b) {
    if (data_ov000_020ca870 != 0 && mUnk_04.mButtonState[b] == 0) {
        return;
    }
    mUnk_04.AdvanceButtonState(b);
}

void UnkStruct_020bdc78::func_ov000_020bd6b4() {
    static Unk020bd6b4Fn v1[11] = {&UnkStruct_020bdc78::func_ov000_020bd6a4, &UnkStruct_020bdc78::func_ov000_020bd6a4,
                                   &UnkStruct_020bdc78::func_ov000_020bd0fc, &UnkStruct_020bdc78::func_ov000_020bd0fc,
                                   &UnkStruct_020bdc78::func_ov000_020bd0fc, &UnkStruct_020bdc78::func_ov000_020bd0fc,
                                   &UnkStruct_020bdc78::func_ov000_020bd0fc, &UnkStruct_020bdc78::func_ov000_020bd0fc,
                                   &UnkStruct_020bdc78::func_ov000_020bd0fc, &UnkStruct_020bdc78::func_ov000_020bd6a4,
                                   &UnkStruct_020bdc78::func_ov000_020bd6a4};
    s32 i;

    for (i = 0; i < func_020bd6b4_inline2(); i++) {
        (this->*v1[data_ov000_020cc004[i]])(i);
    }
}
