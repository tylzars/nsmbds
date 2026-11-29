#include "code_02063198.h"
#include "code_02066a60.h"
#include "code_02066e98.h"

extern u32 data_02085714;

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, src, (void *) (offset + 0x6898000), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + 0x6898000), size);
    }
}
