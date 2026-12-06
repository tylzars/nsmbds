#include "code_02066960.h"
#include "autoload_3/data_020945a0.h"
#include "registers.h"
#include "code_0206f53c.h"
#include "code_02055adc.h"

u32 OS_GetTickLo(void);
extern volatile u64 OSi_TickCounter;

// Fills the eight words of buffer with values that change from run to run: the tick counter, the vertical counter,
// the console's stored user data, the clock, the microphone, the touch panel and the buttons.
void OS_GetLowEntropyData(LowEntropyData *buffer) {
    u16 vcount;
    u8 *work;
    u8 *userInfo;
    u8 *macBytes;

    work = (u8 *) SYSTEM_WORK;
    userInfo = work + 0x80;
    macBytes = OFFSET_PTR(u8, userInfo, 0x74);
    vcount = reg_GX_VCOUNT;
    buffer->mTickAndVcount = OS_GetTickLo() | (vcount << 16);
    buffer->mMacAddressAndTickOverflow = (*OFFSET_PTR(u16, macBytes, 4) << 16) ^ (u32) OSi_TickCounter;
    buffer->mTickOverflowMacAddressVblankAndGxStat =
        *OFFSET_PTR(u32, work, 0x3c) ^ ((OSi_TickCounter >> 32) ^ *(u32 *) macBytes);
    buffer->mTickOverflowMacAddressVblankAndGxStat = buffer->mTickOverflowMacAddressVblankAndGxStat ^ reg_G3X_GXSTAT;
    buffer->mRealTimeClockFirstWord = *OFFSET_PTR(u32, work, 0x1e8);
    buffer->mClockSecond = *OFFSET_PTR(u32, work, 0x1ec);
    buffer->mMicrophone = *OFFSET_PTR(u32, work, 0x390) ^ (*OFFSET_PTR(u16, work, 0x394) << 16);
    buffer->mTouchPanel = (*OFFSET_PTR(u16, work, 0x3aa) << 16) | *OFFSET_PTR(u16, work, 0x3ac);
    buffer->mWmRssiPoolAndButtons = reg_PAD_KEYINPUT | *HW_BUTTON_XY_BUF | (*OFFSET_PTR(u16, work, 0x398) << 16);
}
