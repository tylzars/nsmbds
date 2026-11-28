#include "ov128/code_020c832c_ov128.h"
#include "main/code_0200aed8.h"
#include "main/code_0201c1e4.h"
#include "main/code_02021108.h"

// non-matching: b in r0 with ldrb r2, [r1, #1366] before add r1, r9, r8, lsl #6, not b in r1 with add r0, r9, r8, lsl
// #6 before ldrb r2, [r0, #1366]; i in r1 and the table pointer in r0 (ldrne r0, [r5, r0, lsl #2]), not i in r0 and the
// pointer in r1; 13 words differ (first +0x2c)
void UnkStruct_020cbb38::func_ov128_020c9c78() {
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_39 != 0) {
            s32 b = mUnk_2520[a].mUnk_34;
            s32 h = mUnk_2520[a].mUnk_36;
            s32 c = 1;
            if (b == 3) {
                c = 0;
            }
            s32 i = mUnk_2520[a].mUnk_35;
            u8 d = h != 0 ? data_ov128_020fed64[b][i] : data_ov128_020fed54[b][i];
            s32 e = mUnk_2520[a].mUnk_00 >> 12;
            s32 f = mUnk_2520[a].mUnk_04;
            s32 g = f >> 12;
            if (mUnk_2520[a].mUnk_37 == 6) {
                if (mUnk_2520[a].mUnk_3b == 4) {
                    f -= mUnk_419c;
                    g = f >> 12;
                }
            }
            func_ov127_0209a024(data_ov128_020fed98[d], e, g, -1, c);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c9d54() {
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    for (s32 d = 0; d < 112; d++) {
        if (mUnk_2520[d].mUnk_38 != 0) {
            if (mUnk_41b1 == 1) {
                if (mUnk_2520[d].mUnk_36 != 0) {
                    mUnk_2520[d].mUnk_3b = 3;
                    mUnk_2520[d].mUnk_30 = c * 8;
                    s32 e = a;
                    s32 f = 0;
                    while (e >= 5) {
                        e -= 5;
                        f++;
                    }
                    mUnk_2520[d].mUnk_3c = f * 10 + e;
                    a++;
                    c++;
                } else {
                    mUnk_2520[d].mUnk_3c = b;
                    mUnk_2520[d].mUnk_3b = 3;
                    mUnk_2520[d].mUnk_30 = c * 8;
                    s32 e = b;
                    s32 f = 0;
                    while (e >= 5) {
                        e -= 5;
                        f++;
                    }
                    mUnk_2520[d].mUnk_3c = f * 10 + e + 5;
                    b++;
                    c++;
                }
            } else if (mUnk_41b1 != 0) {
                mUnk_2520[d].mUnk_3c = c;
                mUnk_2520[d].mUnk_3b = 3;
                mUnk_2520[d].mUnk_30 = c * 8;
                c++;
            } else if (mUnk_41af == mUnk_2520[d].mUnk_36 && mUnk_2520[d].mUnk_37 == 6) {
                mUnk_2520[d].mUnk_3c = c;
                mUnk_2520[d].mUnk_3b = 3;
                mUnk_2520[d].mUnk_30 = c * 8;
                c++;
            }
        }
    }
    func_ov128_020c86a8();
}

void UnkStruct_020cbb38::func_ov128_020c9ec4(s32 a) {}

// non-matching: push {r4, lr} with a << 6 in ip and mul r2, r3, r2, no sub sp, sp, #4 at entry or before each pop, not
// push {r4, r5, lr} with a << 6 in r5 (lsl r5, r1, #6) and mul r5, r3, r2; size 0x19c vs 0x1bc
void UnkStruct_020cbb38::func_ov128_020c9ec8(s32 a) {
    if (mUnk_2520[a].mUnk_30 != 0) {
        mUnk_2520[a].mUnk_30--;
        if ((s16) mUnk_2520[a].mUnk_30 < 0) {
            mUnk_2520[a].mUnk_30 = 0;
        }
        return;
    }
    s32 b = mUnk_2520[a].mUnk_3c;
    s32 c = 0;
    while (b >= 10) {
        b -= 10;
        c++;
    }
    s32 d = c * 20;
    s32 e = b * 16 + 56;
    s32 f = mUnk_2520[a].mUnk_00 >> 12;
    s32 h = mUnk_2520[a].mUnk_04 >> 12;
    s32 g = d - 192;
    if (e == f && g == h) {
        mUnk_2520[a].mUnk_3b = 4;
        if (mUnk_2520[a].mUnk_36 != 0) {
            func_ov130_02123270(0x15c, mUnk_2520[a].mUnk_00);
        } else {
            func_ov130_02123270(0x15d, mUnk_2520[a].mUnk_00);
        }
        return;
    }
    if (g != h) {
        mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_10;
        if ((mUnk_2520[a].mUnk_04 >> 12) >= g) {
            mUnk_2520[a].mUnk_04 = g << 12;
        }
        return;
    }
    if (e > f) {
        mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_10;
        if (e <= (mUnk_2520[a].mUnk_00 >> 12)) {
            mUnk_2520[a].mUnk_00 = e << 12;
        }
        return;
    }
    if (e >= f) {
        return;
    }
    mUnk_2520[a].mUnk_00 -= mUnk_2520[a].mUnk_10;
    if (e >= f) {
        mUnk_2520[a].mUnk_00 = e << 12;
    }
}

void UnkStruct_020cbb38::func_ov128_020ca084(s32 a) {}

static inline s32 func_ov128_020ca088_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void UnkStruct_020cbb38::func_ov128_020ca088(s32 a) {
    mUnk_2520[a].mUnk_00 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1], mUnk_2520[a].mUnk_10);
    mUnk_2520[a].mUnk_04 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2], mUnk_2520[a].mUnk_10);
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    if (mUnk_2520[a].mUnk_36 != 0) {
        if (b >= 272) {
            mUnk_2520[a].mUnk_3b = 2;
            mUnk_2520[a].mUnk_00 = 0x80000;
            mUnk_2520[a].mUnk_04 = -0xf0000;
        }
    } else {
        if (b <= -16) {
            mUnk_2520[a].mUnk_3b = 2;
            mUnk_2520[a].mUnk_00 = 0x80000;
            mUnk_2520[a].mUnk_04 = -0xf0000;
        }
    }
    func_ov128_020c8b80(mUnk_2520[a].mUnk_36);
}

