#include "ov128/code_020cf3d4_ov128.h"
#include "ov128/code_020ce2dc_ov128.h"
#include "autoload_2/data_02080304.h"
#include "ov128/code_020d0940_ov128.h"
#include "ov128/unk_types.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"

extern Unk020ce2dcFn data_ov128_020ff018;
extern Unk020ce2dcFn data_ov128_020ff020;
extern Unk020ce2dcFn data_ov128_020ff028;
extern Unk020ce2dcFn data_ov128_020ff030;
extern Unk020ce2dcGFn data_ov128_020ff038;
extern Unk020ce2dcFn data_ov128_020ff040;
extern Unk020ce2dcGFn data_ov128_020ff048;
extern Unk020ce2dcGFn data_ov128_020ff050;
extern Unk020ce2dcFn data_ov128_020ff058;
extern Unk020ce2dcFn data_ov128_020ff060;
extern Unk020ce2dcFn data_ov128_020ff068;
extern Unk020ce2dcFn data_ov128_020ff070;
extern Unk020ce2dcFn data_ov128_020ff078;
extern Unk020ce2dcFn data_ov128_020ff080;
extern Unk020ce2dcFn data_ov128_020ff088;
extern Unk020ce2dcFn data_ov128_020ff090;
extern Unk020ce2dcGFn data_ov128_020ff098;
extern Unk020ce2dcFn data_ov128_020ff0a0;
extern Unk020ce2dcGFn data_ov128_020ff0a8;
extern Unk020ce2dcGFn data_ov128_020ff0b0;
extern Unk020ce2dcFn data_ov128_020ff0b8;
extern Unk020ce2dcFn data_ov128_020ff0c8;
extern Unk020ce2dcFn data_ov128_020ff0d0;
extern Unk020ce2dcFn data_ov128_020ff0d8;


const s32 data_ov128_020fb6ac[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 data_ov128_020fb6c4[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const u8 data_ov128_020fb65c[16] = {0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x5, 0x6, 0x5, 0x6, 0x5, 0x6, 0x7, 0x0, 0x0};
const s32 data_ov128_020fb650[3] = {0x0, 0xc00, -0xc00};
const s32 data_ov128_020fb6f4[6] = {0x10, 0x10, 0x10, 0x18, 0x18, 0x18};
const u16 data_ov128_020fb66c[8] = {0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x4, 0x0};
const u16 data_ov128_020fb73c[14] = {0x3c, 0x6, 0x4, 0x2, 0x2, 0x2, 0x2, 0x2, 0x2, 0x3, 0x3, 0x4, 0x28, 0x4};
const u8 data_ov128_020fb618[4] = {0x0, 0x8, 0x9, 0x8};
const u16 data_ov128_020fb61c[4] = {0xb000, 0xd000, 0x9000, 0xf000};
const s32 data_ov128_020fb758[8] = {-0x4, -0x4, 0x4, -0x4, -0x4, 0x4, 0x4, 0x4};
const s32 data_ov128_020fb62c[3] = {0x30, 0x70, 0xb0};
const s32 data_ov128_020fb624[2] = {0xc00, -0xc00};
const u8 data_ov128_020fb644[12] = {0x0, 0xa, 0xb, 0xc, 0xd, 0xe, 0xd, 0xe, 0xd, 0xe, 0xd, 0xe};
const s32 data_ov128_020fb70c[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const s32 data_ov128_020fb724[6] = {0x12, 0x12, 0x12, 0x1a, 0x1a, 0x1a};
const s32 data_ov128_020fb67c[6] = {0x10, 0x10, 0x10, 0x18, 0x18, 0x18};
const u8 data_ov128_020fb638[12] = {0x1e, 0x4, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x3, 0x4, 0x78};
const s32 data_ov128_020fb6dc[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};
const u8 data_ov128_020fb614[4] = {0x4, 0x4, 0x6, 0x4};
const s32 data_ov128_020fb694[6] = {-0xa8, -0x6c, -0x30, 0x30, 0x70, 0xb0};

static inline void func_ov128_020d1844_inline(UnkStruct_020391e8 *a, const UnkStruct_020391e8 &b) {
    a->mUnk_04 += b.mUnk_04;
    a->mUnk_08 += b.mUnk_08;
}

static inline s32 func_ov128_020cfdf0_inline(s32 b) {
    return data_ov128_020fb70c[b] - data_ov128_020fb67c[b];
}

void UnkStruct_020ce2dc::func_ov128_020d0940() {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            (this->*data_ov128_02105cec[mUnk_2520[i].mUnk_15])(i);
            func_ov128_020d0338(i);
        }
    }
    func_ov128_020cf848();
    func_ov128_020cf058();
    if (mUnk_3144 == 3) {
        return;
    }
    s32 a = 0;
    for (s32 j = 0; j < 24; j++) {
        if (mUnk_2980[j].mUnk_17 != 0 && mUnk_2980[j].mUnk_19 == 0) {
            a++;
            break;
        }
    }
    if (a != 0) {
        return;
    }
    mUnk_3144 = 3;
    mUnk_3148 = 64;
    mUnk_3160 = 1;
    s32 b = data_ov128_02104384 != NULL ? data_ov128_02104384->mUnk_9c : 0;
    if (b > mUnk_3150) {
        mUnk_315c = 1;
    } else {
        mUnk_315c = 0;
    }
}

void UnkStruct_020ce2dc::func_ov128_020d0a74() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    func_ov128_020d0284();
    func_ov128_020cf848();
}

void UnkStruct_020ce2dc::func_ov128_020d0aac() {}

void UnkStruct_020ce2dc::func_v19(s32 a) {
    if (mUnk_315c != 0) {
        mUnk_315b++;
    } else {
        mUnk_315b = 0;
    }
    mUnk_9c = 0;
    mUnk_a0 = mUnk_9c;
    func_ov128_020d0478();
    func_ov127_020996ac(47);
    func_ov128_020cf8a0();
    func_ov128_020cee24();
    func_ov128_020ce944();
    mUnk_3150 = func_ov128_020b9588();
    mUnk_3144 = 0;
}

