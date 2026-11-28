#include "ov130/code_0212f9c8_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02006b64.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/code_020018ec.h"
#include "main/code_020017bc.h"
#include "main/code_02021108.h"
#include "main/unk_types.h"
#include "main/code_02024f1c.h"
#include "code_02060f04.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "code_02043fe0.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_02138d48::UnkStruct_02138d48() {}

s32 UnkStruct_02138d48::func_v0() {
    func_02061ac4(1);
    func_02061958(2);
    func_020613c8(4);
    func_0206134c(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_02060d78(1, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    mUnk_1cd = func_ov130_02137480();
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x218;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x110;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x10;
    func_02018a3c(G2_GetBG1CharPtr(), 0, 15, G2_GetBG1ScrPtr(), 612, 24, 4);
    mUnk_1c8 = func_ov130_02137440();
    if (mUnk_1cd == 4) {
        if (mUnk_1c8 != 0) {
            func_0201846c(132, 0, 0, 1, 0);
        } else {
            func_0201846c(131, 0, 0, 1, 0);
        }
    } else {
        if (mUnk_1c8 != 0) {
            func_0201846c(128, 0, 0, 1, 0);
            func_ov130_021236b0(18);
        } else {
            func_0201846c(127, 0, 0, 1, 0);
        }
    }
    func_02008784(0xc80d, (void *) G2_GetBG2CharPtr());
    void *v1 = func_020087f0(0xc809);
    GX_LoadBGPltt(v1, 0, 0x200);
    func_020087c0(v1);
    func_02008784(0xd801, (void *) G2_GetBG2ScrPtr());
    func_02008784(0xc807, (void *) G2_GetBG3ScrPtr());
    func_02008784(0xc80e, (void *) HW_OBJ_VRAM);
    v1 = func_020087f0(0xc80a);
    GX_LoadOBJPltt(v1, 0, 0x200);
    func_020087c0(v1);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4710;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc318;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4110;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x10;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    func_02008784(0xd817, (void *) G2S_GetBG1CharPtr());
    func_02008784(0xc80d, (void *) G2S_GetBG3CharPtr());
    v1 = func_020087f0(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    func_020087c0(v1);
    func_ov130_0212efe4();
    func_02008784(0xd814, (void *) G2S_GetBG0ScrPtr());
    func_02008784(0xd80b, (void *) G2S_GetBG1ScrPtr());
    func_02008784(0xd80e, (void *) G2S_GetBG2ScrPtr());
    func_02008784(0xc807, (void *) G2S_GetBG3ScrPtr());
    func_02008784(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v1 = func_020087f0(0xc80a);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    func_020087c0(v1);
    mUnk_1c5 = 0;
    mUnk_1bc = 0;
    mUnk_1c0 = 0;
    mUnk_1c6 = func_ov130_02137420();
    for (s32 v2 = 0; v2 < data_02088804; v2++) {
        mUnk_64[v2].func_ov130_02123b20(v2, 0, mUnk_1c8);
    }
    mUnk_1c8 = mUnk_1c8 + 1;
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    data_0208b594 = 30;
    if (mUnk_1cd != 4) {
        func_ov130_0212f094();
    }
    func_02023b6c(0, 0);
    func_02023b30(0, 0);
    if (mUnk_1cd == 4) {
        data_0208b590 = 31;
    } else {
        data_0208b590 = 30;
    }
    func_02024ad0(&data_ov130_0213ad08);
    func_ov130_02135230(&data_ov130_0213ad08, 0);
    func_02006674(1);
    if (mUnk_1cd == 4) {
        func_ov130_021236b0(31);
    } else {
        func_ov130_021236b0(19);
    }
    return 1;
}

UnkStruct_02138d48 *func_ov130_0212fec4(void) {
    return new UnkStruct_02138d48();
}

UnkStruct_02138de4::~UnkStruct_02138de4() {}

UnkStruct_0213008c::~UnkStruct_0213008c() {}

void UnkStruct_0213008c::func_ov130_021300a0(s32 a) {
    if (a != 0) {
        func_ov130_021262dc(((void **) &data_02042590)[mUnk_1c * 2 + 87], mUnk_00.mUnk_04 / 0x1000,
                            mUnk_00.mUnk_08 / 0x1000, -1, 0);
        return;
    }
    if (func_ov130_021374a0() == 0 || (mUnk_1c == 3 && data_02088804 >= 3)) {
        func_ov130_021262dc(((void **) &data_02042590)[mUnk_1c + 169], mUnk_00.mUnk_04 / 0x1000,
                            mUnk_00.mUnk_08 / 0x1000, -1, 0);
        return;
    }
    func_ov130_021262dc(((void **) &data_02042590)[mUnk_1c * 2 + 86], mUnk_00.mUnk_04 / 0x1000,
                        mUnk_00.mUnk_08 / 0x1000, -1, 0);
}

void UnkStruct_0213008c::func_ov130_021301c0() {
    if (mUnk_20 > 0) {
        mUnk_20--;
        return;
    }
    func_02043fe0((Unk02043fe0 *) &mUnk_00, (Unk02043fe0 *) &mUnk_0c, 0x400, mUnk_18, 0x800);
}

void UnkStruct_0213008c::func_ov130_02130200(s32 a, s32 b) {
    mUnk_1c = a;
    mUnk_18 = 0x20000;
    if (b != 0) {
        mUnk_0c.mUnk_04 = 0x28000;
        mUnk_0c.mUnk_08 = (a * 48 + 24) << 12;
        mUnk_00.mUnk_04 = -0x50000;
        mUnk_00.mUnk_08 = (a * 48 + 24) << 12;
        mUnk_20 = a * 3;
    } else {
        mUnk_0c.mUnk_04 = 0x28000;
        mUnk_0c.mUnk_08 = (a * 48 + 24) << 12;
        mUnk_00.mUnk_04 = mUnk_0c.mUnk_04;
        mUnk_00.mUnk_08 = mUnk_0c.mUnk_08;
        mUnk_20 = 0;
    }
}

void UnkStruct_021305c4::func_v8(s32 a) {
    if (a == 0) {
        func_ov130_021232bc(31);
    } else {
        func_ov130_021232bc(30);
    }
}

void UnkStruct_021305c4::func_v7() {
    data_0208b590 &= ~6;
}

void UnkStruct_021305c4::func_v6() {
    data_0208b594 &= ~5;
}

void UnkStruct_021305c4::func_ov130_021302f8() {
    func_v5(135);
}

void UnkStruct_021305c4::func_v5(s32 a) {
    func_02018a14(G2S_GetBG1CharPtr(), 0, 0, G2S_GetBG1ScrPtr(), 132, 24, 4);
    func_0201846c(a, 0, 0, 1, 0);
    data_0208b590 |= 6;
}

void UnkStruct_021305c4::func_v4(s32 a) {
    func_02018a14(G2_GetBG0CharPtr(), 0, 0, G2_GetBG0ScrPtr(), 612, 24, 4);
    func_0201846c(a, 0, 0, 1, 0);
    data_0208b594 |= 5;
}

// non-matching: reg_G2S_DB_BG2CNT address in ip and its loaded value in r3, not address in r3 and value in r2; lsl r2,
// r1, #16 with lsr r2, r2, #30 after the and, not lsl ip, r1, #16 with lsr ip, ip, #30 before it; 11 words differ
// (first +0x30)
s32 UnkStruct_021305c4::func_v3(s32 a) {
    if (a == 9) {
        if (mUnk_004 == 0) {
            return 0;
        }
    }
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (mUnk_210.mUnk_e << 14) | (mUnk_210.mUnk_7 << 7) |
                        (mUnk_210.mUnk_8 << 8) | (mUnk_210.mUnk_2 << 2);
    func_02023b80(0, 0);
    func_02023b30(0, 0);
    func_02023b44(mUnk_214, mUnk_218);
    func_v4(mUnk_21c);
    data_0208b594 = 29;
    data_0208b590 = 29;
    return 1;
}

static inline Unk021305c4A func_ov130_021304e0_inline() {
    return *(Unk021305c4A *) &reg_G2S_DB_BG2CNT;
}

// non-matching: no ldrsh r0, [sp] twice after strh r1, [sp] and before ldrh r5, [sp]; ldrh ip, [r2] and lsl r3, r5,
// #24, not ldrh r3, [r2] and lsl ip, r5, #24; size 0xdc vs 0xe4
void UnkStruct_021305c4::func_v2() {
    data_0208b594 = 24;
    data_0208b590 = 24;
    mUnk_210 = func_ov130_021304e0_inline();
    reg_G2S_DB_BG2CNT =
        (reg_G2S_DB_BG2CNT & 0x43) | (mUnk_210.mUnk_7 << 7) | ((mUnk_210.mUnk_8 + 2) << 8) | (mUnk_210.mUnk_2 << 2);
    func_02023b80(256, 0);
    func_02023b30(256, 0);
    mUnk_214 = data_0208b5a4;
    mUnk_218 = data_0208b5ac;
    func_02023b44(0, 0);
    mUnk_21c = data_0203c30c;
}

UnkStruct_021305c4::~UnkStruct_021305c4() {}

UnkStruct_021305c4::UnkStruct_021305c4() {}

void UnkStruct_02138de4::func_ov130_0213062c() {
    if (mUnk_88c.func_ov130_021242c4(func_ov130_021374c8()) == 0) {
        return;
    }
    mUnk_524.func_ov130_02136a5c(9);
    mUnk_524.func_ov130_021302f8();
    mUnk_940 = 1;
}

static inline BOOL func_ov130_02130680_inline(s32 a) {
    BOOL v1 = FALSE;
    if (data_0208b4c8[a].mUnk_00 != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = TRUE;
        }
    }
    return v1;
}

void UnkStruct_02138de4::func_ov130_02130680() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) == 0) {
        return;
    }
    if (mUnk_520 != 0) {
        return;
    }
    if (data_ov130_021395f0 == 3 && data_02088804 >= 3) {
        if (func_ov130_02130680_inline(func_ov130_021374c8())) {
            mUnk_746 = 1;
        }
        return;
    }
    v1 = -1;
    if (func_ov130_02130680_inline(func_ov130_021374c8())) {
        for (v2 = 0; v2 < 3; v2++) {
            for (v3 = 0; v3 < 3; v3++) {
                if (data_0208b4c8[func_ov130_021374c8()].mUnk_02 >= 88 + v3 * 56 &&
                    data_0208b4c8[func_ov130_021374c8()].mUnk_02 < 136 + v3 * 56 &&
                    data_0208b4c8[func_ov130_021374c8()].mUnk_03 >= 24 + v2 * 56 &&
                    data_0208b4c8[func_ov130_021374c8()].mUnk_03 < 72 + v2 * 56) {
                    if (v3 + v2 * 3 >= data_ov130_02137cb0[data_ov130_021395f0]) {
                        return;
                    }
                    v1 = v3 + (data_ov130_021395f0 * 9 + v2 * 3);
                    break;
                }
            }
            if (v1 >= 0) {
                break;
            }
        }
    }
    if (v1 < 0) {
        return;
    }
    data_ov130_02137df0 = v1;
    data_0203d318 = data_ov130_02137df8[v1][0];
    func_ov130_02122780();
    data_ov130_021395ec = data_ov130_02137df8[data_ov130_02137df0][0];
    data_ov130_02137dec = data_ov130_02137dfa[data_ov130_02137df0][0];
    data_ov130_02137de0 = data_ov130_02137dfc[data_ov130_02137df0][0];
    data_ov130_02137de8 = data_ov130_02137dfe[data_ov130_02137df0][0];
    data_ov130_021395e4 = data_ov130_02137e00[data_ov130_02137df0][0];
    func_ov130_02131538(v1);
    func_ov130_021232bc(15);
    func_02024ad0(&data_ov130_0213ad08);
    func_ov130_02135230(&data_ov130_0213ad08, 0);
    func_02024bec(0x151, 0, 0);
    func_ov130_02123688(30);
    mUnk_520 = 1;
    data_ov130_0213ace4 = 1;
}

