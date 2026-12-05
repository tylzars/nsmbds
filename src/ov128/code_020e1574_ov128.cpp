#include "ov128/code_020e7824_ov128.h"
#include "ov128/code_020e6310_ov128.h"
#include "ov128/code_020e4e88_ov128.h"
#include "ov128/code_020e1108_ov128.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020e3a88_ov128.h"
#include "ov128/code_020e25a8_ov128.h"
#include "ov128/code_020db970_ov128.h"
#include "ov128/code_020dff50_ov128.h"
#include "ov128/code_020dfabc_ov128.h"
#include "ov128/code_020df508_ov128.h"
#include "ov128/code_020de458_ov128.h"
#include "ov128/code_020dcee0_ov128.h"
#include "ov128/code_020db3bc_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"

extern Unk020e1544Fn data_ov128_020ffcb4;
extern Unk020e1544Fn data_ov128_020ffcbc;
extern Unk020e1544Fn data_ov128_020ffccc;
extern Unk020e1544Fn data_ov128_020ffcd4;
extern Unk020e1544Fn data_ov128_020ffcdc;
extern Unk020e1544Fn data_ov128_020ffce4;
extern Unk020e1544Fn data_ov128_020ffcec;
extern Unk020e1544Fn data_ov128_020ffcf4;
extern Unk020e1544Fn data_ov128_020ffcfc;
extern Unk020e1544Fn data_ov128_020ffd04;
extern Unk020e1544Fn data_ov128_020ffd0c;
extern Unk020e1544Fn data_ov128_020ffd14;
extern Unk020e1544Fn data_ov128_020ffd1c;
extern Unk020e1544Fn data_ov128_020ffd24;
extern Unk020e1544Fn data_ov128_020ffd2c;
extern Unk020e1544Fn data_ov128_020ffd34;
extern Unk020e1544Fn data_ov128_020ffd3c;
extern Unk020e1544Fn data_ov128_020ffd44;
extern Unk020e1544Fn data_ov128_020ffd4c;
extern Unk020e1544Fn data_ov128_020ffd54;
extern Unk020e1544Fn data_ov128_020ffd5c;
extern Unk020e1544Fn data_ov128_020ffd64;
extern Unk020e1544Fn data_ov128_020ffd6c;
extern Unk020e1544Fn data_ov128_020ffd74;
extern Unk020e1544Fn data_ov128_020ffd7c;
extern Unk020e1544Fn data_ov128_020ffd84;
extern Unk020e1544Fn data_ov128_020ffd8c;
extern Unk020e1544Fn data_ov128_020ffd94;


static inline s32 func_ov128_020e4e88_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov128_020e4e88_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

static inline s32 func_ov128_020e0554_inline1(s32 k) {
    return data_0208b4c8[k].mUnk_02;
}

static inline s32 func_ov128_020e0554_inline2(s32 k) {
    return data_0208b4c8[k].mUnk_03;
}

static inline BOOL func_ov128_020dbe9c_inline(u8 a) {
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            return 1;
        }
    }
    return 0;
}

static inline BOOL func_ov128_020dbe9c_inline2(u8 a) {
    BOOL r = FALSE;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        r = data_0208b4c8[a].mUnk_01 != 0;
    }
    return r;
}

UnkStruct_020e6064 *func_ov128_020e6064(void) {
    return new UnkStruct_020e6064();
}

