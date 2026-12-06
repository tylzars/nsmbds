#pragma once

#include "types.h"

class UnkStruct_02023e00 {
public:
    virtual s32 TryContinueFrameStart();
    virtual s32 UpdateBeforeGeometryFlush();
    virtual s32 TryContinueVBlankWrite();
    virtual s32 UpdateOnVBlank();
};

extern u8 data_0203d07c;

void func_02023e6c(void);
void func_02023e50(void);
void func_02023e00(void);
void func_02023c78(void);
void func_02023c54(void);
void func_02023c28(void);
void func_02023bfc(void);
void func_02023bd0(void);
void func_02023bbc(u32 a, u32 b);
void func_02023ba8(u32 a, u32 b);
void func_02023b94(u32 a, u32 b);
void func_02023b80(u32 a, u32 b);
void func_02023b6c(u32 a, u32 b);
void func_02023b58(u32 a, u32 b);
void func_02023b44(u32 a, u32 b);
void func_02023b30(u32 a, u32 b);
void func_02023b14(void);
void func_02023af8(void);
void func_02023adc(void);