void UnkStruct_02138de4::func_ov130_02130990() {
    if (((BOOL(*)(Unk0208b614 *))((void **) data_0208b614->mUnk_00)[5])(data_0208b614) == 0) {
        return;
    }
    if (mUnk_520 != 0) {
        return;
    }
    if (mUnk_51c > 0) {
        mUnk_51c--;
        if (mUnk_51c == 0 && mUnk_518 != data_ov130_021395f0) {
            data_ov130_021395f0 = mUnk_518;
            func_ov130_02131614();
            func_ov130_02130ef8(data_ov130_021395f0);
            mUnk_745 = 1;
            mUnk_51c = 30;
        }
    }
    if (func_ov130_02130680_inline(func_ov130_021374c8()) ||
        (mUnk_51c <= 0 && data_0208b4c8[func_ov130_021374c8()].mUnk_00 != 0)) {
        for (s32 v1 = 0; v1 < 4; v1++) {
            func_ov130_021374c8();
            if (data_0208b4c8[func_ov130_021374c8()].mUnk_02 <= 80 &&
                data_0208b4c8[func_ov130_021374c8()].mUnk_03 >= 2 + v1 * 48 &&
                data_0208b4c8[func_ov130_021374c8()].mUnk_03 <= 46 + v1 * 48) {
                if (v1 == 3 && data_02088804 >= 3) {
                    if (func_ov130_02130680_inline(func_ov130_021374c8())) {
                        func_ov130_02130ef8(v1);
                        mUnk_748 = 240;
                        func_ov130_021232bc(9);
                    }
                } else if (data_ov130_021395f0 == v1) {
                    mUnk_745 = 1;
                    func_ov130_02130ef8(data_ov130_021395f0);
                } else {
                    data_ov130_021395f0 = v1;
                    mUnk_518 = v1;
                    func_ov130_021232bc(6);
                    func_ov130_02131614();
                    func_ov130_02130ef8(data_ov130_021395f0);
                    mUnk_745 = 1;
                    mUnk_51c = 30;
                }
            }
        }
    } else if (mUnk_51c > 0 && data_0208b4c8[func_ov130_021374c8()].mUnk_00 != 0) {
        for (s32 v1 = 0; v1 < 4; v1++) {
            if (v1 == 3 && data_02088804 >= 3) {
                continue;
            }
            func_ov130_021374c8();
            if (data_0208b4c8[func_ov130_021374c8()].mUnk_02 <= 80 &&
                data_0208b4c8[func_ov130_021374c8()].mUnk_03 >= 2 + v1 * 48 &&
                data_0208b4c8[func_ov130_021374c8()].mUnk_03 <= 46 + v1 * 48) {
                if (mUnk_518 != v1) {
                    mUnk_518 = v1;
                    func_ov130_021232bc(6);
                    mUnk_51c = 30;
                }
            }
        }
    }
}

