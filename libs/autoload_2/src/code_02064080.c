#include "code_02064050.h"
#include "code_0206f53c.h"

u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp) {
    return lockp->mOwnerID;
}
