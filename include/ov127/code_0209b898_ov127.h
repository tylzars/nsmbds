#pragma once

#include "types.h"
#include "ov127/unk_types.h"
#include "ov127/code_0209af60_ov127.h"
#include "ov127/code_0209c96c_ov127.h"
#include "main/code_02003bf8.h"
#include "code_01ffc968.h"
#include "autoload_2/code_02043380.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))
