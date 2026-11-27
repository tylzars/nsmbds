#include "code_0206dfbc.h"

s32 func_020640d4(u16 lockID);
void CARDi_LockResource(u32 owner, u32 target);

void CARD_LockRom(u16 lockId) {
    CARDi_LockResource(lockId, 1);
    func_020640d4(lockId);
}
