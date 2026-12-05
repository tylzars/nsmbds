#include "code_01ff8be0.h"
#include "code_01ff8720.h"
#include "code_02059220.h"
#include "code_02066e98.h"


void func_01ff8e44(Unk01ff8e44 *a) {
    Unk01ff8c50 b;

    if ((a->mUnk_00 & 0x10) == 0x10) {
        MIi_CpuClear32(0, a->mUnk_3c, 8);
        MIi_CpuClear32(0, a->mUnk_44, 8);
        MIi_CpuClear32(0, a->mUnk_4c, 8);
        if (a->mUnk_08 != 0) {
            func_020598e0(a->mUnk_3c, a->mUnk_08);
        }
        if (a->mUnk_10 != 0) {
            func_020598e0(a->mUnk_44, a->mUnk_10);
        }
        if (a->mUnk_18 != 0) {
            func_020598e0(a->mUnk_4c, a->mUnk_18);
        }
        a->mUnk_00 &= ~0x10;
    }
    if (data_0208feac != 0) {
        G3dDrawInternal_(data_0208feac, a);
        return;
    }
    data_0208feac = &b;
    G3dDrawInternal_(&b, a);
    data_0208feac = 0;
}

#pragma define_section ITCM_DATA ".text" ".bss" abs32 RWX
#pragma section ITCM_DATA begin

void (*data_01ff8e24[8])(Unk01ff8720 *a, Unk01ff8768 *b) = {
    texmtxCalc_flag_,  texmtxCalc_flagS_,  texmtxCalc_flagR_,  texmtxCalc_flagRS_,
    texmtxCalc_flagT_, texmtxCalc_flagTS_, texmtxCalc_flagTR_,
    (void (*)(Unk01ff8720 *, Unk01ff8768 *)) texmtxCalc_flagTRS_,
};

#pragma section ITCM_DATA end

void G3dDrawInternal_Loop_(Unk01ff8c50 *renderState) {
    u8 b;

    do {
        renderState->mUnk_08 &= ~0x40;
        b = *renderState->mUnk_00;
        data_02085578[b & 0x1f](renderState, b & 0xe0);
    } while ((renderState->mUnk_08 & 0x20) == 0);
}

void G3dDrawInternal_(Unk01ff8c50 *renderState, Unk01ff8e44 *renderObj) {
    MIi_CpuClearFast(0, (u32 *) renderState, 0x188);
    renderState->mUnk_c4 = 1;
    renderState->mUnk_08 = 1;
    if (renderObj->mUnk_30 != 0) {
        renderState->mUnk_00 = renderObj->mUnk_30;
    } else {
        renderState->mUnk_00 = (u8 *) renderObj->mUnk_04 + renderObj->mUnk_04->mUnk_04;
    }
    renderState->mUnk_04 = renderObj;
    renderState->mUnk_d4 = (u8 *) renderObj->mUnk_04 + 0x40;
    renderState->mUnk_d8 = (u8 *) renderObj->mUnk_04 + renderObj->mUnk_04->mUnk_08;
    renderState->mUnk_dc = (u8 *) renderObj->mUnk_04 + renderObj->mUnk_04->mUnk_0c;
    renderState->mUnk_e8 = data_0208545c[renderObj->mUnk_04->mUnk_15];
    renderState->mUnk_ec = data_02085450[renderObj->mUnk_04->mUnk_15];
    renderState->mUnk_f0 = data_02085468[renderObj->mUnk_04->mUnk_16];
    renderState->mUnk_e0 = renderObj->mUnk_04->mUnk_1c;
    renderState->mUnk_e4 = renderObj->mUnk_04->mUnk_20;
    if (renderObj->mUnk_20 != 0 && renderObj->mUnk_24 < 32) {
        renderState->mUnk_0c[renderObj->mUnk_24] = renderObj->mUnk_20;
        renderState->mUnk_8c[renderObj->mUnk_24] = renderObj->mUnk_25;
    }
    if (renderObj->mUnk_00 & 1) {
        renderState->mUnk_08 |= 0x80;
    }
    if (renderObj->mUnk_00 & 2) {
        renderState->mUnk_08 |= 0x100;
    }
    if (renderObj->mUnk_00 & 4) {
        renderState->mUnk_08 |= 0x200;
    }
    if (renderObj->mUnk_00 & 8) {
        renderState->mUnk_08 |= 0x400;
    }
    if (renderObj->mUnk_28 != 0) {
        renderObj->mUnk_28(renderState);
    }
    G3dDrawInternal_Loop_(renderState);
    renderObj->mUnk_00 &= ~1;
}

void updateHintVec_(u32 *pVec, Unk01ff8be0 *pAnmObj) {
    s32 c;
    s32 d;

    if (pAnmObj == 0) {
        return;
    }
    do {
        for (c = 0; c < pAnmObj->mUnk_19; c++) {
            if (pAnmObj->mUnk_1a[c] & 0x100) {
                d = c >> 5;
                pVec[d] |= 1 << (c & 31);
            }
        }
        pAnmObj = pAnmObj->mUnk_10;
    } while (pAnmObj != 0);
}
