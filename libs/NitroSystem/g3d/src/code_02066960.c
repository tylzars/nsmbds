#include "code_02066960.h"
#include "autoload_3/data_020945a0.h"
#include "registers.h"
#include "code_0206f53c.h"
#include "code_02055adc.h"
#include "code_020664ac.h"

extern volatile u64 OSi_TickCounter;

// Fills the eight words of buffer with values that change from run to run: the tick counter, the vertical counter,
// the console's stored user data, the clock, the microphone, the touch panel and the buttons.
void OS_GetLowEntropyData(LowEntropyData *buffer) {
    u16 vcount;
    u8 *work;
    u8 *userInfo;
    u8 *macBytes;

    work = (u8 *) SYSTEM_WORK_PTR;
    userInfo = work + 0x80;
    macBytes = PTR_AT(u8, userInfo, 0x74);
    vcount = reg_GX_VCOUNT;
    buffer->mTickAndVcount = OS_GetTickLo() | (vcount << 16);
    buffer->mMacAddressAndTickOverflow = (*PTR_AT(u16, macBytes, 4) << 16) ^ (u32) OSi_TickCounter;
    buffer->mTickOverflowMacAddressVblankAndGxStat =
        *PTR_AT(u32, work, 0x3c) ^ ((OSi_TickCounter >> 32) ^ *(u32 *) macBytes);
    buffer->mTickOverflowMacAddressVblankAndGxStat = buffer->mTickOverflowMacAddressVblankAndGxStat ^ reg_G3X_GXSTAT;
    buffer->mRealTimeClockFirstWord = *PTR_AT(u32, work, 0x1e8);
    buffer->mClockSecond = *PTR_AT(u32, work, 0x1ec);
    buffer->mMicrophone = *PTR_AT(u32, work, 0x390) ^ (*PTR_AT(u16, work, 0x394) << 16);
    buffer->mTouchPanel = (*PTR_AT(u16, work, 0x3aa) << 16) | *PTR_AT(u16, work, 0x3ac);
    buffer->mWmRssiPoolAndButtons = reg_PAD_KEYINPUT | *HW_BUTTON_XY_BUF | (*PTR_AT(u16, work, 0x398) << 16);
}
