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
#include "autoload_2/code_02043fe0.h"
#include "ov130/code_02130ef8_ov130.h"
#include "main/code_02023f04.h"
#include "main/code_02010094.h"
#include "main/code_0200da60.h"
#include "main/code_0200a234.h"
#include "autoload_2/code_02043380.h"
#include "autoload_2/code_02045760.h"
#include "ov130/code_021316e4_ov130.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02060d78.h"
#include "code_02061ac4.h"
#include "code_02066e64.h"
#include "ov130/code_02131f44_ov130.h"
#include "code_02046644.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02018220.h"
#include "main/code_02025f18.h"
#include "ov130/unk_types.h"

static inline BOOL func_ov130_02131120_inline(s32 a) {
    BOOL v1;
    if (data_0208b4c8[a].mDown != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        v1 = TRUE;
    } else {
        v1 = FALSE;
    }
    return v1;
}

static inline BOOL func_ov130_02131120_inline_b(s32 a) {
    return a != 0;
}

static inline Unk021305c4A func_ov130_021304e0_inline() {
    volatile Unk021305c4A &v1 = *(volatile Unk021305c4A *) &reg_G2S_DB_BG2CNT;
    return v1;
}

static inline BOOL func_ov130_02130680_inline(s32 a) {
    BOOL v1 = FALSE;
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = TRUE;
        }
    }
    return v1;
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_0213008c::UnkStruct_0213008c() {}

UnkStruct_02138de4 *func_ov130_02131f44(void) {
    return new UnkStruct_02138de4();
}

