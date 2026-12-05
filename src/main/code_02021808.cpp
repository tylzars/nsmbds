#include "main/code_02021108.h"
#include "autoload_3/data_0208b4e8.h"

void func_0202187c(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        data_0208b4f0[i] = 0;
        data_0208b4ec[i] = 0;
        data_0208b4e8[i] = 0;
        data_0208b4f4[i] = 0;
    }
}

void func_02021808(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        u8 v = data_0208b4c8[i].mUnk_00;
        data_0208b4ec[i] = v ^ data_0208b4f0[i];
        data_0208b4f0[i] = v;
        data_0208b4e8[i] = data_0208b4c8[i].mUnk_02;
        data_0208b4f4[i] = data_0208b4c8[i].mUnk_03;
    }
}

u8 data_0208b4f0[4];
u8 data_0208b4ec[4];
u8 data_0208b4e8[4];
u8 data_0208b4f4[4];
