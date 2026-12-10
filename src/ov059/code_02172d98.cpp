#include "autoload_2/data_02080304.h"
#include "ov059/unk_types.h"

static inline s32 func_ov059_02172d98_inline(s32 value, s32 factor) {
    value -= 31;
    value *= factor;
    value >>= 16;
    value += 31;
    return value;
}

u16 Unk0217472cA::ComputeWhiteToRedColor(s32 scaleFactor) {
    s32 lowFieldValue = func_ov059_02172d98_inline(31, scaleFactor);
    s32 upperFieldValue = func_ov059_02172d98_inline(0, scaleFactor);
    return lowFieldValue | (upperFieldValue << 5) | (upperFieldValue << 10);
}
