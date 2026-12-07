#include "ov130/unk_types.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "code_02046644.h"
#include "ov130/code_02128d14_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02009560.h"
#include "main/code_02024f1c.h"
#include "main/code_020017bc.h"
#include "main/unk_types.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_02001000.h"
#include "main/code_0200e73c.h"
#include "main/code_02003bf8.h"
#include "main/code_02005eb0.h"
#include "main/code_0200da60.h"
#include "registers.h"
#include "code_02066e98.h"
#include "code_02067258.h"
#include "ov130/code_02129e98_ov130.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_0200f3d8.h"
#include "main/code_02018220.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"

static inline BOOL func_ov130_02128fb8_inline_a(void) {
    return data_020887fc == 2;
}

static inline BOOL func_ov130_02128fb8_inline_b(void) {
    return data_020887fc == 1;
}

static inline BOOL func_ov130_02128fb8_inline_c(void) {
    return data_02088800 == 2;
}

static inline BOOL func_ov130_02128b88_inline(s32 a) {
    return a != 0;
}

UnkStruct_02138af8 *func_ov130_02129e98(void) {
    return new UnkStruct_02138af8();
}

s32 UnkStruct_02138af8::TryInitOnCreate() {
    BOOL v1;
    mUnk_33c = mUnk_08;
    switch (mUnk_33c) {
        case 0:
            v1 = func_020246a8();
            mUnk_340 = 1;
            break;
        case 3:
            v1 = func_02024684();
            mUnk_340 = 3;
            break;
    }
    if (v1 == 0) {
        mUnk_340 = 14;
    }
    TryLoadArchiveSlotPositiveAlignment(21, 0);
    if (mUnk_33c == 0) {
        mUnk_356 = 0;
    } else {
        func_02009800();
        mUnk_356 = 1;
    }
    func_02024ee0();
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x418;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x108;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x8;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x210;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x108;
    void *v2 = LoadFileToHeapAndStoreCache(0xc80d);
    u32 v3 = *(u32 *) v2 >> 8;
    func_02067258(v2, (u16 *) G2_GetBG3CharPtr());
    u32 *v10 = (u32 *) G2S_GetBG3CharPtr();
    MIi_CpuCopyFast((const u32 *) G2_GetBG3CharPtr(), v10, v3);
    FreeBlockIfNotNull(v2);
    void *v4 = LoadFileToHeapAndStoreCache(0xc809);
    GX_LoadBGPltt(v4, 0, 0x200);
    GXS_LoadBGPltt(v4, 0, 0x200);
    FreeBlockIfNotNull(v4);
    LoadCompressedFileInto(0xc806, G2_GetBG1ScrPtr());
    LoadCompressedFileInto(0xc804, G2_GetBG2ScrPtr());
    void *v5 = LoadFileToHeapAndStoreCache(0xc807);
    u32 v6 = *(u32 *) v5 >> 8;
    func_02067258(v5, (u16 *) G2_GetBG3ScrPtr());
    u32 *v11 = (u32 *) G2S_GetBG3ScrPtr();
    MIi_CpuCopyFast((const u32 *) G2_GetBG3ScrPtr(), v11, v6);
    FreeBlockIfNotNull(v5);
    LoadCompressedFileInto(0xd500, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    void *v7 = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(v7, 0, 0x200);
    FreeBlockIfNotNull(v7);
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    func_02023bbc(0, 0);
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    data_0208b594 = 31;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02023b6c(0, 0);
    func_02023b44(0, 0);
    func_02023b30(0, 0);
    data_0208b590 = 24;
    if (mUnk_33c <= 1) {
        data_0208b590 |= 5;
    }
    mUnk_5c = 0;
    SetupTextTargetsAndClearMap((u8 *) G2S_GetBG0CharPtr(), 0, 15, (u16 *) G2S_GetBG0ScrPtr(), 0, 32, 32);
    SetupTextTargetsAndClearMap((u8 *) G2_GetBG0CharPtr(), 0, 15, (u16 *) G2_GetBG0ScrPtr(), 0, 32, 32);
    if (mUnk_33c <= 1) {
        func_ov130_02128dc8(149);
    } else {
        func_ov130_02128dc8(147);
    }
    mUnk_2f4.func_ov130_02128c68();
    mUnk_64.func_ov130_021243c4(232, 170, 1, 0);
    mUnk_64.mUnk_58 = 1;
    for (s32 v8 = 0; v8 < 4; v8++) {
        mUnk_1e4[v8].func_ov130_02128a04(v8);
    }
    for (s32 v9 = 0; v9 < 4; v9++) {
        mUnk_c4[v9].func_ov130_02123d8c(v9);
    }
    mUnk_348 = 0;
    mUnk_338 = 0;
    mUnk_350 = 0;
    mUnk_352 = 180;
    mUnk_354 = 0;
    mUnk_357 = 0;
    mUnk_358 = 0;
    func_02006674(1);
    func_ov130_021234fc(70, -0x39000);
    return 1;
}

s32 UnkStruct_02138af8::AdvanceOnExecute() {
    mUnk_338 += 0x800;
    gMainBg1ScrollX = (mUnk_338 >> 12) & 0x1ff;
    mUnk_2f4.UpdateItem();
    mUnk_64.UpdateItem();
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_1e4[v1].UpdateItem();
    }
    for (s32 v2 = 0; v2 < 4; v2++) {
        mUnk_c4[v2].UpdateItem();
    }
    switch (mUnk_340) {
        case 1: {
            func_ov130_02128e30();

            s32 v3 = data_02088804;
            if (v3 == 4 || (v3 > 1 && mUnk_2f4.func_ov130_02128b14(0) != 0)) {
                if (mUnk_33c == 0) {
                    func_020010a8();
                    mUnk_340 = 2;
                    mUnk_344 = 0;
                    data_0203ab6c = 1;
                } else {
                    func_02001000();
                    mUnk_358 = 1;
                    mUnk_340 = 7;
                }
                func_ov130_02128dc8(151);
                mUnk_2f4.mUnk_11 = 0;
                mUnk_64.mUnk_11 = 0;
                mUnk_64.mUnk_58 = 0;
                break;
            }
            if (IsMultiBootParentActive() != 0) {
                if (v3 > 1) {
                    func_ov130_02128dc8(150);
                } else {
                    func_ov130_02128dc8(149);
                }
            }
            if (mUnk_64.func_ov130_021242c4(0) == 0 && mUnk_64.func_ov130_021242c4(-1) == 0 &&
                (u16) (data_0208883c & 4) == 0) {
                break;
            }
            if (mUnk_33c == 2) {
                func_ov130_02128dc8(147);
                mUnk_340 = 0;
                for (s32 v4 = 0; v4 < 4; v4++) {
                    mUnk_1e4[v4].func_ov130_0212893c();
                }
                if (mUnk_64.mUnk_14 >= 1) {
                    mUnk_64.mUnk_11 = 1;
                }
                data_0208b590 &= ~5;
            } else {
                func_ov130_02128d38();
            }
            break;
        }
        case 0:
        case 3: {
            if (mUnk_64.func_ov130_021242c4(-1) != 0) {
                func_ov130_02128d38();
                break;
            }
            s32 v5 = 0;
            for (s32 v6 = 0; v6 < 4; v6++) {
                u8 *v7 = func_02001050(v6);
                if (v7 != 0) {
                    ((Unk02088850 *) v7)->RenderTextToObjVram(1, v6, 0, 0);
                    v5++;
                }
            }
            if (mUnk_348 != v5) {
                s32 v8 = 0;
                for (s32 v9 = 0; v9 < 4; v9++) {
                    if (func_02001050(v9) != 0) {
                        mUnk_1e4[v9].func_ov130_02128968(v5, v8);
                        v8++;
                    } else {
                        mUnk_1e4[v9].func_ov130_02128968(v5, v5);
                    }
                }
            }
            for (s32 v10 = 0; v10 < 4; v10++) {
                if (mUnk_1e4[v10].func_ov130_021245d0(-1) != 0) {
                    if (func_0200f1b4((u8) v10) == 0) {
                        break;
                    }
                    func_ov130_02128dc8(153);
                    mUnk_1e4[v10].func_ov130_021247b8();
                    mUnk_1e4[v10].mUnk_11 = 0;
                    mUnk_348 = v10;
                    for (s32 v11 = 0; v11 < 4; v11++) {
                        if (v11 == v10) {
                            mUnk_1e4[v11].func_ov130_02128968(1, 0);
                        } else {
                            mUnk_1e4[v11].func_ov130_0212893c();
                        }
                    }
                    func_ov130_021232bc(30);
                    if (mUnk_33c == 3) {
                        mUnk_340 = 4;
                    } else {
                        data_0208b590 |= 5;
                        mUnk_340 = 1;
                    }
                    data_0203ab6c = 1;
                    break;
                }
            }
            break;
        }
        case 4:
            if (func_020461c0() != 0) {
                func_ov130_02128dc8(148);
                mUnk_344 = 180;
                mUnk_340 = 5;
                break;
            }
            if (func_ov130_02128fb8_inline_a() == 0) {
                mUnk_340 = 6;
                mUnk_344 = 0;
                func_ov130_02128dc8(151);
                mUnk_64.mUnk_58 = 0;
                mUnk_1e4[mUnk_348].func_ov130_0212893c();
                break;
            }
            if (func_02046220() != 0) {
                break;
            }
            if (mUnk_64.func_ov130_021242c4(-1) == 0) {
                break;
            }
            func_ov130_02128d50();
            mUnk_64.mUnk_10 = 0;
            mUnk_64.func_ov130_02124794();
            break;
        case 5:
            mUnk_344 -= 1;
            if (mUnk_344 == 0) {
                func_ov130_02128d50();
            }
            break;
        case 2:
            func_ov130_02128d14();
            if (func_ov130_02128fb8_inline_b() == 0) {
                mUnk_340 = 6;
                mUnk_344 = 0;
                func_02009800();
                mUnk_356 = 1;
                break;
            }
            mUnk_344 += 1;
            if (mUnk_344 >= 0x708) {
                data_0208883c |= 0x8000;
            }
            break;
        case 6:
            func_ov130_02128d14();
            if (func_ov130_02128fb8_inline_c() != 0) {
                if (IsMultiBootParentActive() != 0) {
                    TryClearEntryFlag();
                }
                data_0208b590 &= ~5;
                func_0200edd4(2);
                mUnk_340 = 7;
                mUnk_344 = 0;
                mUnk_350 = 1;
                mUnk_358 = 1;
                break;
            }
            mUnk_344 += 1;
            if (mUnk_344 >= 900) {
                data_0208883c |= 0x8000;
            }
            break;
        case 7:
            func_ov130_02128d14();
            if (mUnk_354 >= 300) {
                if (func_ov130_02128fb8_inline_c() != 0) {
                    func_ov130_02123688(30);
                    data_ov130_0213ac60 = 0;
                    mUnk_340 = 8;
                    mUnk_344 = 32;
                }
            }
            break;
        case 8:
            mUnk_344 -= 1;
            if (mUnk_344 == 0) {
                StopAndStartOutputEffect();
                func_ov130_02122f60();
                func_ov130_02122f74(2);
                func_0200e7c4(0);
                mUnk_340 = 9;
                mUnk_344 = 60;
            }
            break;
        case 9:
            if (func_0200e7ac(0) == 0) {
                mUnk_344 -= 1;
                if (mUnk_344 == 0) {
                    data_0208883c |= 0x8000;
                }
                break;
            }
            func_0200e7b8(0);
            func_0200e748();
            func_0200edd4(1);
            data_ov130_02137de4 = 0x14a;
            mUnk_340 = 12;
            break;
        case 12:
            RequestObjectIfChangedWithValue(data_ov130_02137de4, 0, 0x7fff);
            mUnk_340 = 15;
            break;
        case 13: {
            BOOL v13 = 0;
            BOOL v12 = 0;
            u8 v14 = data_020887fc;
            if (v14 != 0 && v14 != 9) {
                v12 = 1;
            }
            if (v12 != 0 && v14 != 8) {
                v13 = 1;
            }
            if (v13 == 0) {
                RequestObjectIfChangedWithValue(0x14d, 0, 0);
                mUnk_340 = 15;
            }
            break;
        }
        case 14:
            if (data_0208b614->IsFadeClear() != 0) {
                data_0208883c |= 0x8000;
            }
            break;
    }
    if (mUnk_340 >= 7 && mUnk_340 < 8) {
        mUnk_344 += 1;
        if (mUnk_344 >= 0x1518) {
            data_0208883c |= 0x8000;
        }
    }
    if (mUnk_350 != 0) {
        mUnk_352 -= 1;
        if (mUnk_352 == 0) {
            func_ov130_02128dc8(152);
            mUnk_350 = 0;
        }
    }
    if (mUnk_358 != 0) {
        mUnk_354 += 1;
        if (mUnk_357 < data_02088804) {
            if (mUnk_354 == 1) {
                UnkStruct_020391e8 v15(0x80000, 0x60000);
                {
                    UnkStruct_020391e8 v16(0x80000, 0x60000);
                    mUnk_c4[data_020887f0].func_ov130_021244e8(&v16, 0x20000);
                }
                Unk02088850 *v17 = &data_02088850[data_020887f0];
                if (v17->mUnk_1d == 0) {
                    v17 = 0;
                }
                v17->RenderTextToObjVram(1, data_020887f0, 0, 0);
            } else if (mUnk_354 == 180) {
                mUnk_357 = data_02088804;
                for (s32 v18 = 0; v18 < mUnk_357; v18++) {
                    mUnk_c4[v18].func_ov130_02123c98();
                    mUnk_c4[v18].func_ov130_02123e18();
                }
            }
        }
    }
    return 1;
}

