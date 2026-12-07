#include "ov126/code_020986e0_ov126.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "main/code_02008a6c.h"
#include "autoload_3/data_0208b584.h"
#include "main/unk_types.h"
#include "ov126/unk_types.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "main/code_02012638.h"
#include "main/code_020018ec.h"
#include "code_02063894.h"
#include "code_02060d30.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02018220.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005230.h"
#include "main/code_0200a234.h"
#include "main/code_02023f04.h"
#include "main/code_02018b1c.h"
#include "autoload_2/code_02043380.h"
#include "code_0204baf0.h"
#include "autoload_2/code_02045760.h"
#include "code_02066e98.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02043fe0.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025f18.h"

Process *func_ov126_0209a72c(void) {
    return new UnkStruct_0209a8c0();
}

s32 UnkStruct_0209a8c0::Release() {
    data_ov126_0209a92c.func_ov126_02099770();
    gSceneHooks = 0;
    if (data_ov130_02137df4 >= 0) {
        func_ov126_02098e60(data_ov130_02137df4);
    }
    func_ov130_02122f60();
    if (func_0202334c(gRequestedObjectId) == 0) {
        UnloadArchiveSlot(20);
        func_020097ec();
    }
    data_ov130_021395e8 = 0;
    return 1;
}

UnkStruct_0209a698::UnkStruct_0209a698() {}

UnkStruct_0209a8c0::UnkStruct_0209a8c0() {}

s32 UnkStruct_0209a8c0::TryInitOnCreate() {
    void *v1;
    u8 *v3;
    u8 *v4;
    u8 *v5;
    s32 i;
    func_02009800();
    TryLoadArchiveSlotNegativeAlignment(20, 0);
    data_ov130_0213ace0 = 0;
    func_ov130_02122f84(2, 0);
    func_02023bd0();
    if ((data_02088bdc.mValueTableBlock.mUnk_04 & 0x80000000) == 0) {
        func_ov130_021226e0();
        data_ov130_021395e0 = 1;
        data_02088bdc.mValueTableBlock.mUnk_04 |= 0x80000000;
    }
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
    func_ov126_02099d1c();
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x10;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    func_02023bbc(0, 0);
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x108;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    func_02023ba8(0, 0);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x4208;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    func_02023b94(0, 0);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4408;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    func_02023b80(0, 0);
    LoadCompressedFileInto(0xc80d, G2_GetBG2CharPtr());
    v1 = LoadFileToHeapAndStoreCache(0xc809);
    FlushCacheRangeOrAll(v1, 0x200);
    GX_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    LoadCompressedFileInto(0xc806, G2_GetBG1ScrPtr());
    LoadCompressedFileInto(0xc804, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xd801, BG2_SCR_U8() + 0x800);
    LoadCompressedFileInto(0xc807, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, BG3_SCR_U8() + 0x800);
    LoadCompressedFileInto(0xc80e, OBJ_VRAM_PTR);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    FlushCacheRangeOrAll(v1, 0x200);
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
    SetSubBg1Scroll(0, 0);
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
    LoadCompressedFileInto(0xd80d, G2S_GetBG0ScrPtr());
    LoadCompressedFileInto(0xd810, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, SUB_BG3_SCR_U8() + 0x800);
    LoadCompressedFileInto(0xd809, SUB_BG2_SCR_U8() + 0x1000);
    LoadCompressedFileInto(0xc80e, SUB_OBJ_VRAM_PTR);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    FlushCacheRangeOrAll(v1, 0x200);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    v3 = SUB_BG1_CHAR_U8();
    SetupTextTargetsAndClearMap(v3, 0, 0, SUB_BG1_SCR_U16(), 0, 0x20, 0x20);
    v3 = BG0_CHAR_U8();
    SetupTextTargetsAndClearMap(v3, 0, 0, BG0_SCR_U16(), 0x264, 0x18, 4);
    RenderTextToScreenMap(0x88, 0, 0, 1, 0);
    mUnk_368 = 0x1e0;
    for (i = 0; i < 4; i++) {
        mUnk_68[i].func_ov126_02098944(i, 1);
    }
    v3 = SUB_BG0_SCR_U8();
    v4 = SUB_BG2_SCR_U8();
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4018;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4c08;
    v5 = SUB_BG0_SCR_U8() + 0x800;
    MIi_CpuCopy16(v3 + data_ov130_021395f8 * 0x800, v5, 0x800);
    if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
        v5 = SUB_BG2_SCR_U8() + 0x800;
        MIi_CpuCopy16(v4, v5, 0x800);
    } else {
        v5 = SUB_BG2_SCR_U8() + 0x800;
        MIi_CpuCopy16(v4 + 0x800, v5, 0x800);
    }
    MIi_CpuClear16(0x3ff, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0x3ff, G2S_GetBG2ScrPtr(), 0x800);
    func_ov126_02099cbc();
    mUnk_128.InitButtonsForSlot(data_020887f0);
    mUnk_64 = 0;
    mUnk_f8.mX = 0;
    mUnk_f8.mY = 0;
    mUnk_104.mX = 0x100000;
    mUnk_104.mY = 0;
    func_02023b6c(mUnk_f8.mX / 0x1000, 0);
    func_02023b44(mUnk_f8.mX / 0x1000, 0);
    mUnk_120 = 0;
    mUnk_11c = data_ov130_021395f8;
    mUnk_124 = 0;
    data_0208b594 = 15;
    data_0208b590 = 29;
    func_02006674(1);
    if (data_ov130_0213ace4 != 0) {
        func_02024ad0(&data_ov130_0213ad08);
    }
    data_ov130_0213ace4 = 0;
    StopAndStartOutputEffect();
    func_ov130_021236b0(18);
    mUnk_370.InitBackButton(0xe8, 0xaa, 1, 0);
    mUnk_3d0.InitCornerBadge(0xc8, 8, 1, 0);
    mUnk_364 = 0;
    mUnk_36c = 0;
    gSceneHooks = &data_ov126_0209a92c;
    return 1;
}

