#include "ov053/code_0215cc60_ov053.h"
#include "ov053/unk_types.h"
#include "code_02044cc8.h"

u8 data_ov053_0215cce0[0x2a800];

void func_ov053_0215cc9c(void) {
    data_ov000_020caa28 = (Unk02044cc8 *) CreateExpHeapInBlock(data_ov053_0215cce0, 0x2a800);
}

void func_ov053_0215cc70(void) {
    DeleteHeap(data_ov000_020caa28);
    data_ov000_020caa28 = 0;
}

Unk02044cc8 *func_ov053_0215cc60(void) {
    return data_ov000_020caa28;
}
