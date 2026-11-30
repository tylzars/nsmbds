#include "ov000/code_020a1a1c.h"
#include "ov000/code_020986e0.h"

// non-matching: regs: ldrsb ip, adc r0 and ldr lr in the data_ov000_020cadfc update vs ldrsb r3, adc r4 and ldr r2; ldr
// ip, mov r5, #128, mul r4 and ldrb r4 before str ip, [sp, #8] and again before str ip, [sp, #24] vs ldr r5, mov r4,
// #128, mul ip and ldrb ip; 26 words differ (first +0xb8)
void UnkStruct_020a1d3c::func_ov000_020a1a1c() {
    func_0200a814();
    func_02021808();
    data_02088bd8 += 1;
    mUnk_160.func_02022c3c();
    func_ov010_020e3e24();
    func_ov010_020e650c();
    func_ov010_020e69dc();
    func_ov010_020fad9c();
    func_ov010_020f9900();
    func_ov000_0209b764();
    s32 v1 = func_ov011_0212b1d4(func_020205ec());
    s32 a = data_ov000_020c6ddc[v1].mUnk_00;
    s32 b = data_ov000_020c6ddc[v1].mUnk_04;
    if (data_ov000_020ca8c0 & 0x20) {
        data_ov000_020ca8c0 &= ~0x20;
        data_ov000_020ca8c0 |= 0x8000;
        mUnk_6400 = 0x25;
        func_ov010_020facfc(a, 0x25, (u8) data_ov000_020ca298, 0);
    }
    if (data_ov000_020ca8c0 & 0x8000) {
        s32 c = data_ov000_020ca298;
        s64 w = (s64) b * 0x800 + 0x800;
        data_ov000_020cadfc[c] -= (s32) (w >> 12);
        mUnk_6400 -= 1;
        if (mUnk_6400 == 0) {
            data_ov000_020ca8c0 &= ~0x8000;
        }
    }
    if (data_ov000_020ca8c0 & 0x20000) {
        if (data_ov000_020ca8b4 != 0) {
            func_02012314(0x13b, 0);
            s32 d = 0;
            s32 e = 0;
            do {
                d += 50;
                data_ov000_020ca8b4 -= 0x1000;
                if (data_ov000_020ca8b4 < 0) {
                    data_ov000_020ca8b4 = 0;
                    break;
                }
                e++;
            } while (e < 3);
            func_02020300(0, d);
        } else {
            data_ov000_020ca8c0 &= ~0x20000;
        }
    }
    if (data_ov000_020ca8c0 & 0x400) {
        data_ov000_020ca8c0 &= ~0x400;
        s32 f = func_ov011_0212b1d4(func_020205ec());
        UnkStruct_02039208 v2(0x80, data_ov000_020c6ddc[f].mUnk_08, 0);
        if (data_ov000_020ca8c0 & (1 << data_02085a7c)) {
            func_ov000_020a0b64(0x12, func_ov010_020fb5dc(1, func_02020260(data_02085a7c), 0), &v2, 0, 0, 0);
        }
    }
    if (data_ov000_020ca8c0 & 0x10000) {
        data_ov000_020ca8c0 &= ~0x10000;
        s32 g = func_ov011_0212b1d4(func_020205ec());
        UnkStruct_02039208 v3(0x80, data_ov000_020c6ddc[g].mUnk_09, 0);
        if (!(data_ov000_020ca8c0 & (1 << data_02085a7c))) {
            func_ov000_020a0b64(0x12, func_ov010_020fb5dc(2, func_02020260(data_02085a7c), 0), &v3, 0, 0, 0);
        }
    }
    if (data_ov000_020ca8c0 & 0x10) {
        func_ov000_020a189c(1);
    }
}
