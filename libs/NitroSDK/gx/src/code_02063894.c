#include "code_02063894.h"

void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size);
extern u32 data_02085714;
void MIi_CpuCopy16(const void *srcp, void *destp, s32 size);
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);

void GX_LoadBGPltt(const void *src, u32 offset, u32 size) {
    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, (void *) (0x5000000 + offset), size);
    } else {
        MIi_CpuCopy16(src, (void *) (0x5000000 + offset), size);
    }
}

void GXS_LoadBGPltt(const void *src, u32 offset, u32 size) {
    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, (void *) (0x5000400 + offset), size);
    } else {
        MIi_CpuCopy16(src, (void *) (0x5000400 + offset), size);
    }
}

void GX_LoadOBJPltt(const void *src, u32 offset, u32 size) {
    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, (void *) (0x5000200 + offset), size);
    } else {
        MIi_CpuCopy16(src, (void *) (0x5000200 + offset), size);
    }
}

void GXS_LoadOBJPltt(const void *src, u32 offset, u32 size) {
    if (data_02085714 != -1 && size > 0x1c) {
        MI_DmaCopy16(data_02085714, src, (void *) (0x5000600 + offset), size);
    } else {
        MIi_CpuCopy16(src, (void *) (0x5000600 + offset), size);
    }
}

void GX_LoadOAM(const void *src, u32 offset, u32 size) {
    if (data_02085714 != -1 && size > 0x30) {
        MI_DmaCopy32(data_02085714, src, (void *) (0x7000000 + offset), size);
    } else {
        MIi_CpuCopy32(src, (void *) (0x7000000 + offset), size);
    }
}

void GXS_LoadOAM(const void *src, u32 offset, u32 size) {
    if (data_02085714 != -1 && size > 0x30) {
        MI_DmaCopy32(data_02085714, src, (void *) (0x7000400 + offset), size);
    } else {
        MIi_CpuCopy32(src, (void *) (0x7000400 + offset), size);
    }
}

void GXS_LoadOBJ(const void *src, u32 offset, u32 size) {
    enum { SUB_OBJ_VRAM_BASE_NONE } base = 0x6600000;

    if (data_02085714 != -1 && size > 0x30) {
        MI_DmaCopy32(data_02085714, src, (void *) (base + offset), size);
    } else {
        MIi_CpuCopy32(src, (void *) (base + offset), size);
    }
}
