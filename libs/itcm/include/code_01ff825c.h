#pragma once

#include "types.h"
#include "code_01ff80e0.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk027e0058 {
    /* 00 */ void (*mUnk_00)(u32);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
} Unk027e0058;

typedef struct Unk027e005c {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
} Unk027e005c;

extern u8 data_027e0000[];
extern Unk027e0058 data_027e0058[];
extern Unk027e005c data_027e005c[];
extern Unk027e005c data_027e0060[];
extern u16 data_027e00b8[];

void OSi_IrqCallback(int index);
void func_01ff82f8(void);
void func_01ff8308(void);

#ifdef __cplusplus
}
#endif
