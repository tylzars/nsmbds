#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206d6dc {
    /* 00 */ volatile s32 mUnk_00;
    /* 04 */ void (*mUnk_04)(s32 a);
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
} Unk0206d6dc;

void PMi_WaitBusy(void);
s32 PMi_Lock(void);
void func_0206d6dc(void);
void RtcGetResultCallback(s32 a);

#ifdef __cplusplus
}
#endif
