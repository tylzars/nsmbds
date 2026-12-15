#include "ov055/file_buffer_array.h"
#include "types.h"
#include "main/code_02009560.h"

u8 gFileBufferArray[0x19000];

void SetFileBufferToOverlayArray(void) {
    gSlotBufferNext = gFileBufferArray;
    gSlotBufferRemaining = 0x19000;
}
