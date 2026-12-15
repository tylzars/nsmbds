#include "main/fill_words_fast.h"
#include "code_02066e98.h"

#pragma thumb on
void FillWordsFast(u32 value, void *destination, u32 size) {
    MIi_CpuClearFast(value, destination, size);
}
#pragma thumb off
