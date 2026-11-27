#include "ov008/code_020ced20.h"

// non-matching: the func_020134f4 call has no mov r0, r5 and mov r1, r4 before it and no mov r5, r0 and mov r4, r1 at
// entry, and the frame is stmfd sp!, {lr} not push {r4, r5, lr}; size 0x20 vs 0x30
void UnkStruct_020e67ec::func_ov008_020cf12c(s32 a) {
    func_ov008_020d12ac(&data_ov008_020ee49c);
    func_020134f4();
}

s32 UnkStruct_020e67ec::func_ov008_020cf034() {
    func_0200a814();
    mUnk_64.func_02022c3c();
    (this->*data_ov008_020ee4b4[data_ov008_020ee3f0])();
    if ((data_02088bdc.mUnk_08 & 0x80) == 0) {
        s32 b = func_02012a20();
        if (mUnk_86c > b) {
            if (mUnk_870 == 0) {
                mUnk_86c = mUnk_86c - 1;
                mUnk_870 = 4;
            } else {
                mUnk_870 = mUnk_870 - 1;
                func_02012398(0xed, 0);
            }
        }
        if (mUnk_86c < 100) {
            func_0200b580(&data_ov054_0216e994, data_ov054_0216ea74, mUnk_86c, 2, 3);
        } else {
            func_0200b580(&data_ov054_0216ea34, data_ov054_0216ea74, mUnk_86c, 3, 3);
        }
    }
    return 1;
}

void UnkStruct_020e67ec::func_ov008_020cefd4() {
    if (data_02088f48.func_02007cb0() == 0) {
        return;
    }
    if (data_ov008_020ee378 != 0) {
        data_ov008_020ee3f0 = 3;
    } else {
        data_ov008_020ee3f0 = 1;
        data_ov008_020ee3d0 = 1;
    }
    mUnk_87e = 1;
}

// non-matching: the (u8) func_020201b8(0) argument stored at [sp, #20] has lsl r0, r0, #24 and asr r0, r0, #24 around
// the str; the and r0, r0, #255 comes before ldr r1, [sp, #60] instead of after it; size 0x24c vs 0x244
void UnkStruct_020e67ec::func_ov008_020ced90() {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    func_02021808();
    a = data_02088bdc.mUnk_20;
    if (data_ov008_020ee414 != 0 && data_ov008_020ee3bc != a) {
        func_ov008_020cdb44(9, data_ov008_020ee3bc | 0x800);
        data_ov008_020ee3d0 = 0;
    } else if (data_ov008_020ee38c != 0) {
        b = data_02088bdc.mUnk_28;
        data_02088bdc.mUnk_24 = a;
        data_02088bdc.mUnk_2c = b;
        data_ov008_020ee3d0 = 0;
        if (func_02006790() != 0) {
            data_02085a2c = data_02085a34;
        } else {
            data_02085a2c = 0;
            if ((data_02085acc & 0x20) == 0) {
                data_02085a34 = 0;
            }
        }
        data_02085a38 = 0;
        c = 0;
        d = 0;
        e = 0;
        if (b != 0) {
            func_0201f468(data_ov008_020ee424[b].mUnk_04, &c, &d, &e);
        } else {
            func_0201f468(data_ov008_020e61ac[data_02088c4c.mUnk_00[a][0]], &c, &d, &e);
        }
        if (func_02006790() != 0) {
            data_02085a1c = 1;
        } else if ((data_02085acc & 0x20) == 0) {
            func_020066f8();
        }
        func_0200658c();
        data_02085a6c = data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08;
        u8 f = data_02085a50;
        func_0200696c(0xd, 0, c, d, e, 0, 1, f, 1, (u8) func_020201b8(0), 0xff, 1, 1, 0xff, 1, 0, -1);
    }
    func_ov008_020d08dc(this);
}

void func_ov008_020ced20(void) {
    data_ov008_020ee3f0 = 2;
    data_ov008_020ee398 = 1;
    data_ov008_020ee3e0 = 0;
    data_ov008_020ee384 = 1;
    data_ov008_020ee37c = 1;
    data_ov008_020ee3d0 = 0;
    func_0204e47c(1);
    func_02012398(0xeb, 0);
    func_ov008_020cdbd0();
}
