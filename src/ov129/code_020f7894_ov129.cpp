#include "ov129/code_020f4dec_ov129.h"
#include "ov129/code_020b8920_ov129.h"
#include "ov129/code_020e7774_ov129.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_0201b518.h"
#include "main/code_02021108.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "autoload_2/data_02080304.h"

void UnkStruct_020f53e4::func_ov129_020f7894() {
    for (s32 i = 0; i < 4; i++) {
        s32 v1 = func_ov129_020b9200(i);
        if (mUnk_e7c[v1].mUnk_34 != 0) {
            (this->*data_ov129_021222fc[mUnk_e7c[v1].mUnk_36])(v1);
            func_ov129_020f6704(v1);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f7914() {
    for (s32 i = 0; i < 4; i++) {
        if (data_02088854[i] & 2) {
            mUnk_e7c[i].mUnk_34 = 1;
            mUnk_e7c[i].mUnk_36 = 0;
            mUnk_e7c[i].mUnk_3b = 0;
            mUnk_e7c[i].mUnk_32 = 16;
            mUnk_e7c[i].mUnk_2c = 0;
            mUnk_e7c[i].mUnk_14 = 0;
            mUnk_e7c[i].mUnk_18 = 0;
            mUnk_e7c[i].mUnk_3c = 0;
            mUnk_e7c[i].mUnk_3d = 0;
            mUnk_e7c[i].mUnk_3e = 0;
            mUnk_e7c[i].mUnk_3f = 0;
        }
    }
    for (s32 i = 0; i < 4; i++) {
        mUnk_14e6[i] = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f79ac() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_e7c[i].mUnk_34 = 0;
        mUnk_e7c[i].mUnk_35 = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f79d0() {
    if (mUnk_14c0 != 0) {
        return;
    }
    if (mUnk_14de != 0) {
        return;
    }
    if (mUnk_14e3 != 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        func_ov129_020f66c8(i);
    }
    func_ov130_02122d50();
    mUnk_14c4 = 2;
    mUnk_14d8 = 0x40;
    s32 v1 = data_02088804;
    if (v1 >= 3) {
        mUnk_14d8 = mUnk_14d8 + ((v1 - 2) << 6);
    }
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
    mUnk_14e1 = 0;
    func_ov129_020f8218();
}

void UnkStruct_020f53e4::func_ov129_020f7a9c() {
    if (mUnk_14e4 == 0) {
        return;
    }
    func_ov129_020b9144(mUnk_14de);
}

void UnkStruct_020f53e4::func_ov129_020f7acc() {
    if (mUnk_14e4 == 0) {
        return;
    }
    mUnk_14e3++;
    if (mUnk_14e3 < 60) {
        return;
    }
    mUnk_14e3 = 0;
    mUnk_14de--;
    s16 v1 = mUnk_14de;
    if (v1 < 30 && v1 < 10) {
        if (v1 >= 6) {
            func_ov130_021232a8(0x45);
        } else if (v1 >= 3) {
            func_ov130_021232a8(0x44);
        } else if (v1 >= 0) {
            func_ov130_021232a8(0x43);
        } else {
            func_ov130_021232a8(0x46);
        }
    }
    if (mUnk_14de == 0) {
        mUnk_14e3++;
    }
    s16 v2 = mUnk_14de;
    if (v2 < 0) {
        v2 = 0;
        mUnk_14de = v2;
        mUnk_14e4 = v2;
    }
}

void UnkStruct_020f53e4::func_ov129_020f7ba8() {
    if (mUnk_14e0 == 0) {
        return;
    }
    s32 v1 = mUnk_14e0 - 1;
    s32 v2 = 128 - (mUnk_1bc[v1].mUnk_00 >> 12);
    s32 v3 = 32 - (mUnk_1bc[v1].mUnk_04 >> 12);
    if (v2 < -6) {
        return;
    }
    if (v2 > 6) {
        return;
    }
    if (v3 < -6) {
        return;
    }
    if (v3 > 6) {
        return;
    }
    if (mUnk_1bc[v1].mUnk_39 != 2) {
        return;
    }
    mUnk_14e0 = 0;
    MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
}

// non-matching: regs, sched: v1 in r6, v4 in r4, v5 in r5, not r5, r6, r4; mov r8, #0 and str r8, [sp] after the two
// sub instructions at the entry, not before them; 13 words differ (first +0x10)
void UnkStruct_020f53e4::func_ov129_020f7c50(s32 a, s32 b, s32 c) {
    s32 i = 0;
    s32 j = 0;
    s32 v1 = a - 1;
    b = b - 1;
    for (; i < 2; i++) {
        s32 v3 = b + i;
        s32 v4 = (v3 & 7) << 2;
        v3 = (v3 >> 3) << 5;
        for (j = 0; j < 2; j++) {
            a = v1 + j;
            u8 *v6 = (u8 *) G2S_GetBG2CharPtr() + ((v3 + (a >> 3)) << 5);
            *(u32 *) (v6 + v4) |= c << ((a & 7) << 2);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f7ccc() {
    if (mUnk_14e0 == 0) {
        return;
    }
    s32 v1 = mUnk_14e0 - 1;
    if (mUnk_1bc[v1].mUnk_00 != mUnk_1bc[v1].mUnk_18 || mUnk_1bc[v1].mUnk_04 != mUnk_1bc[v1].mUnk_1c) {
        MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
        for (s32 i = 0; i < 2; i++) {
            s32 v3;
            s32 v4;
            s32 v5;
            s32 v6;
            s32 v11;
            if (i == 0) {
                v3 = 108;
                v6 = 34;
                v11 = mUnk_1bc[v1].mUnk_04 >> 12;
                v4 = mUnk_1bc[v1].mUnk_00 >> 12;
                if (v11 >= 34) {
                    v5 = v11 + 4;
                } else {
                    v5 = v11 - 4;
                }
                v4 = v4 - 4;
            } else {
                v3 = 148;
                v6 = 34;
                v11 = mUnk_1bc[v1].mUnk_04 >> 12;
                v4 = mUnk_1bc[v1].mUnk_00 >> 12;
                if (v11 >= 34) {
                    v5 = v11 + 4;
                } else {
                    v5 = v11 - 4;
                }
                v4 = v4 + 4;
            }
            s32 v7 = v4 - v3;
            s32 v8 = v7;
            if (v7 < 0) {
                v8 = -v7;
            }
            s32 v9 = v5 - v6;
            s32 v10 = v9;
            if (v9 < 0) {
                v10 = -v9;
            }
            if (v8 >= v10) {
                mUnk_14c8 = v8 / 2;
                for (;;) {
                    if (v7 == 0) {
                        func_ov129_020f7c50(v3, v6, 2);
                        break;
                    } else if (v7 > 0) {
                        v3++;
                        mUnk_14c8 += v10;
                        if (mUnk_14c8 > v8) {
                            if (v9 >= 0) {
                                v6++;
                            } else {
                                v6--;
                            }
                            mUnk_14c8 -= v8;
                        }
                        func_ov129_020f7c50(v3, v6, 2);
                        if (v3 == v4) {
                            break;
                        }
                    } else {
                        v3--;
                        mUnk_14c8 += v10;
                        if (mUnk_14c8 > v8) {
                            if (v9 >= 0) {
                                v6++;
                            } else {
                                v6--;
                            }
                            mUnk_14c8 -= v8;
                        }
                        func_ov129_020f7c50(v3, v6, 2);
                        if (v3 == v4) {
                            break;
                        }
                    }
                }
            } else {
                mUnk_14c8 = v10 / 2;
                for (;;) {
                    if (v9 == 0) {
                        func_ov129_020f7c50(v3, v6, 2);
                        break;
                    } else if (v9 > 0) {
                        v6++;
                        mUnk_14c8 += v8;
                        if (mUnk_14c8 > v10) {
                            if (v7 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mUnk_14c8 -= v10;
                        }
                        func_ov129_020f7c50(v3, v6, 2);
                        if (v6 == v5) {
                            break;
                        }
                    } else {
                        v6--;
                        mUnk_14c8 += v8;
                        if (mUnk_14c8 > v10) {
                            if (v7 >= 0) {
                                v3++;
                            } else {
                                v3--;
                            }
                            mUnk_14c8 -= v10;
                        }
                        func_ov129_020f7c50(v3, v6, 2);
                        if (v6 == v5) {
                            break;
                        }
                    }
                }
            }
        }
    }
    mUnk_1bc[v1].mUnk_18 = mUnk_1bc[v1].mUnk_00;
    mUnk_1bc[v1].mUnk_1c = mUnk_1bc[v1].mUnk_04;
}

void UnkStruct_020f53e4::func_ov129_020f805c(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 == 0) {
            mUnk_1bc[i].mUnk_38 = 1;
            mUnk_1bc[i].mUnk_39 = 7;
            mUnk_1bc[i].mUnk_36 = 0x40;
            mUnk_1bc[i].mUnk_3a = 1;
            mUnk_1bc[i].mUnk_3c = 0;
            if (c != 0) {
                mUnk_1bc[i].mUnk_34 = 0xd000;
            } else {
                mUnk_1bc[i].mUnk_34 = 0xb000;
            }
            mUnk_1bc[i].mUnk_00 = a << 12;
            mUnk_1bc[i].mUnk_04 = (b - 18) << 12;
            mUnk_1bc[i].mUnk_08 =
                (s32) (((s64) data_02080304[(mUnk_1bc[i].mUnk_34 >> 4) * 2 + 1] * 0x2000 + 0x800) >> 12);
            mUnk_1bc[i].mUnk_0c = (s32) (((s64) data_02080304[(mUnk_1bc[i].mUnk_34 >> 4) * 2] * 0x2000 + 0x800) >> 12);
            mUnk_1bc[i].mUnk_24 = 0;
            func_ov130_021232a8(0x137);
            mUnk_1bc[i].mUnk_3f = d;
            mUnk_1bc[i].mUnk_40 = mUnk_14ea[d][mUnk_e7c[d].mUnk_39 & 0x7f];
            return;
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f81b4(s32 a) {
    mUnk_1bc[a].mUnk_39 = 4;
    mUnk_1bc[a].mUnk_0c = -mUnk_1bc[a].mUnk_0c >> 2;
    mUnk_1bc[a].mUnk_08 = 0;
    mUnk_1bc[a].mUnk_36 = 0;
    mUnk_1bc[a].mUnk_3d = 0;
    mUnk_1bc[a].mUnk_04 = 0xa8000;
    func_ov130_02123270(0x13a, mUnk_1bc[a].mUnk_00);
}

void UnkStruct_020f53e4::func_ov129_020f8218() {
    for (s32 i = 0; i < 48; i++) {
        mUnk_1bc[i].mUnk_3a = 0;
        mUnk_1bc[i].mUnk_38 = 0;
    }
}

void UnkStruct_020f53e4::func_ov129_020f823c() {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_3a != 0) {
            s32 v3 = mUnk_1bc[i].mUnk_00 >> 12;
            s32 v4 = mUnk_1bc[i].mUnk_04 >> 12;
            u8 v2 = mUnk_1bc[i].mUnk_3c;
            if (v2 != 0) {
                s32 v5 = v2 - 1;
                if (mUnk_1bc[i].mUnk_40 != 0) {
                    v5 += (mUnk_1bc[i].mUnk_40 & 3) << 3;
                }
                func_ov127_0209a024(data_ov129_02120680[v5], v3, v4, -1, -1);
            } else {
                void *v6 = data_ov129_02120370[mUnk_1bc[i].mUnk_40 & 3];
                func_ov130_02125c28(0, v6, v3, v4 + 0xe0, -1, -1, 0x1000, 0x1000, mUnk_1bc[i].mUnk_30, -1);
                func_ov130_02125c28(1, v6, v3, v4, -1, -1, 0x1000, 0x1000, mUnk_1bc[i].mUnk_30, -1);
            }
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f8350() {
    for (s32 i = 0; i < 48; i++) {
        if (mUnk_1bc[i].mUnk_38 != 0) {
            (this->*data_ov129_02122334[mUnk_1bc[i].mUnk_39])(i);
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f83bc(s32 a) {
    u8 v2 = mUnk_1bc[a].mUnk_3f;
    BOOL v3 = FALSE;
    if (data_0208b4c8[v2].mUnk_00 != 0) {
        if (data_0208b4c8[v2].mUnk_01 != 0) {
            v3 = TRUE;
        }
    }
    if (v3) {
        s32 v4 = (mUnk_1bc[a].mUnk_00 >> 12) - data_0208b4c8[v2].mUnk_02;
        s32 v5 = (mUnk_1bc[a].mUnk_04 >> 12) - data_0208b4c8[v2].mUnk_03;
        mUnk_1bc[a].mUnk_39 = 1;
        mUnk_1bc[a].mUnk_10 = v4 << 12;
        mUnk_1bc[a].mUnk_14 = v5 << 12;
        mUnk_1bc[a].mUnk_3b = 0;
    }
    if (v2 == data_020887f0) {
        func_ov129_020f7ccc();
    }
}

static inline s32 func_ov129_020f8484_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov129_020f8484_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

void UnkStruct_020f53e4::func_ov129_020f8484(s32 a) {
    u8 v2 = mUnk_1bc[a].mUnk_3f;
    if (data_0208b4c8[v2].mUnk_00 != 0) {
        u32 x;
        s32 y;
        x = data_0208b4c8[v2].mUnk_02;
        y = data_0208b4c8[v2].mUnk_03;
        mUnk_1bc[a].mUnk_00 = mUnk_1bc[a].mUnk_10 + (x << 12);
        y = mUnk_1bc[a].mUnk_14 + (y << 12);
        mUnk_1bc[a].mUnk_04 = y;
        x = mUnk_1bc[a].mUnk_00 >> 12;
        y = mUnk_1bc[a].mUnk_04 >> 12;
        if ((s32) x >= 248) {
            mUnk_1bc[a].mUnk_00 = 0xf8000;
        }
        if ((s32) x <= 8) {
            mUnk_1bc[a].mUnk_00 = 0x8000;
        }
        if (y >= 184) {
            mUnk_1bc[a].mUnk_04 = 0xb8000;
        }
        if (y <= 8) {
            mUnk_1bc[a].mUnk_04 = 0x8000;
        }
        s32 p;
        s32 q;
        p = (mUnk_1bc[a].mUnk_00 >> 12) - func_ov129_020f8484_inline1(v2);
        q = (mUnk_1bc[a].mUnk_04 >> 12) - func_ov129_020f8484_inline2(v2);
        mUnk_1bc[a].mUnk_10 = p << 12;
        mUnk_1bc[a].mUnk_14 = q << 12;
        p = 128 - (mUnk_1bc[a].mUnk_00 >> 12);
        q = 32 - (mUnk_1bc[a].mUnk_04 >> 12);
        s32 r = func_02046030(p * p + q * q);
        s32 v7 = mUnk_1bc[a].mUnk_2c;
        mUnk_1bc[a].mUnk_2c = r;
        if (v2 == data_020887f0 && r > v7) {
            if (r > v7 + 10) {
                mUnk_1bc[a].mUnk_28 = func_ov130_02123178(mUnk_1bc[a].mUnk_28, 1, 0x122, 0);
            } else {
                mUnk_1bc[a].mUnk_28 = func_ov130_02123178(mUnk_1bc[a].mUnk_28, 1, 0x123, 0);
            }
        }
    } else {
        s32 v6;
        s32 v5;
        s32 z;
        s32 v8;
        mUnk_1bc[a].mUnk_39 = 2;
        v6 = 128 - (mUnk_1bc[a].mUnk_00 >> 12);
        v5 = 32 - (mUnk_1bc[a].mUnk_04 >> 12);
        z = v6 * v6 + v5 * v5;
        v8 = func_02046030(z);
        if (v8 >= 16) {
            mUnk_1bc[a].mUnk_34 = func_02043b6c(v5, v6);
            mUnk_1bc[a].mUnk_20 = func_02046030(z) << 8;
            mUnk_1bc[a].mUnk_20 += mUnk_1bc[a].mUnk_20 >> 3;
            mUnk_1bc[a].mUnk_20 += 0x1800;
            if (mUnk_1bc[a].mUnk_20 >= 0x9400) {
                mUnk_1bc[a].mUnk_20 = 0x9400;
            }
            mUnk_14d0[v2] = mUnk_1bc[a].mUnk_20 >> 11;
            mUnk_14d0[v2] += mUnk_14d0[v2] >> 1;
            if (mUnk_14d0[v2] == 0) {
                mUnk_14d0[v2] = 1;
            }
            mUnk_1bc[a].mUnk_08 =
                data_02080304_inline1(data_02080304_inline3(mUnk_1bc[a].mUnk_34), mUnk_1bc[a].mUnk_20);
            mUnk_1bc[a].mUnk_0c =
                data_02080304_inline1(data_02080304_inline2(mUnk_1bc[a].mUnk_34), mUnk_1bc[a].mUnk_20);
            mUnk_1bc[a].mUnk_36 = 0;
            mUnk_1bc[a].mUnk_32 = mUnk_1bc[a].mUnk_08 >> 2;
            if (v8 >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_1bc[a].mUnk_00 = 0x80000;
            mUnk_1bc[a].mUnk_04 = 0x28000;
            mUnk_1bc[a].mUnk_39 = 0;
        }
    }
    if (v2 == data_020887f0) {
        func_ov129_020f7ccc();
    }
}

void UnkStruct_020f53e4::func_ov129_020f882c(s32 a) {
    s32 b;
    s32 c;
    s16 d;
    if (data_02080304[(mUnk_1bc[a].mUnk_34 >> 4) * 2] <= 0) {
        d = *((volatile s16 *) (&data_02080304[(mUnk_1bc[a].mUnk_34 >> 4) * 2 + 1]));
        mUnk_1bc[a].mUnk_00 += (s32) ((s64) d * mUnk_1bc[a].mUnk_20 + 0x800 >> 12);
        b = (mUnk_1bc[a].mUnk_34 >> 4) * 2;
        mUnk_1bc[a].mUnk_04 += (s32) ((s64) data_02080304[b] * mUnk_1bc[a].mUnk_20 + 0x800 >> 12);
        mUnk_1bc[a].mUnk_24 += 16;
        mUnk_1bc[a].mUnk_20 -= mUnk_1bc[a].mUnk_24;
        if (mUnk_1bc[a].mUnk_24 >= 0x600) {
            mUnk_1bc[a].mUnk_24 = 0x600;
        }
        if (mUnk_1bc[a].mUnk_20 < 0) {
            mUnk_1bc[a].mUnk_39 = 3;
            mUnk_1bc[a].mUnk_20 = 0;
            mUnk_1bc[a].mUnk_24 = 0;
            mUnk_1bc[a].mUnk_0c = 0;
            mUnk_1bc[a].mUnk_08 = 0;
        }
    } else {
        mUnk_1bc[a].mUnk_00 += mUnk_1bc[a].mUnk_08;
        mUnk_1bc[a].mUnk_04 += mUnk_1bc[a].mUnk_0c;
        mUnk_1bc[a].mUnk_24 += 16;
        mUnk_1bc[a].mUnk_0c += mUnk_1bc[a].mUnk_24;
        s32 v2 = mUnk_1bc[a].mUnk_08;
        if (v2 > 0) {
            v2 -= 0x200;
            if (v2 <= 0) {
                v2 = 0;
            }
        } else if (v2 < 0) {
            v2 += 0x200;
            if (v2 >= 0) {
                v2 = 0;
            }
        } else {
            mUnk_1bc[a].mUnk_39 = 3;
            mUnk_1bc[a].mUnk_20 = 0;
            mUnk_1bc[a].mUnk_24 = 0;
            mUnk_1bc[a].mUnk_08 = 0;
            return;
        }
        mUnk_1bc[a].mUnk_08 = v2;
    }
    s32 v3 = mUnk_1bc[a].mUnk_00 >> 12;
    s32 v4 = mUnk_1bc[a].mUnk_04 >> 12;
    if (mUnk_1bc[a].mUnk_3a == 0) {
        if (v4 <= -16) {
            mUnk_1bc[a].mUnk_3a = 1;
        }
    }
    mUnk_1bc[a].mUnk_30 += mUnk_1bc[a].mUnk_32;
    if (v4 <= -320 || v4 >= 208) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
    if (v3 >= 320 || v3 <= -64) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
    c = mUnk_1bc[a].mUnk_3f;
    if (c == data_020887f0) {
        func_ov129_020f7ba8();
        if (mUnk_14e0 != 0) {
            func_ov129_020f7ccc();
        }
    }
}

void UnkStruct_020f53e4::func_ov129_020f8ad8(s32 a) {
    mUnk_1bc[a].mUnk_00 += mUnk_1bc[a].mUnk_08;
    mUnk_1bc[a].mUnk_04 += mUnk_1bc[a].mUnk_0c;
    mUnk_1bc[a].mUnk_24 += 32;
    mUnk_1bc[a].mUnk_0c += mUnk_1bc[a].mUnk_24;
    mUnk_1bc[a].mUnk_30 += mUnk_1bc[a].mUnk_32;
    if (mUnk_1bc[a].mUnk_0c >= 0x8000) {
        mUnk_1bc[a].mUnk_0c = 0x8000;
    }
    s32 v2 = mUnk_1bc[a].mUnk_00 >> 12;
    u8 v4 = mUnk_1bc[a].mUnk_3f;
    s32 v3 = mUnk_1bc[a].mUnk_04 >> 12;
    if (v4 != data_020887f0) {
        if (v3 >= -16) {
            mUnk_1bc[a].mUnk_3a = 0;
        }
    }
    if (v3 <= -320) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
    if (v2 >= 320 || v2 <= -64) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
    if (v3 >= 168) {
        func_ov129_020f81b4(a);
    }
}

void UnkStruct_020f53e4::func_ov129_020f8bec(s32 a) {
    mUnk_1bc[a].mUnk_04 += mUnk_1bc[a].mUnk_0c;
    s32 v2 = mUnk_1bc[a].mUnk_0c;
    mUnk_1bc[a].mUnk_0c = v2 + 0x200;
    if (v2 < 0 && mUnk_1bc[a].mUnk_0c >= 0) {
        mUnk_1bc[a].mUnk_30 = 0;
        s32 v3 = mUnk_1bc[a].mUnk_00 >> 12;
        if (v3 > 128) {
            mUnk_1bc[a].mUnk_3e = 1;
            mUnk_1bc[a].mUnk_3c = 5;
            mUnk_1bc[a].mUnk_08 = 0x1000;
        } else if (v3 < 128) {
            mUnk_1bc[a].mUnk_3e = 0;
            mUnk_1bc[a].mUnk_3c = 1;
            mUnk_1bc[a].mUnk_08 = -0x1000;
        } else if ((((func_0200e6f4() >> 16) & 0x7fff) * 2) >> 15) {
            mUnk_1bc[a].mUnk_3e = 1;
            mUnk_1bc[a].mUnk_3c = 5;
            mUnk_1bc[a].mUnk_08 = 0x1000;
        } else {
            mUnk_1bc[a].mUnk_3e = 0;
            mUnk_1bc[a].mUnk_3c = 1;
            mUnk_1bc[a].mUnk_08 = -0x1000;
        }
    }
    if ((mUnk_1bc[a].mUnk_04 >> 12) >= 168) {
        mUnk_1bc[a].mUnk_04 = 0xa8000;
        mUnk_1bc[a].mUnk_39 = 5;
    }
}

void UnkStruct_020f53e4::func_ov129_020f8d1c(s32 a) {
    mUnk_1bc[a].mUnk_36++;
    if (mUnk_1bc[a].mUnk_36 >= 4) {
        mUnk_1bc[a].mUnk_36 = 0;
        mUnk_1bc[a].mUnk_3d++;
        if (mUnk_1bc[a].mUnk_3d >= 4) {
            mUnk_1bc[a].mUnk_3d = 0;
        }
    }
    mUnk_1bc[a].mUnk_3c = data_ov129_02115928[mUnk_1bc[a].mUnk_3d];
    if (mUnk_1bc[a].mUnk_3e != 0) {
        mUnk_1bc[a].mUnk_3c += 4;
    }
    mUnk_1bc[a].mUnk_00 += mUnk_1bc[a].mUnk_08;
    s32 v2 = mUnk_1bc[a].mUnk_00 >> 12;
    if (v2 >= 272 || v2 <= -16) {
        mUnk_1bc[a].mUnk_39 = 6;
    }
}
