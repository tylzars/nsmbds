#include "code_01ffc968.h"
#include "code_01ffc3d8.h"
#include "code_01ffc808.h"
#include "registers.h"

s32 FX_Div(s32 numer, s32 denom) {
    FX_DivAsync(numer, denom);
    return FX_GetDivResult();
}

s64 FX_InvFx64c(s32 a, s32 b) {
    FX_DivAsync(a, b);
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    return reg_CP_DIV_RESULT;
}

s32 FX_Inv(s32 denom) {
    FX_InvAsync(denom);
    return FX_GetDivResult();
}
