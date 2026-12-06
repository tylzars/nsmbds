#include "ov128/code_020c7328_ov128.h"
#include "ov128/code_020c6c00_ov128.h"
#include "registers.h"
#include "ov128/code_020c68d8_ov128.h"
#include "ov128/code_020c5e28_ov128.h"
#include "ov128/code_020caae4_ov128.h"
#include "ov128/code_020c832c_ov128.h"
#include "main/code_0200aed8.h"
#include "main/code_0201c1e4.h"
#include "main/code_02021108.h"
#include "ov128/code_020c960c_ov128.h"
#include "ov128/code_020c7e58_ov128.h"
#include "ov128/code_020c4958_ov128.h"
#include "ov128/code_020c7870_ov128.h"
#include "ov128/code_020c762c_ov128.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"

extern Unk020cbb38Fn data_ov128_020fec44;
extern Unk020cbb38Fn data_ov128_020fec4c;
extern Unk020cbb38Fn data_ov128_020fec54;
extern Unk020cbb38FnB data_ov128_020fec5c;
extern Unk020cbb38Fn data_ov128_020fec64;
extern Unk020cbb38Fn data_ov128_020fec6c;
extern Unk020cbb38Fn data_ov128_020fec74;
extern Unk020cbb38Fn data_ov128_020fec84;
extern Unk020cbb38Fn data_ov128_020fec8c;
extern Unk020cbb38Fn data_ov128_020fec94;
extern Unk020cbb38Fn data_ov128_020fec9c;
extern Unk020cbb38Fn data_ov128_020feca4;
extern Unk020cbb38Fn data_ov128_020fecac;
extern Unk020cbb38Fn data_ov128_020fecb4;
extern Unk020cbb38FnB data_ov128_020fecbc;
extern Unk020cbb38Fn data_ov128_020fecc4;
extern Unk020cbb38FnB data_ov128_020feccc;
extern Unk020cbb38Fn data_ov128_020fecd4;
extern Unk020cbb38Fn data_ov128_020fecdc;
extern Unk020cbb38Fn data_ov128_020fece4;
extern Unk020cbb38Fn data_ov128_020fecec;
extern Unk020cbb38FnB data_ov128_020fecf4;
extern Unk020cbb38FnB data_ov128_020fecfc;
extern Unk020cbb38FnB data_ov128_020fed04;
extern Unk020cbb38FnB data_ov128_020fed0c;
extern Unk020cbb38FnB data_ov128_020fed14;
extern Unk020cbb38FnB data_ov128_020fed1c;
extern Unk020cbb38Fn data_ov128_020fed24;
extern Unk020cbb38Fn data_ov128_020fed2c;
extern Unk020cbb38Fn data_ov128_020fed34;
extern Unk020cbb38Fn data_ov128_020fed3c;
extern Unk020cbb38Fn data_ov128_020fed44;
extern Unk020cbb38Fn data_ov128_020fed4c;

static inline s32 func_ov128_020ca088_inline(s32 a, s32 b) {
    return ((s64) a * b + 0x800) >> 12;
}

const s32 data_ov128_020fb5b8[2] = {0x50, 0x50};
const s32 data_ov128_020fb5d8[2] = {0x10, 0xb4};
const u16 data_ov128_020fb5e0[16] = {0x60, 0x60, 0x60, 0x48, 0x30, 0x60, 0x48, 0x48,
                                     0x60, 0x20, 0x60, 0x48, 0x60, 0x60, 0x60, 0x60};
const s32 data_ov128_020fb5c8[2] = {8, 0xb8};
const s32 data_ov128_020fb5c0[2] = {0, 0x100};
const s32 data_ov128_020fb5d0[2] = {0x80, 0x80};

extern u8 data_ov127_020b3118[];
extern u8 data_ov127_020b3110[];
extern u8 data_ov127_020b3108[];
extern u8 data_ov127_020b3100[];
extern u8 data_ov127_020b3148[];
extern u8 data_ov127_020b3140[];
extern u8 data_ov127_020b3138[];
extern u8 data_ov127_020b3130[];
extern u8 data_ov127_020b3128[];
extern u8 data_ov127_020b3120[];
extern u8 data_ov127_020b2fe0[];
extern u8 data_ov127_020b2fd8[];
extern u8 data_ov127_020b2fd0[];
extern u8 data_ov127_020b2fc8[];
extern u8 data_ov127_020b2fc0[];
extern u8 data_ov127_020b2fb8[];
extern u8 data_ov127_020b2ff0[];
extern u8 data_ov127_020b2ff8[];
extern u8 data_ov127_020b2fe8[];
extern u8 data_ov127_020b3008[];
extern u8 data_ov127_020b3010[];
extern u8 data_ov127_020b3000[];
extern u8 data_ov127_020b3030[];
extern u8 data_ov127_020b3098[];

extern u8 data_ov128_020fec04[];
extern u8 data_ov128_020fec08[];
extern u8 data_ov128_020fec0c[];
extern u8 data_ov128_020fec10[];
extern u8 data_ov128_020fec14[];
extern u8 data_ov128_020fec1c[];
extern u8 data_ov128_020fec20[];
extern u8 data_ov128_020fec24[];
extern u8 data_ov128_020fec28[];
extern u8 data_ov128_020fec2c[];
extern u8 data_ov128_020fec34[];
extern u8 data_ov128_020fec3c[];
extern s32 data_ov128_020fec7c[];

typedef struct Unk020fed84 {
    /* 00 */ UnkStruct_020cbb38 *(*mUnk_00)(void);
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
} Unk020fed84;

u8 *data_ov128_020fed54[4] = {data_ov128_020fec04, data_ov128_020fec20, data_ov128_020fec28, data_ov128_020fec3c};
u8 *data_ov128_020fed64[4] = {data_ov128_020fec0c, data_ov128_020fec14, data_ov128_020fec24, data_ov128_020fec2c};
u8 *data_ov128_020fed74[4] = {data_ov128_020fec08, data_ov128_020fec10, data_ov128_020fec1c, data_ov128_020fec34};
Unk020fed84 data_ov128_020fed84 = {func_ov128_020cbb38, 344, 344, 1, 8, data_ov128_020fec7c};
void *data_ov128_020fed98[24] = {data_ov127_020b3118, data_ov127_020b3110, data_ov127_020b3108, data_ov127_020b3100,
                                 data_ov127_020b3148, data_ov127_020b3140, data_ov127_020b3138, data_ov127_020b3130,
                                 data_ov127_020b3128, data_ov127_020b3120, data_ov127_020b2fe0, data_ov127_020b2fd8,
                                 data_ov127_020b2fd0, data_ov127_020b2fc8, data_ov127_020b2fc0, data_ov127_020b2fb8,
                                 data_ov127_020b2ff0, data_ov127_020b2ff8, data_ov127_020b2fe8, data_ov127_020b3008,
                                 data_ov127_020b3010, data_ov127_020b3000, data_ov127_020b3030, data_ov127_020b3098};

