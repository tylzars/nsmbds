#include "ov055/code_021726c0_ov055.h"
#include "main/code_02009560.h"

u8 gFileBufferArray[0x19000];

void SetFileBufferToOverlayArray(void) {
    gSlotBufferNext = gFileBufferArray;
    gSlotBufferRemaining = 0x19000;
}
