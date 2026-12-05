#include "code_0206320c.h"
#include "code_02066a60.h"
#include "code_02066e64.h"
#include "code_02066e98.h"
#include "code_02060f04.h"

extern u32 data_02085714;
extern u32 data_02094264;
extern u32 data_02094268;
extern u32 data_0209426c;
extern u32 data_02094270;
extern u32 data_02094274;
extern u32 data_02094278;

extern void MI_WaitDma(u32 a);
extern void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
extern void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size);
extern u32 func_0206118c(void);
extern void *G2S_GetBG0CharPtr(void);
extern void *G2S_GetBG0ScrPtr(void);
extern void *G2S_GetBG2ScrPtr(void);
extern void *G2S_GetBG3ScrPtr(void);
extern void *G2_GetBG1CharPtr(void);
extern void *G2_GetBG1ScrPtr(void);
extern void *G2_GetBG2ScrPtr(void);
extern void *G2_GetBG3ScrPtr(void);

void GXS_LoadBG0Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2S_GetBG0ScrPtr();

    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GX_LoadBG1Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2_GetBG1ScrPtr();

    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GX_LoadBG2Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2_GetBG2ScrPtr();

    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GXS_LoadBG2Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2S_GetBG2ScrPtr();

    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GX_LoadBG3Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2_GetBG3ScrPtr();

    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GXS_LoadBG3Scr(const void *src, u32 offset, u32 size) {
    u8 *p = G2S_GetBG3ScrPtr();

    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, p + offset, size);
    } else {
        MIi_CpuCopy16(src, p + offset, size);
    }
}

void GXS_LoadBG0Char(const void *src, u32 offset, u32 size) {
    u8 *p = G2S_GetBG0CharPtr();

    if (data_02085714 != -1 && size > 0x30) {
        MI_DmaCopy32(data_02085714, src, p + offset, size);
    } else {
        MIi_CpuCopy32(src, p + offset, size);
    }
}

void GX_LoadBG1Char(const void *src, u32 offset, u32 size) {
    u8 *p = G2_GetBG1CharPtr();

    if (data_02085714 != -1 && size > 0x30) {
        MI_DmaCopy32(data_02085714, src, p + offset, size);
    } else {
        MIi_CpuCopy32(src, p + offset, size);
    }
}

void GX_BeginLoadBGExtPltt(void) {
    s32 r = GX_ResetBankForBGExtPltt();

    data_02094278 = r;
    switch (r) {
    case 0:
        break;
    case 16:
        data_02094274 = 0x06880000;
        data_02094270 = 0;
        break;
    case 64:
        data_02094274 = 0x06894000;
        data_02094270 = 0x4000;
        break;
    case 32:
    case 96:
        data_02094274 = 0x06890000;
        data_02094270 = 0;
        break;
    }
}

void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    u32 d = data_02094274 + offset - data_02094270;

    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, src, (void *) d, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) d, size);
    }
}

void GX_EndLoadBGExtPltt(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    GX_SetBankForBGExtPltt(data_02094278);
    data_02094278 = 0;
    data_02094274 = 0;
    data_02094270 = 0;
}

void GX_BeginLoadOBJExtPltt(void) {
    s32 r = GX_ResetBankForOBJExtPltt();

    data_0209426c = r;
    if (r == 0) {
        return;
    }
    switch (r) {
    case 32:
        data_02094268 = 0x06890000;
        break;
    case 64:
        data_02094268 = 0x06894000;
        break;
    }
}

void func_02063288(const void *a, u32 b, u32 c) {
    u32 d = data_02094268 + b;

    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, a, (void *) d, c, 0, 0);
    } else {
        MIi_CpuCopy32(a, (void *) d, c);
    }
}

void GX_EndLoadOBJExtPltt(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    GX_SetBankForOBJExtPltt(data_0209426c);
    data_0209426c = 0;
    data_02094268 = 0;
}

void func_0206320c(void) {
    data_02094264 = func_0206118c();
}