typedef struct Unk020ffda8 {
    /* 00 */ UnkStruct_020e6064 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ffda8;

extern const s32 data_ov128_020fb9a8[];
extern const s32 data_ov128_020fb9b0[];
extern const s32 data_ov128_020fb9b8[];
extern const s32 data_ov128_020fb9c8[];
extern const s32 data_ov128_020fb9d0[];
extern const s32 data_ov128_020fb9d8[];
extern const s32 data_ov128_020fb9e0[];
extern const s32 data_ov128_020fb9e8[];
extern const s32 data_ov128_020fb9f0[];
extern const s32 data_ov128_020fba00[];
extern const s32 data_ov128_020fba08[];
extern const s32 data_ov128_020fba20[];
extern const s32 data_ov128_020fba28[];
extern const s32 data_ov128_020fba30[];
extern const s32 data_ov128_020fba38[];
extern const s32 data_ov128_020fba40[];
extern const s32 data_ov128_020fba48[];
extern const s32 data_ov128_020fba50[];

const u8 data_ov128_020fb984[4] = {0x6, 0x5, 0x4, 0x0};
const u8 data_ov128_020fb988[4] = {0x4, 0x5, 0x6, 0x0};
const u8 data_ov128_020fb98c[4] = {0x1, 0x2, 0x3, 0x4};
const u8 data_ov128_020fb990[8] = {0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x0, 0x0};
const u8 data_ov128_020fb998[8] = {0x7, 0x8, 0x9, 0xa, 0x9, 0x8, 0x0, 0x0};
const u8 data_ov128_020fb9a0[8] = {0x0, 0x1, 0x2, 0x3, 0x2, 0x1, 0x0, 0x0};
const s32 data_ov128_020fb9a8[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9b0[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9b8[2] = {0xc00, 0xc00};
const s32 data_ov128_020fb9c0[2] = {0x40, 0xc0};
const s32 data_ov128_020fb9c8[2] = {0xc00, 0xc00};
const s32 data_ov128_020fb9d0[2] = {-0x80, -0x80};
const s32 data_ov128_020fb9d8[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9e0[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9e8[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9f0[2] = {-0x50, -0x90};
const s32 data_ov128_020fb9f8[2] = {-0x68, -0x98};
const s32 data_ov128_020fba00[2] = {0xc00, 0xc00};
const s32 data_ov128_020fba08[2] = {0x2000, 0x800};
const u8 data_ov128_020fba10[8] = {0x4, 0x2, 0x3, 0x2, 0x4, 0x2, 0x3, 0x2};
const u8 data_ov128_020fba18[8] = {0xb, 0xc, 0xd, 0xe, 0xf, 0xe, 0xd, 0xc};
const s32 data_ov128_020fba20[2] = {-0x68, -0x98};
const s32 data_ov128_020fba28[2] = {-0x68, -0x98};
const s32 data_ov128_020fba30[2] = {0xc00, 0xc00};
const s32 data_ov128_020fba38[2] = {-0x48, -0xa8};
const s32 data_ov128_020fba40[2] = {-0x80, -0x80};
const s32 data_ov128_020fba48[2] = {-0x48, -0xa8};
const s32 data_ov128_020fba50[2] = {0xc00, 0xc00};
const s32 data_ov128_020fba58[3] = {0x400, -0x400, 0x0};
extern const u16 data_ov128_020fba64[8];
const u16 data_ov128_020fba64[8] = {0x10, 0x13, 0x14, 0x13, 0x14, 0x13, 0x10, 0x0};
extern const u16 data_ov128_020fba74[8];
const u16 data_ov128_020fba74[8] = {0x10, 0x11, 0x12, 0x11, 0x12, 0x11, 0x10, 0x0};
const u16 data_ov128_020fba84[8] = {0x5, 0x5, 0x50, 0x8, 0x50, 0x5, 0x4b, 0x0};
const s32 data_ov128_020fba94[6] = {0x20, 0xa0, 0x28, 0xa8, 0x40, 0xc0};
const s32 data_ov128_020fbaac[6] = {0x60, 0xe0, 0x58, 0xd8, 0x40, 0xc0};
s32 data_ov128_020ffd9c[3] = {29, 43, 47};
Unk020ffda8 data_ov128_020ffda8 = {func_ov128_020e6064, 343, 343, 1, 7, data_ov128_020ffd9c};
const s32 *data_ov128_020ffdd4[6] = {data_ov128_020fb9b0, data_ov128_020fb9f0, data_ov128_020fb9e8,
                                     data_ov128_020fb9e0, data_ov128_020fb9a8, data_ov128_020fb9d8};
const s32 *data_ov128_020ffdbc[6] = {data_ov128_020fb9c8, data_ov128_020fb9b8, data_ov128_020fba08,
                                     data_ov128_020fba30, data_ov128_020fba50, data_ov128_020fba00};
const s32 *data_ov128_020ffdec[6] = {data_ov128_020fba48, data_ov128_020fba40, data_ov128_020fba38,
                                     data_ov128_020fb9d0, data_ov128_020fba28, data_ov128_020fba20};

s32 UnkStruct_020e6064::func_v0() {
    UnkStruct_020e1544 *v4 = (UnkStruct_020e1544 *) this;
    void *a;
    void *b;
    void *c;
    s32 v3;
    s32 v1;
    s32 v2;
    u16 *d;
    data_0208b594 |= 8;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & ~3 | 1;
    *((vu16 *) 0x0400000e) &= ~0x40;
    *((vu32 *) 0x0400001c) = 0;
    *((vu16 *) 0x0400000e) = *((vu16 *) 0x0400000e) & 0x43 | 0x1210;
    a = func_020087f0(0xeb06);
    func_02067258((const u8 *) a, (u16 *) G2_GetBG3CharPtr());
    func_020087c0(a);
    a = func_020087f0(0xeb07);
    GX_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    a = func_020087f0(0xeb08);
    GX_LoadBG3Scr(a, 0, 2048);
    func_020087c0(a);
    b = func_020087f0(0xdd00);
    c = func_020087f0(0xdd01);
    func_02067258((const u8 *) b, (u16 *) 0x06400000);
    GX_LoadOBJPltt(c, 0, 256);
    data_0208b590 |= 13;
    *((vu16 *) 0x0400100c) &= ~3;
    *((vu16 *) 0x0400100c) &= ~0x40;
    *((vu32 *) 0x04001018) = 0;
    *((vu16 *) 0x0400100c) = *((vu16 *) 0x0400100c) & 0x43 | 0x418;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    v3 = 0;
    for (v1 = 0; v1 < 24; v1++) {
        for (v2 = 0; v2 < 32; v3++, v2++) {
            d = (u16 *) G2S_GetBG2ScrPtr() + v2;
            MIi_CpuClear16(v3, d + v1 * 32, 2);
        }
    }

    func_ov127_020992bc(0, 2, 0);
    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & ~3 | 2;
    *((vu16 *) 0x0400100e) &= ~0x40;
    *((vu32 *) 0x0400101c) = 0;
    *((vu16 *) 0x0400100e) = *((vu16 *) 0x0400100e) & 0x43 | 0x208;
    a = func_020087f0(0xeb03);
    func_02067258((const u8 *) a, (u16 *) G2S_GetBG3CharPtr());
    func_020087c0(a);
    a = func_020087f0(0xeb04);
    GXS_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    a = func_020087f0(0xeb05);
    GXS_LoadBG3Scr(a, 0, 2048);
    func_020087c0(a);
    *((vu16 *) 0x04001008) = *((vu16 *) 0x04001008) & ~3 | 1;
    *((vu16 *) 0x04001008) &= ~0x40;
    *((vu32 *) 0x04001010) = 0;
    *((vu16 *) 0x04001008) = *((vu16 *) 0x04001008) & 0x43 | 0x608;
    a = func_020087f0(0xeb00);
    GXS_LoadBG0Scr(a, 0, 2048);
    func_020087c0(a);
    func_02067258((const u8 *) b, (u16 *) 0x06600000);
    GXS_LoadOBJPltt(c, 0, 256);
    func_020087c0(b);
    func_020087c0(c);
    v4->func_ov128_020e5a18();
    v4->func_ov128_020e2160();
    v4->func_ov128_020e4458();
    v4->func_ov128_020e20cc();
    func_ov127_02099af0(32);
    mUnk_68 = 1;
    v4->mUnk_352c = 16;
    v4->mUnk_3520 = 1;
    return 1;
}

s32 UnkStruct_020e6064::func_v6() {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    switch (v1->mUnk_3520) {
        case 0:
            v1->func_ov128_020e2160();
            v1->func_ov128_020e4458();
            v1->func_ov128_020e20cc();
            v1->mUnk_352c = 16;
            v1->mUnk_3520 = 1;
            break;
        case 1:
            if (mUnk_b3 == 0) {
                mUnk_b2 = 1;
                mUnk_b3 = 1;
                mUnk_b0 = 0;
            }
            v1->func_ov128_020e45a8();
            v1->func_ov128_020e4da4();
            v1->func_ov128_020e5914();
            v1->func_ov128_020e4d40();
            v1->func_ov128_020e43e8();
            v1->func_ov128_020e2068();
            v1->func_ov128_020e240c();
            v1->func_ov128_020e44fc();
            break;
        case 2:
            v1->func_ov128_020e4d40();
            v1->func_ov128_020e43e8();
            v1->func_ov128_020e2068();
            v1->func_ov128_020e240c();
            v1->func_ov128_020e25a8();
            v1->func_ov128_020e227c();
            break;
        case 3:
            v1->func_ov128_020e4d40();
            v1->func_ov128_020e43e8();
            v1->func_ov128_020e2068();
            v1->func_ov128_020e227c();
            if (v1->mUnk_352e != 0) {
                v1->mUnk_352e--;
                if ((s16) v1->mUnk_352e <= 0) {
                    func_ov128_020ba26c(16);
                    mUnk_b2 = 0;
                }
            }
            break;
    }
    return 1;
}

s32 UnkStruct_020e6064::func_v9() {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    v1->func_ov128_020e2528();
    v1->func_ov128_020e24f8();
    v1->func_ov128_020e4578();
    v1->func_ov128_020e23a4();
    v1->func_ov128_020e2214();
    v1->func_ov128_020e4c9c();
    v1->func_ov128_020e26c0();
    v1->func_ov128_020e15bc();
    return 1;
}

void UnkStruct_020e6064::func_v19(s32 a) {
    UnkStruct_020e1544 *v1 = (UnkStruct_020e1544 *) this;
    v1->mUnk_3520 = 0;
    if (a == 16) {
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    } else {
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
    }
    func_ov127_020996ac(47);
    v1->func_ov128_020e5a18();
}

void UnkStruct_020e1544::func_ov128_020e5a18() {
    s32 v1;
    s32 v2;
    mUnk_3520 = 0;
    for (v1 = 0; v1 < 48; v1++) {
        mUnk_2520B[v1].mUnk_00 = 0;
        mUnk_2520B[v1].mUnk_04 = 0;
        mUnk_2520B[v1].mUnk_18 = 0;
        mUnk_2520B[v1].mUnk_1c = 0;
        mUnk_2520B[v1].mUnk_20 = 0;
        mUnk_2520B[v1].mUnk_24 = 0;
        mUnk_2520B[v1].mUnk_34 = 0;
        mUnk_2520B[v1].mUnk_36 = 0;
        mUnk_2520B[v1].mUnk_38 = 0;
        mUnk_2520B[v1].mUnk_39 = 0;
        mUnk_2520B[v1].mUnk_3a = 0;
    }
    for (v2 = 0; v2 < 16; v2++) {
        mUnk_31e0[v2].mUnk_16 = 0;
        mUnk_31e0[v2].mUnk_14 = 0;
    }
    mUnk_352e = 0;
    mUnk_3532 = 0;
    mUnk_3537 = 0;
    mUnk_3538 = 0;
    mUnk_3539 = 0;
    mUnk_353a = 0;
    mUnk_3530 = 0;
    func_ov128_020b949c(0);
    func_ov128_020e44d4();
    func_ov128_020e2134();
}

void UnkStruct_020e1544::func_ov128_020e5914() {
    s32 v1;
    if (mUnk_352c == 0) {
        return;
    }
    mUnk_352c--;
    if ((s16) mUnk_352c > 0) {
        return;
    }
    mUnk_352c = 0;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 == 0) {
            mUnk_2520B[v1].mUnk_38 = 1;
            mUnk_2520B[v1].mUnk_3a = 1;
            mUnk_2520B[v1].mUnk_39 = 0;
            mUnk_2520B[v1].mUnk_24 = 0;
            mUnk_2520B[v1].mUnk_00 = 0x80000;
            mUnk_2520B[v1].mUnk_04 = 0x28000;
            mUnk_2520B[v1].mUnk_10 = 0;
            mUnk_2520B[v1].mUnk_14 = 0;
            mUnk_2520B[v1].mUnk_3b = 0;
            mUnk_2520B[v1].mUnk_08 = 0;
            mUnk_2520B[v1].mUnk_0c = 0;
            mUnk_2520B[v1].mUnk_36 = 0;
            mUnk_2520B[v1].mUnk_30 = 0;
            mUnk_2520B[v1].mUnk_32 = 0;
            mUnk_2520B[v1].mUnk_3c = 0;
            mUnk_2520B[v1].mUnk_3d = 0;
            mUnk_2520B[v1].mUnk_3e = 0;
            mUnk_2520B[v1].mUnk_28 = 0;
            mUnk_2520B[v1].mUnk_2c = 4;
            mUnk_3536 = v1 + 1;
            if (mUnk_3530 == 0) {
                mUnk_3530++;
                return;
            }
            func_ov130_021232a8(0x13b);
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e57f0(s32 a) {
    mUnk_2520B[a].mUnk_00 += mUnk_2520B[a].mUnk_08;
    mUnk_2520B[a].mUnk_04 += mUnk_2520B[a].mUnk_0c;
    mUnk_2520B[a].mUnk_24 += 16;
    mUnk_2520B[a].mUnk_0c += mUnk_2520B[a].mUnk_24;
    if (mUnk_2520B[a].mUnk_0c >= 32768) {
        mUnk_2520B[a].mUnk_0c = 32768;
    }
    if (mUnk_2520B[a].mUnk_36 != 0) {
        mUnk_2520B[a].mUnk_36--;
        if (mUnk_2520B[a].mUnk_36 == 32) {
            func_ov128_020e2310(mUnk_2520B[a].mUnk_00, mUnk_2520B[a].mUnk_04, func_ov128_020b952c() + 1);
            func_ov128_020b949c(func_ov128_020b952c() + 1);
        }
    }
    if ((mUnk_2520B[a].mUnk_04 >> 12) < 168) {
        return;
    }
    func_ov128_020e4c20(a);
}

void UnkStruct_020e1544::func_ov128_020e57d8(s32 a) {
    mUnk_2520B[a].mUnk_38 = 0;
    mUnk_2520B[a].mUnk_3a = 0;
}

void UnkStruct_020e1544::func_ov128_020e56d4(s32 a) {
    s32 v1;
    mUnk_2520B[a].mUnk_36++;
    if (mUnk_2520B[a].mUnk_36 >= 4) {
        mUnk_2520B[a].mUnk_36 = 0;
        mUnk_2520B[a].mUnk_3d++;
        if (mUnk_2520B[a].mUnk_3d >= 4) {
            mUnk_2520B[a].mUnk_3d = 0;
        }
    }
    mUnk_2520B[a].mUnk_3c = data_ov128_020fb98c[mUnk_2520B[a].mUnk_3d];
    if (mUnk_2520B[a].mUnk_3e != 0) {
        mUnk_2520B[a].mUnk_3c += 4;
    }
    mUnk_2520B[a].mUnk_00 += mUnk_2520B[a].mUnk_08;
    v1 = mUnk_2520B[a].mUnk_00 >> 12;
    if (v1 < 272 && v1 > -16) {
        return;
    }
    mUnk_2520B[a].mUnk_39 = 6;
}

void UnkStruct_020e1544::func_ov128_020e5584(s32 a) {
    s32 v1;
    mUnk_2520B[a].mUnk_04 += mUnk_2520B[a].mUnk_0c;
    v1 = mUnk_2520B[a].mUnk_0c;
    mUnk_2520B[a].mUnk_0c += 512;
    if (v1 < 0 && mUnk_2520B[a].mUnk_0c >= 0) {
        mUnk_2520B[a].mUnk_30 = 0;
        if ((mUnk_2520B[a].mUnk_00 >> 12) > 128) {
            mUnk_2520B[a].mUnk_3e = 1;
            mUnk_2520B[a].mUnk_3c = 5;
            mUnk_2520B[a].mUnk_08 = 4096;
        } else if ((mUnk_2520B[a].mUnk_00 >> 12) < 128) {
            mUnk_2520B[a].mUnk_3e = 0;
            mUnk_2520B[a].mUnk_3c = 1;
            mUnk_2520B[a].mUnk_08 = -4096;
        } else if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
            mUnk_2520B[a].mUnk_3e = 1;
            mUnk_2520B[a].mUnk_3c = 5;
            mUnk_2520B[a].mUnk_08 = 4096;
        } else {
            mUnk_2520B[a].mUnk_3e = 0;
            mUnk_2520B[a].mUnk_3c = 1;
            mUnk_2520B[a].mUnk_08 = -4096;
        }
    }
    if ((mUnk_2520B[a].mUnk_04 >> 12) >= 168) {
        mUnk_2520B[a].mUnk_04 = 0xA8000;
        mUnk_2520B[a].mUnk_39 = 5;
    }
}

void UnkStruct_020e1544::func_ov128_020e5478(s32 a) {
    s32 v2;
    s32 v1;
    mUnk_2520B[a].mUnk_00 += mUnk_2520B[a].mUnk_08;
    mUnk_2520B[a].mUnk_04 += mUnk_2520B[a].mUnk_0c;
    mUnk_2520B[a].mUnk_24 += 32;
    mUnk_2520B[a].mUnk_0c += mUnk_2520B[a].mUnk_24;
    mUnk_2520B[a].mUnk_30 += mUnk_2520B[a].mUnk_32;
    if (mUnk_2520B[a].mUnk_0c >= 32768) {
        mUnk_2520B[a].mUnk_0c = 32768;
    }
    v2 = mUnk_2520B[a].mUnk_00 >> 12;
    v1 = mUnk_2520B[a].mUnk_04 >> 12;
    if (v1 <= -320) {
        mUnk_2520B[a].mUnk_39 = 6;
    }
    if (v2 >= 320 || v2 <= -64) {
        mUnk_2520B[a].mUnk_39 = 6;
    }
    if (v1 < 168) {
        return;
    }
    func_ov128_020e4c20(a);
}

void UnkStruct_020e1544::func_ov128_020e51e4(s32 a) {
    s32 v3;
    s32 v2;
    s32 v1;
    s16 b;
    s32 c;
    if (data_02080304[(mUnk_2520B[a].mUnk_34 >> 4) * 2] <= 0) {
        c = (mUnk_2520B[a].mUnk_34 >> 4) * 2 + 1;
        mUnk_2520B[a].mUnk_00 += (s32) ((s64) data_02080304[c] * mUnk_2520B[a].mUnk_20 + 0x800 >> 12);
        b = data_02080304[(mUnk_2520B[a].mUnk_34 >> 4) * 2];
        mUnk_2520B[a].mUnk_04 += (s32) ((s64) b * mUnk_2520B[a].mUnk_20 + 0x800 >> 12);
        mUnk_2520B[a].mUnk_24 += 16;
        mUnk_2520B[a].mUnk_20 -= mUnk_2520B[a].mUnk_24;
        if (mUnk_2520B[a].mUnk_24 >= 1536) {
            mUnk_2520B[a].mUnk_24 = 1536;
        }
        if (mUnk_2520B[a].mUnk_20 < 0) {
            mUnk_2520B[a].mUnk_39 = 3;
            mUnk_2520B[a].mUnk_20 = 0;
            mUnk_2520B[a].mUnk_24 = 0;
            mUnk_2520B[a].mUnk_0c = 0;
            mUnk_2520B[a].mUnk_08 = 0;
        }
    } else {
        mUnk_2520B[a].mUnk_00 += mUnk_2520B[a].mUnk_08;
        mUnk_2520B[a].mUnk_04 += mUnk_2520B[a].mUnk_0c;
        mUnk_2520B[a].mUnk_24 += 16;
        mUnk_2520B[a].mUnk_0c += mUnk_2520B[a].mUnk_24;
        if (mUnk_2520B[a].mUnk_08 > 0) {
            v1 = mUnk_2520B[a].mUnk_08 - 512;
            if (v1 <= 0) {
                v1 = 0;
            }
        } else if (mUnk_2520B[a].mUnk_08 < 0) {
            v1 = mUnk_2520B[a].mUnk_08 + 512;
            if (v1 >= 0) {
                v1 = 0;
            }
        } else {
            mUnk_2520B[a].mUnk_39 = 3;
            mUnk_2520B[a].mUnk_20 = 0;
            mUnk_2520B[a].mUnk_24 = 0;
            mUnk_2520B[a].mUnk_08 = 0;
            return;
        }
        mUnk_2520B[a].mUnk_08 = v1;
    }
    v3 = mUnk_2520B[a].mUnk_00 >> 12;
    v2 = mUnk_2520B[a].mUnk_04 >> 12;
    mUnk_2520B[a].mUnk_30 += mUnk_2520B[a].mUnk_32;
    if (v2 <= -320 || v2 >= 208) {
        mUnk_2520B[a].mUnk_39 = 6;
    }
    if (v3 >= 320 || v3 <= -64) {
        mUnk_2520B[a].mUnk_39 = 6;
    }
    func_ov128_020e4640();
    if (mUnk_3536 == 0) {
        return;
    }
    func_ov128_020e4764();
}

void UnkStruct_020e1544::func_ov128_020e4e88(s32 a) {
    s32 v1;
    s32 v2;
    if (data_0208b4c8[data_0208b4c4].mUnk_00 != 0) {
        s32 x = data_0208b4c8[data_0208b4c4].mUnk_02;
        s32 y = data_0208b4c8[data_0208b4c4].mUnk_03;
        x = mUnk_2520B[a].mUnk_10 + (x << 12);
        mUnk_2520B[a].mUnk_00 = x;
        y = mUnk_2520B[a].mUnk_14 + (y << 12);
        mUnk_2520B[a].mUnk_04 = y;
        v1 = mUnk_2520B[a].mUnk_00 >> 12;
        v2 = mUnk_2520B[a].mUnk_04 >> 12;
        if (v1 >= 248) {
            mUnk_2520B[a].mUnk_00 = 0xF8000;
        }
        if (v1 <= 8) {
            mUnk_2520B[a].mUnk_00 = 0x8000;
        }
        if (v2 >= 184) {
            mUnk_2520B[a].mUnk_04 = 0xB8000;
        }
        if (v2 <= 8) {
            mUnk_2520B[a].mUnk_04 = 0x8000;
        }
        v1 = (mUnk_2520B[a].mUnk_00 >> 12) - func_ov128_020e4e88_inline1(data_0208b4c4);
        v2 = (mUnk_2520B[a].mUnk_04 >> 12) - func_ov128_020e4e88_inline2(data_0208b4c4);
        mUnk_2520B[a].mUnk_10 = v1 << 12;
        mUnk_2520B[a].mUnk_14 = v2 << 12;
        v2 = 128 - (mUnk_2520B[a].mUnk_00 >> 12);
        v1 = 32 - (mUnk_2520B[a].mUnk_04 >> 12);
        v1 = func_02046030(v2 * v2 + v1 * v1);
        v2 = mUnk_2520B[a].mUnk_2c;
        mUnk_2520B[a].mUnk_2c = v1;
        if (v1 > v2) {
            if (v1 > v2 + 10) {
                mUnk_2520B[a].mUnk_28 = func_ov130_02123178(mUnk_2520B[a].mUnk_28, 1, 0x122, 0);
            } else {
                mUnk_2520B[a].mUnk_28 = func_ov130_02123178(mUnk_2520B[a].mUnk_28, 1, 0x123, 0);
            }
        }
    } else {
        s32 q;
        s32 p;
        s32 r;
        s32 z;
        mUnk_2520B[a].mUnk_39 = 2;
        q = 128 - (mUnk_2520B[a].mUnk_00 >> 12);
        p = 32 - (mUnk_2520B[a].mUnk_04 >> 12);
        z = q * q + p * p;
        r = func_02046030(z);
        if (r >= 16) {
            mUnk_2520B[a].mUnk_34 = func_02043b6c(p, q);
            mUnk_2520B[a].mUnk_20 = func_02046030(z) << 8;
            mUnk_2520B[a].mUnk_20 += mUnk_2520B[a].mUnk_20 >> 3;
            mUnk_2520B[a].mUnk_20 += 6144;
            if (mUnk_2520B[a].mUnk_20 >= 37888) {
                mUnk_2520B[a].mUnk_20 = 37888;
            }
            mUnk_352c = mUnk_2520B[a].mUnk_20 >> 11;
            mUnk_352c += mUnk_352c >> 1;
            if (mUnk_352c == 0) {
                mUnk_352c = 1;
            }
            mUnk_2520B[a].mUnk_08 =
                data_02080304_inline1(data_02080304_inline3(mUnk_2520B[a].mUnk_34), mUnk_2520B[a].mUnk_20);
            mUnk_2520B[a].mUnk_0c =
                data_02080304_inline1(data_02080304_inline2(mUnk_2520B[a].mUnk_34), mUnk_2520B[a].mUnk_20);
            mUnk_2520B[a].mUnk_36 = 0;
            mUnk_2520B[a].mUnk_32 = mUnk_2520B[a].mUnk_08 >> 2;
            if (r >= 64) {
                func_ov130_021232a8(0x125);
            } else {
                func_ov130_021232a8(0x124);
            }
        } else {
            mUnk_2520B[a].mUnk_00 = 0x80000;
            mUnk_2520B[a].mUnk_04 = 0x28000;
            mUnk_2520B[a].mUnk_39 = 0;
        }
    }
    func_ov128_020e4764();
}

void UnkStruct_020e1544::func_ov128_020e4de0(s32 a) {
    s32 v2 = 0;
    u8 v1 = data_0208b4c4;
    s32 b;
    u32 c;
    if (data_0208b4c8[v1].mUnk_00 != 0 && data_0208b4c8[v1].mUnk_01 != 0) {
        v2 = 1;
    }
    if (v2 != 0) {
        b = ((mUnk_2520B[a].mUnk_00 >> 12) - data_0208b4c8[v1].mUnk_02) * 0x1000;
        c = (mUnk_2520B[a].mUnk_04 >> 12) - data_0208b4c8[v1].mUnk_03 << 12;
        mUnk_2520B[a].mUnk_39 = 1;
        mUnk_2520B[a].mUnk_10 = b;
        mUnk_2520B[a].mUnk_14 = c;
        mUnk_2520B[a].mUnk_3b = 0;
    }
    func_ov128_020e4764();
}

void UnkStruct_020e1544::func_ov128_020e4da4() {
    if (mUnk_3538 != 0) {
        return;
    }
    mUnk_3534 = 30;
    mUnk_3539 = 0;
    mUnk_353a = 1;
    mUnk_3538++;
}

void UnkStruct_020e1544::func_ov128_020e4d40() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 != 0) {
            (this->*data_ov128_0210623c[mUnk_2520B[v1].mUnk_39])(v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4c9c() {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v2;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_3a != 0) {
            v3 = mUnk_2520B[v1].mUnk_00 >> 12;
            v4 = mUnk_2520B[v1].mUnk_04 >> 12;
            v2 = mUnk_2520B[v1].mUnk_3c;
            if (v2 != 0) {
                func_ov127_0209a024(data_ov128_02103250[v2 - 1], v3, v4, -1, -1);
            } else {
                func_ov127_0209a0c0(data_ov128_02103184, v3, v4, -1, -1, (void *) 0x1000, mUnk_2520B[v1].mUnk_30);
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4c74() {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        mUnk_2520B[v1].mUnk_3a = 0;
        mUnk_2520B[v1].mUnk_38 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e4c20(s32 a) {
    mUnk_2520B[a].mUnk_39 = 4;
    mUnk_2520B[a].mUnk_0c = -mUnk_2520B[a].mUnk_0c >> 2;
    mUnk_2520B[a].mUnk_08 = 0;
    mUnk_2520B[a].mUnk_36 = 0;
    mUnk_2520B[a].mUnk_3d = 0;
    mUnk_2520B[a].mUnk_04 = 0xa8000;
    func_ov130_02123270(0x13a, mUnk_2520B[a].mUnk_00);
}

void UnkStruct_020e1544::func_ov128_020e4af8(s32 a, s32 b, s32 c) {
    s32 v1;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 == 0) {
            mUnk_2520B[v1].mUnk_38 = 1;
            mUnk_2520B[v1].mUnk_39 = 7;
            mUnk_2520B[v1].mUnk_36 = 64;
            mUnk_2520B[v1].mUnk_3a = 1;
            mUnk_2520B[v1].mUnk_3c = 0;
            if (c != 0) {
                mUnk_2520B[v1].mUnk_34 = 0xd000;
            } else {
                mUnk_2520B[v1].mUnk_34 = 0xb000;
            }
            mUnk_2520B[v1].mUnk_00 = a << 12;
            mUnk_2520B[v1].mUnk_04 = (b - 18) << 12;
            mUnk_2520B[v1].mUnk_08 =
                (s32) (((s64) data_02080304[(mUnk_2520B[v1].mUnk_34 >> 4) * 2 + 1] * 0x2000 + 0x800) >> 12);
            mUnk_2520B[v1].mUnk_0c =
                (s32) (((s64) data_02080304[(mUnk_2520B[v1].mUnk_34 >> 4) * 2] * 0x2000 + 0x800) >> 12);
            mUnk_2520B[v1].mUnk_24 = 0;
            func_ov130_021232a8(0x137);
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4764() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (mUnk_3536 == 0) {
        return;
    }
    v10 = mUnk_3536 - 1;
    if (mUnk_2520B[v10].mUnk_00 != mUnk_2520B[v10].mUnk_18 || mUnk_2520B[v10].mUnk_04 != mUnk_2520B[v10].mUnk_1c) {
        MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
        v1 = 0;
        if (v1 < 2) {
            do {
                if (v1 == 0) {
                    v2 = 108;
                    v6 = 34;
                    v3 = mUnk_2520B[v10].mUnk_00 >> 12;
                    v4 = mUnk_2520B[v10].mUnk_04 >> 12;
                    if (v4 >= 34) {
                        v5 = v4 + 4;
                    } else {
                        v5 = v4 - 4;
                    }
                    v3 = v3 - 4;
                } else {
                    v2 = 148;
                    v6 = 34;
                    v3 = mUnk_2520B[v10].mUnk_00 >> 12;
                    v4 = mUnk_2520B[v10].mUnk_04 >> 12;
                    if (v4 >= 34) {
                        v5 = v4 + 4;
                    } else {
                        v5 = v4 - 4;
                    }
                    v3 = v3 + 4;
                }
                v7 = v3 - v2;
                v8 = v7;
                if (v7 < 0) {
                    v8 = -v7;
                }
                v9 = v5 - v6;
                v4 = v9;
                if (v9 < 0) {
                    v4 = -v9;
                }
                if (v8 >= v4) {
                    mUnk_3524 = v8 / 2;
                    while (1) {
                        if (v7 == 0) {
                            func_ov128_020e46e8(v2, v6, 2);
                            break;
                        }
                        if (v7 > 0) {
                            v2++;
                            mUnk_3524 += v4;
                            if (mUnk_3524 > v8) {
                                if (v9 >= 0) {
                                    v6++;
                                } else {
                                    v6--;
                                }
                                mUnk_3524 -= v8;
                            }
                            func_ov128_020e46e8(v2, v6, 2);
                            if (v2 == v3) {
                                break;
                            }
                        } else {
                            v2--;
                            mUnk_3524 += v4;
                            if (mUnk_3524 > v8) {
                                if (v9 >= 0) {
                                    v6++;
                                } else {
                                    v6--;
                                }
                                mUnk_3524 -= v8;
                            }
                            func_ov128_020e46e8(v2, v6, 2);
                            if (v2 == v3) {
                                break;
                            }
                        }
                    }

                } else {
                    mUnk_3524 = v4 / 2;
                    while (1) {
                        if (v9 == 0) {
                            func_ov128_020e46e8(v2, v6, 2);
                            break;
                        }
                        if (v9 > 0) {
                            v6++;
                            mUnk_3524 += v8;
                            if (mUnk_3524 > v4) {
                                if (v7 >= 0) {
                                    v2++;
                                } else {
                                    v2--;
                                }
                                mUnk_3524 -= v4;
                            }
                            func_ov128_020e46e8(v2, v6, 2);
                            if (v6 == v5) {
                                break;
                            }
                        } else {
                            v6--;
                            mUnk_3524 += v8;
                            if (mUnk_3524 > v4) {
                                if (v7 >= 0) {
                                    v2++;
                                } else {
                                    v2--;
                                }
                                mUnk_3524 -= v4;
                            }
                            func_ov128_020e46e8(v2, v6, 2);
                            if (v6 == v5) {
                                break;
                            }
                        }
                    }
                }
                v1++;
            } while (v1 < 2);
        }
    }
    mUnk_2520B[v10].mUnk_18 = mUnk_2520B[v10].mUnk_00;
    mUnk_2520B[v10].mUnk_1c = mUnk_2520B[v10].mUnk_04;
}

void UnkStruct_020e1544::func_ov128_020e46e8(s32 a, s32 b, s32 c) {
    s32 i;
    s32 j;
    s32 v4;
    s32 v3;
    s32 v1 = a;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s32 v2 = b - 1 + i;
            a = v1 - 1 + j;
            v4 = (v2 & 7) << 2;
            v3 = v2 >> 3;
            v3 <<= 5;
            u8 *v5 = (u8 *) G2S_GetBG2CharPtr() + ((v3 + (a >> 3)) << 5);
            *(u32 *) (v5 + v4) |= c << ((a & 7) << 2);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e4640() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (mUnk_3536 == 0) {
        return;
    }
    v1 = mUnk_3536 - 1;
    v2 = 128 - (mUnk_2520B[v1].mUnk_00 >> 12);
    v3 = 32 - (mUnk_2520B[v1].mUnk_04 >> 12);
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
    if (mUnk_2520B[v1].mUnk_39 != 2) {
        return;
    }
    mUnk_3536 = 0;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
}

void UnkStruct_020e1544::func_ov128_020e45a8() {
    if (mUnk_3534 == 0) {
        return;
    }
    mUnk_3539++;
    if (mUnk_3539 < 60) {
        return;
    }
    mUnk_3539 = 0;
    mUnk_3534--;
    if (mUnk_3534 > 10) {
        func_ov130_021232a8(66);
    } else if (mUnk_3534 > 3) {
        func_ov130_021232a8(65);
    } else {
        func_ov130_021232a8(64);
    }
    if (mUnk_3534 == 0) {
        mUnk_353a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e4578() {
    if (mUnk_353a == 0) {
        return;
    }
    func_ov128_020b9028(mUnk_3534);
}

void UnkStruct_020e1544::func_ov128_020e44fc() {
    if (mUnk_3534 != 0) {
        return;
    }
    func_ov128_020e2760(0);
    func_ov128_020e2760(1);
    func_ov128_020e2760(2);
    mUnk_3520 = 2;
    mUnk_352e = 64;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3537 = 0;
    func_ov128_020e4c74();
}

void UnkStruct_020e1544::func_ov128_020e44d4() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        mUnk_3120[v1].mUnk_34 = 0;
        mUnk_3120[v1].mUnk_35 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e4458() {
    s32 v2 = data_ov128_020fb990[mUnk_3528];
    s32 v1;
    for (v1 = 0; v1 < v2; v1++) {
        mUnk_3120[v1].mUnk_34 = 1;
        mUnk_3120[v1].mUnk_36 = 0;
        mUnk_3120[v1].mUnk_3b = 0;
        mUnk_3120[v1].mUnk_32 = 32;
        mUnk_3120[v1].mUnk_2c = 0;
        mUnk_3120[v1].mUnk_14 = 0;
        mUnk_3120[v1].mUnk_18 = 0;
        mUnk_3120[v1].mUnk_3c = 0;
        mUnk_3120[v1].mUnk_3d = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e43e8() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_3120[v1].mUnk_34 != 0) {
            (this->*data_ov128_0210627c[mUnk_3120[v1].mUnk_36])(v1);
            func_ov128_020e2798(v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e41f4(s32 a) {
    s32 v1;
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 < 0) {
            mUnk_3120[a].mUnk_32 = 0;
        }
        return;
    }
    mUnk_3120[a].mUnk_36 = 1;
    v1 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
    if ((a & 1) != 0) {
        v1 = mUnk_3120[0].mUnk_38 ^ 1;
    }
    mUnk_3120[a].mUnk_38 = v1;
    if (v1 != 0) {
        mUnk_3120[a].mUnk_35 = 1;
        mUnk_3120[a].mUnk_00 = -0x10000;
        mUnk_3120[a].mUnk_08 = 512;
        if (mUnk_3528 == 1) {
            mUnk_3120[a].mUnk_08 = 3840;
            if (a != 0) {
                mUnk_3120[a].mUnk_3b = mUnk_3120[0].mUnk_3b;
            } else {
                mUnk_3120[a].mUnk_3b = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
            }
        }
    } else {
        mUnk_3120[a].mUnk_35 = 1;
        mUnk_3120[a].mUnk_00 = 0x110000;
        mUnk_3120[a].mUnk_08 = -512;
        if (mUnk_3528 == 1) {
            mUnk_3120[a].mUnk_08 = -3840;
            if (a != 0) {
                mUnk_3120[a].mUnk_3b = mUnk_3120[0].mUnk_3b;
            } else {
                mUnk_3120[a].mUnk_3b = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
            }
        }
    }
    mUnk_3120[a].mUnk_04 = -0xf8000;
    mUnk_3120[a].mUnk_39 = 0;
    mUnk_3120[a].mUnk_0c = 8192;
    mUnk_3120[a].mUnk_2c =
        func_ov130_02123120(mUnk_3120[a].mUnk_2c, 1, 0x136, 4, 0, 0, func_ov130_02123200(mUnk_3120[a].mUnk_00), 0);
}

void UnkStruct_020e1544::func_ov128_020e4050(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = data_ov128_020ffdec[mUnk_3528][a];
    if ((mUnk_3120[a].mUnk_04 >> 12) >= v1) {
        mUnk_3120[a].mUnk_04 = v1 << 12;
        mUnk_3120[a].mUnk_0c = 0;
        if ((a & 2) != 0) {
            if (mUnk_3120[a].mUnk_08 > 0) {
                mUnk_3120[a].mUnk_08 = 3200;
            } else {
                mUnk_3120[a].mUnk_08 = -3200;
            }
        }
        if (mUnk_3528 == 1) {
            mUnk_3120[a].mUnk_36 = 4;
            if (mUnk_3120[a].mUnk_08 > 0) {
                mUnk_3120[a].mUnk_30 = 0x8000;
            } else {
                mUnk_3120[a].mUnk_30 = 0;
            }
        }
        if (mUnk_3528 == 3) {
            mUnk_3120[a].mUnk_36 = 3;
            mUnk_3120[a].mUnk_08 = 0;
            if (mUnk_3120[a].mUnk_38 != 0) {
                mUnk_3120[a].mUnk_0c = 3072;
                mUnk_3120[a].mUnk_3b = 0;
            } else {
                mUnk_3120[a].mUnk_0c = -3072;
                mUnk_3120[a].mUnk_3b = 2;
            }
            return;
        }
        if (mUnk_3528 == 4) {
            mUnk_3120[a].mUnk_36 = 5;
            if (a == 0) {
                mUnk_3120[a].mUnk_3b = 0;
            } else {
                mUnk_3120[a].mUnk_3b = 1;
            }
        }
        if (mUnk_3528 == 5) {
            mUnk_3120[a].mUnk_36 = 6;
            if (mUnk_3120[a].mUnk_38 != 0) {
                mUnk_3120[a].mUnk_3b = 0;
            } else {
                mUnk_3120[a].mUnk_3b = 1;
            }
            return;
        }
    } else {
        mUnk_3120[a].mUnk_0c -= 32;
    }
    func_ov128_020e3e14(a);
}

void UnkStruct_020e1544::func_ov128_020e3e14(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    v1 = mUnk_3120[a].mUnk_00 >> 12;
    if (mUnk_3120[a].mUnk_38 != 0) {
        if (v1 >= 128) {
            if (mUnk_3120[a].mUnk_08 >= 1024) {
                mUnk_3120[a].mUnk_08 -= 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 <= data_ov128_020ffdbc[mUnk_3528][a]) {
                mUnk_3120[a].mUnk_08 += 128;
            }
        }
        if (v1 >= 224) {
            mUnk_3120[a].mUnk_00 = 0xe0000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_38 ^= 1;
            mUnk_3120[a].mUnk_32 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 3 + 64;
            mUnk_3120[a].mUnk_36 = 7;
        }
    } else {
        if (v1 <= 128) {
            if (mUnk_3120[a].mUnk_08 <= -1024) {
                mUnk_3120[a].mUnk_08 += 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 >= -data_ov128_020ffdbc[mUnk_3528][a]) {
                mUnk_3120[a].mUnk_08 -= 128;
            }
        }
        if (v1 <= 32) {
            mUnk_3120[a].mUnk_00 = 0x20000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_38 ^= 1;
            mUnk_3120[a].mUnk_32 = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 3 + 64;
            mUnk_3120[a].mUnk_36 = 7;
        }
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e3a88(s32 a) {
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    if (mUnk_3120[a].mUnk_3b == 0) {
        s32 v1;
        mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
        v1 = mUnk_3120[a].mUnk_04 >> 12;
        if (v1 >= -96) {
            if (mUnk_3120[a].mUnk_0c >= 1024) {
                mUnk_3120[a].mUnk_0c -= 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_0c <= 4096) {
                mUnk_3120[a].mUnk_0c += 128;
            }
        }
        if (v1 >= -64) {
            mUnk_3120[a].mUnk_04 = -0x40000;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_32 = 0;
            mUnk_3120[a].mUnk_3b++;
            return;
        }
    } else if (mUnk_3120[a].mUnk_3b == 1) {
        s32 v1;
        mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
        v1 = mUnk_3120[a].mUnk_00 >> 12;
        if (v1 >= 128) {
            if (mUnk_3120[a].mUnk_08 >= 1024) {
                mUnk_3120[a].mUnk_08 -= 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 <= 4096) {
                mUnk_3120[a].mUnk_08 += 128;
            }
        }
        if (v1 >= 224) {
            mUnk_3120[a].mUnk_00 = 0xe0000;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_32 = 0;
            mUnk_3120[a].mUnk_3b++;
            return;
        }
    } else if (mUnk_3120[a].mUnk_3b == 2) {
        s32 v1;
        mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
        v1 = mUnk_3120[a].mUnk_04 >> 12;
        if (v1 <= -160) {
            if (mUnk_3120[a].mUnk_0c <= -1024) {
                mUnk_3120[a].mUnk_0c += 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_0c >= -4096) {
                mUnk_3120[a].mUnk_0c -= 128;
            }
        }
        if (v1 <= -192) {
            mUnk_3120[a].mUnk_04 = -0xc0000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_32 = 0;
            mUnk_3120[a].mUnk_3b++;
        }
    } else {
        s32 v1;
        mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
        v1 = mUnk_3120[a].mUnk_00 >> 12;
        if (v1 <= 128) {
            if (mUnk_3120[a].mUnk_08 <= -1024) {
                mUnk_3120[a].mUnk_08 += 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 >= -4096) {
                mUnk_3120[a].mUnk_08 -= 128;
            }
        }
        if (v1 <= 32) {
            mUnk_3120[a].mUnk_00 = 0x20000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_32 = 0;
            mUnk_3120[a].mUnk_3b = 0;
        }
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e3978(s32 a) {
    mUnk_3120[a].mUnk_00 =
        (s32) (((s64) data_02080304[(mUnk_3120[a].mUnk_30 >> 4) * 2 + 1] * 0x50000 + 0x800) >> 12) + 0x80000;
    mUnk_3120[a].mUnk_04 =
        (s32) (((s64) data_02080304[(mUnk_3120[a].mUnk_30 >> 4) * 2] * 0x50000 + 0x800) >> 12) - 0x80000;
    if (mUnk_3120[a].mUnk_3b != 0) {
        mUnk_3120[a].mUnk_30 -= 64;
    } else {
        mUnk_3120[a].mUnk_30 += 64;
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e3688(s32 a) {
    s32 v1;
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = mUnk_3120[a].mUnk_00 >> 12;
    if (mUnk_3120[a].mUnk_38 != 0) {
        if (v1 >= 128) {
            if (mUnk_3120[a].mUnk_08 >= 1024) {
                mUnk_3120[a].mUnk_08 -= 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 <= 4096) {
                mUnk_3120[a].mUnk_08 += 128;
            }
            if (mUnk_3120[a].mUnk_3b == 0) {
                if (mUnk_3120[a].mUnk_0c <= 4096) {
                    mUnk_3120[a].mUnk_0c += 12;
                }
            } else {
                if (mUnk_3120[a].mUnk_0c >= -4096) {
                    mUnk_3120[a].mUnk_0c -= 12;
                }
            }
        }
        if (v1 >= 224) {
            mUnk_3120[a].mUnk_00 = 0xe0000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_38 ^= 1;
            mUnk_3120[a].mUnk_3b ^= 1;
            mUnk_3120[a].mUnk_32 = 64;
        }
    } else {
        if (v1 <= 128) {
            if (mUnk_3120[a].mUnk_08 <= -1024) {
                mUnk_3120[a].mUnk_08 += 8;
            }
        } else {
            if (mUnk_3120[a].mUnk_08 >= -4096) {
                mUnk_3120[a].mUnk_08 -= 128;
            }
            if (mUnk_3120[a].mUnk_3b == 0) {
                if (mUnk_3120[a].mUnk_0c <= 4096) {
                    mUnk_3120[a].mUnk_0c += 12;
                }
            } else {
                if (mUnk_3120[a].mUnk_0c >= -4096) {
                    mUnk_3120[a].mUnk_0c -= 12;
                }
            }
        }
        if (v1 <= 32) {
            mUnk_3120[a].mUnk_00 = 0x20000;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            mUnk_3120[a].mUnk_38 ^= 1;
            mUnk_3120[a].mUnk_3b ^= 1;
            mUnk_3120[a].mUnk_32 = 64;
        }
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e3274(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v2 = mUnk_3120[a].mUnk_00 >> 12;
    v1 = mUnk_3120[a].mUnk_3b;
    v3 = mUnk_3120[a].mUnk_04 >> 12;
    if (v1 == 0) {
        if (v2 >= 224) {
            mUnk_3120[a].mUnk_32 = 64;
            mUnk_3120[a].mUnk_3b++;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            return;
        } else if (v2 >= 128) {
            if (mUnk_3120[a].mUnk_08 >= 1024) {
                mUnk_3120[a].mUnk_08 -= 8;
            }
            if (a == 0) {
                if (mUnk_3120[a].mUnk_0c <= 3072) {
                    mUnk_3120[a].mUnk_0c += 16;
                }
            } else {
                if (mUnk_3120[a].mUnk_0c >= -3072) {
                    mUnk_3120[a].mUnk_0c -= 16;
                }
            }
        } else {
            if (mUnk_3120[a].mUnk_08 <= 3072) {
                mUnk_3120[a].mUnk_08 += 32;
            }
            if (a == 0) {
                if (v3 != data_ov128_020fb9f8[a]) {
                    if (mUnk_3120[a].mUnk_0c >= -3072) {
                        mUnk_3120[a].mUnk_0c -= 48;
                    }
                } else {
                    mUnk_3120[a].mUnk_0c = 0;
                }
            } else {
                if (v3 != data_ov128_020fb9f8[a]) {
                    if (mUnk_3120[a].mUnk_0c <= 3072) {
                        mUnk_3120[a].mUnk_0c += 48;
                    }
                } else {
                    mUnk_3120[a].mUnk_0c = 0;
                }
            }
        }
    } else if (v1 == 1) {
        if (v2 <= 32) {
            mUnk_3120[a].mUnk_32 = 64;
            mUnk_3120[a].mUnk_3b = 0;
            mUnk_3120[a].mUnk_08 = 0;
            mUnk_3120[a].mUnk_0c = 0;
            return;
        } else if (v2 <= 128) {
            if (mUnk_3120[a].mUnk_08 <= -1024) {
                mUnk_3120[a].mUnk_08 += 8;
            }
            if (a == 0) {
                if (mUnk_3120[a].mUnk_0c <= 3072) {
                    mUnk_3120[a].mUnk_0c += 16;
                }
            } else {
                if (mUnk_3120[a].mUnk_0c >= -3072) {
                    mUnk_3120[a].mUnk_0c -= 16;
                }
            }
        } else {
            if (mUnk_3120[a].mUnk_08 >= -3072) {
                mUnk_3120[a].mUnk_08 -= 32;
            }
            if (a == 0) {
                if (v3 != data_ov128_020fb9f8[a]) {
                    if (mUnk_3120[a].mUnk_0c >= -3072) {
                        mUnk_3120[a].mUnk_0c -= 48;
                    }
                } else {
                    mUnk_3120[a].mUnk_0c = 0;
                }
            } else {
                if (v3 != data_ov128_020fb9f8[a]) {
                    if (mUnk_3120[a].mUnk_0c <= 3072) {
                        mUnk_3120[a].mUnk_0c += 48;
                    }
                } else {
                    mUnk_3120[a].mUnk_0c = 0;
                }
            }
        }
    }
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
}

void UnkStruct_020e1544::func_ov128_020e31d0(s32 a) {
    mUnk_3120[a].mUnk_2c = func_ov130_02123178(mUnk_3120[a].mUnk_2c, 1, 0x136, 0);
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 < 0) {
            mUnk_3120[a].mUnk_32 = 0;
        }
        return;
    }
    if (mUnk_3528 == 3) {
        mUnk_3120[a].mUnk_36 = 3;
    } else {
        mUnk_3120[a].mUnk_36 = 2;
    }
}

void UnkStruct_020e1544::func_ov128_020e3100(s32 a) {
    s32 v1 = mUnk_3120[a].mUnk_36;
    if (v1 >= 8) {
        return;
    }
    mUnk_3120[a].mUnk_3c++;
    if (mUnk_3120[a].mUnk_3c < 4) {
        return;
    }
    mUnk_3120[a].mUnk_1c = mUnk_3120[a].mUnk_00;
    mUnk_3120[a].mUnk_20 = mUnk_3120[a].mUnk_04;
    mUnk_3120[a].mUnk_37 = mUnk_3120[a].mUnk_36;
    mUnk_3120[a].mUnk_24 = mUnk_3120[a].mUnk_08;
    mUnk_3120[a].mUnk_28 = mUnk_3120[a].mUnk_0c;
    mUnk_3120[a].mUnk_08 = 0;
    mUnk_3120[a].mUnk_08 = 0;
    mUnk_3120[a].mUnk_0c = 0x2000;
    if (mUnk_3120[a].mUnk_3d != 0) {
        mUnk_3120[a].mUnk_36 = 9;
    } else {
        mUnk_3120[a].mUnk_36 = 8;
    }
    mUnk_3120[a].mUnk_3c = 0;
    mUnk_3120[a].mUnk_3d ^= 1;
}

void UnkStruct_020e1544::func_ov128_020e3048(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = (mUnk_3120[a].mUnk_04 - mUnk_3120[a].mUnk_20) >> 12;
    if (v1 >= 64) {
        if (mUnk_3120[a].mUnk_0c >= 4096) {
            mUnk_3120[a].mUnk_0c -= 256;
        }
    } else {
        if (mUnk_3120[a].mUnk_0c <= 16384) {
            mUnk_3120[a].mUnk_0c += 512;
        }
    }
    if (v1 < 96) {
        return;
    }
    mUnk_3120[a].mUnk_32 = 16;
    mUnk_3120[a].mUnk_0c = 0;
    mUnk_3120[a].mUnk_36 = 11;
}

void UnkStruct_020e1544::func_ov128_020e2f48(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    v1 = mUnk_3120[a].mUnk_04 >> 12;
    if (mUnk_3120[a].mUnk_0c <= 16384) {
        mUnk_3120[a].mUnk_0c += 512;
    }
    if (v1 < 160) {
        return;
    }
    mUnk_3120[a].mUnk_04 = 0xa0000;
    mUnk_3120[a].mUnk_36 = 10;
    mUnk_3120[a].mUnk_0c = 0;
    mUnk_3120[a].mUnk_32 = 64;
    if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        mUnk_3120[a].mUnk_08 = 4096;
        mUnk_3120[a].mUnk_3a = 0;
    } else {
        mUnk_3120[a].mUnk_08 = -4096;
        mUnk_3120[a].mUnk_3a = 1;
    }
}

void UnkStruct_020e1544::func_ov128_020e2e18(s32 a) {
    s32 v1;
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    if (mUnk_3120[a].mUnk_3a == 0) {
        mUnk_3120[a].mUnk_08 += 512;
        if (mUnk_3120[a].mUnk_08 >= 6144) {
            mUnk_3120[a].mUnk_3a = 1;
        }
    } else if (mUnk_3120[a].mUnk_3a == 1) {
        mUnk_3120[a].mUnk_08 -= 512;
        if (mUnk_3120[a].mUnk_08 <= -6144) {
            mUnk_3120[a].mUnk_3a = 0;
        }
    }
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    v1 = (mUnk_3120[a].mUnk_00 - mUnk_3120[a].mUnk_1c) >> 12;
    if (v1 < -2 || v1 > 2) {
        return;
    }
    mUnk_3120[a].mUnk_32 = 16;
    mUnk_3120[a].mUnk_0c = 0;
    mUnk_3120[a].mUnk_36 = 11;
    mUnk_3120[a].mUnk_00 = mUnk_3120[a].mUnk_1c;
    mUnk_3120[a].mUnk_08 = 0;
}

void UnkStruct_020e1544::func_ov128_020e2d78(s32 a) {
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        return;
    }
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    mUnk_3120[a].mUnk_0c -= 256;
    if (mUnk_3120[a].mUnk_20 < mUnk_3120[a].mUnk_04) {
        return;
    }
    mUnk_3120[a].mUnk_04 = mUnk_3120[a].mUnk_20;
    mUnk_3120[a].mUnk_36 = mUnk_3120[a].mUnk_37;
    mUnk_3120[a].mUnk_08 = mUnk_3120[a].mUnk_24;
    mUnk_3120[a].mUnk_0c = mUnk_3120[a].mUnk_28;
}

void UnkStruct_020e1544::func_ov128_020e2bac(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 b;
    u32 c;
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 < 0) {
            mUnk_3120[a].mUnk_32 = 0;
        }
        return;
    }
    v1 = data_ov128_020ffdd4[mUnk_3528][a];
    v2 = 128 - (mUnk_3120[a].mUnk_00 >> 12);
    mUnk_3120[a].mUnk_30 = func_02043b6c(v1 - (mUnk_3120[a].mUnk_04 >> 12), v2);
    c = (mUnk_3120[a].mUnk_30 >> 4) * 2;
    mUnk_3120[a].mUnk_00 += (s32) ((s64) data_02080304[c + 1] * mUnk_3120[a].mUnk_10 + 0x800 >> 12);
    b = data_02080304[(mUnk_3120[a].mUnk_30 >> 4) * 2];
    mUnk_3120[a].mUnk_04 += (s32) ((s64) b * mUnk_3120[a].mUnk_10 + 0x800 >> 12);
    mUnk_3120[a].mUnk_10 += 256;
    v2 = (mUnk_3120[a].mUnk_00 >> 12) - 128;
    v3 = (mUnk_3120[a].mUnk_04 >> 12) - v1;
    if (v2 < -3 || v2 > 3 || v3 < -3 || v3 > 3) {
        return;
    }
    mUnk_3120[a].mUnk_00 = 0x80000;
    mUnk_3120[a].mUnk_04 = v1 << 12;
    mUnk_3120[a].mUnk_36 = 13;
    func_ov128_020e1628();
    mUnk_3120[a].mUnk_32 = 64;
    if (a & 1) {
        mUnk_3120[a].mUnk_32 += 32;
    }
}

void UnkStruct_020e1544::func_ov128_020e2b14(s32 a) {
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 < 0) {
            mUnk_3120[a].mUnk_32 = 0;
        }
        return;
    }
    if (mUnk_3120[a].mUnk_39 == 0) {
        return;
    }
    mUnk_3120[a].mUnk_39--;
    mUnk_3120[a].mUnk_32 = 48;
    func_ov128_020e4af8(mUnk_3120[a].mUnk_00 >> 12, mUnk_3120[a].mUnk_04 >> 12, mUnk_3120[a].mUnk_39 & 1);
}

void UnkStruct_020e1544::func_ov128_020e29d0(s32 a) {
    if (mUnk_3120[a].mUnk_32 != 0) {
        mUnk_3120[a].mUnk_32--;
        if ((s16) mUnk_3120[a].mUnk_32 > 0) {
            return;
        }
        mUnk_3120[a].mUnk_0c = 0;
        mUnk_3120[a].mUnk_08 = data_ov128_020fba58[a];
        mUnk_3120[a].mUnk_38 = a;
        return;
    }
    mUnk_3120[a].mUnk_00 += mUnk_3120[a].mUnk_08;
    mUnk_3120[a].mUnk_04 += mUnk_3120[a].mUnk_0c;
    mUnk_3120[a].mUnk_0c -= 32;
    if (mUnk_3120[a].mUnk_38 == 0) {
        if (mUnk_3120[a].mUnk_08 <= 3072) {
            mUnk_3120[a].mUnk_08 += 128;
        }
    } else if (mUnk_3120[a].mUnk_38 == 1) {
        if (mUnk_3120[a].mUnk_08 >= -3072) {
            mUnk_3120[a].mUnk_08 -= 128;
        }
    }
    if ((mUnk_3120[a].mUnk_04 >> 12) <= -288) {
        mUnk_3120[a].mUnk_34 = 0;
        mUnk_3120[a].mUnk_35 = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e2798(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    if (mUnk_3120[a].mUnk_36 == 0 || mUnk_3120[a].mUnk_36 >= 12) {
        return;
    }
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 != 0 && mUnk_2520B[v1].mUnk_39 >= 2 && mUnk_2520B[v1].mUnk_0c > 0x2000) {
            v2 = (mUnk_3120[a].mUnk_00 - mUnk_2520B[v1].mUnk_00) >> 12;
            v3 = (mUnk_3120[a].mUnk_04 - mUnk_2520B[v1].mUnk_04) >> 12;
            if (v2 >= -48 && v2 <= 48 && v3 >= 0 && v3 <= 8) {
                if (v2 >= -16 && v2 <= 16) {
                    mUnk_3120[a].mUnk_39++;
                    mUnk_2520B[v1].mUnk_3a = 0;
                    mUnk_2520B[v1].mUnk_38 = 0;
                    func_ov128_020e2480(mUnk_2520B[v1].mUnk_00, mUnk_2520B[v1].mUnk_04);
                    func_ov130_02123270(312, mUnk_2520B[v1].mUnk_00);
                    func_ov128_020e3100(a);
                } else if (v2 >= -32 && v2 <= 32) {
                    if (v2 < 0) {
                        mUnk_2520B[v1].mUnk_08 = mUnk_3120[a].mUnk_08 - 6144;
                    } else {
                        mUnk_2520B[v1].mUnk_08 = mUnk_3120[a].mUnk_08 + 6144;
                    }
                    mUnk_2520B[v1].mUnk_0c = -8192;
                    func_ov130_021232a8(0x139);
                } else {
                    if (v2 < 0) {
                        mUnk_2520B[v1].mUnk_08 = 6144;
                    } else {
                        mUnk_2520B[v1].mUnk_08 = -6144;
                    }
                    mUnk_2520B[v1].mUnk_0c = -10240;
                    func_ov130_021232a8(0x139);
                }
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2760(s32 a) {
    if (mUnk_3120[a].mUnk_34 == 0) {
        return;
    }
    mUnk_3120[a].mUnk_30 = 0;
    mUnk_3120[a].mUnk_10 = 0;
    mUnk_3120[a].mUnk_32 = 64;
    mUnk_3120[a].mUnk_36 = 12;
}

void UnkStruct_020e1544::func_ov128_020e2724() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_3120[v1].mUnk_34 != 0) {
            mUnk_3120[v1].mUnk_36 = 14;
            mUnk_3120[v1].mUnk_32 = 136;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e26c0() {
    s32 v1;
    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_3120[v1].mUnk_35 != 0) {
            func_ov127_0209a024(data_ov128_0210123c, mUnk_3120[v1].mUnk_00 >> 12, mUnk_3120[v1].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e25a8() {
    s32 v2;
    s32 v1;
    if (mUnk_3120[0].mUnk_39 != 0 && mUnk_3120[0].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[1].mUnk_39 != 0 && mUnk_3120[1].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[2].mUnk_39 != 0 && mUnk_3120[2].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[0].mUnk_36 != 13 && mUnk_3120[0].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[1].mUnk_36 != 13 && mUnk_3120[1].mUnk_34 != 0) {
        return;
    }
    if (mUnk_3120[2].mUnk_36 != 13 && mUnk_3120[2].mUnk_34 != 0) {
        return;
    }
    v2 = 0;
    for (v1 = 0; v1 < 48; v1++) {
        if (mUnk_2520B[v1].mUnk_38 != 0) {
            v2++;
            break;
        }
    }
    if (v2 != 0) {
        return;
    }
    if (func_ov128_020b954c()) {
        func_ov128_020e2554(1);
    } else {
        func_ov128_020e2554(0);
    }
    func_ov128_020e2724();
}

void UnkStruct_020e1544::func_ov128_020e2554(s32 a) {
    mUnk_3520 = 3;
    mUnk_352e = 64;
    MIi_CpuClear16(0, G2S_GetBG2CharPtr(), 0x6000);
    mUnk_3537 = a;
    func_ov128_020e4c74();
}

void UnkStruct_020e1544::func_ov128_020e2528() {
    if (mUnk_3520 < 2) {
        return;
    }
    func_ov128_020bae54(func_ov128_020b9588());
}

void UnkStruct_020e1544::func_ov128_020e24f8() {
    if (mUnk_3520 < 2) {
        return;
    }
    func_ov128_020baeb4(func_ov128_020b952c(), 6);
}

void UnkStruct_020e1544::func_ov128_020e2480(s32 a, s32 b) {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_31e0[v1].mUnk_16 == 0) {
            mUnk_31e0[v1].mUnk_00 = a;
            mUnk_31e0[v1].mUnk_04 = b;
            mUnk_31e0[v1].mUnk_16 = 1;
            mUnk_31e0[v1].mUnk_10 = 0;
            mUnk_31e0[v1].mUnk_08 = 0;
            mUnk_31e0[v1].mUnk_0c = 0;
            mUnk_31e0[v1].mUnk_14 = 1;
            mUnk_31e0[v1].mUnk_15 = 0;
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e240c() {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_31e0[v1].mUnk_16 != 0) {
            mUnk_31e0[v1].mUnk_10++;
            if (mUnk_31e0[v1].mUnk_10 >= 8) {
                mUnk_31e0[v1].mUnk_15++;
                if (mUnk_31e0[v1].mUnk_15 >= 4) {
                    mUnk_31e0[v1].mUnk_16 = 0;
                    mUnk_31e0[v1].mUnk_15 = 0;
                    mUnk_31e0[v1].mUnk_14 = 0;
                }
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e23a4() {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_31e0[v1].mUnk_14 != 0) {
            func_ov127_0209a024(data_ov127_020b3c44[mUnk_31e0[v1].mUnk_15], mUnk_31e0[v1].mUnk_00 >> 12,
                                mUnk_31e0[v1].mUnk_04 >> 12, -1, -1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2310(s32 a, s32 b, s32 c) {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_3360[v1].mUnk_14 == 0) {
            mUnk_3360[v1].mUnk_14 = 1;
            mUnk_3360[v1].mUnk_15 = 1;
            if (a >= 0x80000) {
                mUnk_3360[v1].mUnk_00 = 0xa4000;
            } else {
                mUnk_3360[v1].mUnk_00 = 0x5c000;
            }
            mUnk_3360[v1].mUnk_04 = b + 0x48000;
            mUnk_3360[v1].mUnk_0c = 0;
            mUnk_3360[v1].mUnk_08 = 0;
            mUnk_3360[v1].mUnk_16 = c;
            mUnk_3360[v1].mUnk_17 = 0;
            mUnk_3360[v1].mUnk_10 = 64;
            return;
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e227c() {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_3360[v1].mUnk_14 != 0) {
            if (mUnk_3360[v1].mUnk_17 == 0) {
                mUnk_3360[v1].mUnk_04 += mUnk_3360[v1].mUnk_08;
                mUnk_3360[v1].mUnk_08 -= 512;
                if (mUnk_3360[v1].mUnk_10 == 48) {
                    mUnk_3360[v1].mUnk_17++;
                }
            }
            if (mUnk_3360[v1].mUnk_10 != 0) {
                mUnk_3360[v1].mUnk_10--;
            } else {
                mUnk_3360[v1].mUnk_15 = 0;
                mUnk_3360[v1].mUnk_14 = 0;
                mUnk_3360[v1].mUnk_10 = 0;
            }
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2214() {
    s32 v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (mUnk_3360[v1].mUnk_15 != 0) {
            func_ov128_020b8ecc(mUnk_3360[v1].mUnk_00 >> 12, mUnk_3360[v1].mUnk_04 >> 12, mUnk_3360[v1].mUnk_16, -1, -1,
                                0, 0);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2160() {
    s32 v1;
    if (mUnk_64 != 0) {
        v1 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15;
        if (mUnk_3528 == v1) {
            v1 += ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15) + 1;
            if (v1 >= 6) {
                v1 -= 6;
            }
        }
        mUnk_3528 = v1;
    } else {
        mUnk_3528 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15;
    }
}

void UnkStruct_020e1544::func_ov128_020e2134() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_34e0[v1].mUnk_14 = 0;
        mUnk_34e0[v1].mUnk_19 = 0;
        mUnk_34e0[v1].mUnk_1b = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e20cc() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_34e0[v1].mUnk_14 = 1;
        mUnk_34e0[v1].mUnk_19 = 0;
        mUnk_34e0[v1].mUnk_15 = 0;
        mUnk_34e0[v1].mUnk_16 = 0;
        mUnk_34e0[v1].mUnk_17 = 0;
        mUnk_34e0[v1].mUnk_18 = 0;
        mUnk_34e0[v1].mUnk_1a = 0;
        mUnk_34e0[v1].mUnk_00 = data_ov128_020fb9c0[v1] << 12;
        mUnk_34e0[v1].mUnk_04 = 0x68000;
    }
}

void UnkStruct_020e1544::func_ov128_020e2068() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_34e0[v1].mUnk_14 != 0) {
            (this->*data_ov128_02106214[mUnk_34e0[v1].mUnk_15])(v1);
        }
    }
}

void UnkStruct_020e1544::func_ov128_020e2038(s32 a) {
    mUnk_34e0[a].mUnk_17 = 16;
    mUnk_34e0[a].mUnk_18 = 0;
    mUnk_34e0[a].mUnk_10 = 0;
    mUnk_34e0[a].mUnk_19 = 1;
    mUnk_34e0[a].mUnk_15 = 1;
}

void UnkStruct_020e1544::func_ov128_020e1ed4(s32 a) {
    if (mUnk_34e0[a].mUnk_1b != 0) {
        mUnk_34e0[a].mUnk_10++;
        if (mUnk_34e0[a].mUnk_10 >= data_ov128_020fba10[mUnk_34e0[a].mUnk_18]) {
            mUnk_34e0[a].mUnk_10 = 0;
            mUnk_34e0[a].mUnk_18++;
            if (mUnk_34e0[a].mUnk_18 >= 8) {
                mUnk_34e0[a].mUnk_18 = 0;
                if (mUnk_34e0[a].mUnk_1c == 0) {
                    mUnk_34e0[a].mUnk_15 = 4;
                    mUnk_34e0[a].mUnk_17 = 16;
                    return;
                }
                mUnk_34e0[a].mUnk_1c--;
            }
        }
        mUnk_34e0[a].mUnk_17 = data_ov128_020fba18[mUnk_34e0[a].mUnk_18];
    } else {
        mUnk_34e0[a].mUnk_10++;
        if (mUnk_34e0[a].mUnk_10 >= data_ov128_020fba84[mUnk_34e0[a].mUnk_18]) {
            mUnk_34e0[a].mUnk_10 = 0;
            mUnk_34e0[a].mUnk_18++;
            if (mUnk_34e0[a].mUnk_18 >= 7) {
                mUnk_34e0[a].mUnk_18 = 0;
            }
            mUnk_34e0[a].mUnk_17 = data_ov128_020ffcc4[a][mUnk_34e0[a].mUnk_18];
        }
        func_ov128_020e166c(a);
    }
}

void UnkStruct_020e1544::func_ov128_020e1c60(s32 a) {
    s32 v1;
    if (mUnk_34e0[a].mUnk_16 == 1) {
        mUnk_34e0[a].mUnk_10++;
        if (mUnk_34e0[a].mUnk_10 < 4) {
            return;
        }
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18++;
        if (mUnk_34e0[a].mUnk_18 >= 3) {
            mUnk_34e0[a].mUnk_18 = 0;
            mUnk_34e0[a].mUnk_15 = 3;
            if (mUnk_34e0[a].mUnk_1b != 0 && mUnk_34e0[a].mUnk_1c != 0) {
                mUnk_34e0[a].mUnk_16 = 0;
                mUnk_34e0[a].mUnk_1c--;
            } else {
                mUnk_34e0[a].mUnk_16 = 2;
            }
        } else {
            mUnk_34e0[a].mUnk_17 = data_ov128_020fb988[mUnk_34e0[a].mUnk_18];
        }
        return;
    }
    mUnk_34e0[a].mUnk_10++;
    if (mUnk_34e0[a].mUnk_10 >= 4) {
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18++;
        if (mUnk_34e0[a].mUnk_18 >= 6) {
            mUnk_34e0[a].mUnk_18 = 0;
        }
        mUnk_34e0[a].mUnk_17 = data_ov128_020fb9a0[mUnk_34e0[a].mUnk_18];
    }
    mUnk_34e0[a].mUnk_00 += mUnk_34e0[a].mUnk_08;
    v1 = mUnk_34e0[a].mUnk_00 >> 12;
    if (mUnk_34e0[a].mUnk_16 == 2) {
        if (v1 <= data_ov128_020fba94[a + 4]) {
            mUnk_34e0[a].mUnk_00 = data_ov128_020fba94[a + 4] << 12;
            mUnk_34e0[a].mUnk_08 = 0;
            mUnk_34e0[a].mUnk_16 = 0;
            mUnk_34e0[a].mUnk_15 = 0;
            return;
        }
    }
    if (v1 <= data_ov128_020fba94[a + 2]) {
        if (mUnk_34e0[a].mUnk_08 <= -2048) {
            mUnk_34e0[a].mUnk_08 += 128;
        }
    } else {
        mUnk_34e0[a].mUnk_08 -= 128;
    }
    if (v1 <= data_ov128_020fba94[a]) {
        mUnk_34e0[a].mUnk_00 = data_ov128_020fba94[a] << 12;
        mUnk_34e0[a].mUnk_08 = 4096;
        mUnk_34e0[a].mUnk_16++;
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18 = 0;
        mUnk_34e0[a].mUnk_17 = data_ov128_020fb988[0];
    }
}

void UnkStruct_020e1544::func_ov128_020e19f0(s32 a) {
    s32 v1;
    if (mUnk_34e0[a].mUnk_16 == 1) {
        mUnk_34e0[a].mUnk_10++;
        if (mUnk_34e0[a].mUnk_10 < 4) {
            return;
        }
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18++;
        if (mUnk_34e0[a].mUnk_18 >= 3) {
            mUnk_34e0[a].mUnk_18 = 0;
            mUnk_34e0[a].mUnk_15 = 2;
            if (mUnk_34e0[a].mUnk_1b != 0 && mUnk_34e0[a].mUnk_1c != 0) {
                mUnk_34e0[a].mUnk_16 = 0;
                mUnk_34e0[a].mUnk_1c--;
            } else {
                mUnk_34e0[a].mUnk_16 = 2;
            }
        } else {
            mUnk_34e0[a].mUnk_17 = data_ov128_020fb984[mUnk_34e0[a].mUnk_18];
        }
        return;
    }
    mUnk_34e0[a].mUnk_10++;
    if (mUnk_34e0[a].mUnk_10 >= 4) {
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18++;
        if (mUnk_34e0[a].mUnk_18 >= 6) {
            mUnk_34e0[a].mUnk_18 = 0;
        }
        mUnk_34e0[a].mUnk_17 = data_ov128_020fb998[mUnk_34e0[a].mUnk_18];
    }
    mUnk_34e0[a].mUnk_00 += mUnk_34e0[a].mUnk_08;
    v1 = mUnk_34e0[a].mUnk_00 >> 12;
    if (mUnk_34e0[a].mUnk_16 == 2) {
        if (v1 >= data_ov128_020fbaac[a + 4]) {
            mUnk_34e0[a].mUnk_00 = data_ov128_020fbaac[a + 4] << 12;
            mUnk_34e0[a].mUnk_08 = 0;
            mUnk_34e0[a].mUnk_16 = 0;
            mUnk_34e0[a].mUnk_15 = 0;
            return;
        }
    }
    if (v1 >= data_ov128_020fbaac[a + 2]) {
        if (mUnk_34e0[a].mUnk_08 >= 2048) {
            mUnk_34e0[a].mUnk_08 -= 128;
        }
    } else {
        mUnk_34e0[a].mUnk_08 += 128;
    }
    if (v1 >= data_ov128_020fbaac[a]) {
        mUnk_34e0[a].mUnk_00 = data_ov128_020fbaac[a] << 12;
        mUnk_34e0[a].mUnk_08 = -4096;
        mUnk_34e0[a].mUnk_16++;
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_18 = 0;
        mUnk_34e0[a].mUnk_17 = data_ov128_020fb984[0];
    }
}

void UnkStruct_020e1544::func_ov128_020e17bc(s32 a) {
    s32 v1;
    v1 = 0;
    if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        v1 = 1;
        if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15) != 0) {
            mUnk_34e0[a].mUnk_15 = 3;
            mUnk_34e0[a].mUnk_08 = 0x1800;
        } else {
            mUnk_34e0[a].mUnk_15 = 2;
            mUnk_34e0[a].mUnk_08 = -0x1800;
        }
        mUnk_34e0[a].mUnk_1c = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15) + 1;
    } else {
        mUnk_34e0[a].mUnk_15 = 1;
        mUnk_34e0[a].mUnk_1c = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
    }
    if (mUnk_34e0[a].mUnk_1d != 255) {
        if (v1 == mUnk_34e0[a].mUnk_1d) {
            mUnk_34e0[a].mUnk_1e++;
            if (mUnk_34e0[a].mUnk_1e >= 2) {
                if (v1 != 0) {
                    mUnk_34e0[a].mUnk_15 = 1;
                    mUnk_34e0[a].mUnk_1c = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
                    v1 = 0;
                } else {
                    if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
                        mUnk_34e0[a].mUnk_15 = 3;
                        mUnk_34e0[a].mUnk_08 = 0x1800;
                    } else {
                        mUnk_34e0[a].mUnk_15 = 2;
                        mUnk_34e0[a].mUnk_08 = -0x1800;
                    }
                    mUnk_34e0[a].mUnk_1c = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15) + 1;
                    v1 = 1;
                }
            }
        } else {
            mUnk_34e0[a].mUnk_1e = 0;
        }
    }
    mUnk_34e0[a].mUnk_1d = v1;
    mUnk_34e0[a].mUnk_16 = 0;
    mUnk_34e0[a].mUnk_17 = 16;
    mUnk_34e0[a].mUnk_18 = 0;
    mUnk_34e0[a].mUnk_10 = 0;
    mUnk_34e0[a].mUnk_1a = 1;
}

void UnkStruct_020e1544::func_ov128_020e166c(s32 a) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = 0;
    for (v2 = 0; v2 < 48; v2++) {
        if (mUnk_2520B[v2].mUnk_38 != 0 && mUnk_2520B[v2].mUnk_39 >= 3) {
            v3 = (mUnk_2520B[v2].mUnk_00 - mUnk_34e0[a].mUnk_00) >> 12;
            v4 = (mUnk_2520B[v2].mUnk_04 - mUnk_34e0[a].mUnk_04) >> 12;
            if (v3 >= -24 && v3 <= 24 && v4 >= 0 && v4 <= 64) {
                v1++;
                break;
            }
        }
    }
    if (v1 == 0) {
        return;
    }
    if (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) != 0) {
        mUnk_34e0[a].mUnk_15 = 3;
        mUnk_34e0[a].mUnk_16 = 0;
        mUnk_34e0[a].mUnk_08 = 0x1800;
        mUnk_34e0[a].mUnk_17 = 16;
        mUnk_34e0[a].mUnk_18 = 0;
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_1a = 1;
    } else {
        mUnk_34e0[a].mUnk_15 = 2;
        mUnk_34e0[a].mUnk_16 = 0;
        mUnk_34e0[a].mUnk_08 = -0x1800;
        mUnk_34e0[a].mUnk_17 = 16;
        mUnk_34e0[a].mUnk_18 = 0;
        mUnk_34e0[a].mUnk_10 = 0;
        mUnk_34e0[a].mUnk_1a = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e1628() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        mUnk_34e0[v1].mUnk_1b = 1;
        mUnk_34e0[v1].mUnk_1d = 255;
        mUnk_34e0[v1].mUnk_1c = 0;
        mUnk_34e0[v1].mUnk_1e = 0;
    }
}

void UnkStruct_020e1544::func_ov128_020e15bc() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_34e0[v1].mUnk_19 != 0) {
            func_ov127_0209a024(data_ov127_020b3bf0[mUnk_34e0[v1].mUnk_17], mUnk_34e0[v1].mUnk_00 >> 12,
                                mUnk_34e0[v1].mUnk_04 >> 12, -1, 2);
        }
    }
}

Unk020e1544Fn data_ov128_0210623c[8] = {
    data_ov128_020ffd44, data_ov128_020ffcec,
    data_ov128_020ffd14, data_ov128_020ffcb4,
    data_ov128_020ffcd4, data_ov128_020ffcdc,
    data_ov128_020ffd4c, data_ov128_020ffcbc};

Unk020e1544Fn data_ov128_0210627c[15] = {
    data_ov128_020ffd84, data_ov128_020ffd94,
    data_ov128_020ffd8c, data_ov128_020ffd04,
    data_ov128_020ffd7c, data_ov128_020ffd74,
    data_ov128_020ffd6c, data_ov128_020ffd64,
    data_ov128_020ffd5c, data_ov128_020ffd54,
    data_ov128_020ffcfc, data_ov128_020ffccc,
    data_ov128_020ffd3c, data_ov128_020ffd34,
    data_ov128_020ffcf4};

Unk020e1544Fn data_ov128_02106214[5] = {
    data_ov128_020ffce4, data_ov128_020ffd24,
    data_ov128_020ffd1c, data_ov128_020ffd2c,
    data_ov128_020ffd0c};