void UnkStruct_0209a8c0::func_ov126_02099d1c() {
    switch (data_ov130_021395f8) {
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

void UnkStruct_0209a8c0::func_ov126_02099cbc() {
    func_ov126_02099d1c();
    func_02023b6c(mUnk_110, mUnk_114);
    if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
        func_02023b44(0, 0);
    } else {
        func_02023b44(0x100, 0);
    }
    LoadSubBgPalettes();
}

void UnkStruct_0209a8c0::func_ov126_02099bd0(s32 a) {
    void *v1;
    switch (a / 9) {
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
            v1 = LoadFileToHeapAndStoreCache(0xd800);
            break;
    }
    FlushCacheRangeOrAll(v1, 0x200);
    s32 v2 = data_ov126_0209a768[a / 9][a % 9];
    GXS_LoadBGPltt((u8 *) v1 + v2 * 64 + 32, v2 * 32 + 224, 32);
    FreeBlockIfNotNull(v1);
}

const s32 data_ov126_0209a768[4][9] = {
    {0, 1, 2, 3, 4, -1, -2, -1, 0},
    {0, 1, 2, 3, 5, -1, -2, -1, 0},
    {1, 2, 6, -1, -1, -1, -2, -1, 0},
    {0, 1, 2, 3, 5, -1, -2, -1, 0},
};

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_0209a850 data_ov126_0209a92c;

static inline BOOL func_ov126_0209983c_inline(s32 a) {
    return a != 0;
}

s32 UnkStruct_0209a8c0::AdvanceOnExecute() {
    if (data_0208b614->IsFadeClear() == 0) {
        return 1;
    }
    if (data_ov130_021395e0 == 1) {
        func_ov126_02098da8();
        return 1;
    }
    if (mUnk_36c > 0) {
        mUnk_36c--;
        if (mUnk_36c == 0) {
            RenderTextToScreenMap(136, 0, 0, 1, 0);
            data_0203ab6c = 0;
            data_02085974 &= ~0x10;
        }
    }
    if (mUnk_364 == 1) {
        func_ov126_02099374();
    } else {
        switch (mUnk_64) {
            case 0: {
                for (s32 v1 = 0; v1 < 4; v1++) {
                    mUnk_68[v1].func_ov126_02098904();
                }
                s32 v3 =
                    ComputeLengthSquared((ComputePairDifference(&mUnk_68[3].mUnk_00, &mUnk_68[3].mUnk_0c.mX))) == 0;
                if (v3 != 0) {
                    mUnk_64 = 1;
                    mUnk_370.mIsShown = 1;
                    mUnk_3d0.mIsShown = 1;
                }
                return 1;
            }
            case 1:
                mUnk_370.UpdateItem();
                mUnk_3d0.UpdateItem();
                mUnk_f8.ApproachTarget(&mUnk_104, 0x400, 0x20000, 0x800);
                if ((!func_ov126_0209983c_inline(mUnk_370.mMoveState)) == 1 &&
                    (!func_ov126_0209983c_inline(mUnk_3d0.mMoveState)) == 1 && mUnk_f8.mX == mUnk_104.mX) {
                    mUnk_64 = 2;
                    func_02023b6c(mUnk_110, mUnk_114);
                    if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
                        func_02023b44(0, 0);
                    } else {
                        func_02023b44(0x100, 0);
                    }
                    data_ov126_0209a92c.mUnk_410 = 1;
                } else {
                    func_02023b6c(mUnk_f8.mX / 0x1000, 0);
                    func_02023b44(mUnk_f8.mX / 0x1000, 0);
                }
                return 1;
            case 2:
                mUnk_64 = 3;
                return 1;
            case 3:
            default:
                break;
        }
        mUnk_370.UpdateItem();
        mUnk_3d0.UpdateItem();
        if (mUnk_124 == 0 && func_ov130_02122758(0) != 0) {
            mUnk_364 = 1;
            mUnk_128.Open(1);
        } else {
            if (mUnk_368 > 0) {
                mUnk_368--;
                if (mUnk_368 == 0) {
                    func_ov126_02099488(data_ov130_021395f8);
                }
            }
            if (data_02087650[data_02087634].mPressedBits != 0) {
                func_ov130_021232bc(9);
            }
            AdvanceRandomState(&data_0208b5e8.mUnk_00);
            AdvanceRandomAndSetCaller();
            func_ov126_02099484();
            func_ov126_02099184();
            func_ov126_02098ea8();
            func_ov126_02098e64();
        }
    }
    return 1;
}