UnkStruct_020cbb38 *func_ov128_020cbb38(void) {
    return new UnkStruct_020cbb38();
}

s32 UnkStruct_020cbb38::func_v0() {
    data_0208b594 |= 8;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x1210;
    void *v1 = func_020087f0(0xcc06);
    func_02067258(v1, (u16 *) ((u8 *) G2_GetBG3CharPtr() + 0x2000));
    func_020087c0(v1);
    v1 = func_020087f0(0xcc07);
    GX_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xcc03);
    func_02067258(v1, (u16 *) G2_GetBG3ScrPtr());
    func_020087c0(v1);
    data_0208b594 |= 4;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x9410;
    v1 = func_020087f0(0xcc00);
    MIi_CpuClear16(0xb100, G2_GetBG2ScrPtr(), 0x1000);
    func_02067258(v1, (u16 *) G2_GetBG2ScrPtr());
    func_020087c0(v1);
    data_0208b594 |= 1;
    reg_G2_BG0CNT &= ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x5610;
    v1 = func_020087f0(0xcc04);
    func_02067258(v1, (u16 *) G2_GetBG0ScrPtr());
    func_020087c0(v1);
    v1 = func_020087f0(0xcc01);
    func_02067258(v1, (u16 *) ((u8 *) G2_GetBG0ScrPtr() + 0x800));
    func_020087c0(v1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 28, 4, 3);
    void *v2 = func_020087f0(0xcc0d);
    void *v3 = func_020087f0(0xcc0e);
    func_02067258(v2, (u16 *) HW_OBJ_VRAM);
    GX_LoadOBJPltt(v3, 0, 256);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x210;
    v1 = func_020087f0(0xcc06);
    func_02067258(v1, (u16 *) ((u8 *) G2S_GetBG3CharPtr() + 0x2000));
    func_020087c0(v1);
    v1 = func_020087f0(0xcc07);
    GXS_LoadBGPltt(v1, 96, 416);
    func_020087c0(v1);
    v1 = func_020087f0(0xcc02);
    func_02067258(v1, (u16 *) G2S_GetBG3ScrPtr());
    func_020087c0(v1);
    func_02067258(v2, (u16 *) HW_DB_OBJ_VRAM);
    GXS_LoadOBJPltt(v3, 0, 256);
    func_020087c0(v2);
    func_020087c0(v3);
    func_ov128_020cb64c();
    func_ov128_020c8e44();
    func_ov128_020c8b18();
    func_ov128_020c889c();
    mUnk_4190 = 1;
    mUnk_41a8 = 0;
    func_ov127_02099af0(32);
    SetLatestValueAndBeatBestIfLive(0);
    return 1;
}

s32 UnkStruct_020cbb38::func_v6() {
    if (mUnk_41aa != 0) {
        mUnk_41aa--;
        if ((s16) mUnk_41aa <= 0) {
            mUnk_41aa = 0;
        }
    } else {
        (this->*data_ov128_02105bb4[mUnk_4190])();
        func_ov128_020c8584();
        func_ov128_020c83cc();
    }
    return 1;
}

s32 UnkStruct_020cbb38::func_v9() {
    func_ov128_020c866c();
    func_ov128_020c88e8();
    func_ov128_020c86c8();
    func_ov128_020c8f30();
    func_ov128_020c8c00();
    func_ov128_020c9c78();
    func_ov128_020c8508();
    func_ov128_020c8374();
    return 1;
}

void UnkStruct_020cbb38::func_v19(s32 a) {
    func_ov128_020cb64c();
    mUnk_41a8 = 0;
    mUnk_4190 = 0;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 28, 4, 3);
    func_02023bbc(0, 0);
}

void UnkStruct_020cbb38::func_ov128_020cb64c() {
    func_ov128_020cafd0();
    mUnk_41a2 = 0;
    mUnk_41b0 = 255;
    mUnk_41a6 = 0;
    mUnk_41b1 = 0;
    mUnk_4198 = 0;
    mUnk_41aa = 0;
    mUnk_41b2 = 0;
    mUnk_41b4 = 0;
    mUnk_41b5 = 0;
    SetLatestValueAndBeatBestIfLive(0);
    func_ov128_020c8eac();
    func_ov128_020c8bd8();
    func_ov128_020c88d4();
    func_ov128_020c8644();
    func_ov128_020c84e0();
    func_ov128_020c83bc();
}

void UnkStruct_020cbb38::func_ov128_020cb620() {
    func_ov128_020c8e44();
    func_ov128_020c8b18();
    func_ov128_020c889c();
    mUnk_4190 = 1;
}

void UnkStruct_020cbb38::func_ov128_020cb5f4() {
    if (mUnk_b3 == 0) {
        mUnk_b2 = 1;
        mUnk_b3 = 1;
        mUnk_b0 = 0;
    }
    mUnk_4190 = 2;
}

void UnkStruct_020cbb38::func_ov128_020cb5cc() {
    func_ov128_020c8de0();
    func_ov128_020caae4();
    func_ov128_020caa4c();
    func_ov128_020c8f80();
}

void UnkStruct_020cbb38::func_ov128_020cb574() {
    (this->*data_ov128_02105b4c[mUnk_4194])();
    func_ov128_020c8de0();
    func_ov128_020c8ab4();
    func_ov128_020c8844();
}

void UnkStruct_020cbb38::func_ov128_020cb52c() {
    if (mUnk_41a4 == 0) {
        return;
    }
    mUnk_41a4--;
    if ((s16) mUnk_41a4 > 0) {
        return;
    }
    mUnk_41a4 = 0;
    func_ov128_020ba26c(16);
    mUnk_b2 = 0;
}