void UnkStruct_02138de4::func_ov130_02130ca8() {
    if (mUnk_520 == 1) {
        return;
    }
    if (mUnk_524.func_ov130_02136ec4() != 0) {
        return;
    }
    if (mUnk_524.mUnk_004 == 0) {
        func_02024ab8();
        func_02024bec(0x14a, 0, 0);
        func_ov130_02123688(30);
        mUnk_520 = 1;
        return;
    }
    mUnk_88c.mUnk_10 = 0;
    if (mUnk_88c.mUnk_14 >= 1) {
        mUnk_88c.mUnk_11 = 1;
    }
    mUnk_940 = 0;
}

void UnkStruct_02138de4::func_ov130_02130d30() {
    if (mUnk_524.func_ov130_02136ec4() != 0) {
        return;
    }
    mUnk_744 = 0;
    func_ov130_02130d64();
}

void UnkStruct_02138de4::func_ov130_02130d64() {
    GX_LoadBGPltt(mUnk_118, 0, 0x200);
    GXS_LoadBGPltt((u8 *) mUnk_118 + 0x200, 0, 0x200);
}

void UnkStruct_02138de4::func_ov130_02130d94() {
    MIi_CpuCopy32((u32 *) HW_BG_PLTT, (u32 *) mUnk_118, 0x200);
    MIi_CpuCopy32((u32 *) HW_DB_BG_PLTT, (u32 *) ((u8 *) mUnk_118 + 0x200), 0x200);
    func_02007684(mUnk_118, 0x400);
}

