#include "lock_word_and_bus_ownership_6.h"
#include "wireless_system_commands.h"
#include "lock_word_and_bus_ownership_7.h"
#include "lock_word_and_bus_ownership_5.h"

s32 OS_LockCard(u16 lockID) {
    return OS_LockByWord(lockID, &((OSSystemWork *) 0x027ffc00)->mLockCard, OSi_AllocateCardBus);
}

s32 OS_UnlockCard(u16 lockID) {
    return OS_UnlockByWord(lockID, &((OSSystemWork *) 0x027ffc00)->mLockCard, OSi_FreeCardBus);
}
