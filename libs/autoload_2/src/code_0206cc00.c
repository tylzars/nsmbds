#include "code_0206cc00.h"
#include "registers.h"
#include "code_0206f53c.h"
#include "code_0206d164.h"
#include "code_0206d128.h"
#include "autoload_3/data_020961d0.h"

u32 PMi_SetLCDPower(u32 sw, u32 led, u32 skip, u32 isSync) {
    switch (sw) {
        case 1:
            if (skip == 0) {
                if (((OSSystemWork *) 0x027ffc00)->mVblankCount - data_020961e0 <= 7) {
                    return 0;
                }
            }
            if (led != 0) {
                if (isSync != 0) {
                    PMi_SetLED(led);
                } else {
                    PMi_SetLEDAsync(led, 0, 0);
                }
            }
            reg_GX_POWCNT |= 1;
            break;
        case 0:
            reg_GX_POWCNT &= ~1;
            data_020961e0 = ((OSSystemWork *) 0x027ffc00)->mVblankCount;
            if (led != 0) {
                if (isSync != 0) {
                    PMi_SetLED(led);
                } else {
                    PMi_SetLEDAsync(led, 0, 0);
                }
            }
            break;
    }
    return 1;
}
