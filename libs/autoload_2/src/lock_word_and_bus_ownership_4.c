#include "code_02064050.h"
#include "wireless_system_commands.h"

u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp) {
    return lockp->mOwnerID;
}
