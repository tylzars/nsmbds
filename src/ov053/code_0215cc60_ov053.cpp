#include "ov053/code_0215cc60_ov053.h"
#include "ov053/unk_types.h"
#include "code_02044cc8.h"

u8 data_ov053_0215cce0[0x2a800];

void CreateArchiveHeap(void) {
    gArchiveHeap = CreateExpHeapInBlock(data_ov053_0215cce0, 0x2a800);
}

void DeleteArchiveHeap(void) {
    DeleteHeap(gArchiveHeap);
    gArchiveHeap = NULL;
}

Heap *GetArchiveHeap(void) {
    return gArchiveHeap;
}
