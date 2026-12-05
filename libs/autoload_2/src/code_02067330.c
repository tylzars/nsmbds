#include "code_02067258.h"
#include "code_01ffa438.h"

extern void MIi_CheckAnotherAutoDMA(u32 a, u32 b);
extern void MIi_CheckDma0SourceAddress(u32 a, const void *b, u32 c, u32 d);

void MIi_CardDmaCopy32(u32 a, const void *b, void *c, u32 d) {
    vu32 *p;

    MIi_CheckAnotherAutoDMA(a, -1);
    MIi_CheckDma0SourceAddress(a, b, d, 0x1000000);
    if (d == 0) {
        return;
    }
    p = (vu32 *) (0x040000b0 + (a * 3 + 2) * 4);
    while (*p & 0x80000000) {
    }
    StartDmaTransfer(a, (u8 *)b, (u32)c, 0xaf000001);
}