s32 UnkStruct_0209a8c0::DrawObject() {
    if (mUnk_364 == 1) {
        func_ov126_02099500();
    } else {
        func_ov126_02099510();
    }
    return 1;
}

UnkStruct_0209a850::UnkStruct_0209a850() {
    mSubBgPalette = 0;
    mUnk_40c = -1;
    mUnk_410 = 0;
}

UnkStruct_0209a850::~UnkStruct_0209a850() {
    func_ov126_02099770();
}

void UnkStruct_0209a850::UploadSubBgPalette() {
    if (mSubBgPalette == 0) {
        return;
    }
    GXS_LoadBGPltt(mSubBgPalette, 0, 0x200);
}

void UnkStruct_0209a850::func_ov126_02099770() {
    if (mSubBgPalette == 0) {
        return;
    }
    FreeBlockIfNotNull(mSubBgPalette);
    mSubBgPalette = 0;
}

void UnkStruct_0209a850::CopyBgPalettesAndFlush() {
    MIi_CpuCopy32(BG_PLTT_PTR, mSavedBgPalettes, 0x200);
    MIi_CpuCopy32(SUB_BG_PLTT_PTR, (u32 *) ((u8 *) mSavedBgPalettes + 0x200), 0x200);
    FlushCacheRangeOrAll(mSavedBgPalettes, 0x400);
}

void UnkStruct_0209a850::UploadMainAndSubBgPalettes() {
    GX_LoadBGPltt(mSavedBgPalettes, 0, 0x200);
    GXS_LoadBGPltt((u8 *) mSavedBgPalettes + 0x200, 0, 0x200);
}

void UnkStruct_0209a850::func_ov126_020996c8(s32 a) {
    mUnk_40c = a;
    if (a != 0) {
        return;
    }
    if (mSubBgPalette != 0) {
        FreeBlockIfNotNull(mSubBgPalette);
    }
    mSubBgPalette = LoadFileToHeapAndStoreCache(0xc809);
}

static inline Unk020995dcA func_ov126_020995dc_inline() {
    volatile Unk020995dcA &v1 = *(volatile Unk020995dcA *) &reg_G2S_DB_BG2CNT;
    return v1;
}

