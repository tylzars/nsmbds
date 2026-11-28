#include "ov008/code_020d0a58.h"

// non-matching: strh r2, [r4, #130] at +0x268 before mov r1, #0, not after it; mov r0, #16 stored to [sp, #40], not mov
// fp, #16; ldr r0, [sl] at +0x32c and ldr r0, [fp] at +0x368, not ldr r0, [r4] and ldr r0, [sl]; sub sp, sp, #60, not
// #68; size 0x6ec vs 0x6e4
void UnkStruct_020e67ec::func_ov008_020d0a58() {
    s32 i;
    if ((u8) (data_ov008_020ee390 & (1 << data_02088bdc.mUnk_20)) != 0) {
        func_020042d8((Unk02003bf8B *) &mUnk_884[0x18], (Unk02003bf8B *) &mUnk_884[0x18], 1, 0, 0,
                      -(s32) data_ov000_020cc2c4, 0, 0, 0x10);
    }
    func_020042d8((Unk02003bf8B *) &mUnk_884[0x13], (Unk02003bf8B *) &(mUnk_884 + 0xa)[data_02088bdc.mUnk_20], 1, 0, 0,
                  -(s32) data_ov000_020cc2c4, 0, 0, 0x10);
    func_020042d8((Unk02003bf8B *) &mUnk_884[0x12], NULL, 1, 0, 0, -(s32) data_ov000_020cc2c4, 0, 0, 0x10);
    for (i = 0; i < 2; i++) {
        s32 a = func_02020570(0);
        s32 b;
        if (i != 0) {
            b = a / 10;
        } else {
            b = a % 10;
        }
        if (i == 0 || b != 0) {
            func_020042d8((Unk02003bf8B *) &mUnk_884[data_ov008_020e2d34[i]], (Unk02003bf8B *) &mUnk_884[b], 1, 0, 0,
                          -(s32) data_ov000_020cc2c4, 0, 0, 0x10);
        }
    }
    func_020042d8((Unk02003bf8B *) &(mUnk_884 + 0x14)[data_02085a50], NULL, 1, 0, 0, -(s32) data_ov000_020cc2c4, 0, 0,
                  0x10);
    for (s32 j = 0; j < 8; j++) {
        func_020042d8((Unk02003bf8B *) &(mUnk_884 + 0x2d)[j], NULL, 1, 0, 0, -(s32) data_ov000_020cc2c4, 0, 0, 0x10);
    }
    u32 c = (u32) (mUnk_882 / 3) % 7;
    mUnk_882++;
    func_020042d8((Unk02003bf8B *) &(mUnk_884 + 0x38)[data_02088bdc.mUnk_20], NULL, 1, 0, 0, -(s32) data_ov000_020cc2c4,
                  data_ov008_020e2d70[c], 0, 0x10);
    for (s32 k = 0; k < 8; k++) {
        UnkStruct_020391e8 *p;
        if (k != data_ov008_020e5a2c) {
            static UnkStruct_020391e8 v1(0x1000, 0x1000);
            p = &v1;
        } else {
            static UnkStruct_020391e8 v2(0);
            v2.mUnk_04 = data_ov008_020ee49c.mUnk_00;
            v2.mUnk_08 = data_ov008_020ee49c.mUnk_00;
            p = &v2;
        }
        UnkStruct_020391e8 w = *p;
        u8 d = 0;
        s32 e = 0;
        if (k == data_ov008_020e5a2c) {
            e = (0x1000 - data_ov008_020ee49c.mUnk_00) << 4;
        }
        e = e >> 12;
        if ((u16) (data_02088bdc.mUnk_60.mUnk_00[k] & 0x40) != 0) {
            switch (k) {
                case 0:
                case 7:
                    d = 0xfd;
                    break;
                case 1:
                case 5:
                    d = 0xfc;
                    break;
                case 2:
                case 3:
                    d = 0xfe;
                    break;
                case 4:
                case 6:
                    d = 0xff;
                    break;
            }
        }
        func_020042d8((Unk02003bf8B *) &(mUnk_884 + 0x25)[k], NULL, 1, (s32) &w, 0, e - (s32) data_ov000_020cc2c4, e, d,
                      0x10);
    }
    for (s32 m = 0; m < 9; m++) {
        u8 f = 0;
        if ((data_02088bdc.mUnk_08 & data_ov008_020e2dac[m]) != 0) {
            f = 0xff;
        }
        func_020042d8((Unk02003bf8B *) &(mUnk_884 + 0x1c)[m], NULL, 1, 0, 0, -(s32) data_ov000_020cc2c4, 0, f, 0x10);
    }
    s32 g = 0;
    for (i = 1; i <= 7; i++) {
        if ((u16) (data_02088bdc.mUnk_60.mUnk_00[i] & 0x40) != 0) {
            g = 1;
            break;
        }
    }
    if (g == 0) {
        return;
    }
    func_020042d8((Unk02003bf8B *) &mUnk_884[0x35], NULL, 1, 0, 0, -(s32) data_ov000_020cc2c4, 0, 0, 0x10);
    u32 h = mUnk_882 % 0x7e;
    s32 j = 0;
    if (h < 0x42) {
        j = data_ov008_020e2dd0[h % 0x16];
    }
    func_020042d8((Unk02003bf8B *) &mUnk_884[0x36], NULL, 1, 0, 0, -(s32) data_ov000_020cc2c4, j, 0, 0x10);
    func_020042d8((Unk02003bf8B *) &mUnk_884[0x37], NULL, 1, 0, 0, -(s32) data_ov000_020cc2c4, j, 0, 0x10);
}
