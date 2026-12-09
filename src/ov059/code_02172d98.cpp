#include "autoload_2/data_02080304.h"
#include "ov059/unk_types.h"

static inline s32 func_ov059_02172d98_inline(s32 a, s32 b) {
    a -= 31;
    a *= b;
    a >>= 16;
    a += 31;
    return a;
}

u16 Unk0217472cA::ComputeWhiteToRedColor(s32 a) {
    s32 b = func_ov059_02172d98_inline(31, a);
    s32 c = func_ov059_02172d98_inline(0, a);
    return b | (c << 5) | (c << 10);
}