s32 UnkStruct_020ce2dc::func_v9() {
    func_ov128_020cf230();
    func_ov128_020cf2d4();
    func_ov128_020cee80();
    func_ov128_020cfb04();
    func_ov128_020cea08();
    func_ov128_020ce524();
    func_ov128_020ceff4();
    func_ov128_020ceecc();
    func_ov128_020cf3d4();
    return 1;
}

s32 UnkStruct_020ce2dc::func_v6() {
    (this->*data_ov128_02105cbc[mUnk_3144])();
    func_ov128_020cedcc();
    func_ov128_020ce8ec();
    func_ov128_020cef58();
    func_ov128_020cf384();
    func_ov128_020ce324();
    return 1;
}

s32 UnkStruct_020ce2dc::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT &= ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xed06);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xed01);
    GX_LoadBGPltt(v1, 288, 224);
    func_020087c0(v1);
    v1 = func_020087f0(0xed02);
    func_02067258((u8 *) v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    void *v2 = func_020087f0(0xed03);
    void *v3 = func_020087f0(0xed04);
    func_02067258((u8 *) v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x1210;
    v1 = func_020087f0(0xed06);
    func_02067258((u8 *) v1, (u16 *) ((u8 *) G2S_GetBG3CharPtr() + 0x4000));
    func_020087c0(v1);
    v1 = func_020087f0(0xed01);
    GXS_LoadBGPltt(v1, 288, 224);
    func_020087c0(v1);
    v1 = func_020087f0(0xed00);
    func_02067258((u8 *) v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    func_02067258((u8 *) v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    data_0208b590 |= 4;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x1410;
    MIi_CpuClear16(512, G2S_GetBG2ScrPtr(), 2048);
    mUnk_9c = 0;
    mUnk_a0 = mUnk_9c;
    func_02006674(1);
    func_ov128_020d0478();
    func_ov128_020cf8a0();
    func_ov128_020cee24();
    func_ov128_020ce944();
    mUnk_315b = 0;
    mUnk_315d = 2;
    func_ov127_02099af0(32);
    mUnk_3150 = func_ov128_020b9588();
    mUnk_68 = 1;
    return 1;
}

UnkStruct_020ce2dc *func_ov128_020d0e7c(void) {
    return new UnkStruct_020ce2dc();
}

typedef struct Unk020ff0e0 {
    /* 00 */ UnkStruct_020ce2dc *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020ff0e0;

extern s32 data_ov128_020ff0c0[];
Unk020ff0e0 data_ov128_020ff0e0 = {func_ov128_020d0e7c, 348, 348, 1, 11, data_ov128_020ff0c0};

void UnkStruct_020ce2dc::func_ov128_020d078c() {
    s32 a = 0;
    s32 i;
    for (i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            (this->*data_ov128_02105cec[mUnk_2520[i].mUnk_15])(i);
            if (mUnk_2520[i].mUnk_15 != 4) {
                a++;
            }
            if (mUnk_2520[i].mUnk_16 != 0) {
                func_ov128_020d0338(i);
            }
        }
    }
    for (i = 0; i < 24; i++) {
        if (mUnk_2980[i].mUnk_14 == 1 && mUnk_2980[i].mUnk_15 != 0) {
            a++;
        }
    }
    func_ov128_020cf848();
    func_ov128_020cf058();
    if (a != 0) {
        return;
    }
    if (mUnk_3148 != 0) {
        mUnk_3148--;
        if (mUnk_3148 == 32 && mUnk_3160 == 0) {
            func_ov128_020ce994();
        }
        if (mUnk_3148 == 32 && mUnk_3160 != 0) {
            func_ov127_0209987c(6, 128, -128, -1, -1, 16);
            func_ov127_02098d3c(0);
        }
        if (mUnk_3148 <= 0) {
            mUnk_3148 = 0;
        }
    } else {
        func_ov128_020b949c(data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0);
        mUnk_3148 = 112;
        mUnk_3144 = 4;
    }
}

void UnkStruct_020ce2dc::func_ov128_020d06d4() {
    if (mUnk_3148 != 0) {
        mUnk_3148--;
        if (mUnk_3148 < 0) {
            mUnk_3148 = 0;
        }
        return;
    }
    s32 a = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
    if (a != 0) {
        mUnk_315f = 0;
        func_ov128_020ce9bc();
    }
    mUnk_3148 = 192;
    mUnk_3144 = 5;
    for (s32 i = 0; i < 24; i++) {
        if (mUnk_2980[i].mUnk_15 != 0) {
            mUnk_2980[i].mUnk_1b = 9;
            func_ov128_020ce444(i);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020d05c8() {
    if (mUnk_3148 == 0) {
        return;
    }
    mUnk_3148--;
    s32 b = 0;
    u8 a = data_0208b4c4;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            b = 1;
        }
    }
    if (b != 0 && mUnk_3148 <= 128) {
        mUnk_3148 = 0;
        func_ov130_021232a8(30);
    } else if (mUnk_3148 < 128) {
        mUnk_3148 = 128;
    }
    if (mUnk_3148 > 0) {
        return;
    }
    mUnk_3148 = 0;
    for (s32 i = 0; i < 24; i++) {
        mUnk_2980[i].mUnk_1b = 9;
        func_ov128_020ce444(i);
    }
    if (mUnk_3160 != 0) {
        func_ov127_020996ac(6);
        func_ov127_02098ce0();
    }
    func_ov128_020ba26c(16);
    mUnk_b2 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020d0478() {
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    for (i = 0; i < 40; i++) {
        mUnk_2520[i].mUnk_00 = 0;
        mUnk_2520[i].mUnk_04 = 0;
        mUnk_2520[i].mUnk_08 = 0;
        mUnk_2520[i].mUnk_0c = 0;
        mUnk_2520[i].mUnk_10 = 0;
        mUnk_2520[i].mUnk_12 = 0;
        mUnk_2520[i].mUnk_14 = 0;
        mUnk_2520[i].mUnk_15 = 0;
        mUnk_2520[i].mUnk_16 = 0;
        mUnk_2520[i].mUnk_17 = 0;
        mUnk_2520[i].mUnk_18 = 0;
        mUnk_2520[i].mUnk_19 = 0;
        mUnk_2520[i].mUnk_1a = 0;
        mUnk_2520[i].mUnk_1b = 0;
    }
    for (j = 0; j < 24; j++) {
        mUnk_2980[j].mUnk_00 = 0;
        mUnk_2980[j].mUnk_04 = 0;
        mUnk_2980[j].mUnk_14 = 0;
        mUnk_2980[j].mUnk_15 = 0;
        mUnk_2980[j].mUnk_16 = 0;
        mUnk_2980[j].mUnk_17 = 0;
        mUnk_2980[j].mUnk_18 = 0;
        mUnk_2980[j].mUnk_19 = 0;
    }
    mUnk_2c80 = 0;
    mUnk_2c84 = 0;
    mUnk_2c88 = 0;
    mUnk_2c8a = 0;
    mUnk_2c8c = 0;
    mUnk_2c93 = 0;
    for (k = 0; k < 32; k++) {
        mUnk_2c94[k].mUnk_14 = 0;
        mUnk_2c94[k].mUnk_15 = 0;
    }
    for (l = 0; l < 24; l++) {
        mUnk_2f94[l].mUnk_0c = 0;
        mUnk_2f94[l].mUnk_0d = 0;
    }
    mUnk_3144 = 0;
    mUnk_3148 = 0;
    mUnk_315c = 0;
    mUnk_315e = 0;
    mUnk_314c = 0;
    mUnk_315f = 0;
    func_ov128_020cee68();
    func_ov128_020ce980();
    mUnk_3160 = 0;
    mUnk_3156 = 0;
    mUnk_3158 = 16;
    mUnk_315a = 0;
}

void UnkStruct_020ce2dc::func_ov128_020d03b4() {
    u8 a = 0;
    for (s32 i = 0; i < 40; i++) {
        mUnk_2520[i].mUnk_00 = (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15) * 32 + 16) << 12;
        mUnk_2520[i].mUnk_04 = -0xf0000;
        mUnk_2520[i].mUnk_17 = 1;
        mUnk_2520[i].mUnk_16 = 1;
        mUnk_2520[i].mUnk_10 = (i & 15) * 8 + ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15) * 16;
        mUnk_2520[i].mUnk_14 = a + 3;
        a++;
        if (a >= 3) {
            a = 0;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020d0338(s32 a) {
    mUnk_2520[a].mUnk_12++;
    if (mUnk_2520[a].mUnk_12 < data_ov128_020fb66c[mUnk_2520[a].mUnk_18]) {
        return;
    }
    mUnk_2520[a].mUnk_18++;
    if (mUnk_2520[a].mUnk_18 >= 6) {
        mUnk_2520[a].mUnk_18 = 0;
    }
    mUnk_2520[a].mUnk_12 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020d0284() {
    s32 a = 0;
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_17 != 0) {
            (this->*data_ov128_02105cec[mUnk_2520[i].mUnk_15])(i);
            if (mUnk_2520[i].mUnk_15 != 4) {
                a++;
            }
            func_ov128_020d0338(i);
        }
    }
    if (a != 0) {
        return;
    }
    mUnk_3144 = 2;
    mUnk_2c93 = 1;
    func_ov130_021232a8(0x115);
}

void UnkStruct_020ce2dc::func_ov128_020d0210(s32 a) {
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    if (b < 8) {
        mUnk_2520[a].mUnk_00 = 0x8000;
        mUnk_2520[a].mUnk_08 = -mUnk_2520[a].mUnk_08;
    } else if (b > 248) {
        mUnk_2520[a].mUnk_00 = 0xf8000;
        mUnk_2520[a].mUnk_08 = -mUnk_2520[a].mUnk_08;
    }
}

void UnkStruct_020ce2dc::func_ov128_020d01b8(s32 a) {
    if (mUnk_2520[a].mUnk_10 != 0) {
        mUnk_2520[a].mUnk_10--;
        if ((s16) mUnk_2520[a].mUnk_10 < 0) {
            mUnk_2520[a].mUnk_10 = 0;
        }
        return;
    }
    mUnk_2520[a].mUnk_15 = 1;
    mUnk_2520[a].mUnk_19 = 1;
}

void UnkStruct_020ce2dc::func_ov128_020cffbc(s32 a) {
    s32 f;
    u32 g;
    s32 j;
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_0c += 1024;
    func_ov128_020d0210(a);
    u8 h = mUnk_2520[a].mUnk_19;
    s32 b = mUnk_2520[a].mUnk_04 >> 12;
    u8 i = mUnk_2520[a].mUnk_1a;
    if (h != 0) {
        g = data_ov128_020fb6f4[i];
        f = g;
        j = *((volatile s32 *) (&data_ov128_020fb6dc[i]));
        if (b < j - f) {
            return;
        }
        mUnk_2520[a].mUnk_08 = data_ov128_020fb650[(func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 3 >> 15];
        mUnk_2520[a].mUnk_0c = -11776;
        mUnk_2520[a].mUnk_04 = j - f << 12;
        mUnk_2520[a].mUnk_19--;
        s32 d = (mUnk_2520[a].mUnk_00 >> 12) - 128 >> 1;
        if (d >= 60) {
            d = 60;
        }
        if (d <= -60) {
            d = -60;
        }
        func_ov130_021232d0(1, 0x135, 0xffff, d);
        if (mUnk_2520[a].mUnk_19 == 0) {
            mUnk_2520[a].mUnk_1a++;
        }
        if (mUnk_2520[a].mUnk_1a > mUnk_2520[a].mUnk_14) {
            mUnk_2520[a].mUnk_15 = 2;
        }
    } else {
        mUnk_2520[a].mUnk_19 = 1;
        s32 e = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
        if (e == 2 || e == 5) {
            mUnk_2520[a].mUnk_19++;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cfdf0(s32 a) {
    mUnk_2520[a].mUnk_00 += mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_0c += 1024;
    func_ov128_020d0210(a);
    s32 b = mUnk_2520[a].mUnk_14;
    if (mUnk_2520[a].mUnk_04 >> 12 > func_ov128_020cfdf0_inline(b)) {
        mUnk_2520[a].mUnk_04 = func_ov128_020cfdf0_inline(b) << 12;
        mUnk_2520[a].mUnk_0c = 0;
        if (mUnk_2520[a].mUnk_08 == 0) {
            s32 d = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15) & 1;
            if (d != 0) {
                mUnk_2520[a].mUnk_08 = 3072;
            } else {
                mUnk_2520[a].mUnk_08 = -3072;
            }
        }
    }
    s32 k = mUnk_2520[a].mUnk_04;
    if (k != func_ov128_020cfdf0_inline(b) << 12) {
        return;
    }
    s32 e = (b - 3) << 3;
    s32 i;
    s32 h = mUnk_2520[a].mUnk_00 >> 12;
    for (i = 0; i < 8; i++) {
        s32 f = e + i;
        if ((mUnk_2980[f].mUnk_00 >> 12) - h > -6 && (mUnk_2980[f].mUnk_00 >> 12) - h < 6 &&
            mUnk_2980[f].mUnk_18 == 0 && (s32) mUnk_2980[f].mUnk_17 <= 2) {
            mUnk_2980[f].mUnk_17++;
            mUnk_2520[a].mUnk_15 = 3;
            mUnk_2520[a].mUnk_0c = 512;
            mUnk_2520[a].mUnk_1b = f;
            return;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cfd3c(s32 a) {
    mUnk_2520[a].mUnk_04 += mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_0c += 1024;
    s32 b = data_ov128_020fb694[mUnk_2520[a].mUnk_14];
    if (mUnk_2520[a].mUnk_04 >> 12 <= b) {
        return;
    }
    mUnk_2520[a].mUnk_00 = mUnk_2980[mUnk_2520[a].mUnk_1b].mUnk_00;
    mUnk_2520[a].mUnk_04 = b << 12;
    mUnk_2520[a].mUnk_0c = 0;
    mUnk_2520[a].mUnk_08 = 0;
    mUnk_2520[a].mUnk_15 = 4;
    mUnk_2520[a].mUnk_16 = 0;
}
void UnkStruct_020ce2dc::func_ov128_020cfd38(s32 a) {}

void func_ov128_020cfd28(void) {
    func_ov128_020baf64(1);
}

void UnkStruct_020ce2dc::func_ov128_020cfbb0(s32 a) {
    s32 b = mUnk_2520[a].mUnk_0c;
    mUnk_2520[a].mUnk_04 += b;
    mUnk_2520[a].mUnk_0c += 1536;
    if (b <= 0 && mUnk_2520[a].mUnk_0c >= 0) {
        s32 c = ((mUnk_2520[a].mUnk_00 >> 12) - 128) >> 1;
        if (c >= 60) {
            c = 60;
        }
        if (c <= -60) {
            c = -60;
        }
        func_ov130_021232d0(1, 114, 0xffff, c);
    }
    s32 d = mUnk_2520[a].mUnk_04 >> 12;
    u8 e = mUnk_2520[a].mUnk_14;
    if (mUnk_2520[a].mUnk_0c < 0) {
        return;
    }
    if (d <= data_ov128_020fb6ac[e] - 32) {
        return;
    }
    mUnk_2520[a].mUnk_15 = 4;
    mUnk_2520[a].mUnk_16 = 0;
    mUnk_2520[a].mUnk_17 = 0;
    mUnk_2c88++;
    UnkStruct_020391e8 f(mUnk_2520[a].mUnk_00, mUnk_2520[a].mUnk_04);
    UnkStruct_020391e8 g(442368, -540672);
    func_ov127_0209cd2c(1, 32, &f, &f, &g, func_ov128_020cfd28);
}

void UnkStruct_020ce2dc::func_ov128_020cfb04() {
    if (mUnk_3144 == 5 && mUnk_3148 == 0) {
        return;
    }
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_16 != 0) {
            u8 a = mUnk_2520[i].mUnk_15;
            s32 b = mUnk_2520[i].mUnk_00 >> 12;
            s32 c = mUnk_2520[i].mUnk_04 >> 12;
            func_ov127_0209a1a8(data_ov127_020b4244[mUnk_2520[i].mUnk_18], b, c, -1, a >= 3 ? 1 : 0, 0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cfa2c(s32 a) {
    for (s32 i = 0; i < 40; i++) {
        if (mUnk_2520[i].mUnk_17 != 0 && mUnk_2520[i].mUnk_15 == 4 && a == mUnk_2520[i].mUnk_1b) {
            mUnk_2520[i].mUnk_04 = mUnk_2980[a].mUnk_04 - 0x20000;
            mUnk_2520[i].mUnk_16 = 1;
            mUnk_2520[i].mUnk_15 = 5;
            mUnk_2520[i].mUnk_0c = -0x4800;
            mUnk_2520[i].mUnk_10 = 0;
            s32 b = ((mUnk_2980[a].mUnk_00 >> 12) - 128) >> 1;
            if (b >= 60) {
                b = 60;
            }
            if (b <= -60) {
                b = -60;
            }
            func_ov130_021232d0(1, 116, 0xffff, b);
            return;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf8a0() {
    s32 a[3];
    s32 b[3];
    s32 i;
    for (i = 0; i < 3; i++) {
        a[i] = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
    }
    for (i = 0; i < 3; i++) {
        b[i] = (a[i] + ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 6 >> 15) + 1) & 7;
    }
    s32 c;
    s32 d;
    for (d = 0, c = 0, i = 0; i < 24; i++) {
        mUnk_2980[i].mUnk_00 = (c * 32 + 16) << 12;
        mUnk_2980[i].mUnk_04 = data_ov128_020fb62c[d] << 12;
        mUnk_2980[i].mUnk_15 = 1;
        mUnk_2980[i].mUnk_16 = 0;
        mUnk_2980[i].mUnk_1b = 0;
        mUnk_2980[i].mUnk_10 = 0;
        func_ov128_020ce444(i);
        c++;
        if (c >= 8) {
            c = 0;
            d++;
        }
    }
    mUnk_2980[a[0]].mUnk_18 = 1;
    mUnk_2980[b[0]].mUnk_18 = 1;
    mUnk_2980[a[1] + 8].mUnk_18 = 1;
    mUnk_2980[b[1] + 8].mUnk_18 = 1;
    mUnk_2980[a[2] + 16].mUnk_18 = 1;
    mUnk_2980[b[2] + 16].mUnk_18 = 1;
}

void UnkStruct_020ce2dc::func_ov128_020cf848() {
    for (s32 i = 0; i < 24; i++) {
        (this->*data_ov128_02105c5c[mUnk_2980[i].mUnk_14])(i);
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf5e0(s32 a) {
    if (mUnk_2980[a].mUnk_1b != 0) {
        mUnk_2980[a].mUnk_10++;
        if (mUnk_2980[a].mUnk_10 >= 4) {
            mUnk_2980[a].mUnk_10 = 0;
            mUnk_2980[a].mUnk_1b++;
            if (mUnk_2980[a].mUnk_1b >= 6) {
                mUnk_2980[a].mUnk_1b = 0;
            }
            func_ov128_020ce444(a);
        }
    }
    if (mUnk_3144 != 2) {
        return;
    }
    s32 c = 0;
    u8 b = data_0208b4c4;
    if (data_0208b4c8[b].mUnk_00 != 0) {
        if (data_0208b4c8[b].mUnk_01 != 0) {
            c = 1;
        }
    }
    if (c == 0) {
        return;
    }
    s32 d = data_0208b4c8[b].mUnk_02 - (mUnk_2980[a].mUnk_00 >> 12);
    s32 e = data_0208b4c8[b].mUnk_03 - (mUnk_2980[a].mUnk_04 >> 12);
    if (d <= -16 || d >= 16 || e <= -16 || e >= 16) {
        return;
    }
    mUnk_2980[a].mUnk_19 = 1;
    if (mUnk_2980[a].mUnk_17 != 0) {
        mUnk_2980[a].mUnk_14 = 1;
        mUnk_2980[a].mUnk_08 = mUnk_2980[a].mUnk_04;
        mUnk_2980[a].mUnk_0c = -0x3000;
        mUnk_2980[a].mUnk_1a = 0;
        mUnk_2980[a].mUnk_16 = 1;
        func_ov128_020cfa2c(a);
    } else {
        func_ov128_020cf110(a);
        mUnk_2980[a].mUnk_16 = 0;
        mUnk_3144 = 3;
        mUnk_3148 = 64;
        s32 f = ((mUnk_2980[a].mUnk_00 >> 12) - 128) >> 1;
        if (f >= 60) {
            f = 60;
        }
        if (f <= -60) {
            f = -60;
        }
        func_ov130_021232d0(1, 115, 0xffff, f);
        func_ov130_021232a8(119);
        mUnk_2980[a].mUnk_14 = 2;
        s32 g = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_9c : 0;
        if (g > mUnk_3150) {
            mUnk_315c = 1;
        } else {
            mUnk_315c = 0;
        }
    }
    mUnk_2980[a].mUnk_1b = 9;
    func_ov128_020ce444(a);
}

void UnkStruct_020ce2dc::func_ov128_020cf504(s32 a) {
    mUnk_2980[a].mUnk_04 += mUnk_2980[a].mUnk_0c;
    mUnk_2980[a].mUnk_0c += 1024;
    if (mUnk_2980[a].mUnk_04 < mUnk_2980[a].mUnk_08) {
        return;
    }
    mUnk_2980[a].mUnk_04 = mUnk_2980[a].mUnk_08;
    mUnk_2980[a].mUnk_1a++;
    func_ov128_020ce9bc();
    if (mUnk_2980[a].mUnk_17 == mUnk_2980[a].mUnk_1a) {
        mUnk_2980[a].mUnk_14 = 2;
        mUnk_2980[a].mUnk_16 = 0;
        func_ov128_020ce398(a);
        func_ov128_020cefb4(a);
    } else {
        mUnk_2980[a].mUnk_0c = -0x3000;
        func_ov128_020cfa2c(a);
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf4f0(s32 a) {
    mUnk_2980[a].mUnk_15 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020cf3d4() {
    if (mUnk_3144 == 5 && mUnk_3148 == 0) {
        return;
    }
    for (s32 i = 0; i < 24; i++) {
        u8 a = mUnk_2980[i].mUnk_14;
        s32 d = a == 2 ? 1 : 0;
        s32 b = mUnk_2980[i].mUnk_00 >> 12;
        s32 c = mUnk_2980[i].mUnk_04 >> 12;
        s32 e = mUnk_3144 == 5 ? 1 : 0;
        if (a == 2) {
            e = 1;
        }
        if (mUnk_3144 != 5) {
            if (mUnk_2980[i].mUnk_16 != 0) {
                func_ov127_0209a024(data_ov127_020b425c[d], b, c, -1, e);
            }
        } else if (mUnk_2980[i].mUnk_19 == 0 && mUnk_2980[i].mUnk_17 != 0) {
            func_ov128_020b8ecc(b, c, mUnk_2980[i].mUnk_17, 0, -1, 0, 0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf384() {
    if (mUnk_2c93 == 0) {
        return;
    }
    if (mUnk_2c88 == mUnk_2c8a) {
        return;
    }
    mUnk_2c8c++;
    if (mUnk_2c8c >= 8) {
        mUnk_2c8c = 0;
        mUnk_2c8a++;
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf2d4() {
    if (mUnk_3144 < 2) {
        return;
    }
    func_ov127_02099ea8(data_ov128_02100dec[4], 128, 76, -1, -1);
    func_ov128_020b907c(108, 92, 1, -1);
    func_ov127_02099fd0(data_ov128_02100dec[1], 126, 92, 0);
    s32 a = data_ov128_02104384 != 0 ? data_ov128_02104384->mUnk_a0 : 0;
    func_ov128_020b8ecc(144, 92, a, 1, -1, 2, 0);
}

void UnkStruct_020ce2dc::func_ov128_020cf230() {
    if (mUnk_3144 < 2) {
        return;
    }
    func_ov127_02099ea8(data_ov128_02100dec[8], 128, 12, -1, -1);
    func_ov128_020b907c(104, 28, 1, -1);
    func_ov127_02099fd0(data_ov128_02100dec[1], 122, 28, 0);
    func_ov128_020b8ecc(140, 28, mUnk_3150, 1, -1, 2, 0);
}

void UnkStruct_020ce2dc::func_ov128_020cf110(s32 a) {
    s32 b;
    for (b = 0; b < 4; b++) {
        if (mUnk_2c94[b].mUnk_14 == 0) {
            mUnk_2c94[b].mUnk_14 = 1;
            mUnk_2c94[b].mUnk_15 = 1;
            mUnk_2c94[b].mUnk_00 = mUnk_2980[a].mUnk_00 + (data_ov128_020fb758[b * 2] << 12);
            mUnk_2c94[b].mUnk_04 = mUnk_2980[a].mUnk_04 + (data_ov128_020fb758[b * 2 + 1] << 12);
            s32 c = (data_ov128_020fb61c[b] >> 4) * 2;
            mUnk_2c94[b].mUnk_08 = (s32) (((s64) data_02080304[c + 1] * 0x2000 + 0x800) >> 12);
            mUnk_2c94[b].mUnk_0c = (s32) (((s64) data_02080304[c] * 0x2000 + 0x800) >> 12);
            mUnk_2c94[b].mUnk_10 = 24;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cf058() {
    s32 a;
    for (a = 0; a < 32; a++) {
        if (mUnk_2c94[a].mUnk_14 != 0) {
            if (mUnk_2c94[a].mUnk_10 != 0) {
                mUnk_2c94[a].mUnk_10--;
            } else {
                mUnk_2c94[a].mUnk_14 = 0;
                mUnk_2c94[a].mUnk_15 = 0;
                return;
            }
            mUnk_2c94[a].mUnk_00 += mUnk_2c94[a].mUnk_08;
            mUnk_2c94[a].mUnk_04 += mUnk_2c94[a].mUnk_0c;
            mUnk_2c94[a].mUnk_0c += 384;
            if (mUnk_2c94[a].mUnk_08 > 768) {
                mUnk_2c94[a].mUnk_08 -= 384;
            } else if (mUnk_2c94[a].mUnk_08 < -768) {
                mUnk_2c94[a].mUnk_08 += 384;
            }
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020ceff4() {
    s32 a;
    for (a = 0; a < 32; a++) {
        if (mUnk_2c94[a].mUnk_15 != 0) {
            func_ov127_0209a2d8(data_ov127_020b3fa4[mUnk_2c94[a].mUnk_16], mUnk_2c94[a].mUnk_00 >> 12,
                                mUnk_2c94[a].mUnk_04 >> 12, 0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cefb4(s32 a) {
    mUnk_2f94[a].mUnk_00 = mUnk_2980[a].mUnk_00;
    mUnk_2f94[a].mUnk_04 = mUnk_2980[a].mUnk_04;
    mUnk_2f94[a].mUnk_0a = mUnk_2980[a].mUnk_17;
    mUnk_2f94[a].mUnk_0c = 1;
    mUnk_2f94[a].mUnk_08 = 24;
}

void UnkStruct_020ce2dc::func_ov128_020cef58() {
    s32 a;
    for (a = 0; a < 24; a++) {
        if (mUnk_2f94[a].mUnk_0c != 0) {
            if (mUnk_2f94[a].mUnk_08 != 0) {
                mUnk_2f94[a].mUnk_08--;
                if ((s16) mUnk_2f94[a].mUnk_08 <= 0) {
                    mUnk_2f94[a].mUnk_0d = 1;
                }
            }
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020ceecc() {
    if (mUnk_3144 == 5) {
        if (mUnk_3148 == 0) {
            return;
        }
    }
    s32 a;
    for (a = 0; a < 24; a++) {
        if (mUnk_2f94[a].mUnk_0d != 0) {
            func_ov128_020b8ecc(mUnk_2f94[a].mUnk_00 >> 12, mUnk_2f94[a].mUnk_04 >> 12, mUnk_2f94[a].mUnk_0a, 0, -1, 0,
                                0);
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020cee80() {
    if (mUnk_3144 != 5) {
        return;
    }
    if (mUnk_3148 > 128) {
        return;
    }
    if (mUnk_3148 == 0) {
        return;
    }
    func_ov128_020b8ff0(224, 160);
}

void UnkStruct_020ce2dc::func_ov128_020cee68() {
    mUnk_3114[0].mUnk_0c = 0;
    mUnk_3114[0].mUnk_0e = 1;
}

void UnkStruct_020ce2dc::func_ov128_020cee24() {
    mUnk_3114[0].mUnk_0c = 1;
    mUnk_3114[0].mUnk_0d = 0;
    mUnk_3114[0].mUnk_0e = 1;
    mUnk_3114[0].mUnk_08 = 40;
    mUnk_3114[0].mUnk_0a = 0;
    mUnk_3114[0].mUnk_0f = 0;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_00 = 0x70000;
    mUnk_3114[0].mUnk_04 = 0x8e000;
}

void UnkStruct_020ce2dc::func_ov128_020cedcc() {
    if (mUnk_3114[0].mUnk_0c == 0) {
        return;
    }
    (this->*data_ov128_02105c94[mUnk_3114[0].mUnk_0d])(0);
}

void UnkStruct_020ce2dc::func_ov128_020ced54(s32 a) {
    if (mUnk_3114[a].mUnk_08 != 0) {
        mUnk_3114[a].mUnk_08--;
        if (mUnk_3114[a].mUnk_08 == 24) {
            func_ov130_021232a8(118);
        }
    } else {
        mUnk_3114[a].mUnk_0d = 1;
        mUnk_3114[a].mUnk_0a = 0;
    }
}

void UnkStruct_020ce2dc::func_ov128_020cec44(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a < data_ov128_020fb73c[mUnk_3114[a].mUnk_10]) {
        return;
    }
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_10++;
    if (mUnk_3114[a].mUnk_10 == 4) {
        mUnk_3156 = 64;
    }
    if (mUnk_3114[a].mUnk_10 == 5) {
        func_ov128_020ce8c0();
        func_ov130_021232a8(117);
    }
    u8 b = mUnk_3114[a].mUnk_10;
    if (b >= 14) {
        mUnk_3114[a].mUnk_08 = 180;
        mUnk_3114[a].mUnk_0d = 2;
        mUnk_3114[a].mUnk_10 = 0;
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3144++;
    } else {
        mUnk_3114[a].mUnk_0f = data_ov128_020fb65c[b];
    }
}

void UnkStruct_020ce2dc::func_ov128_020ceb54(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a >= data_ov128_020fb614[mUnk_3114[a].mUnk_10]) {
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3114[a].mUnk_10++;
        mUnk_3114[a].mUnk_10 &= 3;
    }
    mUnk_3114[a].mUnk_0f = data_ov128_020fb618[mUnk_3114[a].mUnk_10];
    if (mUnk_3144 == 5) {
        return;
    }
    if (mUnk_3114[a].mUnk_08 != 0) {
        mUnk_3114[a].mUnk_08--;
        return;
    }
    mUnk_3114[a].mUnk_0d = 3;
    mUnk_3114[a].mUnk_10 = 0;
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_08 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020ceb3c(s32 a) {
    mUnk_3114[a].mUnk_0f = 0;
}

void UnkStruct_020ce2dc::func_ov128_020cea58(s32 a) {
    mUnk_3114[a].mUnk_0a++;
    if (mUnk_3114[a].mUnk_0a < data_ov128_020fb638[mUnk_3114[a].mUnk_10]) {
        return;
    }
    mUnk_3114[a].mUnk_0a = 0;
    mUnk_3114[a].mUnk_10++;
    if (mUnk_3114[a].mUnk_10 >= 12) {
        if (mUnk_3144 == 5) {
            mUnk_3114[a].mUnk_10 = 7;
            return;
        }
        mUnk_3114[a].mUnk_0d = 3;
        mUnk_3114[a].mUnk_10 = 0;
        mUnk_3114[a].mUnk_0a = 0;
        mUnk_3114[a].mUnk_08 = 0;
        mUnk_315f = 0;
    } else {
        mUnk_3114[a].mUnk_0f = data_ov128_020fb644[mUnk_3114[a].mUnk_10];
    }
}

void UnkStruct_020ce2dc::func_ov128_020cea08() {
    if (mUnk_3114[0].mUnk_0e == 0) {
        return;
    }
    func_ov127_02099ea8(data_ov127_020b44c8[mUnk_3114[0].mUnk_0f], mUnk_3114[0].mUnk_00 >> 12,
                        mUnk_3114[0].mUnk_04 >> 12, -1, -1);
}

void UnkStruct_020ce2dc::func_ov128_020ce9bc() {
    if (mUnk_315f != 0) {
        return;
    }
    if (mUnk_3114[0].mUnk_0d == 2) {
        mUnk_3114[0].mUnk_08 = 60;
        return;
    }
    mUnk_3114[0].mUnk_08 = 60;
    mUnk_3114[0].mUnk_0d = 2;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_0a = 0;
}

void UnkStruct_020ce2dc::func_ov128_020ce994() {
    mUnk_3114[0].mUnk_0d = 4;
    mUnk_3114[0].mUnk_10 = 0;
    mUnk_3114[0].mUnk_0a = 0;
    mUnk_315f = 1;
}

void UnkStruct_020ce2dc::func_ov128_020ce980() {
    mUnk_3128[0].mUnk_14 = 0;
    mUnk_3128[0].mUnk_15 = 0;
}

void UnkStruct_020ce2dc::func_ov128_020ce944() {
    mUnk_3128[0].mUnk_14 = 1;
    mUnk_3128[0].mUnk_15 = 1;
    mUnk_3128[0].mUnk_16 = 0;
    mUnk_3128[0].mUnk_17 = 0;
    mUnk_3128[0].mUnk_10 = 0;
    mUnk_3128[0].mUnk_00 = 0x97000;
    mUnk_3128[0].mUnk_04 = -0x46000;
}

void UnkStruct_020ce2dc::func_ov128_020ce8ec() {
    if (mUnk_3128[0].mUnk_14 == 0) {
        return;
    }
    (this->*data_ov128_02105c74[mUnk_3128[0].mUnk_17])(0);
}

void UnkStruct_020ce2dc::func_ov128_020ce8e8() {}

void UnkStruct_020ce2dc::func_ov128_020ce8c0() {
    mUnk_3128[0].mUnk_17 = 1;
    mUnk_3128[0].mUnk_16 = 1;
    mUnk_3128[0].mUnk_08 = 0;
    mUnk_3128[0].mUnk_0c = -0x4000;
}

void UnkStruct_020ce2dc::func_ov128_020ce820(s32 a) {
    mUnk_3128[a].mUnk_04 += mUnk_3128[a].mUnk_0c;
    mUnk_3128[a].mUnk_0c -= 256;
    mUnk_3128[a].mUnk_10 += 1024;
    if (mUnk_3128[a].mUnk_04 >> 12 > -240) {
        return;
    }
    mUnk_3128[a].mUnk_04 = -0xf0000;
    mUnk_3128[a].mUnk_17 = 2;
    mUnk_3128[a].mUnk_12 = 48;
    func_ov128_020d03b4();
}

void UnkStruct_020ce2dc::func_ov128_020ce7b8(s32 a) {
    if (mUnk_3128[a].mUnk_12 != 0) {
        mUnk_3128[a].mUnk_12--;
        return;
    }
    mUnk_3128[a].mUnk_17 = 3;
    mUnk_3128[a].mUnk_0c = 0;
    mUnk_3128[a].mUnk_18 = 1;
    mUnk_3128[a].mUnk_19 = 0;
    func_ov128_020d03b4();
}

void UnkStruct_020ce2dc::func_ov128_020ce5fc(s32 a) {
    mUnk_3128[a].mUnk_00 += mUnk_3128[a].mUnk_08;
    mUnk_3128[a].mUnk_04 += mUnk_3128[a].mUnk_0c;
    mUnk_3128[a].mUnk_0c += 1024;
    if (mUnk_3128[a].mUnk_08 > 0) {
        mUnk_3128[a].mUnk_10 += 1024;
    } else {
        mUnk_3128[a].mUnk_10 -= 1024;
    }
    s32 b = mUnk_3128[a].mUnk_04 >> 12;
    s32 d = mUnk_3128[a].mUnk_19;
    if (d >= 6) {
        if (b >= 208) {
            mUnk_3128[a].mUnk_15 = 0;
            mUnk_3128[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_3128[a].mUnk_18 != 0) {
        if (b < data_ov128_020fb6c4[d] - data_ov128_020fb724[d]) {
            return;
        }
        s32 c = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15;
        mUnk_3128[a].mUnk_08 = data_ov128_020fb624[c];
        mUnk_3128[a].mUnk_0c = -12288;
        mUnk_3128[a].mUnk_18--;
        func_ov130_02123270(116, mUnk_3128[a].mUnk_00);
        if (mUnk_3128[a].mUnk_18 == 0) {
            mUnk_3128[a].mUnk_19++;
        }
    } else {
        mUnk_3128[a].mUnk_18 = 1;
    }
}

void UnkStruct_020ce2dc::func_ov128_020ce524() {
    if (mUnk_3128[0].mUnk_15 == 0) {
        return;
    }
    s32 k = mUnk_3128[0].mUnk_16;
    s32 b = mUnk_3128[0].mUnk_00 >> 12;
    s32 c = mUnk_3128[0].mUnk_04 >> 12;
    s32 f[4];
    data_02080304_inline4(f, mUnk_3128[0].mUnk_10, 0x1000);
    func_ov127_0209a240(data_ov127_020b41fc[k], b, c, -1, f);
}

void UnkStruct_020ce2dc::func_ov128_020ce444(s32 a) {
    u16 v1;
    s32 y;
    u16 *p;
    u16 v;
    u16 o;
    s32 i;
    s32 j;
    s32 x;
    x = mUnk_2980[a].mUnk_00 >> 12;
    y = mUnk_2980[a].mUnk_04 >> 12;
    v1 = 0xe380 + mUnk_2980[a].mUnk_1b * 4;
    if (mUnk_2980[a].mUnk_1b == 9) {
        v1 = 512;
    }
    o = (u16) ((x >> 3) - 2 + (((y >> 3) - 2) << 5));
    for (i = 0; i < 4; i++) {
        p = (u16 *) G2S_GetBG2ScrPtr() + i * 32 + o;
        v = i * 32 + v1;
        for (j = 0; j < 4; j++) {
            if (v1 == 512) {
                v = v1;
            }
            MIi_CpuClear16(v, p, 2);
            p++;
            v++;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020ce398(s32 a) {
    s32 x;
    u16 *p;
    s32 y;
    s32 v1;
    u16 v;
    u32 o;
    s32 i;
    s32 j;
    x = mUnk_2980[a].mUnk_00 >> 15;
    y = mUnk_2980[a].mUnk_04 >> 15;
    v1 = 0xe310;
    o = (u16) (x - 2 + ((y - 2) << 5));
    for (i = 0; i < 4; i++) {
        p = (u16 *) G2S_GetBG2ScrPtr() + i * 32 + o;
        v = i * 32 + v1;
        for (j = 0; j < 4; j++) {
            MIi_CpuClear16(v, p, 2);
            p++;
            v++;
        }
    }
}

void UnkStruct_020ce2dc::func_ov128_020ce324() {
    if (mUnk_3156 == 0) {
        return;
    }
    mUnk_3156--;
    s32 a = mUnk_3156;
    s32 b;
    s32 c;
    if (a == 0) {
        b = 0;
    } else {
        if (a >= 48) {
            b = 2;
            c = 3;
        } else if (a >= 32) {
            b = 1;
            c = 3;
        } else {
            b = 1;
            c = 2;
        }
        if (((a >> c) & 1) == 0) {
            b = -b;
        }
    }
    func_02023b80(0, b);
}

UnkStruct_020ce2dc::~UnkStruct_020ce2dc() {}

Unk020ce2dcGFn data_ov128_02105cbc[6] = {
    data_ov128_020ff048, data_ov128_020ff098,
    data_ov128_020ff0b0, data_ov128_020ff050,
    data_ov128_020ff0a8, data_ov128_020ff038};

Unk020ce2dcFn data_ov128_02105cec[6] = {
    data_ov128_020ff040, data_ov128_020ff018,
    data_ov128_020ff068, data_ov128_020ff0d0,
    data_ov128_020ff028, data_ov128_020ff060};

Unk020ce2dcFn data_ov128_02105c5c[3] = {data_ov128_020ff0c8,
                                        data_ov128_020ff058,
                                        data_ov128_020ff020};

Unk020ce2dcFn data_ov128_02105c94[5] = {
    data_ov128_020ff078, data_ov128_020ff090,
    data_ov128_020ff088, data_ov128_020ff0a0,
    data_ov128_020ff030};

Unk020ce2dcFn data_ov128_02105c74[4] = {
    data_ov128_020ff080, data_ov128_020ff070,
    data_ov128_020ff0d8, data_ov128_020ff0b8};