void UnkStruct_020cbb38::func_ov128_020cb3a0() {
    func_ov128_020caa4c();
    if (mUnk_41a4 != 0) {
        mUnk_41a4--;
        if ((s16) mUnk_41a4 < 0) {
            mUnk_41a4 = 0;
        }
        return;
    }
    if (mUnk_41b1 != 0) {
        s32 b = 0;
        s32 c = 0;
        for (s32 a = 0; a < 112; a++) {
            if (mUnk_2520[a].mUnk_38 != 0) {
                if (mUnk_2520[a].mUnk_37 != 6) {
                    mUnk_2520[a].mUnk_37 = 6;
                    mUnk_2520[a].mUnk_3b = 0;
                    mUnk_2520[a].mUnk_10 = 0x4000;
                    c++;
                    if (mUnk_2520[a].mUnk_36 != 0) {
                        b = 1;
                    }
                }
            }
        }
        if (c != 0) {
            func_ov130_021232a8(361);
            if (mUnk_41b1 == 1) {
                func_ov128_020c8b80(0);
                func_ov128_020c8b80(1);
            } else {
                func_ov128_020c8b80(b);
            }
        }
    } else {
        for (s32 a = 0; a < 112; a++) {
            if (mUnk_2520[a].mUnk_38 != 0) {
                if (mUnk_2520[a].mUnk_37 == 5) {
                    if (mUnk_41af == mUnk_2520[a].mUnk_36) {
                        mUnk_2520[a].mUnk_37 = 6;
                        mUnk_2520[a].mUnk_3b = 0;
                        mUnk_2520[a].mUnk_10 = 0x4000;
                    }
                }
            }
        }
        func_ov130_021232a8(361);
        func_ov128_020c8b80(mUnk_41af);
    }
    mUnk_4194 = 1;
}

void UnkStruct_020cbb38::func_ov128_020cb2e8() {
    func_ov128_020caa4c();
    s32 b = 0;
    s32 a = 0;
    for (s32 c = 0; c < 112; c++) {
        if (mUnk_2520[c].mUnk_38 != 0) {
            if (mUnk_2520[c].mUnk_37 == 6) {
                u8 d = mUnk_2520[c].mUnk_3b;
                if (d != 2) {
                    a++;
                }
                if (d != 4) {
                    b++;
                }
            }
        }
    }
    if (a == 0) {
        if (mUnk_41ae == 0) {
            func_ov128_020c9d54();
        }
    }
    if (b != 0) {
        return;
    }
    func_ov128_020c8688();
    mUnk_41a4 = 16;
    mUnk_4194 = 2;
    mUnk_41b2 = 1;
}

BOOL UnkStruct_020cbb38::func_ov128_020cb2ac() {
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 == 1) {
            if (mUnk_2520[a].mUnk_37 == 6) {
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020cbb38::func_ov128_020cb174() {
    func_ov128_020caa4c();
    if (mUnk_41a4 != 0) {
        mUnk_41a4--;
        if ((s16) mUnk_41a4 > 0) {
            return;
        }
        mUnk_41a4 = 0;
        mUnk_41a0 = 16;
        if (func_ov128_020cb2ac() == 0) {
            return;
        }
        mUnk_41ae = 1;
        func_ov130_021232a8(352);
        return;
    }
    if (mUnk_41a0 != 0) {
        mUnk_41a0--;
        return;
    }
    s32 b = 0;
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 == 1) {
            if (mUnk_2520[a].mUnk_37 == 6) {
                if (mUnk_2520[a].mUnk_3b == 4) {
                    b = a + 1;
                }
            }
        }
    }
    mUnk_41a6++;
    if (mUnk_41a6 < 4) {
        return;
    }
    if (b != 0) {
        mUnk_2520[b - 1].mUnk_38 = 2;
        mUnk_41a6 = 0;
        mUnk_41a8++;
        func_ov130_021232a8(331);
        return;
    }
    mUnk_41a6 = 0;
    mUnk_41a4 = 64;
    mUnk_4194 = 3;
}

void UnkStruct_020cbb38::func_ov128_020cb058() {
    func_ov128_020caa4c();
    if (mUnk_41a4 != 0) {
        mUnk_41a4--;
        if ((s16) mUnk_41a4 < 0) {
            mUnk_41a4 = 0;
        }
        return;
    }
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 == 2) {
            if (mUnk_2520[a].mUnk_37 == 6) {
                if (mUnk_2520[a].mUnk_3b == 4) {
                    mUnk_2520[a].mUnk_38 = 0;
                    mUnk_2520[a].mUnk_39 = 0;
                }
            }
        }
    }
    if (mUnk_41b1 != 0) {
        mUnk_41a4 = 96;
        mUnk_4190 = 4;
        mUnk_4194 = 0;
        SetLatestValueAndBeatBestIfLive(GetLatestValueIfLive() + mUnk_41a8);
    } else {
        SetLatestValueAndBeatBestIfLive(GetLatestValueIfLive() + mUnk_41a8);
        mUnk_4190 = 2;
        mUnk_4194 = 0;
        mUnk_41b1 = 0;
        mUnk_41b4 = 0;
    }
    mUnk_41b2 = 0;
    mUnk_41a8 = 0;
    func_02023bbc(0, 0);
}