s32 UnkStruct_0209a850::TryContinueVBlankWrite() {
    switch (mUnk_40c) {
        case 0:
            CopyBgPalettesAndFlush();
            UploadSubBgPalette();
        case 1:
            Unk020995dcA v1 = func_ov126_020995dc_inline();
            mUnk_404 = v1;
            reg_G2S_DB_BG2CNT = mUnk_404.mUnk_07 << 7 | reg_G2S_DB_BG2CNT & 0x43 | 0x600 | mUnk_404.mUnk_02 << 2;
            break;
        case 2:
            UploadMainAndSubBgPalettes();
        case 3:
            reg_G2S_DB_BG2CNT = mUnk_404.mUnk_0e << 14 | reg_G2S_DB_BG2CNT & 0x43 | mUnk_404.mUnk_07 << 7 |
                                mUnk_404.mUnk_08 << 8 | mUnk_404.mUnk_02 << 2;
            break;
    }
    mUnk_40c = -1;
    return 1;
}

s32 UnkStruct_0209a850::UpdateOnVBlank() {
    if (mUnk_410 != 0) {
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc818;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4408;
        mUnk_410 = 0;
    }
    return 1;
}

void UnkStruct_0209a8c0::func_ov126_02099510() {
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_68[v1].func_ov126_02098854(v1 == mUnk_11c);
    }
    mUnk_370.DrawItem();
    mUnk_3d0.DrawItem();
}

u8 UnkStruct_0209a8c0::func_ov126_02099500() {
    return mUnk_128.DrawMenu();
}

void UnkStruct_0209a8c0::NotifyEndRequested() {}

void UnkStruct_0209a8c0::func_ov126_02099488(s32 a) {
    mUnk_368 = 0;
    s32 v1 = -1;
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
            v1 = 124;
            break;
    }
    if (v1 < 0) {
        return;
    }
    RenderTextToScreenMap(v1, 0, 0, 1, 0);
}

void UnkStruct_0209a8c0::func_ov126_02099484() {}

void UnkStruct_0209a8c0::LoadSubBgPalettes() {
    s32 v3;
    void *v1;
    void *v2;
    v2 = LoadFileToHeapAndStoreCache(0xc809);
    v1 = v2;
    FlushCacheRangeOrAll(v1, 0x200);
    GXS_LoadBGPltt(v1, 0, 224);
    FreeBlockIfNotNull(v1);
    switch (data_ov130_021395f8) {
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
            v2 = LoadFileToHeapAndStoreCache(0xd800);
            break;
    }

    FlushCacheRangeOrAll(v2, 0x200);
    for (v3 = 0; v3 < 8; v3++) {
        GXS_LoadBGPltt((u8 *) v2 + v3 * 64, 224 + v3 * 32, 32);
    }

    FreeBlockIfNotNull(v2);
}

void UnkStruct_0209a8c0::func_ov126_02099374() {
    if (mUnk_128.UpdateMenu() == 0) {
        mUnk_364 = 0;
    }
}

static inline BOOL func_ov126_02099184_inline(s32 a) {
    BOOL v1 = FALSE;
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = TRUE;
        }
    }
    return v1;
}

void UnkStruct_0209a8c0::func_ov126_02099184() {
    if (data_0208b614->IsFadeClear() == 0) {
        return;
    }
    if (mUnk_124 != 0) {
        return;
    }
    if (mUnk_120 > 0) {
        mUnk_120--;
        if (mUnk_120 == 0 && mUnk_11c != data_ov130_021395f8) {
            data_ov130_021395f8 = mUnk_11c;
            func_ov126_02099cbc();
            func_ov126_02099488(data_ov130_021395f8);
            mUnk_120 = 30;
        }
    }
    if (func_ov126_02099184_inline(0) || (mUnk_120 <= 0 && data_0208b4c8[0].mDown != 0)) {
        for (s32 v1 = 0; v1 < 4; v1++) {
            if (data_ov130_021395f8 != v1 && data_0208b4c8[0].mX <= 80 && data_0208b4c8[0].mY >= 2 + v1 * 48 &&
                data_0208b4c8[0].mY <= 46 + v1 * 48) {
                data_ov130_021395f8 = v1;
                mUnk_11c = v1;
                func_ov130_021232bc(6);
                func_ov126_02099cbc();
                func_ov126_02099488(data_ov130_021395f8);
                mUnk_120 = 30;
            }
        }
    } else if (mUnk_120 > 0 && data_0208b4c8[0].mDown != 0) {
        for (s32 v1 = 0; v1 < 4; v1++) {
            if (mUnk_11c != v1 && data_0208b4c8[0].mX <= 80 && data_0208b4c8[0].mY >= 2 + v1 * 48 &&
                data_0208b4c8[0].mY <= 46 + v1 * 48) {
                mUnk_11c = v1;
                func_ov130_021232bc(6);
                mUnk_120 = 30;
            }
        }
    }
}

