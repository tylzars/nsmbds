#include "code_02065f2c.h"

extern s32 data_02094510;
extern u8 data_027e0000[];
extern u8 data_00000000[];
extern u8 data_00000600[];
extern u8 data_027e0840[];
extern u32 func_02065778(void);

void *func_02065f2c(s32 a) {
    switch (a) {
        case 0:
            return (void *) 0x023e0000;

        case 2:
            if (data_02094510 == 0 || (func_02065778() & 3) == 1) {
                return (void *) 0;
            }
            return (void *) 0x2700000;

        case 3:
            return (void *) 0x2000000;

        case 4: {
            u32 lo = (u32) data_027e0000;
            u32 hi = lo + 0x3f80 - (u32) data_00000600;
            s32 k = (s32) data_00000000;
            if (k == 0) {
                if (lo < (u32) data_027e0840) {
                    lo = (u32) data_027e0840;
                }
                return (void *) lo;
            }
            if (k < 0) {
                return (void *) ((u32) data_027e0840 - k);
            }
            return (void *) (hi - k);
        }

        case 5:
            return (void *) 0x027ff680;

        case 6:
            return (void *) 0x037f8000;

        default:
            return (void *) 0;
    }
}
