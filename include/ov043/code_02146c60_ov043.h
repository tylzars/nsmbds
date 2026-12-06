#pragma once

#include "types.h"
#include "ov043/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02005230.h"
#include "main/code_0201e64c.h"
#include "main/code_02021d78.h"
#include "main/code_020119e8.h"
#include "main/code_0200bed4.h"
#include "main/code_0200da60.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_0204430c.h"
#include "autoload_2/code_0204d23c.h"
#include "autoload_2/code_0204c568.h"
#include "code_01ffef50.h"
#include "code_01ffbcac.h"

struct Unk02146c60A {
    /* 000 */ u8 pad_000[0x568];
    /* 568 */ u8 mUnk_568;
};

extern const u8 data_ov043_021489c8[8];
extern const Unk0216c014 data_ov043_021489d0;
extern const s32 data_ov043_021489f0[7];
extern const s32 data_ov043_02148a0c[8];
extern const s16 data_ov043_02148a2c[7][3];
extern const s32 data_ov043_02148a58[7][3];

void ResetFollowXAndHoldTimer(void);
void StartShakeOnMatchingSlots(s32 a, u8 b);
void ClearShakesWrapper(void);