s32 UnkStruct_02138de4::TryInitOnCreate() {
    data_ov130_0213ace0 = 0;
    func_02023bd0();
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    func_02024ee0();
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_DispOn();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x10000;
    func_ov130_02131674();
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x10;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    func_02023bbc(0, 0);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x208;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    func_02023b94(0, 0);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4408;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    func_02023b80(0, 0);
    LoadCompressedFileInto(0xc80d, G2_GetBG2CharPtr());
    void *v1 = LoadFileToHeapAndStoreCache(0xc809);
    func_02007684(v1, 0x200);
    GX_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    LoadCompressedFileInto(0xd801, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, (u8 *) G2_GetBG3ScrPtr() + 0x800);
    LoadCompressedFileInto(0xc80e, (void *) HW_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    func_02007684(v1, 0x200);
    GX_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc818;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = mUnk_110 & 0x1ff;
    func_02023b6c(mUnk_110, 0);
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x210;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    func_02023b58(0, 0);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4408;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = (mUnk_110 & 0x1ff) | ((mUnk_114 << 16) & 0x1ff0000);
    func_02023b44(mUnk_110, mUnk_114);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4e08;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    func_02023b30(0, 0);
    LoadCompressedFileInto(0xd817, G2S_GetBG0CharPtr());
    LoadCompressedFileInto(0xc80d, G2S_GetBG3CharPtr());
    v1 = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    LoadCompressedFileInto(0xd80c, G2S_GetBG0ScrPtr());
    LoadCompressedFileInto(0xd80f, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, (u8 *) G2S_GetBG3ScrPtr() + 0x800);
    LoadCompressedFileInto(0xd808, (u8 *) G2S_GetBG2ScrPtr() + 0x1000);
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    func_02007684(v1, 0x200);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    u8 *v2 = (u8 *) G2S_GetBG1CharPtr();
    SetupTextTargetsAndClearMap(v2, 0, 0, (u16 *) G2S_GetBG1ScrPtr(), 0, 32, 32);
    u8 *v3 = (u8 *) G2_GetBG0CharPtr();
    SetupTextTargetsAndClearMap(v3, 0, 0, (u16 *) G2_GetBG0ScrPtr(), 612, 24, 4);
    if (func_ov130_021374a0() != 0) {
        RenderTextToScreenMap(133, 0, 0, 1, 0);
    } else {
        data_0208ae0c = func_ov130_021374c8();
        RenderTextToScreenMap(134, 0, 0, 1, 0);
    }
    mUnk_748 = 480;
    func_ov130_02131614();
    for (s32 v4 = 0; v4 < 4; v4++) {
        mUnk_68[v4].func_ov130_02130200(v4, 1);
    }
    u8 *v5 = (u8 *) G2S_GetBG0ScrPtr();
    u8 *v6 = (u8 *) G2S_GetBG2ScrPtr();
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4018;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4c08;
    u8 *v9 = (u8 *) G2S_GetBG0ScrPtr() + 0x800;
    MIi_CpuCopy16(v5 + (data_ov130_021395f0 << 11), v9, 0x800);
    if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
        u8 *v10 = (u8 *) G2S_GetBG2ScrPtr() + 0x800;
        MIi_CpuCopy16(v6, v10, 0x800);
    } else {
        u8 *v10 = (u8 *) G2S_GetBG2ScrPtr() + 0x800;
        MIi_CpuCopy16(v6 + 0x800, v10, 0x800);
    }
    MIi_CpuClear16(0x3ff, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0x3ff, G2S_GetBG2ScrPtr(), 0x800);
    mUnk_524.func_ov130_021370c4(func_ov130_021374c8());
    u8 v7 = func_ov130_02137440();
    for (s32 v8 = 0; v8 < data_02088804; v8++) {
        mUnk_74c[v8].func_ov130_02123b20(v8, 0, v7);
    }
    func_ov130_02137450((u8) (v7 + 1));
    mUnk_64 = 0;
    mUnk_f8.mUnk_04 = 0;
    mUnk_f8.mUnk_08 = 0;
    mUnk_104.mUnk_04 = 0x100000;
    mUnk_104.mUnk_08 = 0;
    func_02023b6c(mUnk_f8.mUnk_04 / 0x1000, 0);
    func_02023b44(mUnk_f8.mUnk_04 / 0x1000, 0);
    mUnk_51c = 0;
    mUnk_518 = data_ov130_021395f0;
    mUnk_520 = 0;
    func_02006674(1);
    data_ov130_0213ace4 = 0;
    data_0208b594 = 29;
    data_0208b590 = 29;
    if (data_ov130_02139640 != 17) {
        func_ov130_021236b0(17);
    }
    mUnk_744 = 0;
    mUnk_745 = 0;
    mUnk_746 = 0;
    mUnk_940 = 0;
    mUnk_88c.func_ov130_021243c4(0xe8, 0xaa, func_ov130_021374a0(), 0);
    mUnk_8ec.func_ov130_02124154(200, 8, func_ov130_021374a0(), 0);
    return 1;
}

UnkStruct_02138da0 data_ov130_0213acb8;

void UnkStruct_02138de4::func_ov130_02131674() {
    switch (data_ov130_021395f0) {
        case 0:
            mUnk_110 = 0;
            mUnk_114 = 0;
            break;
        case 1:
            mUnk_110 = 0x100;
            mUnk_114 = 0;
            break;
        case 2:
            mUnk_110 = 0;
            mUnk_114 = 0x100;
            break;
        case 3:
            mUnk_110 = 0x100;
            mUnk_114 = 0x100;
            break;
    }
}

void UnkStruct_02138de4::func_ov130_02131614() {
    func_ov130_02131674();
    func_02023b6c(mUnk_110, mUnk_114);
    if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
        func_02023b44(0, 0);
    } else {
        func_02023b44(0x100, 0);
    }
    func_ov130_02130e00();
}

void UnkStruct_02138de4::func_ov130_02131538(s32 a) {
    void *v1;
    switch (data_ov130_021395f0) {
        case 0:
            v1 = LoadFileToHeapAndStoreCache(0xd816);
            break;
        case 1:
            v1 = LoadFileToHeapAndStoreCache(0xd818);
            break;
        case 2:
            v1 = LoadFileToHeapAndStoreCache(0xd819);
            break;
        case 3:
        default:
            v1 = LoadFileToHeapAndStoreCache(0xd815);
            break;
    }
    func_02007684(v1, 0x200);
    s32 v2 = a % 9;
    GXS_LoadBGPltt((u8 *) v1 + v2 * 0x40 + 0x20, v2 * 0x20 + 0xe0, 0x20);
    FreeBlockIfNotNull(v1);
}