s32 UnkStruct_02138af8::DrawObject() {
    mUnk_2f4.DrawItem();
    mUnk_64.DrawItem();
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_1e4[v1].DrawItem();
    }
    if (mUnk_358 != 0) {
        for (s32 v2 = 0; v2 < 4; v2++) {
            mUnk_c4[v2].DrawItem();
        }
    }
    return 1;
}

s32 UnkStruct_02138af8::Release() {
    if (gRequestedObjectId == 0x14d) {
        if (mUnk_356 != 0) {
            func_020097ec();
        }
    } else if (gRequestedObjectId == 0x14a) {
        ClearFourWordTable();
        func_02024f1c();
    }
    UnloadArchiveSlot(21);
    return 1;
}

void UnkStruct_02138af8::func_ov130_02128e30() {
    SetTextTargets((u8 *) G2S_GetBG0CharPtr(), 0, 15, (u16 *) G2S_GetBG0ScrPtr(), 0, 32, 32);
    u16 v1 = 0;
    for (s32 v2 = 0; v2 < 4; v1++, v2++) {
        RenderEntryTextToScreenMap(v2, (v1 + 1) * 96 + 8, 16, 1, 0);
    }
}

void UnkStruct_02138af8::func_ov130_02128dc8(s32 a) {
    SetTextTargets((u8 *) G2_GetBG0CharPtr(), 0, 15, (u16 *) G2_GetBG0ScrPtr(), 612, 24, 4);
    RenderTextToScreenMap((s16) a, 0, 0, 1, 0);
}

