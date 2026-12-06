#include "code_0207012c.h"
#include "code_0206f53c.h"

s32 WMi_CheckInitialized(void);

// Returns the bitmap of allowed channels, or 0x8000 when the library is not set up.
u16 WM_GetAllowedChannel(void) {
    if (WMi_CheckInitialized() != 0) {
        return 0x8000;
    }
    return SYSTEM_WORK->mNvramUserInfo.mAllowedChannel;
}