s32 UnkStruct_02138de4::Release() {
    return 1;
}

s32 UnkStruct_02138de4::AdvanceOnExecute() {
    if (data_0208b614->IsFadeClear() == 0) {
        return 1;
    }
    switch (mUnk_64) {
        case 0: {
            for (s32 v1 = 0; v1 < 4; v1++) {
                mUnk_68[v1].func_ov130_021301c0();
            }
            s32 v3 = (ComputePairDifference((UnkStruct_020391e8 *) &mUnk_68[3].mUnk_00, &mUnk_68[3].mUnk_0c.mUnk_04))
                         .ComputeLengthSquared() == 0;
            if (v3 != 0) {
                mUnk_88c.mUnk_58 = 1;
                mUnk_8ec.mUnk_4c = 1;
                mUnk_64 = 1;
            }
            return 1;
        }
        case 1:
            mUnk_88c.UpdateItem();
            mUnk_8ec.UpdateItem();
            mUnk_f8.ApproachTarget(&mUnk_104, 0x400, 0x20000, 0x800);
            if ((!func_ov130_02131120_inline_b(mUnk_88c.mUnk_3c)) == 1 &&
                (!func_ov130_02131120_inline_b(mUnk_8ec.mUnk_3c)) == 1 && mUnk_f8.mUnk_04 == mUnk_104.mUnk_04) {
                mUnk_64 = 2;
                func_02023b6c(mUnk_110, mUnk_114);
                if (data_ov130_02137cb0[data_ov130_021395f0] == 6) {
                    func_02023b44(0, 0);
                } else {
                    func_02023b44(0x100, 0);
                }
                data_0208b5e4 = &data_ov130_0213acb8;
            } else {
                func_02023b6c(mUnk_f8.mUnk_04 / 0x1000, 0);
                func_02023b44(mUnk_f8.mUnk_04 / 0x1000, 0);
            }
            return 1;
        case 2:
            data_0208b5e4 = 0;
            mUnk_64 = 3;
            return 1;
        case 3:
        default:
            break;
    }
    mUnk_88c.UpdateItem();
    mUnk_8ec.UpdateItem();
    if (mUnk_940 == 1) {
        func_ov130_02130ca8();
    } else if (mUnk_744 == 1) {
        func_ov130_02130d30();
    } else if (mUnk_520 == 0 && func_ov130_02122758(func_ov130_021374c8()) != 0) {
        mUnk_744 = 1;
        func_ov130_02130d94();
        func_ov130_02130dd4();
        mUnk_524.func_ov130_02136a5c(1);
    } else {
        mUnk_745 = 0;
        mUnk_746 = 0;
        if (mUnk_748 > 0) {
            mUnk_748--;
            if (mUnk_748 == 0) {
                func_ov130_02130ef8(data_ov130_021395f0);
            }
        }
        if (func_0200a4c8(0, 0xffff) != 0) {
            func_ov130_021232bc(9);
        } else {
            for (s32 v4 = 0; v4 < 4; v4++) {
                if ((data_02088854[v4] & 2) != 0 && v4 != func_ov130_021374c8()) {
                    BOOL v5 = func_ov130_02131120_inline(v4);
                    if (v5 != 0) {
                        func_ov130_021232bc(9);
                        break;
                    }
                }
            }
        }
        AdvanceRandomState(&data_0208b5e8.mUnk_00);
        AdvanceRandomAndSetCaller();
        func_ov130_02130ef4();
        func_ov130_02130990();
        func_ov130_02130680();
        func_ov130_0213062c();
        if (mUnk_745 == 0 && mUnk_746 == 1) {
            func_ov130_021232bc(9);
        }
    }
    return 1;
}