void UnkStruct_02138de4::func_ov130_02130dd4() {
    void *v1 = func_020087f0(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    func_020087c0(v1);
}

// non-matching: v2 in r7 (mov r7, r0 after each func_020087f0 call, add r0, r7, r5 in the loop), not r5; the 64 step is
// in r5 and the 32 step in r6, not r6 and r7; 12 words differ (first +0x5c)
void UnkStruct_02138de4::func_ov130_02130e00() {
    s32 v3;
    void *v1;
    void *v2;
    v1 = func_020087f0(0xc809);
    func_02007684(v1, 0x200);
    GXS_LoadBGPltt(v1, 0, 224);
    func_020087c0(v1);
    switch (data_ov130_021395f0) {
        case 0:
            v2 = func_020087f0(0xd816);
            break;
        case 1:
            v2 = func_020087f0(0xd818);
            break;
        case 2:
            v2 = func_020087f0(0xd819);
            break;
        case 3:
        default:
            v2 = func_020087f0(0xd815);
            break;
    }
    func_02007684(v2, 0x200);
    for (v3 = 0; v3 < 8; v3++) {
        GXS_LoadBGPltt((u8 *) v2 + v3 * 64, 224 + v3 * 32, 32);
    }
    func_020087c0(v2);
}

void UnkStruct_02138de4::func_ov130_02130ef4() {}
