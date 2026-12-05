#include "code_0206dfbc.h"

s32 OS_LockCard(u16 lockID);
void CARDi_LockResource(u32 owner, u32 target);

void CARD_LockRom(u16 lockId) {
    CARDi_LockResource(lockId, 1);
    OS_LockCard(lockId);
}
