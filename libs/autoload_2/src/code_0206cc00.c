#include "code_0206cc00.h"
#include "registers.h"
#include "code_0206f53c.h"
#include "code_0206d164.h"

extern void func_0206d128(u32 a);
extern u32 data_020961e0;

u32 PMi_SetLCDPower(u32 a, u32 b, u32 c, u32 d) {
    switch (a) {
        case 1:
            if (c == 0) {
                if (((OSSystemWork *) 0x027ffc00)->mVblankCount - data_020961e0 <= 7) {
                    return 0;
                }
            }
            if (b != 0) {
                if (d != 0) {
                    func_0206d128(b);
                } else {
                    PMi_SetLEDAsync(b, 0, 0);
                }
            }
            reg_GX_POWCNT |= 1;
            break;
        case 0:
            reg_GX_POWCNT &= ~1;
            data_020961e0 = ((OSSystemWork *) 0x027ffc00)->mVblankCount;
            if (b != 0) {
                if (d != 0) {
                    func_0206d128(b);
                } else {
                    PMi_SetLEDAsync(b, 0, 0);
                }
            }
            break;
    }
    return 1;
}