static inline BOOL func_ov126_02098ea8_inline(s32 a) {
    BOOL v1;
    if (data_0208b4c8[a].mDown != 0 && data_0208b4c8[a].mUnk_01 != 0) {
        v1 = TRUE;
    } else {
        v1 = FALSE;
    }
    return v1;
}

void UnkStruct_0209a8c0::func_ov126_02098ea8() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_0208b614->IsFadeClear() == 0) {
        return;
    }
    if (mUnk_124 != 0) {
        return;
    }
    v1 = -1;
    if (func_ov126_02098ea8_inline(0)) {
        for (v2 = 0; v2 < 3; v2++) {
            for (v3 = 0; v3 < 3; v3++) {
                if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
                    if (data_0208b4c8[0].mX >= 88 + v3 * 56 && data_0208b4c8[0].mX < 136 + v3 * 56 &&
                        data_0208b4c8[0].mY >= 48 + v2 * 56 && data_0208b4c8[0].mY < 96 + v2 * 56) {
                        if (v3 + v2 * 3 >= data_ov126_0209a758[data_ov130_021395f8]) {
                            return;
                        }
                        v1 = v3 + (data_ov130_021395f8 * 9 + v2 * 3);
                    }
                } else {
                    if (data_0208b4c8[0].mX >= 88 + v3 * 56 && data_0208b4c8[0].mX < 136 + v3 * 56 &&
                        data_0208b4c8[0].mY >= 72 + v2 * 56 && data_0208b4c8[0].mY < 120 + v2 * 56) {
                        if (v3 + v2 * 3 >= data_ov126_0209a758[data_ov130_021395f8]) {
                            return;
                        }
                        v1 = v3 + (data_ov130_021395f8 * 9 + v2 * 3);
                    }
                }
            }
        }
    }
    if (v1 < 0) {
        return;
    }
    data_ov130_02137df4 = v1;
    Unk02139604 *v5 = &data_ov130_02137f60[v1];
    data_ov130_02139604 = *v5;
    data_ov130_02137dec = data_ov130_02139604.mUnk_28;
    data_ov130_02137de0 = data_ov130_02139604.mUnk_2a;
    data_ov130_021395f4 = (*&data_ov130_02139604).mKind;
    data_ov130_02137de8 = (*&data_ov130_02139604).mUnk_03;
    RequestObjectIfChangedWithValue(337, 0, 0);
    func_ov126_02099bd0(v1);
    func_ov130_021232bc(15);
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(0);
    func_ov130_02123688(30);
    mUnk_124 = 1;
    data_ov130_0213ace4 = 1;
}

void UnkStruct_0209a8c0::func_ov126_02098e64() {
    if (mUnk_370.TryTakeBackPress(-1) == 0) {
        return;
    }
    func_02024ab8();
    RequestObjectIfChangedWithValue(328, 0, 0);
    func_ov130_02123688(30);
    mUnk_124 = 1;
}

void func_ov126_02098e60(s32 a) {}

BOOL UnkStruct_0209a8c0::func_ov126_02098da8() {
    if (data_ov130_021395e0 == 1 && data_0208b614->IsFadeClear() != 0) {
        data_02085974 |= 0x10;
        RenderTextToScreenMap(137, 0, 0, 1, 0);
        BOOL v1 = TryWriteValueTableBlock(&data_02088bdc.mValueTableBlock);
        data_ov130_021395e0 = 0;
        if (v1 != 0) {
            mUnk_36c = 60;
        } else {
            ShowTextScreenAndRestoreLcd(164, 4, 0);
        }
        return v1;
    }
    return 1;
}

UnkStruct_0209a868::UnkStruct_0209a868() {}

UnkStruct_0209a868::~UnkStruct_0209a868() {}

