#include "code_01ffc968.h"
#include "code_01ffc3d8.h"
#include "code_01ffc808.h"

s32 func_01ffc9c0(s32 a, s32 b) {
    FX_DivAsync(a, b);
    return FX_GetDivResult();
}

s64 func_01ffc984(s32 a, s32 b) {
    FX_DivAsync(a, b);
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    return reg_CP_DIV_RESULT;
}

s32 func_01ffc968(s32 a) {
    FX_InvAsync(a);
    return FX_GetDivResult();
}