s32 UnkStruct_02138de4::DrawObject() {
    if (mUnk_940 == 1) {
        func_ov130_02131080();
    } else if (mUnk_744 == 1) {
        func_ov130_02130fa8();
    } else {
        func_ov130_02130fc0();
    }
    return 1;
}

s32 UnkStruct_02138da0::UpdateOnVBlank() {
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc818;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4408;
    return 1;
}

u8 UnkStruct_02138de4::func_ov130_02131080() {
    return mUnk_524.func_ov130_02136ab8();
}

void UnkStruct_02138de4::func_ov130_02130fc0() {
    for (s32 v1 = data_02088804 - 1; v1 >= 0; v1--) {
        mUnk_74c[data_ov130_0213accc[(u8) v1]].DrawItem();
    }
    for (s32 v2 = 0; v2 < 4; v2++) {
        mUnk_68[v2].func_ov130_021300a0(v2 == mUnk_518);
    }
    mUnk_88c.DrawItem();
    mUnk_8ec.DrawItem();
}

u8 UnkStruct_02138de4::func_ov130_02130fa8() {
    return mUnk_524.func_ov130_02136ab8();
}

void UnkStruct_02138de4::NotifyEndRequested() {}

void UnkStruct_02138de4::func_ov130_02130ef8(s32 a) {
    mUnk_748 = 0;
    s32 v1 = -1;
    if (func_ov130_021374a0() == 0) {
        return;
    }
    if (a == 3 && data_02088804 >= 3) {
        v1 = 123;
    } else {
        switch (a) {
            case 0:
                v1 = 119;
                break;
            case 1:
                v1 = 120;
                break;
            case 2:
                v1 = 121;
                break;
            case 3:
                v1 = 122;
                break;
        }
    }
    if (v1 < 0) {
        return;
    }
    RenderTextToScreenMap(v1, 0, 0, 1, 0);
}

inline UnkStruct_02138de4::~UnkStruct_02138de4() {}

void UnkStruct_02138de4::func_ov130_02130ef4() {}

void UnkStruct_02138de4::func_ov130_02130e00() {
    s32 v3;
    void *v1;
    void *v2;
    v2 = LoadFileToHeapAndStoreCache(0xc809);
    v1 = v2;
    func_02007684(v1, 0x200);
    GXS_LoadBGPltt(v1, 0, 224);
    FreeBlockIfNotNull(v1);
    switch (data_ov130_021395f0) {
        case 0:
            v2 = LoadFileToHeapAndStoreCache(0xd816);
            break;

        case 1:
            v2 = LoadFileToHeapAndStoreCache(0xd818);
            break;

        case 2:
            v2 = LoadFileToHeapAndStoreCache(0xd819);
            break;

        case 3:

        default:
            v2 = LoadFileToHeapAndStoreCache(0xd815);
            break;
    }

    func_02007684(v2, 0x200);
    for (v3 = 0; v3 < 8; v3++) {
        GXS_LoadBGPltt((u8 *) v2 + v3 * 64, 224 + v3 * 32, 32);
    }

    FreeBlockIfNotNull(v2);
}

void UnkStruct_02138de4::func_ov130_02130dd4() {
    void *v1 = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
}

void UnkStruct_02138de4::func_ov130_02130d94() {
    MIi_CpuCopy32((u32 *) HW_BG_PLTT, (u32 *) mUnk_118, 0x200);
    MIi_CpuCopy32((u32 *) HW_DB_BG_PLTT, (u32 *) ((u8 *) mUnk_118 + 0x200), 0x200);
    func_02007684(mUnk_118, 0x400);
}

void UnkStruct_02138de4::UploadMainAndSubBgPalettes() {
    GX_LoadBGPltt(mUnk_118, 0, 0x200);
    GXS_LoadBGPltt((u8 *) mUnk_118 + 0x200, 0, 0x200);
}

