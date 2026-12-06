#include "code_02061ac4.h"
#include "registers.h"
#include "code_02061d7c.h"
#include "autoload_3/data_02094248.h"
#include "code_02060e68.h"

void GX_SetBankForBG(s32 bg) {
    u16 b = data_02094248.mUnk_02;
    u16 c = data_02094248.mUnk_00;

    data_02094248.mUnk_00 = ~bg & (c | b);
    data_02094248.mUnk_02 = bg;
    switch (bg) {
        case 8:
            reg_GX_VRAMCNT_D = 0x81;
            break;
        case 12:
            reg_GX_VRAMCNT_D = 0x89;
        case 4:
            reg_GX_VRAMCNT_C = 0x81;
            break;
        case 14:
            reg_GX_VRAMCNT_D = 0x91;
        case 6:
            reg_GX_VRAMCNT_C = 0x89;
        case 2:
            reg_GX_VRAMCNT_B = 0x81;
            break;
        case 15:
            reg_GX_VRAMCNT_D = 0x99;
        case 7:
            reg_GX_VRAMCNT_C = 0x91;
        case 3:
            reg_GX_VRAMCNT_B = 0x89;
        case 1:
            reg_GX_VRAMCNT_A = 0x81;
            break;
        case 11:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_B = 0x89;
            reg_GX_VRAMCNT_D = 0x91;
            break;
        case 13:
            reg_GX_VRAMCNT_D = 0x91;
        case 5:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_C = 0x89;
            break;
        case 9:
            reg_GX_VRAMCNT_A = 0x81;
            reg_GX_VRAMCNT_D = 0x89;
            break;
        case 10:
            reg_GX_VRAMCNT_B = 0x81;
            reg_GX_VRAMCNT_D = 0x89;
            break;
        case 112:
            reg_GX_VRAMCNT_G = 0x99;
        case 48:
            reg_GX_VRAMCNT_F = 0x91;
        case 16:
            reg_GX_VRAMCNT_E = 0x81;
            break;
        case 80:
            reg_GX_VRAMCNT_G = 0x91;
            reg_GX_VRAMCNT_E = 0x81;
            break;
        case 96:
            reg_GX_VRAMCNT_G = 0x89;
        case 32:
            reg_GX_VRAMCNT_F = 0x81;
            break;
        case 64:
            reg_GX_VRAMCNT_G = 0x81;
            break;
    }
    GX_VRAMCNT_SetLCDC_(data_02094248.mUnk_00);
}