void UnkStruct_0209a868::SaveScreenState() {
    mUnk_210 = data_0208b594;
    mUnk_214 = data_0208b590;
    data_0208b594 = 24;
    data_0208b590 = 24;
    data_ov126_0209a92c.func_ov126_020996c8(1);
    mUnk_218 = data_0208b5c4;
    mUnk_21c = data_0208b5c0;
    mUnk_220 = data_0208b5b8;
    mUnk_224 = data_0208b5bc;
    mUnk_228 = data_0208b5a4;
    mUnk_22c = data_0208b5ac;
    mUnk_230 = data_0208b5b0;
    mUnk_234 = data_0208b5c8;
    func_02023b94(256, 0);
    func_02023b80(256, 0);
    func_02023b44(0, 0);
    func_02023b30(256, 0);
    mUnk_238 = gRenderedTextIndex;
}

s32 UnkStruct_0209a868::TryRestoreScreenState(s32 a) {
    data_ov126_0209a92c.func_ov126_020996c8(3);
    func_02023b94(mUnk_218, mUnk_21c);
    func_02023b80(mUnk_220, mUnk_224);
    func_02023b44(mUnk_228, mUnk_22c);
    func_02023b30(mUnk_230, mUnk_234);
    PrintSubScreenMessage(mUnk_238);
    PrintMainScreenMessage(mUnk_238);
    data_0208b594 = mUnk_210;
    data_0208b590 = mUnk_214;
    return 1;
}

void UnkStruct_0209a868::PrintMainScreenMessage(s32 a) {
    SetTextTargets(BG0_CHAR_U8(), 0, 0, BG0_SCR_U16(), 612, 24, 4);
    RenderTextToScreenMap(a, 0, 0, 1, 0);
    data_0208b594 |= 5;
}

void UnkStruct_0209a868::PrintSubScreenMessage(s32 a) {
    u16 v1;
    if (a == 161) {
        v1 = 96;
    } else {
        v1 = 128;
    }
    SetTextTargets(SUB_BG1_CHAR_U8(), 0, 0, SUB_BG1_SCR_U16(), 0, 32, 32);
    RenderTextToScreenMap(a, 0, v1, 1, 0);
    data_0208b590 |= 6;
}

void UnkStruct_0209a868::HideMainScreenMessage() {
    data_0208b594 &= ~5;
}

void UnkStruct_0209a868::HideSubScreenMessage() {
    data_0208b590 &= ~6;
}

void UnkStruct_0209a894::SaveScreenState() {
    UnkStruct_0209a868::SaveScreenState();
    data_ov126_0209a92c.func_ov126_020996c8(0);
    data_ov130_021395e8 = 1;
}

s32 UnkStruct_0209a894::TryRestoreScreenState(s32 a) {
    UnkStruct_0209a868::TryRestoreScreenState(a);
    data_ov126_0209a92c.func_ov126_020996c8(2);
    data_ov130_021395e8 = 0;
    return 1;
}

void UnkStruct_0209a698::func_ov126_02098944(s32 a, s32 b) {
    mUnk_1c = a;
    mUnk_18 = 0x20000;
    if (b != 0) {
        mUnk_0c.mX = 0x28000;
        mUnk_0c.mY = (a * 48 + 24) << 12;
        mUnk_00.mX = -0x50000;
        mUnk_00.mY = (a * 48 + 24) << 12;
        mUnk_20 = a * 3;
    } else {
        mUnk_0c.mX = 0x28000;
        mUnk_0c.mY = (a * 48 + 24) << 12;
        mUnk_00.mX = mUnk_0c.mX;
        mUnk_00.mY = mUnk_0c.mY;
        mUnk_20 = 0;
    }
}

void UnkStruct_0209a698::func_ov126_02098904() {
    if (mUnk_20 > 0) {
        mUnk_20--;
        return;
    }
    mUnk_00.ApproachTarget(&mUnk_0c, 0x400, mUnk_18, 0x800);
}

void UnkStruct_0209a698::func_ov126_02098854(BOOL a) {
    s32 v1 = mUnk_1c;
    if (v1 == 3) {
        v1 = 4;
    }
    if (a != 0) {
        AddOamEntriesToSecondListEx(data_02042590[v1 * 2 + 87], mUnk_00.mX / 0x1000, mUnk_00.mY / 0x1000, -1, 0);
        return;
    }
    AddOamEntriesToSecondListEx(data_02042590[v1 * 2 + 86], mUnk_00.mX / 0x1000, mUnk_00.mY / 0x1000, -1, 0);
}

ProcessKind data_ov126_0209a840 = {func_ov126_0209a72c, 0x153, 0x153};
const s32 data_ov126_0209a758[4] = {5, 5, 3, 5};