void UnkStruct_02138af8::func_ov130_02128d50() {
    func_0200f3d8();
    func_020010e8();
    func_ov130_02128dc8(147);
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_1e4[v1].func_ov130_0212893c();
    }
    mUnk_348 = 0;
    if (mUnk_64.mUnk_14 >= 1) {
        mUnk_64.mUnk_11 = 1;
    }
    mUnk_340 = 3;
    func_ov130_021232bc(31);
    data_0203ab6c = 0;
}

void UnkStruct_02138af8::func_ov130_02128d38() {
    func_0200f3d8();
    mUnk_340 = 13;
}

void UnkStruct_02138af8::func_ov130_02128d14() {
    mUnk_34c = func_ov130_02123178(mUnk_34c, 1, 55, 0);
}

UnkStruct_02128cac::UnkStruct_02128cac() {}

UnkStruct_02128cac::~UnkStruct_02128cac() {}

void UnkStruct_02128cac::func_ov130_02128c68() {
    func_ov130_0212469c(1, -128, 160, 96, 28);
    mUnk_18 = 30;
    mUnk_40 = 1;
}

void UnkStruct_02128cac::UpdateItem() {
    UnkStruct_021246cc::UpdateItem();
    BOOL v1 = func_ov130_02128b88_inline(mUnk_3c);
    if (mUnk_40 != 0 && data_02088804 > 1) {
        func_ov130_02128ab4(1);
        if (v1 == 0) {
            if (func_ov130_02128b88_inline(mUnk_3c) != 0) {
                func_ov130_021232bc(3);
            }
        }
    } else {
        func_ov130_02128ab4(0);
        if (v1 == 0) {
            if (func_ov130_02128b88_inline(mUnk_3c) != 0) {
                if (mUnk_11 != 0) {
                    func_ov130_021232bc(4);
                }
            }
        }
    }
    if (mUnk_11 != 0) {
        return;
    }
    if (mUnk_0c == 0) {
        mUnk_40 = 0;
    }
}

