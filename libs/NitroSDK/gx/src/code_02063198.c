#include "code_02063198.h"

void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
extern u32 data_02085714;

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, src, (void *) (offset + 0x6898000), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + 0x6898000), size);
    }
}