// non-matching: asr r0, r2, #12 then rsb r0, r0, #96 after the movne r3, #256, not mov r2, #96 before cmp r0, #0 and
// sub r0, r2, r0, asr #12; c in r3, d in r2, b in r1 after mov r1, #0, not c in r2, d in r1, b in r3 after mov r3, #0;
// 20 words differ (first +0x18)
void UnkStruct_020cbb38::func_ov128_020ca1ac(s32 a) {
    s32 e = 96;
    s32 f = mUnk_2520[a].mUnk_36 != 0 ? 256 : 0;
    mUnk_2520[a].mUnk_2c = func_02043b6c(e - (mUnk_2520[a].mUnk_04 >> 12), f - (mUnk_2520[a].mUnk_00 >> 12));
    mUnk_2520[a].mUnk_00 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1], mUnk_2520[a].mUnk_10);
    mUnk_2520[a].mUnk_04 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2], mUnk_2520[a].mUnk_10);
    s32 c = mUnk_2520[a].mUnk_00 >> 12;
    s32 d = mUnk_2520[a].mUnk_04 >> 12;
    s32 b = 0;
    if (mUnk_2520[a].mUnk_36 != 0) {
        b = 256;
    }
    if (c <= b + 2 && c >= b - 2 && d <= 98 && d >= 94) {
        mUnk_2520[a].mUnk_3b = 1;
        if (mUnk_2520[a].mUnk_36 != 0) {
            mUnk_2520[a].mUnk_2c = 0;
        } else {
            mUnk_2520[a].mUnk_2c = 0x8000;
        }
    }
    func_ov128_020c8b80(mUnk_2520[a].mUnk_36);
}

void UnkStruct_020cbb38::func_ov128_020ca324(s32 a) {
    (this->*data_ov128_02105b8c[mUnk_2520[a].mUnk_3b])(a);
}

void UnkStruct_020cbb38::func_ov128_020ca36c(s32 a) {
    mUnk_2520[a].mUnk_00 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1], mUnk_2520[a].mUnk_10);
    mUnk_2520[a].mUnk_04 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2], mUnk_2520[a].mUnk_10);
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    s32 c = mUnk_2520[a].mUnk_04 >> 12;
    if (mUnk_2520[a].mUnk_36 != 0) {
        if (b + 12 > 256) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 999424;
        } else if (b - 12 < 192) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 835584;
        }
        if (c + 12 > 128) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 475136;
        } else if (c - 12 < 64) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 311296;
        }
    } else {
        if (b + 12 > 64) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 212992;
        } else if (b - 12 < 0) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 49152;
        }
        if (c + 12 > 128) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 475136;
        } else if (c - 12 < 64) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 311296;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020ca584(s32 a) {
    if (mUnk_2520[a].mUnk_3d == 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_35 != 0) {
        return;
    }
    if (mUnk_2520[a].mUnk_2e != 1) {
        return;
    }
    func_ov130_021232a8(0x163);
    mUnk_41aa = 96;
}

