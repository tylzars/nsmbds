#include "code_01ffc7b8.h"

void func_01ffc7b8(s32 a) {
    if (a > 0) {
        reg_CP_SQRTCNT = 1;
        reg_CP_SQRT_PARAM = (u64) a << 32;
    } else {
        reg_CP_SQRTCNT = 1;
        reg_CP_SQRT_PARAM = 0;
    }
}
