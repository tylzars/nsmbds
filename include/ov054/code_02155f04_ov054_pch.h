#pragma once

#include "ov054/code_02155f04_ov054.h"
#include "main/code_020119e8.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020076ac.h"
#include "main/code_0201e64c.h"
#include "ov054/code_021550b8_ov054.h"
#include "ov054/code_021565ac_ov054.h"

static inline BOOL func_ov054_02156274_inline1(UnkStruct_021284e8 *v1, Unk02020608Fn1 a) {
    return v1->mUnk_980 == a;
}

static inline BOOL func_ov054_02156274_inline2(UnkStruct_021284e8 *v1) {
    return func_ov054_02156274_inline1(v1, (Unk02020608Fn1) &UnkStruct_021284e8::func_ov010_0210c640);
}