void UnkStruct_020cbb38::func_ov128_020cafd0() {
    for (s32 a = 0; a < 112; a++) {
        mUnk_2520[a].mUnk_00 = 0;
        mUnk_2520[a].mUnk_04 = 0;
        mUnk_2520[a].mUnk_08 = 0;
        mUnk_2520[a].mUnk_0c = 0;
        mUnk_2520[a].mUnk_10 = 0;
        mUnk_2520[a].mUnk_14 = 0;
        mUnk_2520[a].mUnk_18 = 0;
        mUnk_2520[a].mUnk_1c = 0;
        mUnk_2520[a].mUnk_20 = 0;
        mUnk_2520[a].mUnk_24 = 0;
        mUnk_2520[a].mUnk_28 = 0;
        mUnk_2520[a].mUnk_2c = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_30 = 0;
        mUnk_2520[a].mUnk_32 = 0;
        mUnk_2520[a].mUnk_34 = 0;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_36 = 0;
        mUnk_2520[a].mUnk_37 = 0;
        mUnk_2520[a].mUnk_38 = 0;
        mUnk_2520[a].mUnk_3b = 0;
        mUnk_2520[a].mUnk_39 = 0;
        mUnk_2520[a].mUnk_3a = 0;
        mUnk_2520[a].mUnk_3c = 0;
        mUnk_2520[a].mUnk_3d = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020caf98() {
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 != 0) {
            if (mUnk_2520[a].mUnk_37 == 6) {
                mUnk_2520[a].mUnk_39 = 0;
            }
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020caae4() {
    if (mUnk_41a2 != 0) {
        mUnk_41a2--;
        if ((s16) mUnk_41a2 < 0) {
            mUnk_41a2 = 0;
        }
        return;
    }
    s32 a = 0;
    s32 b = mUnk_4198;
    if (b >= 300) {
        a = 12;
    } else if (b >= 198) {
        a = 11;
    } else if (b >= 159) {
        a = 10;
    } else if (b >= 132) {
        a = 9;
    } else if (b >= 92) {
        a = 8;
    } else if (b >= 57) {
        a = 7;
    } else if (b >= 33) {
        a = 6;
    } else if (b >= 27) {
        a = 5;
    } else if (b >= 21) {
        a = 4;
    } else if (b >= 15) {
        a = 3;
    } else if (b >= 9) {
        a = 2;
    } else if (b >= 3) {
        a = 1;
    }
    s32 e = 0;
    s32 c = 1;
    if (a >= 5) {
        c = 2;
    }
    if (a == 9) {
        c = 1;
    }
    s32 d = 0;
    if (a == 7) {
        c = 2;
        d = (mUnk_41b5 & 1) + 1;
        mUnk_41b5 ^= 1;
        e = 0x3000;
    }
    if (a == 8) {
        c = (mUnk_41b5 & 1) + 2;
        d = (mUnk_41b5 & 1) + 1;
        mUnk_41b5 ^= 1;
        if (c == 2) {
            e = 0x3000;
        } else {
            e = 0x1800;
        }
    }
    if (a == 10) {
        c = 4;
        e = 0x3000;
    }
    if (a == 11) {
        c = 3;
        d = (mUnk_41b5 & 1) + 1;
        mUnk_41b5 ^= 1;
        e = 0x1800;
    }
    if (a >= 12) {
        c = 6;
        e = 0x1800;
    }
    for (s32 i = 0; i < c; i++) {
        for (s32 j = 0; j < 112; j++) {
            if (mUnk_2520[j].mUnk_38 != 0) {
                continue;
            }
            mUnk_2520[j].mUnk_38 = 1;
            mUnk_2520[j].mUnk_37 = 0;
            mUnk_2520[j].mUnk_3b = 0;
            mUnk_2520[j].mUnk_3c = 0;
            mUnk_2520[j].mUnk_3d = 0;
            mUnk_2520[j].mUnk_00 = 0x80000;
            mUnk_2520[j].mUnk_30 = 4;
            mUnk_2520[j].mUnk_32 = 512;
            u32 word = func_020442b0(&data_0208b5e8.mUnk_00);
            mUnk_2520[j].mUnk_36 = (word >> 16 & 0x7fff) * 2 >> 15;
            mUnk_2520[j].mUnk_10 = 0x999;
            mUnk_2520[j].mUnk_28 = 0;
            if (a == 0) {
                mUnk_2520[j].mUnk_36 = 1;
                func_ov128_020c8ed4(0);
            }
            if (a <= 1) {
                mUnk_2520[j].mUnk_2c =
                    ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0x2000;
                mUnk_2520[j].mUnk_04 = 0;
            } else if (d != 0) {
                if (d == 1) {
                    mUnk_2520[j].mUnk_2c = i * e + 0x2000;
                    mUnk_2520[j].mUnk_04 = 0;
                    func_ov128_020c8ed4(0);
                } else {
                    mUnk_2520[j].mUnk_2c = i * e + 0xa000;
                    mUnk_2520[j].mUnk_04 = 0xb8000;
                    func_ov128_020c8ed4(1);
                }
            } else {
                if ((mUnk_4198 & 1) != 0) {
                    if (e != 0) {
                        mUnk_2520[j].mUnk_2c = e * (i >> 1) + 0x2800;
                    } else {
                        mUnk_2520[j].mUnk_2c =
                            ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0x2000;
                    }
                    mUnk_2520[j].mUnk_04 = 0;
                    func_ov128_020c8ed4(0);
                } else {
                    if (e != 0) {
                        mUnk_2520[j].mUnk_2c = e * (i >> 1) + 0xa800;
                    } else {
                        mUnk_2520[j].mUnk_2c =
                            ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15 << 12) + 0xa000;
                    }
                    mUnk_2520[j].mUnk_04 = 0xb8000;
                    func_ov128_020c8ed4(1);
                }
            }
            mUnk_4198++;
            break;
        }
    }
    mUnk_41a2 = data_ov128_020fb5e0[a];
}

void UnkStruct_020cbb38::func_ov128_020caa4c() {
    if (data_0208b4c8[data_0208b4c4].mDown == 0) {
        mUnk_41b0 = 255;
    }
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_38 != 0) {
            (this->*data_ov128_02105bdc[mUnk_2520[a].mUnk_37])(a);
            func_ov128_020c91a0(a);
        }
    }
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
    mUnk_2520[a].mUnk_00 = (data_0208b4c8[b].mX << 12) - mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 = (data_0208b4c8[b].mY << 12) - mUnk_2520[a].mUnk_0c;
    func_ov128_020c960c(a);
    mUnk_2520[a].mUnk_00 = (data_0208b4c8[data_0208b4c4].mX << 12) - mUnk_2520[a].mUnk_08;
    mUnk_2520[a].mUnk_04 = (data_0208b4c8[data_0208b4c4].mY << 12) - mUnk_2520[a].mUnk_0c;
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

void UnkStruct_020cbb38::func_ov128_020ca324(s32 a) {
    (this->*data_ov128_02105b8c[mUnk_2520[a].mUnk_3b])(a);
}

void UnkStruct_020cbb38::func_ov128_020ca1ac(s32 a) {
    s32 f = (mUnk_2520[a].mUnk_36 != 0) ? (256) : (0);
    s32 e = 96;
    u32 g;
    s32 h;
    g = e;
    h = f;
    h -= mUnk_2520[a].mUnk_00 >> 12;
    mUnk_2520[a].mUnk_2c = func_02043b6c(g -= mUnk_2520[a].mUnk_04 >> 12, h);
    mUnk_2520[a].mUnk_00 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1], mUnk_2520[a].mUnk_10);
    mUnk_2520[a].mUnk_04 +=
        func_ov128_020ca088_inline(data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2], mUnk_2520[a].mUnk_10);
    s32 b = 0;
    s32 c = mUnk_2520[a].mUnk_00 >> 12;
    s32 d = mUnk_2520[a].mUnk_04 >> 12;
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

void UnkStruct_020cbb38::func_ov128_020ca084(s32 a) {}

