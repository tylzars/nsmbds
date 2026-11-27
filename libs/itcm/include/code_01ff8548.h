#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk01ff8548 {
    /* 00 */ u8 pad_0[0x64];
    /* 64 */ u32 mUnk_64;
    /* 68 */ struct Unk01ff8548 *mUnk_68;
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ struct Unk01ff85c8 *mUnk_78;
    /* 7c */ struct Unk01ff8548 *mUnk_7c;
    /* 80 */ struct Unk01ff8548 *mUnk_80;
} Unk01ff8548;

typedef struct Unk01ff85c8 {
    /* 00 */ Unk01ff8548 *mUnk_0;
    /* 04 */ Unk01ff8548 *mUnk_4;
} Unk01ff85c8;

typedef struct Unk020942b4 {
    /* 00 */ u16 mUnk_0;
    /* 02 */ u16 mUnk_2;
    /* 04 */ Unk01ff8548 *mUnk_4;
    /* 08 */ Unk01ff8548 *mUnk_8;
    /* 0c */ void (*mUnk_c)(Unk01ff8548 *, Unk01ff8548 *);
} Unk020942b4;

typedef struct Unk020942ac {
    /* 00 */ Unk01ff8548 *mUnk_0;
} Unk020942ac;

extern u32 data_020942a0;
extern void (*data_020942a8)(Unk01ff8548 *, Unk01ff8548 *);
extern Unk020942ac *data_020942ac;
extern Unk020942b4 data_020942b4;

void OS_WakeupThread(Unk01ff85c8 *a);
Unk01ff8548 *func_01ff85c8(Unk01ff85c8 *a);
void func_01ff85fc(void);
Unk01ff8548 *func_01ff86e8(void);
void func_01ff8714(Unk01ff85c8 *a);

#ifdef __cplusplus
}
#endif
