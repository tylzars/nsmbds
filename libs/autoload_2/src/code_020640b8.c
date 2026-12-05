#include "code_020640b8.h"
#include "code_0206f53c.h"
#include "code_02064120.h"

extern void OSi_FreeCardBus(void);
extern void OSi_AllocateCardBus(void);

s32 OS_LockCard(u16 a) {
    return OS_LockByWord(a, &((OSSystemWork *) 0x027ffc00)->mLockCard, OSi_AllocateCardBus);
}

s32 OS_UnlockCard(u16 a) {
    return OS_UnlockByWord(a, &((OSSystemWork *) 0x027ffc00)->mLockCard, OSi_FreeCardBus);
}
