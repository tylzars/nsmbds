#include "vram_load_2d_graphics_3.h"
#include "dma_copy_fill_wait_6.h"
#include "cpu_copy_clear_16.h"
#include "code_02066e98.h"
#include "vram_bank_display_setup_4.h"

#include "autoload_3/vram_bank_masks.h"
#include "autoload_3/thread_and_vram_state.h"
#include "geometry_render_state_3.h"
#include "dma_copy_fill_wait_4.h"
#include "code_02061d7c.h"

void GXS_LoadBG0Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2S_GetBG0ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GX_LoadBG1Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2_GetBG1ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GX_LoadBG2Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2_GetBG2ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GXS_LoadBG2Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2S_GetBG2ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GX_LoadBG3Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2_GetBG3ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GXS_LoadBG3Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2S_GetBG3ScrPtr();

    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GXS_LoadBG0Char(const void *src, u32 offset, u32 size) {
    u8 *p = G2S_GetBG0CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, p + offset, size);
    } else {
        MIi_CpuCopy32(src, p + offset, size);
    }
}

void GX_LoadBG1Char(const void *src, u32 offset, u32 size) {
    u8 *p = G2_GetBG1CharPtr();

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, p + offset, size);
    } else {
        MIi_CpuCopy32(src, p + offset, size);
    }
}

void GX_BeginLoadBGExtPltt(void) {
    s32 r = GX_ResetBankForBGExtPltt();

    sBGExtPltt = r;
    switch (r) {
    case 0:
        break;
    case 16:
        gBgExtPaletteLoadBase = 0x06880000;
        gBgExtPaletteLoadBaseOffset = 0;
        break;
    case 64:
        gBgExtPaletteLoadBase = 0x06894000;
        gBgExtPaletteLoadBaseOffset = 0x4000;
        break;
    case 32:
    case 96:
        gBgExtPaletteLoadBase = 0x06890000;
        gBgExtPaletteLoadBaseOffset = 0;
        break;
    }
}

void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    u32 d = gBgExtPaletteLoadBase + offset - gBgExtPaletteLoadBaseOffset;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) d, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) d, size);
    }
}

void GX_EndLoadBGExtPltt(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForBGExtPltt(sBGExtPltt);
    sBGExtPltt = 0;
    gBgExtPaletteLoadBase = 0;
    gBgExtPaletteLoadBaseOffset = 0;
}

void GX_BeginLoadOBJExtPltt(void) {
    s32 r = GX_ResetBankForOBJExtPltt();

    sOBJExtPltt = r;
    if (r == 0) {
        return;
    }
    switch (r) {
    case 32:
        gObjExtPaletteLoadBase = 0x06890000;
        break;
    case 64:
        gObjExtPaletteLoadBase = 0x06894000;
        break;
    }
}

void GX_LoadOBJExtPltt(const void *src, u32 offset, u32 size) {
    u32 d = gObjExtPaletteLoadBase + offset;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) d, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) d, size);
    }
}

void GX_EndLoadOBJExtPltt(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForOBJExtPltt(sOBJExtPltt);
    sOBJExtPltt = 0;
    gObjExtPaletteLoadBase = 0;
}

void GXS_BeginLoadBGExtPltt(void) {
    sSubBGExtPltt = GX_ResetBankForSubBGExtPltt();
}
