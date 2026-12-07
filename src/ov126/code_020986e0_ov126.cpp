#include "ov126/code_020986e0_ov126.h"
#include "ov126/code_0209a618_ov126.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_02022a50.h"
#include "main/code_02005230.h"
#include "main/code_0200a234.h"
#include "main/code_0200da60.h"
#include "main/code_02012638.h"
#include "main/code_02023f04.h"
#include "main/code_02018b1c.h"
#include "autoload_2/code_02043380.h"
#include "code_0204baf0.h"
#include "autoload_2/code_02045760.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e98.h"
#include "registers.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_02043fe0.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02018220.h"
#include "main/code_02023f80.h"
#include "main/code_02025f18.h"
#include "main/unk_types.h"
#include "ov126/unk_types.h"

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
                    (ComputePairDifference(&mUnk_68[3].mUnk_00, &mUnk_68[3].mUnk_0c.mUnk_04)).ComputeLengthSquared() ==
                    0;
                if (v3 != 0) {
                    mUnk_64 = 1;
                    mUnk_370.mUnk_58 = 1;
                    mUnk_3d0.mUnk_4c = 1;
                }
                return 1;
            }
            case 1:
                mUnk_370.UpdateItem();
                mUnk_3d0.UpdateItem();
                mUnk_f8.ApproachTarget(&mUnk_104, 0x400, 0x20000, 0x800);
                if ((!func_ov126_0209983c_inline(mUnk_370.mUnk_3c)) == 1 &&
                    (!func_ov126_0209983c_inline(mUnk_3d0.mUnk_3c)) == 1 && mUnk_f8.mUnk_04 == mUnk_104.mUnk_04) {
                    mUnk_64 = 2;
                    func_02023b6c(mUnk_110, mUnk_114);
                    if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
                        func_02023b44(0, 0);
                    } else {
                        func_02023b44(0x100, 0);
                    }
                    data_ov126_0209a92c.mUnk_410 = 1;
                } else {
                    func_02023b6c(mUnk_f8.mUnk_04 / 0x1000, 0);
                    func_02023b44(mUnk_f8.mUnk_04 / 0x1000, 0);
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
            mUnk_128.func_ov130_02136a5c(1);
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
    MIi_CpuCopy32((u32 *) HW_BG_PLTT, (u32 *) mSavedBgPalettes, 0x200);
    MIi_CpuCopy32((u32 *) HW_DB_BG_PLTT, (u32 *) ((u8 *) mSavedBgPalettes + 0x200), 0x200);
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
    return mUnk_128.func_ov130_02136ab8();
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
    if (mUnk_128.func_ov130_02136ec4() == 0) {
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
    Unk02137f60 *v5 = &data_ov130_02137f60[v1];
    (*(Unk02137f60 *) &data_ov130_02139604) = *v5;
    data_ov130_02137dec = (*(Unk02137f60 *) &data_ov130_02139604).mUnk_28;
    data_ov130_02137de0 = (*(Unk02137f60 *) &data_ov130_02139604).mUnk_2a;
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
    if (mUnk_370.func_ov130_021242c4(-1) == 0) {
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
    mUnk_238 = data_0203c30c;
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
    SetTextTargets((u8 *) G2_GetBG0CharPtr(), 0, 0, (u16 *) G2_GetBG0ScrPtr(), 612, 24, 4);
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
    SetTextTargets((u8 *) G2S_GetBG1CharPtr(), 0, 0, (u16 *) G2S_GetBG1ScrPtr(), 0, 32, 32);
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
        func_ov130_021262dc(data_02042590[v1 * 2 + 87], mUnk_00.mUnk_04 / 0x1000, mUnk_00.mUnk_08 / 0x1000, -1, 0);
        return;
    }
    func_ov130_021262dc(data_02042590[v1 * 2 + 86], mUnk_00.mUnk_04 / 0x1000, mUnk_00.mUnk_08 / 0x1000, -1, 0);
}

UnkStruct_0209a698::~UnkStruct_0209a698() {}

UnkStruct_0209a8c0::~UnkStruct_0209a8c0() {}

Unk0204c9a4V data_ov126_0209a840 = {func_ov126_0209a72c, 0x153, 0x153};
const s32 data_ov126_0209a758[4] = {5, 5, 3, 5};
