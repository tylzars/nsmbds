#include "code_0206dea4.h"

extern void CARDi_UnlockResource(u32 owner, u32 target);
extern void CARDi_LockResource(u32 owner, u32 target);
extern s32 OS_UnlockCard(u16 lockID);

void CARD_UnlockRom(u16 lockId) {
    OS_UnlockCard(lockId);
    CARDi_UnlockResource(lockId, 1);
}

void CARD_LockBackup(u16 lockId) {
    CARDi_LockResource(lockId, 2);
}

void func_0206df7c(u16 a) {
    CARDi_UnlockResource(a, 2);
}

s32 RTC_GetDayOfWeek(Unk0206dea4 *date) {
    s32 b = date->mUnk_00 + 2000;
    s32 c = date->mUnk_04 - 2;
    s32 g = date->mUnk_08;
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
