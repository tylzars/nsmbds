#include "code_0206dea4.h"

extern void CARDi_UnlockResource(u32 a, u32 b);
extern void CARDi_LockResource(u32 a, u32 b);
extern s32 func_020640b8(u16 a);

void func_0206df9c(u16 a) {
    func_020640b8(a);
    CARDi_UnlockResource(a, 1);
}

void func_0206df8c(u16 a) {
    CARDi_LockResource(a, 2);
}

void func_0206df7c(u16 a) {
    CARDi_UnlockResource(a, 2);
}

s32 func_0206dea4(Unk0206dea4 *a) {
    s32 b = a->mUnk_00 + 2000;
    s32 c = a->mUnk_04 - 2;
    s32 g = a->mUnk_08;
    s32 d;
    s32 e;
    s32 f;

    if (c < 1) {
        b--;
        c += 12;
    }
    d = b / 100;
    e = b % 100;
    f = g + (26 * c - 2) / 10 + e + e / 4 + d / 4 + d * 5;
    return f % 7;
}
