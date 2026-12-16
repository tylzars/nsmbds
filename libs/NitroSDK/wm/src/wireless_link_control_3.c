#include "wireless_link_control_3.h"
#include "wireless_system_commands.h"
#include "code_0206f9e4.h"

// Returns the bitmap of allowed channels, or 0x8000 when the library is not set up.
u16 WM_GetAllowedChannel(void) {
    if (WMi_CheckInitialized() != 0) {
        return 0x8000;
    }
    return SYSTEM_WORK_PTR->mNvramUserInfo.mAllowedChannel;
}
