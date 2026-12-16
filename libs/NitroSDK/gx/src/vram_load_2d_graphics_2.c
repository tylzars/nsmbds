#include "vram_load_2d_graphics_2.h"
#include "dma_copy_fill_wait_6.h"
#include "code_02066e98.h"
#include "geometry_render_state_3.h"

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + 0x6898000), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + 0x6898000), size);
    }
}
