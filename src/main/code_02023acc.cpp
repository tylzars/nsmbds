#include "main/code_02023acc.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_020046d8.h"
#include "main/code_02007f70.h"
#include "main/code_020236bc.h"
#include "main/code_020247a8.h"
#include "code_02066e98.h"
#include "code_01ffc968.h"
#include "code_01ff9010.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "autoload_2/code_02043380.h"
#include "code_020624c8.h"
#include "registers.h"
#include "autoload_3/data_0208b580.h"
#include "main/code_02025f50.h"
#include "code_02060e38.h"
#include "code_0204430c.h"
#include "code_02060f04.h"

extern "C" u8 gIsG3xEnabled = 1;

#pragma thumb on
void InitDisplayAndG3x(void) {
    NopInitDisplay();
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    GX_VBlankIntr(1);
    GX_SetBankForLCDC(0x1ff);
    MIi_CpuClearFast(0, (u32 *) 0x06800000, 0xa4000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(0xc0, (u32 *) 0x07000000, 0x400);
    MIi_CpuClearFast(0, (u32 *) HW_BG_PLTT, 0x400);
    gSceneHooks = 0;
    gActiveObjectFade = 0;
    data_0208b5dc = 0;
    gActiveEndFade = 0;
    InitG3xTextureBanksAndMatrix();
    NopAfterG3xInit();
}

void UpdateSceneHooksBeforeFlush(void) {
    if (gSceneHooks != 0) {
        gSceneHooks->UpdateBeforeGeometryFlush();
    }
}

void ResetFrameAndUpdateFades(void) {
    if (gSceneHooks != 0) {
        if (gSceneHooks->TryContinueFrameStart() == 0) {
            func_02023adc();
            func_02023b14();
            return;
        }
    }
    func_0202486c();
    if (gIsG3xEnabled != 0) {
        ResetG3xAndSetIdentity();
    }
    func_020236bc();
    func_02023adc();
    func_02023b14();
    func_02023af8();
}

void WriteVBlankRegisters(void) {
    if (gSceneHooks != 0) {
        if (gSceneHooks->TryContinueVBlankWrite() == 0) {
            return;
        }
    }
    func_020248dc();
    UploadOam();
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffffe0ff) | (data_0208b594 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffffe0ff) | (data_0208b590 << 8);
    if ((reg_GX_DISPCNT & 8) == 0) {
        reg_G2_BG0OFS = (data_0208b5d4 & 0x1ff) | ((data_0208b5d0 << 16) & 0x01ff0000);
    } else {
        G2Bg0OfsWrite(data_0208b5d4);
    }
    reg_G2_BG1OFS = (gMainBg1ScrollX & 0x1ff) | ((data_0208b5a8 << 16) & 0x01ff0000);
    reg_G2_BG2OFS = (data_0208b5c4 & 0x1ff) | ((data_0208b5c0 << 16) & 0x01ff0000);
    reg_G2_BG3OFS = (data_0208b5b8 & 0x1ff) | ((data_0208b5bc << 16) & 0x01ff0000);
    reg_GXS_DB_DISPCNT;
    reg_G2S_DB_BG0OFS = (data_0208b5b4 & 0x1ff) | ((data_0208b598 << 16) & 0x01ff0000);
    reg_G2S_DB_BG1OFS = (data_0208b59c & 0x1ff) | ((data_0208b5a0 << 16) & 0x01ff0000);
    reg_G2S_DB_BG2OFS = (data_0208b5a4 & 0x1ff) | ((data_0208b5ac << 16) & 0x01ff0000);
    reg_G2S_DB_BG3OFS = (data_0208b5b0 & 0x1ff) | ((data_0208b5c8 << 16) & 0x01ff0000);
}

void UpdateSceneHooksOnVBlank(void) {
    if (gSceneHooks != 0) {
        gSceneHooks->UpdateOnVBlank();
    }
    data_0208b584 = 0;
}

void FlushAndSwapBuffersIfEnabled(void) {
    if (gIsG3xEnabled != 0) {
        NNS_G3dGeFlushBuffer();
        reg_G3_SWAP_BUFFERS = 3;
        data_0208b584 = 1;
    }
}

void func_02023bfc(void) {
    FlushAndSwapBuffersIfEnabled();
    reg_GX_POWCNT |= 8;
    reg_GX_POWCNT |= 4;
    gIsG3xEnabled = 1;
}

void func_02023bd0(void) {
    FlushAndSwapBuffersIfEnabled();
    reg_GX_POWCNT &= ~8;
    reg_GX_POWCNT &= ~4;
    gIsG3xEnabled = 0;
}

void func_02023bbc(u32 a, u32 b) {
    data_0208b5d4 = a;
    data_0208b5d0 = b;
}

void func_02023ba8(u32 a, u32 b) {
    gMainBg1ScrollX = a;
    data_0208b5a8 = b;
}

void func_02023b94(u32 a, u32 b) {
    data_0208b5c4 = a;
    data_0208b5c0 = b;
}

void func_02023b80(u32 a, u32 b) {
    data_0208b5b8 = a;
    data_0208b5bc = b;
}

void func_02023b6c(u32 a, u32 b) {
    data_0208b5b4 = a;
    data_0208b598 = b;
}

void SetSubBg1Scroll(u32 horizontal, u32 vertical) {
    data_0208b59c = horizontal;
    data_0208b5a0 = vertical;
}

void func_02023b44(u32 a, u32 b) {
    data_0208b5a4 = a;
    data_0208b5ac = b;
}

void func_02023b30(u32 a, u32 b) {
    data_0208b5b0 = a;
    data_0208b5c8 = b;
}

void func_02023b14(void) {
    if (gActiveObjectFade != 0) {
        gActiveObjectFade->UpdateFade();
    }
}

void func_02023af8(void) {
    if (data_0208b5dc != 0) {
        data_0208b5dc->UpdateFade();
    }
}

void func_02023adc(void) {
    if (gActiveEndFade != 0) {
        gActiveEndFade->UpdateFade();
    }
}

s32 UnkStruct_02023e00::TryContinueFrameStart() {
    return 1;
}

s32 UnkStruct_02023e00::UpdateBeforeGeometryFlush() {
    return 1;
}

s32 UnkStruct_02023e00::TryContinueVBlankWrite() {
    return 1;
}

s32 UnkStruct_02023e00::UpdateOnVBlank() {
    return 1;
}
#pragma thumb off