void UnkStruct_020cbb38::func_ov128_020ca5d8(s32 a) {
    if (mUnk_2520[a].mUnk_30 != 0) {
        mUnk_2520[a].mUnk_30--;
        if ((s16) mUnk_2520[a].mUnk_30 < 0) {
            mUnk_2520[a].mUnk_30 = 0;
        }
        return;
    }
    mUnk_2520[a].mUnk_37 = 4;
    mUnk_2520[a].mUnk_34 = 3;
    mUnk_2520[a].mUnk_35 = 0;
    mUnk_2520[a].mUnk_2e = 0;
}

void UnkStruct_020cbb38::func_ov128_020ca650(s32 a) {
    if (mUnk_41b0 == 255) {
        mUnk_2520[a].mUnk_37 = 1;
        mUnk_2520[a].mUnk_32 += 64;
        func_ov128_020c9360(a);
        func_ov128_020c944c(a);
        return;
    }
    u8 b = data_0208b4c4;
    s32 c = mUnk_2520[a].mUnk_00 >> 12;
    s32 d = mUnk_2520[a].mUnk_04 >> 12;
    mUnk_2520[a].mUnk_00 = (data_0208b4c8[b].mUnk_02 << 12) - mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 = (data_0208b4c8[b].mUnk_03 << 12) - mUnk_2520[a].mUnk_0c;
    func_ov128_020c960c(a);
    mUnk_2520[a].mUnk_00 = (data_0208b4c8[data_0208b4c4].mUnk_02 << 12) - mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 = (data_0208b4c8[data_0208b4c4].mUnk_03 << 12) - mUnk_2520[a].mUnk_0c;
    u8 e = mUnk_2520[a].mUnk_3e;
    if (mUnk_2520[a].mUnk_36 != 0) {
        if (c > 192 && d > 64 && d < 128) {
            mUnk_2520[a].mUnk_3e = 1;
        } else {
            mUnk_2520[a].mUnk_3e = 0;
        }
    } else {
        if (c < 64 && d > 64 && d < 128) {
            mUnk_2520[a].mUnk_3e = 1;
        } else {
            mUnk_2520[a].mUnk_3e = 0;
        }
    }
    if (e == 0 && mUnk_2520[a].mUnk_3e != 0) {
        func_ov130_02123270(0x167, mUnk_2520[a].mUnk_00);
    }
    mUnk_2520[a].mUnk_28 =
        func_ov130_02123120(mUnk_2520[a].mUnk_28, 1, 0x168, 4, 0, 0, func_ov130_02123200(mUnk_2520[a].mUnk_00), 0);
    mUnk_2520[a].mUnk_1c = mUnk_2520[a].mUnk_00;
    mUnk_2520[a].mUnk_20 = mUnk_2520[a].mUnk_04;
}

void UnkStruct_020cbb38::func_ov128_020ca858(s32 a) {
    if (mUnk_2520[a].mUnk_32 != 0) {
        if (mUnk_41b4 == 0) {
            mUnk_2520[a].mUnk_32--;
        }
        if ((s16) mUnk_2520[a].mUnk_32 < 0) {
            mUnk_2520[a].mUnk_32 = 0;
        }
        if (mUnk_2520[a].mUnk_32 <= 64) {
            mUnk_2520[a].mUnk_34 = 2;
        }
    } else {
        mUnk_2520[a].mUnk_32 = 0;
        mUnk_2520[a].mUnk_37 = 4;
        mUnk_2520[a].mUnk_34 = 3;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_3a = 0;
        mUnk_2520[a].mUnk_3d = 1;
        func_ov128_020c9098(a);
        return;
    }
    if (mUnk_41b4 != 0) {
        return;
    }
    mUnk_2520[a].mUnk_00 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1], mUnk_2520[a].mUnk_10);
    mUnk_2520[a].mUnk_04 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2], mUnk_2520[a].mUnk_10);
    func_ov128_020c960c(a);
    func_ov128_020c9518(a);
    mUnk_2520[a].mUnk_1c = mUnk_2520[a].mUnk_00;
    mUnk_2520[a].mUnk_20 = mUnk_2520[a].mUnk_04;
}

void UnkStruct_020cbb38::func_ov128_020caa04(s32 a) {
    if (mUnk_2520[a].mUnk_30 != 0) {
        mUnk_2520[a].mUnk_30--;
        return;
    }
    mUnk_2520[a].mUnk_39 = 1;
    mUnk_2520[a].mUnk_34 = 1;
    mUnk_2520[a].mUnk_37 = 1;
}

void UnkStruct_020cbb38::func_ov128_020caa4c() {
    if (data_0208b4c8[data_0208b4c4].mUnk_00 == 0) {
        mUnk_41b0 = 255;
    }
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 != 0) {
            (this->*data_ov128_02105bdc[mUnk_2520[a].mUnk_37])(a);
            func_ov128_020c91a0(a);
        }
    }
}
