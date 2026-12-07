#include "ov008/code_020cc2e0_ov008.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_0200f3d8.h"
#include "main/code_020119e8.h"
#include "ov008/unk_types.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"

u32 data_ov008_020ee340;

inline UnkStruct_02039208::UnkStruct_02039208() {}
inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

UnkStruct_020e5830 *func_ov008_020cc604(void) {
    return new UnkStruct_020e5830();
}

Unk0204c9a4V data_ov008_020e5820 = {(Process * (*) (void) ) func_ov008_020cc604, 7, 0xf};

s32 UnkStruct_020e5830::TryInitOnCreate() {
    func_0200f3d8();
    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_ResetBankForBGExtPltt();
    GX_ResetBankForOBJExtPltt();
    GX_ResetBankForTex();
    GX_ResetBankForTexPltt();
    GX_ResetBankForClearImage();
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_ResetBankForSubBGExtPltt();
    GX_ResetBankForSubOBJExtPltt();
    GX_SetBankForTex(6);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForBG(8);
    GX_SetBankForOBJ(1);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJExtPltt(0x20);
    GX_SetGraphicsMode(1, 0, 1);
    data_02085a88 = 0x12;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x2810;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG1OFS = 0;
    MIi_CpuClearFast(0, G2_GetBG1ScrPtr(), 0x800);
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    GXS_LoadBGPltt(&data_ov008_020ee340, 0, 2);
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, -16);
    mUnk_64 = 0;
    mUnk_68 = 0;
    ResetHeapAndLoadSeqAndGroupZero(-1);
    return 1;
}

s32 UnkStruct_020e5830::Release() {
    return 1;
}

void UnkStruct_020e5830::NotifyEndRequested() {}

s32 UnkStruct_020e5830::DrawObject() {
    return 1;
}

s32 UnkStruct_020e5830::AdvanceOnExecute() {
    if (data_02088f48.mUnk_00.func_02007cb0() == 0) {
        return 1;
    }
    if ((u16) (data_02087650[data_02087634].mDownBits & 0xc) == 0xc) {
        func_020131fc(2, 0);
    } else if ((data_02087650[data_02087634].mPressedBits & 1) != 0) {
        if (mUnk_68 < 3) {
            TryReadSlotSaveBlockIntoCounters(mUnk_68, 0, &data_02088bdc);
            func_020131fc(func_02012934(mUnk_68), data_02088bdc.mUnk_20);
        } else {
            for (s32 i = 0; i < 3; i++) {
                TryResetAndWriteSlotSaveBlock(i, &data_02088bdc);
                TryResetAndWriteSlotSaveBlock(i + 3, &data_02088bdc);
            }
        }
    } else {
        u16 k = gRepeatBits[0];
        if ((k & 0x80) != 0) {
            mUnk_68 = mUnk_68 + 1;
            if (mUnk_68 > 3) {
                mUnk_68 = 0;
            }
        } else if ((k & 0x40) != 0) {
            mUnk_68 = mUnk_68 - 1;
            if (mUnk_68 < 0) {
                mUnk_68 = 3;
            }
        }
    }
    return 1;
}

inline UnkStruct_020e5830::~UnkStruct_020e5830() {}
