#include "geometry_render_state_3.h"
#include "registers.h"
#include "dma_copy_fill_wait_6.h"
#include "code_02066e98.h"

u32 GXi_DmaId = 3;

void G3X_InitTable(void) {
    s32 i;
    u16 a;
    if (GXi_DmaId != -1) {
        MI_DmaFill32Async(GXi_DmaId, (void *) 0x04000330, 0, 16, 0, 0);
        MI_DmaFill32(GXi_DmaId, (void *) 0x04000360, 0, 96);
    } else {
        MIi_CpuClear32(0, (void *) 0x04000330, 16);
        MIi_CpuClear32(0, (void *) 0x04000360, 96);
    }
    i = 0;
    i = (s16) i;
    a = i;
    i = a;
    if (i < 32) {
        do {
            reg_G3_SHININESS = a;
            i = i + 1;
        } while (i < 32);
    }
}
