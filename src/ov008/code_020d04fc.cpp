#include "ov008/code_020d04fc.h"

s32 func_ov008_020d0644(void) {
    return data_02087652[data_02087634].mUnk_00 & 0x100;
}

s32 func_ov008_020d0620(void) {
    return data_02087652[data_02087634].mUnk_00 & 0x200;
}

void func_ov008_020d0614(u32 *a) {
    *a = 0;
}

BOOL func_ov008_020d0548(u32 *a) {
    if (*a < 8) {
        if (data_ov008_020e2dfc[*a].mUnk_00() != 0) {
            *a = *a + 1;
        } else if (data_02087652[data_02087634].mUnk_00 != 0) {
            func_ov008_020d0614(a);
            return 0;
        }
    }
    if (*a >= 8) {
        if (data_02085a10 == 0) {
            data_02085a10 = 1;
            func_02012398(0x33, 0);
        } else {
            data_02085a10 = 0;
            func_02012398(0xee, 0);
        }
        func_ov008_020d0614(a);
        return 1;
    }
    return 0;
}

void func_ov008_020d0534(UnkStruct_020e67ec *a) {
    func_ov008_020d0614((u32 *) &data_ov008_020ee3d4);
}

BOOL func_ov008_020d04fc(UnkStruct_020e67ec *a) {
    if ((data_02088bdc.mUnk_08 & 0x20) == 0) {
        return 0;
    }
    return func_ov008_020d0548((u32 *) &data_ov008_020ee3d4);
}