void UnkStruct_020cbb38::func_ov128_020c9ec8(s32 a) {
    s32 f;
    s32 b;
    s32 c;
    s32 g;
    s32 e;
    s32 h;
    if (mUnk_2520[a].mUnk_30 != 0) {
        mUnk_2520[a].mUnk_30--;
        if ((s16) mUnk_2520[a].mUnk_30 < 0) {
            mUnk_2520[a].mUnk_30 = 0;
        }
        return;
    }
    b = mUnk_2520[a].mUnk_3c;
    c = 0;
    while (b >= 10) {
        b -= 10;
        c++;
    }
    g = c * 20 - 192;
    b *= 16;
    e = b + 56;
    f = mUnk_2520[a].mUnk_00 >> 12;
    h = mUnk_2520[a].mUnk_04 >> 12;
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

void UnkStruct_020cbb38::func_ov128_020c9ec4(s32 a) {}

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

void UnkStruct_020cbb38::func_ov128_020c9c78() {
    for (s32 a = 0; a < 112; a++) {
        if (mUnk_2520[a].mUnk_39 != 0) {
            s32 b = mUnk_2520[a].mUnk_34;
            s32 c = 1;
            if (b == 3) {
                c = 0;
            }
            s32 i = mUnk_2520[a].mUnk_35;
            u8 d = mUnk_2520[a].mUnk_36 != 0 ? data_ov128_020fed64[b][i] : data_ov128_020fed54[b][i];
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

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

void UnkStruct_020cbb38::func_ov128_020c960c(s32 a) {
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    s32 c = mUnk_2520[a].mUnk_04 >> 12;
    if (b + 12 > 256) {
        mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
        mUnk_2520[a].mUnk_00 = 0xf4000;
    } else if (b - 12 < 0) {
        mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
        mUnk_2520[a].mUnk_00 = 0xc000;
    }
    if (c + 12 > 184) {
        mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
        mUnk_2520[a].mUnk_04 = 0xac000;
    } else if (c - 12 < 0) {
        mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
        mUnk_2520[a].mUnk_04 = 0xc000;
    }
    b = mUnk_2520[a].mUnk_00 >> 12;
    s32 e = mUnk_2520[a].mUnk_04 >> 12;
    if (b + 12 > 192 && e + 12 > 64 && e - 12 < 128) {
        s32 f = b - 192;
        s32 g = e - 64;
        s32 h = 128 - e;
        if (b <= 192 && e >= 64 && e <= 128) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 0xb4000;
        } else if (b > 192 && e < 64) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x34000;
        } else if (b > 192 && e > 128) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x8c000;
        } else if (b > 192 && e > 64 && e < 128) {
            if (g < h) {
                if (f < g) {
                    mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_00 = 0xb4000;
                } else {
                    mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_04 = 0x34000;
                }
            } else {
                if (f < h) {
                    mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_00 = 0xb4000;
                } else {
                    mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_04 = 0x8c000;
                }
            }
        } else {
            s32 i;
            if (e >= 96) {
                i = 192 - b;
            } else {
                i = 192 - b;
                h = 64 - e;
            }
            func_02046030(i * i + h * h);
            s32 j = (u16) func_02043b6c(h, i) >> 4;
            mUnk_2520[a].mUnk_00 = (192 - MUL_FIXED12_ROUNDED(data_02080304[j * 2 + 1], 15)) << 12;
            if (e >= 96) {
                mUnk_2520[a].mUnk_04 = (128 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            } else {
                mUnk_2520[a].mUnk_04 = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            }
            if (data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1] > 0) {
                mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            } else {
                mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            }
        }
    }
    if (b - 12 < 64 && e + 12 > 64 && e - 12 < 128) {
        s32 g;
        s32 i;
        s32 h;
        i = 64 - b;
        g = e - 64;
        h = 128 - e;
        if (b >= 64 && e >= 64 && e <= 128) {
            mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_00 = 0x4c000;
        } else if (b < 64 && e < 64) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x34000;
        } else if (b < 64 && e > 128) {
            mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            mUnk_2520[a].mUnk_04 = 0x8c000;
        } else if (b < 64 && e > 64 && e < 128) {
            if (g < h) {
                if (i < g) {
                    mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_00 = 0x4c000;
                } else {
                    mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_04 = 0x34000;
                }
            } else {
                if (i < h) {
                    mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_00 = 0x4c000;
                } else {
                    mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
                    mUnk_2520[a].mUnk_04 = 0x8c000;
                }
            }
        } else {
            if (e < 96) {
                h = 64 - e;
            }
            func_02046030(i * i + h * h);
            s32 j = (u16) func_02043b6c(h, i) >> 4;
            mUnk_2520[a].mUnk_00 = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2 + 1], 15)) << 12;
            if (e >= 96) {
                mUnk_2520[a].mUnk_04 = (128 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            } else {
                mUnk_2520[a].mUnk_04 = (64 - MUL_FIXED12_ROUNDED(data_02080304[j * 2], 15)) << 12;
            }
            if (data_02080304[(mUnk_2520[a].mUnk_2c >> 4) * 2 + 1] < 0) {
                mUnk_2520[a].mUnk_2c = 0x8000 - mUnk_2520[a].mUnk_2c;
            } else {
                mUnk_2520[a].mUnk_2c = -mUnk_2520[a].mUnk_2c;
            }
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c9518(s32 a) {
    u8 b = data_0208b4c4;
    s32 c = 0;
    if (data_0208b4c8[b].mDown == 0) {
    } else {
        if (data_0208b4c8[b].mUnk_01 != 0) {
            c = 1;
        }
    }
    if (c == 0) {
        return;
    }
    if (mUnk_41b0 != 255) {
        return;
    }
    s32 d = data_0208b4c8[b].mX - (mUnk_2520[a].mUnk_00 >> 12);
    s32 e = data_0208b4c8[b].mY - (mUnk_2520[a].mUnk_04 >> 12);
    if (d > 12 || d < -12 || e > 15 || e < -15) {
        return;
    }
    mUnk_41b0 = mUnk_2520[a].mUnk_36;
    mUnk_2520[a].mUnk_34 = 1;
    mUnk_2520[a].mUnk_37 = 2;
    mUnk_2520[a].mUnk_08 = d << 12;
    mUnk_2520[a].mUnk_0c = e << 12;
    mUnk_2520[a].mUnk_3e = 0;
    func_ov130_02123270(0x15b, mUnk_2520[a].mUnk_00);
}

void UnkStruct_020cbb38::func_ov128_020c944c(s32 a) {
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    s32 c = mUnk_2520[a].mUnk_04 >> 12;
    if (mUnk_2520[a].mUnk_36 != 0) {
        if (b >= 64 || c <= 64 || c >= 128) {
            return;
        }
        mUnk_2520[a].mUnk_32 = 0;
        mUnk_2520[a].mUnk_37 = 4;
        mUnk_2520[a].mUnk_34 = 3;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_3a = 1;
        mUnk_2520[a].mUnk_3d = 1;
        func_ov128_020c9098(a);
    } else {
        if (b <= 192 || c <= 64 || c >= 128) {
            return;
        }
        mUnk_2520[a].mUnk_32 = 0;
        mUnk_2520[a].mUnk_37 = 4;
        mUnk_2520[a].mUnk_34 = 3;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_3a = 2;
        mUnk_2520[a].mUnk_3d = 1;
        func_ov128_020c9098(a);
    }
}

void UnkStruct_020cbb38::func_ov128_020c9360(s32 a) {
    s32 b = mUnk_2520[a].mUnk_00 >> 12;
    s32 c = mUnk_2520[a].mUnk_04 >> 12;
    if (mUnk_2520[a].mUnk_36 != 0) {
        if (b <= 192 || c <= 64 || c >= 128) {
            return;
        }
        mUnk_2520[a].mUnk_37 = 5;
        mUnk_2520[a].mUnk_34 = 0;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_10 = 0x999;
        func_ov130_02123270(0x15f, mUnk_2520[a].mUnk_00);
    } else {
        if (b >= 64 || c <= 64 || c >= 128) {
            return;
        }
        mUnk_2520[a].mUnk_37 = 5;
        mUnk_2520[a].mUnk_34 = 0;
        mUnk_2520[a].mUnk_35 = 0;
        mUnk_2520[a].mUnk_2e = 0;
        mUnk_2520[a].mUnk_10 = 0x999;
        func_ov130_02123270(0x15f, mUnk_2520[a].mUnk_00);
    }
}

void UnkStruct_020cbb38::func_ov128_020c91a0(s32 a) {
    mUnk_2520[a].mUnk_2e++;
    s32 b = mUnk_2520[a].mUnk_34;
    s32 c = mUnk_2520[a].mUnk_35;
    if (b != 3 && b != 0 && mUnk_4190 != 3) {
        mUnk_2520[a].mUnk_24 =
            func_ov130_02123120(mUnk_2520[a].mUnk_24, 1, 0x15e, 4, 0, 0, func_ov130_02123200(mUnk_2520[a].mUnk_00), 0);
    }
    if (mUnk_2520[a].mUnk_2e >= data_ov128_020fed74[b][c]) {
        c++;
        mUnk_2520[a].mUnk_35 = c;
        mUnk_2520[a].mUnk_2e = 0;
        if (b != 3 && mUnk_2520[a].mUnk_37 != 2 && (b != 0 || mUnk_2520[a].mUnk_37 != 5)) {
            if (mUnk_2520[a].mUnk_38 == 1 && mUnk_4190 != 3) {
                if (mUnk_2520[a].mUnk_36 != 0) {
                    func_ov130_02123270(0x15c, mUnk_2520[a].mUnk_00);
                } else {
                    func_ov130_02123270(0x15d, mUnk_2520[a].mUnk_00);
                }
            }
        }
        if (b == 3 && c == 1) {
            func_ov130_02123270(0x164, mUnk_2520[a].mUnk_00);
        }
    }
    u8 d = data_ov128_020fec18[b];
    if (c < d) {
        return;
    }
    if (b == 3) {
        mUnk_2520[a].mUnk_38 = 0;
        mUnk_2520[a].mUnk_39 = 0;
    } else {
        d = 0;
    }
    mUnk_2520[a].mUnk_35 = d;
}

void UnkStruct_020cbb38::func_ov128_020c9098(s32 a) {
    u32 d;
    for (s32 b = 0; b < 112; b++) {
        if (mUnk_2520[b].mUnk_38 != 0 && b != a) {
            s32 c = mUnk_2520[a].mUnk_3a;
            if (c == 0) {
                if (mUnk_2520[b].mUnk_37 != 5) {
                    mUnk_2520[b].mUnk_37 = 3;
                    mUnk_2520[b].mUnk_30 = 32;
                }
            } else {
                if (mUnk_2520[b].mUnk_37 == 5) {
                    d = mUnk_2520[b].mUnk_36;
                    if (d + 1 == c) {
                        mUnk_2520[b].mUnk_37 = 3;
                        mUnk_2520[b].mUnk_30 = 32;
                    }
                }
                if (mUnk_2520[b].mUnk_37 <= 1) {
                    mUnk_2520[b].mUnk_37 = 3;
                    mUnk_2520[b].mUnk_30 = 32;
                }
            }
        }
    }

    if (mUnk_41b1 != 0) {
        return;
    }
    mUnk_41b1 = mUnk_2520[a].mUnk_3a + 1;
    mUnk_41a4 = 96;
    mUnk_4190 = 3;
    mUnk_4194 = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8f80() {
    s32 b;
    s32 a = 0;
    b = 0;
    for (s32 c = 0; c < 112; c++) {
        if (mUnk_2520[c].mUnk_38 != 0 && mUnk_2520[c].mUnk_37 == 5) {
            if (mUnk_2520[c].mUnk_36 != 0) {
                a++;
            } else {
                b++;
            }
        }
    }

    if (b >= 40) {
        mUnk_4190 = 3;
        mUnk_4194 = 0;
        mUnk_41b1 = 0;
        mUnk_41af = 0;
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        mUnk_41b4 = 1;
        func_ov130_021232a8(0x169);
    } else if (a >= 40) {
        mUnk_4190 = 3;
        mUnk_4194 = 0;
        mUnk_41b1 = 0;
        mUnk_41af = 1;
        mUnk_64++;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        mUnk_41b4 = 1;
        func_ov130_021232a8(0x169);
    }
}

void UnkStruct_020cbb38::func_ov128_020c8f30() {
    if (mUnk_41b2 != 0) {
        DrawNumberUncapped(128, 12, mUnk_41a8, 1, -1, 0, 0);
    }
}

void UnkStruct_020cbb38::func_ov128_020c8ed4(s32 a) {
    if (mUnk_4120[a].mUnk_0c != 0) {
        return;
    }
    mUnk_4120[a].mUnk_0c = 1;
    func_ov130_021232a8(0x165);
    if (a != 0) {
        return;
    }
    func_ov128_020c8600(a);
}

void UnkStruct_020cbb38::func_ov128_020c8eac() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4120[a].mUnk_0d = 0;
        mUnk_4120[a].mUnk_0e = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8e44() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4120[a].mUnk_0d = 1;
        mUnk_4120[a].mUnk_0c = 0;
        mUnk_4120[a].mUnk_00 = data_ov128_020fb5d0[a] << 12;
        mUnk_4120[a].mUnk_04 = data_ov128_020fb5c8[a] << 12;
        mUnk_4120[a].mUnk_0f = 0;
        mUnk_4120[a].mUnk_08 = 0;
        mUnk_4120[a].mUnk_0e = 1;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8de0() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4120[a].mUnk_0d != 0) {
            (this->*data_ov128_02105b0c[mUnk_4120[a].mUnk_0c])(a);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8dcc(s32 a) {
    mUnk_4120[a].mUnk_08 = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8cf0(s32 a) {
    mUnk_4120[a].mUnk_08++;
    if (mUnk_4120[a].mUnk_08 >= 5) {
        mUnk_4120[a].mUnk_08 = 0;
        mUnk_4120[a].mUnk_0f++;
        if (a == 0 && (mUnk_4120[a].mUnk_0f == 2 || mUnk_4120[a].mUnk_0f == 4)) {
            mUnk_4170[0].mUnk_04 += 0x8000;
        }
        if (mUnk_4120[a].mUnk_0f == 3 && a == 1) {
            func_ov128_020c8600(a);
        }
        if (mUnk_4120[a].mUnk_0f >= 4) {
            mUnk_4120[a].mUnk_0c = 2;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8cec(s32 a) {}

void UnkStruct_020cbb38::func_ov128_020c8c7c(s32 a) {
    if (mUnk_4120[a].mUnk_0f != 0) {
        mUnk_4120[a].mUnk_08++;
        if (mUnk_4120[a].mUnk_08 >= 3) {
            mUnk_4120[a].mUnk_08 = 0;
            mUnk_4120[a].mUnk_0f--;
        }
    } else {
        mUnk_4120[a].mUnk_0c = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8c00() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4120[a].mUnk_0e != 0) {
            s32 c = mUnk_4120[a].mUnk_00 >> 12;
            s32 d = mUnk_4120[a].mUnk_04 >> 12;
            u8 e = mUnk_4120[a].mUnk_0f;
            func_ov127_02099dc8(a == 0 ? data_ov127_020b3748[e] : data_ov127_020b3654[e], c, d, -1, 2);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8bd8() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4140[a].mUnk_0d = 0;
        mUnk_4140[a].mUnk_0e = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8b80(s32 a) {
    if (mUnk_4140[a].mUnk_0c != 0) {
        if (mUnk_4140[a].mUnk_0c == 2) {
            mUnk_4140[a].mUnk_08 = 32;
        } else {
            mUnk_4140[a].mUnk_0c = 1;
        }
    } else {
        mUnk_4140[a].mUnk_0c = 1;
        func_02023bbc(256, 0);
    }
}

void UnkStruct_020cbb38::func_ov128_020c8b18() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4140[a].mUnk_0d = 1;
        mUnk_4140[a].mUnk_0c = 0;
        mUnk_4140[a].mUnk_0e = 1;
        mUnk_4140[a].mUnk_00 = data_ov128_020fb5c0[a] << 12;
        mUnk_4140[a].mUnk_04 = data_ov128_020fb5b8[a] << 12;
        mUnk_4140[a].mUnk_0f = 0;
        mUnk_4140[a].mUnk_08 = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8ab4() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4140[a].mUnk_0d != 0) {
            (this->*data_ov128_02105b6c[mUnk_4140[a].mUnk_0c])(a);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8aa0(s32 a) {
    mUnk_4140[a].mUnk_08 = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8a20(s32 a) {
    mUnk_4140[a].mUnk_08++;
    if (mUnk_4140[a].mUnk_08 >= 5) {
        mUnk_4140[a].mUnk_08 = 0;
        mUnk_4140[a].mUnk_0f++;
        if (mUnk_4140[a].mUnk_0f >= 4) {
            mUnk_4140[a].mUnk_0c = 2;
            mUnk_4140[a].mUnk_08 = 32;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c89bc(s32 a) {
    if (mUnk_4140[a].mUnk_08 != 0) {
        mUnk_4140[a].mUnk_08--;
        if ((s16) mUnk_4140[a].mUnk_08 < 0) {
            mUnk_4140[a].mUnk_08 = 0;
        }
    } else {
        mUnk_4140[a].mUnk_0c = 3;
    }
}

void UnkStruct_020cbb38::func_ov128_020c894c(s32 a) {
    if (mUnk_4140[a].mUnk_0f != 0) {
        mUnk_4140[a].mUnk_08++;
        if (mUnk_4140[a].mUnk_08 >= 4) {
            mUnk_4140[a].mUnk_08 = 0;
            mUnk_4140[a].mUnk_0f--;
        }
    } else {
        mUnk_4140[a].mUnk_0c = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c88e8() {
    for (s32 a = 0; a < 2; a++) {
        s32 c = mUnk_4140[a].mUnk_00 >> 12;
        s32 d = mUnk_4140[a].mUnk_04 >> 12;
        s32 b = mUnk_4140[a].mUnk_0f;
        if (a != 0) {
            b += 5;
        }
        func_ov127_02099dc8(data_ov128_02101360[b], c, d, -1, -1);
    }
}

void UnkStruct_020cbb38::func_ov128_020c88d4() {
    mUnk_4160[0].mUnk_0d = 0;
    mUnk_4160[0].mUnk_0f = 0;
}

void UnkStruct_020cbb38::func_ov128_020c889c() {
    mUnk_4160[0].mUnk_0d = 1;
    mUnk_4160[0].mUnk_0c = 0;
    mUnk_4160[0].mUnk_0e = 0;
    mUnk_4160[0].mUnk_0f = 1;
    mUnk_4160[0].mUnk_08 = 0;
    mUnk_4160[0].mUnk_00 = 0x80000;
    mUnk_4160[0].mUnk_04 = 0x8000;
}

void UnkStruct_020cbb38::func_ov128_020c8844() {
    if (mUnk_4160[0].mUnk_0d != 0) {
        (this->*data_ov128_02105b2c[mUnk_4160[0].mUnk_0c])(0);
    }
}

void UnkStruct_020cbb38::func_ov128_020c8830(s32 a) {
    mUnk_4160[a].mUnk_08 = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8790(s32 a) {
    if (mUnk_4160[a].mUnk_0e >= 4) {
        mUnk_4160[a].mUnk_0e = 4;
        mUnk_4160[a].mUnk_0c = 2;
        return;
    }
    mUnk_4160[a].mUnk_08++;
    if (mUnk_4160[a].mUnk_08 >= 3) {
        mUnk_4160[a].mUnk_08 = 0;
        mUnk_4160[a].mUnk_0e++;
        if (mUnk_4160[a].mUnk_0e >= 4) {
            mUnk_4160[a].mUnk_0e = 4;
            mUnk_4160[a].mUnk_0c = 2;
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c878c(s32 a) {}

void UnkStruct_020cbb38::func_ov128_020c871c(s32 a) {
    if (mUnk_4160[a].mUnk_0e != 0) {
        mUnk_4160[a].mUnk_08++;
        if (mUnk_4160[a].mUnk_08 >= 3) {
            mUnk_4160[a].mUnk_08 = 0;
            mUnk_4160[a].mUnk_0e--;
        }
    } else {
        mUnk_4160[a].mUnk_0c = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c86c8() {
    if (mUnk_4160[0].mUnk_0f != 0) {
        func_ov127_02099ea8(data_ov127_020b3748[mUnk_4160[0].mUnk_0e], mUnk_4160[0].mUnk_00 >> 12,
                            mUnk_4160[0].mUnk_04 >> 12, -1, 2);
    }
}

void UnkStruct_020cbb38::func_ov128_020c86a8() {
    mUnk_4160[0].mUnk_0c = 1;
    func_ov130_021232a8(0x165);
}

void UnkStruct_020cbb38::func_ov128_020c8688() {
    mUnk_4160[0].mUnk_0c = 3;
    func_ov130_021232a8(0x166);
}

void UnkStruct_020cbb38::func_ov128_020c866c() {
    DrawNumberAndEntry(GetLatestValueIfLive(), 4);
}

void UnkStruct_020cbb38::func_ov128_020c8644() {
    for (s32 a = 0; a < 2; a++) {
        mUnk_4170[a].mUnk_0c = 0;
        mUnk_4170[a].mUnk_0d = 0;
    }
}

void UnkStruct_020cbb38::func_ov128_020c8600(s32 a) {
    mUnk_4170[a].mUnk_0c = 1;
    mUnk_4170[a].mUnk_0d = 1;
    mUnk_4170[a].mUnk_00 = 0x80000;
    mUnk_4170[a].mUnk_04 = data_ov128_020fb5d8[a] << 12;
    mUnk_4170[a].mUnk_08 = 0;
    mUnk_4170[a].mUnk_0e = 0;
}

void UnkStruct_020cbb38::func_ov128_020c8584() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4170[a].mUnk_0c != 0) {
            mUnk_4170[a].mUnk_08++;
            if (mUnk_4170[a].mUnk_08 >= 4) {
                mUnk_4170[a].mUnk_08 = 0;
                mUnk_4170[a].mUnk_0e++;
                mUnk_4170[a].mUnk_0e &= 3;
            }
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c8508() {
    for (s32 a = 0; a < 2; a++) {
        if (mUnk_4170[a].mUnk_0d != 0) {
            s32 c = mUnk_4170[a].mUnk_00 >> 12;
            s32 d = mUnk_4170[a].mUnk_04 >> 12;
            u8 e = mUnk_4170[a].mUnk_0e;
            func_ov127_02099dc8(a != 0 ? data_ov127_020b2e48[e] : data_ov127_020b2eb8[e], c, d, -1, 1);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c84e0() {
    mUnk_419c = 0;
    mUnk_41ae = 0;
    mUnk_41ac = 0;
    func_02023b94(0, 0);
}

void UnkStruct_020cbb38::func_ov128_020c83cc() {
    if (mUnk_41ae == 0) {
        return;
    }
    if (mUnk_41ae == 1) {
        mUnk_419c += 0x3000;
        s32 a = mUnk_419c >> 12;
        if (a >= 192) {
            mUnk_419c = 0xc0000;
            mUnk_41ae = 2;
            a = 192;
            mUnk_41ac = 192;
            func_ov130_021232a8(0x161);
            func_ov128_020caf98();
        }
        func_02023b94(0, a);
    } else if (mUnk_41ae == 2) {
        if (mUnk_41ac != 0) {
            mUnk_41ac--;
            if (mUnk_41ac == 0) {
                func_ov130_021232a8(0x162);
            }
        } else {
            mUnk_419c -= 0x3000;
            s32 b = mUnk_419c >> 12;
            if (b <= 0) {
                b = 0;
                mUnk_419c = 0;
                mUnk_41ae = 0;
                func_ov130_021232a8(0x161);
            }
            func_02023b94(0, b);
        }
    }
}

void UnkStruct_020cbb38::func_ov128_020c83bc() {
    mUnk_41b3 = 1;
}

void UnkStruct_020cbb38::func_ov128_020c8374() {
    if (mUnk_41b3 != 0) {
        func_ov127_02099ea8(data_ov128_02101564, 128, 192, -1, 1);
    }
}

Unk020cbb38FnB data_ov128_02105bb4[] = {data_ov128_020fec5c, data_ov128_020fed1c, data_ov128_020fed14,
                                        data_ov128_020fed0c, data_ov128_020fed04};

Unk020cbb38FnB data_ov128_02105b4c[] = {data_ov128_020fecfc, data_ov128_020fecf4, data_ov128_020fecbc,
                                        data_ov128_020feccc};

Unk020cbb38Fn data_ov128_02105bdc[] = {data_ov128_020fece4, data_ov128_020fed24, data_ov128_020fed2c,
                                       data_ov128_020feca4, data_ov128_020fed4c, data_ov128_020fecac,
                                       data_ov128_020fec4c};

Unk020cbb38Fn data_ov128_02105b8c[] = {data_ov128_020fec54, data_ov128_020fec94, data_ov128_020fec8c,
                                       data_ov128_020fed3c, data_ov128_020fec64};

Unk020cbb38Fn data_ov128_02105b0c[] = {data_ov128_020fecd4, data_ov128_020fecdc, data_ov128_020fed34,
                                       data_ov128_020fec44};

Unk020cbb38Fn data_ov128_02105b6c[] = {data_ov128_020fec84, data_ov128_020fec74, data_ov128_020fecb4,
                                       data_ov128_020fecec};

Unk020cbb38Fn data_ov128_02105b2c[] = {data_ov128_020fec9c, data_ov128_020fec6c, data_ov128_020fecc4,
                                       data_ov128_020fed44};