void UnkStruct_02128cac::DrawItem() {
    if (IsMultiBootParentActive() == 0) {
        return;
    }
    func_ov130_02126290(data_02042590[mUnk_10 + 134], mUnk_04, mUnk_06);
}

BOOL UnkStruct_02128cac::func_ov130_02128b14(s32 a) {
    BOOL v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_02124794();
        mUnk_11 = 0;
        func_ov130_021232bc(49);
    }
    return v1;
}

void UnkStruct_02128cac::func_ov130_02128ab4(s32 a) {
    UnkStruct_020391e8 v1(data_ov130_02138aa0[a] << 12, 0xa0000);
    {
        UnkStruct_020391e8 v2(v1);
        func_ov130_021244e8(&v2, 0x18000);
    }
}

UnkStruct_02128a4c::UnkStruct_02128a4c() {}

UnkStruct_02128a4c::~UnkStruct_02128a4c() {}

void UnkStruct_02128a4c::func_ov130_02128a04(s32 a) {
    func_ov130_0212469c(1, 128, 208, 56, 16);
    mUnk_40 = a;
    mUnk_42 = a * 2 + 142;
}

void UnkStruct_02128a4c::DrawItem() {
    func_ov130_02126290(data_02042590[mUnk_42 + mUnk_10], mUnk_04, mUnk_06);
}

void UnkStruct_02128a4c::func_ov130_02128968(s32 a, s32 b) {
    if (b < 0) {
        b = mUnk_40;
    }
    UnkStruct_020391e8 v1(0x80000, data_ov130_02138aac[a][b] << 12);
    {
        UnkStruct_020391e8 v2(v1);
        func_ov130_021244e8(&v2, 0x10000);
    }
}

void UnkStruct_02128a4c::func_ov130_0212893c() {
    mUnk_10 = 0;
    if (mUnk_14 >= 1) {
        mUnk_11 = 1;
    }
    func_ov130_02128968(0, -1);
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_02138af8::~UnkStruct_02138af8() {}

s16 data_ov130_02138aa0[2] = {-128, 104};

Unk0204c9a4V data_ov130_02138aa4 = {(Process * (*) (void) ) func_ov130_02129e98, 0x14e, 0x14e};

u8 data_ov130_02138aac[5][4] = {
    {0xd0, 0xd0, 0xd0, 0xd0}, {0x60, 0xd0, 0xd0, 0xd0}, {0x38, 0x80, 0xd0, 0xd0},
    {0x28, 0x60, 0x98, 0xd0}, {0x18, 0x48, 0x78, 0xa8},
};
