#include "card_enable_and_lock_2.h"
#include "lock_word_and_bus_ownership_6.h"
#include "code_0206e074.h"

void CARD_LockRom(u16 lockId) {
    CARDi_LockResource(lockId, 1);
    OS_LockCard(lockId);
}
