#include "code_0206320c.h"

extern u32 data_02085714;
extern u32 data_02094264;
extern u32 data_02094268;
extern u32 data_0209426c;
extern u32 data_02094270;
extern u32 data_02094274;
extern u32 data_02094278;

extern void MI_WaitDma(u32 a);
extern void MI_DmaCopy32Async(u32 a, const void *b, void *c, u32 d, void *e, void *f);
extern void MI_DmaCopy32(u32 a, const void *b, void *c, u32 d);
extern void MI_DmaCopy16(u32 a, const void *b, void *c, u32 d);
extern void MIi_CpuCopy32(const void *a, void *b, u32 c);
extern void MIi_CpuCopy16(const void *a, void *b, u32 c);
extern u32 func_0206118c(void);
extern void func_0206178c(u32 a);
extern s32 func_02061218(void);
extern void func_02061844(u32 a);
extern s32 func_0206123c(void);
extern u32 G2S_GetBG0CharPtr(void);
extern u32 G2S_GetBG0ScrPtr(void);
extern u32 G2S_GetBG2ScrPtr(void);
extern u32 G2S_GetBG3ScrPtr(void);
extern u32 G2_GetBG1CharPtr(void);
extern u32 G2_GetBG1ScrPtr(void);
extern u32 G2_GetBG2ScrPtr(void);
extern u32 G2_GetBG3ScrPtr(void);

void func_0206382c(const void *a, u32 b, u32 c) {
    u32 p = G2S_GetBG0ScrPtr();

    if (data_02085714 != -1 && c > 0x1c) {
        MI_DmaCopy16(data_02085714, a, (void *) (p + b), c);
    } else {
        MIi_CpuCopy16(a, (void *) (p + b), c);
    }
}

void func_020637c4(const void *a, u32 b, u32 c) {
    u32 p = G2_GetBG1ScrPtr();

    if (data_02085714 != -1 && c > 0x1c) {
        MI_DmaCopy16(data_02085714, a, (void *) (p + b), c);
    } else {
        MIi_CpuCopy16(a, (void *) (p + b), c);
    }
}

void func_0206375c(const void *a, u32 b, u32 c) {
    u32 p = G2_GetBG2ScrPtr();

    if (data_02085714 != -1 && c > 0x1c) {
        MI_DmaCopy16(data_02085714, a, (void *) (p + b), c);
    } else {
        MIi_CpuCopy16(a, (void *) (p + b), c);
    }
}

void func_020636f4(const void *a, u32 b, u32 c) {
    u32 p = G2S_GetBG2ScrPtr();

    if (data_02085714 != -1 && c > 0x1c) {
        MI_DmaCopy16(data_02085714, a, (void *) (p + b), c);
    } else {
        MIi_CpuCopy16(a, (void *) (p + b), c);
    }
}

void func_0206368c(const void *a, u32 b, u32 c) {
    u32 p = G2_GetBG3ScrPtr();

    if (data_02085714 != -1 && c > 0x1c) {
        MI_DmaCopy16(data_02085714, a, (void *) (p + b), c);
    } else {
        MIi_CpuCopy16(a, (void *) (p + b), c);
    }
}

void func_02063624(const void *a, u32 b, u32 c) {
    u32 p = G2S_GetBG3ScrPtr();

    if (data_02085714 != -1 && c > 0x1c) {
        MI_DmaCopy16(data_02085714, a, (void *) (p + b), c);
    } else {
        MIi_CpuCopy16(a, (void *) (p + b), c);
    }
}

void func_020635bc(const void *a, u32 b, u32 c) {
    u32 p = G2S_GetBG0CharPtr();

    if (data_02085714 != -1 && c > 0x30) {
        MI_DmaCopy32(data_02085714, a, (void *) (p + b), c);
    } else {
        MIi_CpuCopy32(a, (void *) (p + b), c);
    }
}

void func_02063554(const void *a, u32 b, u32 c) {
    u32 p = G2_GetBG1CharPtr();

    if (data_02085714 != -1 && c > 0x30) {
        MI_DmaCopy32(data_02085714, a, (void *) (p + b), c);
    } else {
        MIi_CpuCopy32(a, (void *) (p + b), c);
    }
}

void func_02063450(void) {
    s32 r = func_0206123c();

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

void func_020633d0(const void *a, u32 b, u32 c) {
    u32 d = data_02094274 + b - data_02094270;

    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, a, (void *) d, c, 0, 0);
    } else {
        MIi_CpuCopy32(a, (void *) d, c);
    }
}

void func_0206336c(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    func_02061844(data_02094278);
    data_02094278 = 0;
    data_02094274 = 0;
    data_02094270 = 0;
}

void func_020632fc(void) {
    s32 r = func_02061218();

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

void func_02063230(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    func_0206178c(data_0209426c);
    data_0209426c = 0;
    data_02094268 = 0;
}

void func_0206320c(void) {
    data_02094264 = func_0206118c();
}
