#include "code_0206dfbc.h"
#include "code_020640b8.h"
#include "code_0206e074.h"

void CARD_LockRom(u16 lockId) {
    CARDi_LockResource(lockId, 1);
    OS_LockCard(lockId);
}
