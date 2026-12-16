#include "wireless_link_control.h"
#include "wireless_system_commands.h"
#include "reset_interrupts_halt_5.h"

u16 WM_GetDispersionBeaconPeriod(void) {
    u8 address[6];
    s32 index;
    u16 sum;

    OS_GetMacAddress(address);
    for (index = 0, sum = 0; index < 6; index++) {
        sum = sum + address[index];
    }
    sum = sum + SYSTEM_WORK_PTR->mVblankCount;
    sum = sum * 7;
    return sum % 20 + 200;
}

u16 WM_GetDispersionScanPeriod(void) {
    u8 address[6];
    s32 index;
    u16 sum;

    OS_GetMacAddress(address);
    for (index = 0, sum = 0; index < 6; index++) {
        sum = sum + address[index];
    }
    sum = sum + SYSTEM_WORK_PTR->mVblankCount;
    sum = sum * 13;
    return sum % 10 + 30;
}
