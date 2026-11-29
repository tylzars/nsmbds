#include "ov129/code_020f6328_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "main/code_0200c7d4.h"
#include "code_02043380.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"

void UnkStruct_020f53e4::func_ov129_020f6328() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_f7c[i].mUnk_14 != 0) {
            func_ov127_0209a024(data_ov127_020b3c44[mUnk_f7c[i].mUnk_15], mUnk_f7c[i].mUnk_00 >> 12,
                                mUnk_f7c[i].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f638c() {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_f7c[i].mUnk_16 != 0) {
            mUnk_f7c[i].mUnk_10++;
            if (mUnk_f7c[i].mUnk_10 >= 8) {
                mUnk_f7c[i].mUnk_15++;
                if (mUnk_f7c[i].mUnk_15 >= 4) {
                    mUnk_f7c[i].mUnk_16 = 0;
                    mUnk_f7c[i].mUnk_15 = 0;
                    mUnk_f7c[i].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f63f0(s32 a, s32 b) {
    for (s32 i = 0; i < 16; i++) {
        if (mUnk_f7c[i].mUnk_16 == 0) {
            mUnk_f7c[i].mUnk_00 = a;
            mUnk_f7c[i].mUnk_04 = b;
            mUnk_f7c[i].mUnk_16 = 1;
            mUnk_f7c[i].mUnk_10 = 0;
            mUnk_f7c[i].mUnk_08 = 0;
            mUnk_f7c[i].mUnk_0c = 0;
            mUnk_f7c[i].mUnk_14 = 1;
            mUnk_f7c[i].mUnk_15 = 0;
            return;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6460() {
    u8 v1 = data_020887f0;
    if (mUnk_c0.func_ov129_020bfab8()) {
        v1 = 2;
    } else if (mUnk_c0.func_ov129_020bfb0c(v1)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    mUnk_14c4 = 3;
    mUnk_14d8 = 0x40;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
    mUnk_14e1 = v1;
    func_ov129_020f8218();
}

void UnkStruct_020f53e4::func_ov129_020f64e8() {
    if (mUnk_e7c[0].mUnk_39 != 0 && mUnk_e7c[0].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[1].mUnk_39 != 0 && mUnk_e7c[1].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[2].mUnk_39 != 0 && mUnk_e7c[2].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[0].mUnk_36 != 5 && mUnk_e7c[0].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[1].mUnk_36 != 5 && mUnk_e7c[1].mUnk_34 != 0) {
        return;
    }
    if (mUnk_e7c[2].mUnk_36 != 5 && mUnk_e7c[2].mUnk_34 != 0) {
        return;
    }
    s32 v1 = 0;
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 != 0) {
            v1++;
            break;
        }
    }
    if (v1 != 0) {
        return;
    }
    func_ov129_020f6460();
    func_ov129_020f6688();
}

void UnkStruct_020f53e4::func_ov129_020f65c8() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_e7c[i].mUnk_35 != 0) {
            s32 v1 = mUnk_e7c[i].mUnk_00 >> 12;
            s32 v2 = mUnk_e7c[i].mUnk_04 >> 12;
            if (i == data_020887f0 && mUnk_e7c[i].mUnk_3f == 0) {
                func_ov127_0209a024(data_ov129_0211ea98[i], v1, v2 - 16, -1, -1);
                func_ov129_020b90e4(i, v1, v2 - 32, -1, -1);
            }
            func_ov127_0209a024(data_ov129_02120854[i], v1, v2, -1, -1);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6688() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_e7c[i].mUnk_34 != 0) {
            mUnk_e7c[i].mUnk_36 = 6;
            mUnk_e7c[i].mUnk_32 = 0x88;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f66c8(s32 a) {
    if (mUnk_e7c[a].mUnk_34 == 0) {
        return;
    }
    mUnk_e7c[a].mUnk_30 = 0;
    mUnk_e7c[a].mUnk_10 = 0;
    mUnk_e7c[a].mUnk_32 = 0x40;
    mUnk_e7c[a].mUnk_36 = 4;
    mUnk_e7c[a].mUnk_3f = 1;
}

void UnkStruct_020f53e4::func_ov129_020f6704(s32 a) {
    if (mUnk_e7c[a].mUnk_36 == 0) {
        return;
    }
    if (mUnk_e7c[a].mUnk_3b == 0) {
        return;
    }
    if (mUnk_e7c[a].mUnk_36 >= 4) {
        return;
    }
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 == 0 || mUnk_1bc[i].mUnk_39 < 2 || mUnk_1bc[i].mUnk_0c <= 0x2000) {
            continue;
        }
        s32 v1 = (mUnk_e7c[a].mUnk_00 - mUnk_1bc[i].mUnk_00) >> 12;
        s32 v2 = (mUnk_e7c[a].mUnk_04 - mUnk_1bc[i].mUnk_04) >> 12;
        if (v1 < -48 || v1 > 48 || v2 < 0 || v2 > 8) {
            continue;
        }
        if (v1 >= -16 && v1 <= 16) {
            mUnk_14ea[a][mUnk_e7c[a].mUnk_39 & 0x7f] = mUnk_1bc[i].mUnk_3f;
            mUnk_e7c[a].mUnk_39++;
            mUnk_1bc[i].mUnk_3a = 0;
            mUnk_1bc[i].mUnk_38 = 0;
            func_ov129_020f63f0(mUnk_1bc[i].mUnk_00, mUnk_1bc[i].mUnk_04);
            func_ov130_02123270(312, mUnk_1bc[i].mUnk_00);
            if (mUnk_e7c[a].mUnk_3f == 0 && a == mUnk_1bc[i].mUnk_3f) {
                mUnk_e7c[a].mUnk_3f = 1;
            }
        } else if (v1 >= -32 && v1 <= 32) {
            if (v1 < 0) {
                mUnk_1bc[i].mUnk_08 = mUnk_e7c[a].mUnk_08 - 0x1800;
            } else {
                mUnk_1bc[i].mUnk_08 = mUnk_e7c[a].mUnk_08 + 0x1800;
            }
            mUnk_1bc[i].mUnk_0c = -0x2000;
            func_ov130_021232a8(313);
        } else {
            if (v1 < 0) {
                mUnk_1bc[i].mUnk_08 = 0x1800;
            } else {
                mUnk_1bc[i].mUnk_08 = -0x1800;
            }
            mUnk_1bc[i].mUnk_0c = -0x2800;
            func_ov130_021232a8(313);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f68f4(s32 a) {
    s32 v1 = data_ov129_02115a3c[data_02088804];
    if (mUnk_e7c[a].mUnk_32 != 0) {
        mUnk_e7c[a].mUnk_32--;
        if ((s16) mUnk_e7c[a].mUnk_32 > 0) {
            return;
        }
        mUnk_e7c[a].mUnk_0c = 0;
        mUnk_e7c[a].mUnk_08 = data_ov129_02115bc4[v1 + a];
        return;
    }
    mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
    mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
    mUnk_e7c[a].mUnk_0c -= 32;
    if (mUnk_e7c[a].mUnk_08 > 0) {
        if (mUnk_e7c[a].mUnk_08 <= 0xc00) {
            mUnk_e7c[a].mUnk_08 += 0x80;
        }
    } else if (mUnk_e7c[a].mUnk_08 < 0) {
        if (mUnk_e7c[a].mUnk_08 >= -0xc00) {
            mUnk_e7c[a].mUnk_08 -= 0x80;
        }
    }
    if ((mUnk_e7c[a].mUnk_04 >> 12) <= -288) {
        mUnk_e7c[a].mUnk_34 = 0;
        mUnk_e7c[a].mUnk_35 = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f6a34(s32 a) {
    if (mUnk_e7c[a].mUnk_32 != 0) {
        mUnk_e7c[a].mUnk_32--;
        if ((s16) mUnk_e7c[a].mUnk_32 < 0) {
            mUnk_e7c[a].mUnk_32 = 0;
        }
        return;
    }
    if (mUnk_e7c[a].mUnk_39 == 0) {
        return;
    }
    mUnk_e7c[a].mUnk_39--;
    mUnk_e7c[a].mUnk_32 = 0x30;
    func_ov129_020f805c(mUnk_e7c[a].mUnk_00 >> 12, mUnk_e7c[a].mUnk_04 >> 12, mUnk_e7c[a].mUnk_39 & 1, a);
}

// non-matching: regs, order: the address of mUnk_e7c[a] is in r0 at +0xc, not r4; the ldr of +3712 comes before the ldr
// of +3708, not after it; r3 holds the address after the func_02043b6c call, not r2; 53 words differ (first +0xc)
void UnkStruct_020f53e4::func_ov129_020f6ae0(s32 a) {
    if (mUnk_e7c[a].mUnk_32 != 0) {
        mUnk_e7c[a].mUnk_32--;
        if ((s16) mUnk_e7c[a].mUnk_32 < 0) {
            mUnk_e7c[a].mUnk_32 = 0;
        }
        return;
    }
    s32 v1 = data_ov129_02115ba0[data_ov129_02115a28[data_02088804] + a];
    mUnk_e7c[a].mUnk_30 = func_02043b6c(-128 - (mUnk_e7c[a].mUnk_04 >> 12), v1 - (mUnk_e7c[a].mUnk_00 >> 12));
    mUnk_e7c[a].mUnk_00 +=
        (s32) (((s64) data_02080304[((mUnk_e7c[a].mUnk_30 >> 4) << 1) + 1] * mUnk_e7c[a].mUnk_10 + 0x800) >> 12);
    mUnk_e7c[a].mUnk_04 +=
        (s32) (((s64) data_02080304[(mUnk_e7c[a].mUnk_30 >> 4) << 1] * mUnk_e7c[a].mUnk_10 + 0x800) >> 12);
    mUnk_e7c[a].mUnk_10 += 0x100;
    s32 v3 = (mUnk_e7c[a].mUnk_00 >> 12) - v1;
    s32 v4 = (mUnk_e7c[a].mUnk_04 >> 12) + 128;
    if (v3 < -3 || v3 > 3 || v4 < -3 || v4 > 3) {
        return;
    }
    mUnk_e7c[a].mUnk_00 = v1 << 12;
    mUnk_e7c[a].mUnk_04 = -0x80000;
    mUnk_e7c[a].mUnk_36 = 5;
    func_ov129_020f5654();
    mUnk_e7c[a].mUnk_32 = 0x40;
    if (a & 1) {
        mUnk_e7c[a].mUnk_32 += 0x20;
    }
}

void UnkStruct_020f53e4::func_ov129_020f6cb0(s32 a) {
    s32 v1 = (mUnk_e7c[a].mUnk_24 >> 4) * 2;
    mUnk_e7c[a].mUnk_00 = (s32) (((s64) data_02080304[v1 + 1] * mUnk_e7c[a].mUnk_14 + 0x800) >> 12) + 0x80000;
    s32 v2 = (mUnk_e7c[a].mUnk_28 >> 4) * 2;
    mUnk_e7c[a].mUnk_04 = (s32) (((s64) data_02080304[v2] * mUnk_e7c[a].mUnk_18 + 0x800) >> 12) - 0x80000;
    mUnk_e7c[a].mUnk_24 += mUnk_e7c[a].mUnk_08;
    mUnk_e7c[a].mUnk_24 &= 0xffff;
    mUnk_e7c[a].mUnk_28 += mUnk_e7c[a].mUnk_0c;
    mUnk_e7c[a].mUnk_28 &= 0xffff;
}

void UnkStruct_020f53e4::func_ov129_020f6d88(s32 a) {
    s32 v1 = data_ov129_02115a14[data_02088804];
    mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
    if (mUnk_e7c[a].mUnk_0c < 0x1800) {
        mUnk_e7c[a].mUnk_0c += 0x30;
    }
    s32 v2 = v1 + a;
    s32 v3 = data_ov129_02115b58[v2];
    if ((mUnk_e7c[a].mUnk_04 >> 12) >= v3) {
        mUnk_e7c[a].mUnk_04 = v3 << 12;
        mUnk_e7c[a].mUnk_08 = 0x40;
        mUnk_e7c[a].mUnk_0c = 0x80;
        mUnk_e7c[a].mUnk_3b = 2;
        return;
    }
    mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
    s32 v4 = mUnk_e7c[a].mUnk_00 >> 12;
    if (mUnk_e7c[a].mUnk_08 > 0) {
        mUnk_e7c[a].mUnk_08 += 20;
        s32 v5 = data_ov129_02115b34[v2];
        if (v4 >= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    } else if (mUnk_e7c[a].mUnk_08 < 0) {
        mUnk_e7c[a].mUnk_08 -= 20;
        s32 v5 = data_ov129_02115b34[v2];
        if (v4 <= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f6eec(s32 a) {
    u8 v1 = data_02088804;
    mUnk_e7c[a].mUnk_3b = 1;
    mUnk_e7c[a].mUnk_35 = 1;
    s32 *v2 = data_ov129_0211ab58[v1];
    mUnk_e7c[a].mUnk_00 = v2[a] << 12;
    mUnk_e7c[a].mUnk_08 = v2[v1 + a];
    mUnk_e7c[a].mUnk_04 = data_ov129_0211ab08[v1][a] << 12;
    mUnk_e7c[a].mUnk_14 = 0x58000;
    mUnk_e7c[a].mUnk_18 = 0x48000;
    mUnk_e7c[a].mUnk_24 = v2[a + v1 * 2];
    mUnk_e7c[a].mUnk_28 = v2[v1 * 3 + a];
    mUnk_e7c[a].mUnk_0c = 0x1800;
}

void UnkStruct_020f53e4::func_ov129_020f6f88(s32 a) {
    (this->*data_ov129_021222a4[mUnk_e7c[a].mUnk_3b])(a);
    s32 v1 = func_ov130_02123200(mUnk_e7c[a].mUnk_00);
    mUnk_e7c[a].mUnk_2c = func_ov130_02123120(mUnk_e7c[a].mUnk_2c, 1, 0x136, 4, 0, 0, v1, 0);
}

void UnkStruct_020f53e4::func_ov129_020f701c(s32 a) {
    if ((mUnk_e7c[a].mUnk_38 & 1) == 0) {
        mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
        s32 v1 = mUnk_e7c[a].mUnk_00 >> 12;
        if ((mUnk_e7c[a].mUnk_38 & 2) != 0) {
            if (v1 >= 192 && mUnk_e7c[a].mUnk_08 > 0x800) {
                mUnk_e7c[a].mUnk_08 -= 16;
            } else if (mUnk_e7c[a].mUnk_08 < 0x1000) {
                mUnk_e7c[a].mUnk_08 += 64;
            }
            if (v1 < 216) {
                return;
            }
            mUnk_e7c[a].mUnk_00 = 0xd8000;
            mUnk_e7c[a].mUnk_08 = 0;
            mUnk_e7c[a].mUnk_0c = 0;
            mUnk_e7c[a].mUnk_38 = 3;
        } else {
            if (v1 <= 64 && mUnk_e7c[a].mUnk_08 < -0x800) {
                mUnk_e7c[a].mUnk_08 += 16;
            } else if (mUnk_e7c[a].mUnk_08 > -0x1000) {
                mUnk_e7c[a].mUnk_08 -= 64;
            }
            if (v1 > 40) {
                return;
            }
            mUnk_e7c[a].mUnk_00 = 0x28000;
            mUnk_e7c[a].mUnk_08 = 0;
            mUnk_e7c[a].mUnk_0c = 0;
            mUnk_e7c[a].mUnk_38 = 1;
        }
    } else {
        mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
        s32 v1 = mUnk_e7c[a].mUnk_04 >> 12;
        if ((mUnk_e7c[a].mUnk_38 & 2) != 0) {
            if (v1 <= -160 && mUnk_e7c[a].mUnk_0c < -0x800) {
                mUnk_e7c[a].mUnk_0c += 16;
            } else if (mUnk_e7c[a].mUnk_0c > -0x1000) {
                mUnk_e7c[a].mUnk_0c -= 64;
            }
            if (v1 > -200) {
                return;
            }
            mUnk_e7c[a].mUnk_04 = -0xc8000;
            mUnk_e7c[a].mUnk_0c = 0;
            mUnk_e7c[a].mUnk_08 = 0;
            mUnk_e7c[a].mUnk_38 = 0;
        } else {
            if (v1 >= -96 && mUnk_e7c[a].mUnk_0c > 0x800) {
                mUnk_e7c[a].mUnk_0c -= 16;
            } else if (mUnk_e7c[a].mUnk_0c < 0x1000) {
                mUnk_e7c[a].mUnk_0c += 64;
            }
            if (v1 < -56) {
                return;
            }
            mUnk_e7c[a].mUnk_04 = -0x38000;
            mUnk_e7c[a].mUnk_0c = 0;
            mUnk_e7c[a].mUnk_08 = 0;
            mUnk_e7c[a].mUnk_38 = 2;
        }
    }
}

// non-matching: size, frame: push {r4, r5, lr} with sub sp, sp, #4 at entry and add sp, sp, #4 before each pop, not
// push {r4, r5, r6, lr}; the ldrb of data_02088804 follows the first str, not before it; size 0x148 vs 0x138
void UnkStruct_020f53e4::func_ov129_020f72b8(s32 a) {
    s32 v1 = data_ov129_02115a50[data_02088804];
    mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
    mUnk_e7c[a].mUnk_0c += 64;
    s32 v2 = v1 + a;
    s32 v3 = data_ov129_02115c0c[v2];
    if ((mUnk_e7c[a].mUnk_04 >> 12) >= v3) {
        mUnk_e7c[a].mUnk_04 = v3 << 12;
        mUnk_e7c[a].mUnk_08 = 0;
        mUnk_e7c[a].mUnk_0c = 0;
        mUnk_e7c[a].mUnk_3b = 2;
    }
    mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
    s32 v4 = mUnk_e7c[a].mUnk_00 >> 12;
    if (mUnk_e7c[a].mUnk_08 > 0) {
        mUnk_e7c[a].mUnk_08 += 40;
        s32 v5 = data_ov129_02115be8[v2];
        if (v4 >= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    } else if (mUnk_e7c[a].mUnk_08 < 0) {
        mUnk_e7c[a].mUnk_08 -= 40;
        s32 v5 = data_ov129_02115be8[v2];
        if (v4 <= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f73f0(s32 a) {
    u8 v1 = data_02088804;
    mUnk_e7c[a].mUnk_3b = 1;
    mUnk_e7c[a].mUnk_35 = 1;
    s32 *v2 = data_ov129_0211ab1c[v1];
    mUnk_e7c[a].mUnk_00 = v2[a] << 12;
    mUnk_e7c[a].mUnk_08 = v2[v1 + a];
    mUnk_e7c[a].mUnk_04 = data_ov129_0211ab30[v1][a] << 12;
    mUnk_e7c[a].mUnk_38 = v2[a + v1 * 2];
    mUnk_e7c[a].mUnk_0c = 0x1800;
}

void UnkStruct_020f53e4::func_ov129_020f7464(s32 a) {
    (this->*data_ov129_0212228c[mUnk_e7c[a].mUnk_3b])(a);
    s32 v1 = func_ov130_02123200(mUnk_e7c[a].mUnk_00);
    mUnk_e7c[a].mUnk_2c = func_ov130_02123120(mUnk_e7c[a].mUnk_2c, 1, 0x136, 4, 0, 0, v1, 0);
}

void UnkStruct_020f53e4::func_ov129_020f74f8(s32 a) {
    s32 v1 = (mUnk_e7c[a].mUnk_24 >> 4) * 2;
    mUnk_e7c[a].mUnk_00 = (s32) (((s64) data_02080304[v1 + 1] * mUnk_e7c[a].mUnk_14 + 0x800) >> 12) + 0x80000;
    s32 v2 = (mUnk_e7c[a].mUnk_24 >> 4) * 2;
    s32 v3 = (s32) (((s64) data_02080304[v2] * mUnk_e7c[a].mUnk_18 + 0x800) >> 12);
    mUnk_e7c[a].mUnk_04 = (v3 >> 1) + (v3 >> 2) - 0x80000;
    mUnk_e7c[a].mUnk_24 += mUnk_e7c[a].mUnk_08;
    mUnk_e7c[a].mUnk_24 &= 0xffff;
}

void UnkStruct_020f53e4::func_ov129_020f75b0(s32 a) {
    s32 v1 = data_ov129_02115a00[data_02088804];
    mUnk_e7c[a].mUnk_04 += mUnk_e7c[a].mUnk_0c;
    if (mUnk_e7c[a].mUnk_0c < 0x1800) {
        mUnk_e7c[a].mUnk_0c += 0x30;
    }
    s32 v2 = v1 + a;
    s32 v3 = data_ov129_02115b10[v2];
    if ((mUnk_e7c[a].mUnk_04 >> 12) >= v3) {
        mUnk_e7c[a].mUnk_04 = v3 << 12;
        mUnk_e7c[a].mUnk_08 = 0x40;
        mUnk_e7c[a].mUnk_0c = 0x40;
        mUnk_e7c[a].mUnk_3b = 2;
        return;
    }
    mUnk_e7c[a].mUnk_00 += mUnk_e7c[a].mUnk_08;
    s32 v4 = mUnk_e7c[a].mUnk_00 >> 12;
    if (mUnk_e7c[a].mUnk_08 > 0) {
        mUnk_e7c[a].mUnk_08 += 20;
        s32 v5 = data_ov129_02115aec[v2];
        if (v4 >= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    } else if (mUnk_e7c[a].mUnk_08 < 0) {
        mUnk_e7c[a].mUnk_08 -= 20;
        s32 v5 = data_ov129_02115aec[v2];
        if (v4 <= v5) {
            mUnk_e7c[a].mUnk_00 = v5 << 12;
            mUnk_e7c[a].mUnk_08 = 0;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f7710(s32 a) {
    u8 v1 = data_02088804;
    mUnk_e7c[a].mUnk_3b = 1;
    mUnk_e7c[a].mUnk_35 = 1;
    s32 *v2 = data_ov129_0211aae0[v1];
    mUnk_e7c[a].mUnk_00 = v2[a] << 12;
    mUnk_e7c[a].mUnk_08 = v2[v1 + a];
    mUnk_e7c[a].mUnk_04 = data_ov129_0211aaf4[v1][a] << 12;
    mUnk_e7c[a].mUnk_14 = 0x58000;
    mUnk_e7c[a].mUnk_18 = 0x58000;
    mUnk_e7c[a].mUnk_24 = v2[a + v1 * 2];
    mUnk_e7c[a].mUnk_0c = 0x1800;
}

void UnkStruct_020f53e4::func_ov129_020f7790(s32 a) {
    (this->*data_ov129_021222bc[mUnk_e7c[a].mUnk_3b])(a);
    s32 v1 = func_ov130_02123200(mUnk_e7c[a].mUnk_00);
    mUnk_e7c[a].mUnk_2c = func_ov130_02123120(mUnk_e7c[a].mUnk_2c, 1, 0x136, 4, 0, 0, v1, 0);
}

void UnkStruct_020f53e4::func_ov129_020f7824(s32 a) {
    if (mUnk_e7c[a].mUnk_32 != 0) {
        mUnk_e7c[a].mUnk_32--;
        if ((s16) mUnk_e7c[a].mUnk_32 < 0) {
            mUnk_e7c[a].mUnk_32 = 0;
        }
        return;
    }
    mUnk_e7c[a].mUnk_36 = mUnk_14cc + 1;
    mUnk_e7c[a].mUnk_3b = 0;
}