void UnkStruct_02138de4::func_ov130_02130d30() {
    if (mUnk_524.func_ov130_02136ec4() != 0) {
        return;
    }
    mUnk_744 = 0;
    UploadMainAndSubBgPalettes();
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
        RequestObjectIfChangedWithValue(0x14a, 0, 0);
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

void UnkStruct_02138de4::func_ov130_02130990() {
    if (data_0208b614->IsFadeClear() == 0) {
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
        (mUnk_51c <= 0 && data_0208b4c8[func_ov130_021374c8()].mDown != 0)) {
        for (s32 v1 = 0; v1 < 4; v1++) {
            func_ov130_021374c8();
            if (data_0208b4c8[func_ov130_021374c8()].mX <= 80 &&
                data_0208b4c8[func_ov130_021374c8()].mY >= 2 + v1 * 48 &&
                data_0208b4c8[func_ov130_021374c8()].mY <= 46 + v1 * 48) {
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
    } else if (mUnk_51c > 0 && data_0208b4c8[func_ov130_021374c8()].mDown != 0) {
        for (s32 v1 = 0; v1 < 4; v1++) {
            if (v1 == 3 && data_02088804 >= 3) {
                continue;
            }
            func_ov130_021374c8();
            if (data_0208b4c8[func_ov130_021374c8()].mX <= 80 &&
                data_0208b4c8[func_ov130_021374c8()].mY >= 2 + v1 * 48 &&
                data_0208b4c8[func_ov130_021374c8()].mY <= 46 + v1 * 48) {
                if (mUnk_518 != v1) {
                    mUnk_518 = v1;
                    func_ov130_021232bc(6);
                    mUnk_51c = 30;
                }
            }
        }
    }
}

void UnkStruct_02138de4::func_ov130_02130680() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_0208b614->IsFadeClear() == 0) {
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
                if (data_0208b4c8[func_ov130_021374c8()].mX >= 88 + v3 * 56 &&
                    data_0208b4c8[func_ov130_021374c8()].mX < 136 + v3 * 56 &&
                    data_0208b4c8[func_ov130_021374c8()].mY >= 24 + v2 * 56 &&
                    data_0208b4c8[func_ov130_021374c8()].mY < 72 + v2 * 56) {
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
    data_0203d318 = data_ov130_02137df8[v1].mUnk_00;
    func_ov130_02122780();
    data_ov130_021395ec = data_ov130_02137df8[data_ov130_02137df0].mUnk_00;
    data_ov130_02137dec = data_ov130_02137df8[data_ov130_02137df0].mUnk_02;
    data_ov130_02137de0 = data_ov130_02137df8[data_ov130_02137df0].mUnk_04;
    data_ov130_02137de8 = data_ov130_02137df8[data_ov130_02137df0].mUnk_06;
    data_ov130_021395e4 = data_ov130_02137df8[data_ov130_02137df0].mUnk_08;
    func_ov130_02131538(v1);
    func_ov130_021232bc(15);
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(0);
    RequestObjectIfChangedWithValue(0x151, 0, 0);
    func_ov130_02123688(30);
    mUnk_520 = 1;
    data_ov130_0213ace4 = 1;
}

void UnkStruct_02138de4::func_ov130_0213062c() {
    if (mUnk_88c.func_ov130_021242c4(func_ov130_021374c8()) == 0) {
        return;
    }
    mUnk_524.func_ov130_02136a5c(9);
    mUnk_524.func_ov130_021302f8();
    mUnk_940 = 1;
}

UnkStruct_021305c4::UnkStruct_021305c4() {}

UnkStruct_021305c4::~UnkStruct_021305c4() {}

void UnkStruct_021305c4::SaveScreenState() {
    data_0208b594 = 24;
    data_0208b590 = 24;
    mUnk_210 = func_ov130_021304e0_inline();
    reg_G2S_DB_BG2CNT =
        (mUnk_210.mUnk_07 << 7) | (reg_G2S_DB_BG2CNT & 0x43) | ((mUnk_210.mUnk_08 + 2) << 8) | (mUnk_210.mUnk_02 << 2);
    func_02023b80(256, 0);
    func_02023b30(256, 0);
    mUnk_214 = data_0208b5a4;
    mUnk_218 = data_0208b5ac;
    func_02023b44(0, 0);
    mUnk_21c = data_0203c30c;
}

s32 UnkStruct_021305c4::TryRestoreScreenState(s32 a) {
    if (a == 9) {
        if (mUnk_004 == 0) {
            return 0;
        }
    }
    reg_G2S_DB_BG2CNT = mUnk_210.mUnk_0e << 14 | reg_G2S_DB_BG2CNT & 0x43 | mUnk_210.mUnk_07 << 7 |
                        mUnk_210.mUnk_08 << 8 | mUnk_210.mUnk_02 << 2;
    func_02023b80(0, 0);
    func_02023b30(0, 0);
    func_02023b44(mUnk_214, mUnk_218);
    PrintMainScreenMessage(mUnk_21c);
    data_0208b594 = 29;
    data_0208b590 = 29;
    return 1;
}

void UnkStruct_021305c4::PrintMainScreenMessage(s32 a) {
    SetTextTargets((u8 *) G2_GetBG0CharPtr(), 0, 0, (u16 *) G2_GetBG0ScrPtr(), 612, 24, 4);
    RenderTextToScreenMap(a, 0, 0, 1, 0);
    data_0208b594 |= 5;
}

void UnkStruct_021305c4::PrintSubScreenMessage(s32 a) {
    SetTextTargets((u8 *) G2S_GetBG1CharPtr(), 0, 0, (u16 *) G2S_GetBG1ScrPtr(), 132, 24, 4);
    RenderTextToScreenMap(a, 0, 0, 1, 0);
    data_0208b590 |= 6;
}

void UnkStruct_021305c4::func_ov130_021302f8() {
    PrintSubScreenMessage(135);
}

void UnkStruct_021305c4::HideMainScreenMessage() {
    data_0208b594 &= ~5;
}

void UnkStruct_021305c4::HideSubScreenMessage() {
    data_0208b590 &= ~6;
}

void UnkStruct_021305c4::StartSoundForPressedButton(s32 a) {
    if (a == 0) {
        func_ov130_021232bc(31);
    } else {
        func_ov130_021232bc(30);
    }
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

void UnkStruct_0213008c::func_ov130_021301c0() {
    if (mUnk_20 > 0) {
        mUnk_20--;
        return;
    }
    ((UnkStruct_020391e8 *) &mUnk_00)->ApproachTarget((UnkStruct_020391e8 *) &mUnk_0c, 0x400, mUnk_18, 0x800);
}

void UnkStruct_0213008c::func_ov130_021300a0(s32 a) {
    if (a != 0) {
        func_ov130_021262dc(data_02042590[mUnk_1c * 2 + 87], mUnk_00.mUnk_04 / 0x1000, mUnk_00.mUnk_08 / 0x1000, -1, 0);
        return;
    }
    if (func_ov130_021374a0() == 0 || (mUnk_1c == 3 && data_02088804 >= 3)) {
        func_ov130_021262dc(data_02042590[mUnk_1c + 169], mUnk_00.mUnk_04 / 0x1000, mUnk_00.mUnk_08 / 0x1000, -1, 0);
        return;
    }
    func_ov130_021262dc(data_02042590[mUnk_1c * 2 + 86], mUnk_00.mUnk_04 / 0x1000, mUnk_00.mUnk_08 / 0x1000, -1, 0);
}

UnkStruct_0213008c::~UnkStruct_0213008c() {}

Unk0204c9a4V data_ov130_02138d90 = {(UnkStruct_0201325c * (*) (void) ) func_ov130_02131f44, 0x150, 0x150};

const s32 data_ov130_02137cb0[4] = {6, 6, 6, 8};
