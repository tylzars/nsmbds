#include "ov130/code_0212d688_ov130.h"
#include "ov130/unk_types.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_0200da60.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "main/code_02005230.h"
#include "main/code_020017bc.h"
#include "main/unk_types.h"
#include "code_02061d7c.h"
#include "code_02046644.h"
#include "ov130/code_0212e49c_ov130.h"
#include "ov130/code_0212ea24_ov130.h"
#include "ov130/code_02134374_ov130.h"
#include "main/code_02023f04.h"
#include "main/code_02009560.h"
#include "main/code_02003bf8.h"
#include "main/code_02006b64.h"
#include "main/code_02007f70.h"
#include "registers.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02063894.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "main/code_02018220.h"
#include "code_02060d78.h"

static inline BOOL func_ov130_0212dff4_inline(UnkStruct_021246cc *a) {
    return a->mUnk_3c != 0;
}

static inline BOOL func_ov130_0212dff4_inline2(UnkStruct_021246cc *a) {
    return !func_ov130_0212dff4_inline(a);
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_02138c98 *func_ov130_0212ea24(void) {
    return new UnkStruct_02138c98();
}

s32 UnkStruct_02138c98::TryInitOnCreate() {
    s32 v1;
    void *v4;
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetGraphicsMode(1, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x18;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x110;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4210;
    LoadCompressedFileInto(0xc80d, G2_GetBG2CharPtr());
    v4 = LoadFileToHeapAndStoreCache(0xc809);
    GX_LoadBGPltt(v4, 0, 0x200);
    FreeBlockIfNotNull(v4);
    LoadCompressedFileInto(0xd801, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, (u8 *) G2_GetBG3ScrPtr() + 0x800);
    LoadCompressedFileInto(0xc80e, (void *) HW_OBJ_VRAM);
    v4 = LoadFileToHeapAndStoreCache(0xc80a);
    GX_LoadOBJPltt(v4, 0, 0x200);
    FreeBlockIfNotNull(v4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x818;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x910;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4010;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4210;
    LoadCompressedFileInto(0xc80d, G2S_GetBG2CharPtr());
    v4 = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(v4, 0, 0x200);
    FreeBlockIfNotNull(v4);
    LoadCompressedFileInto(0xd808, G2S_GetBG1ScrPtr());
    LoadCompressedFileInto(0xd805, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, (u8 *) G2S_GetBG3ScrPtr() + 0x800);
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v4 = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(v4, 0, 0x200);
    FreeBlockIfNotNull(v4);
    SetupTextTargetsAndClearMap((u8 *) G2S_GetBG0CharPtr(), 0, 15, (u16 *) G2S_GetBG0ScrPtr(), 0, 32, 32);
    SetupTextTargetsAndClearMap((u8 *) G2_GetBG1CharPtr(), 0, 15, (u16 *) G2_GetBG1ScrPtr(), 612, 24, 4);
    if (IsMultiBootParentActive() != 0) {
        RenderTextToScreenMap(118, 0, 0, 1, 0);
        func_ov130_021347e4(118, 6);
    } else {
        data_0208ae0c = GetChoiceIndex();
        RenderTextToScreenMap(125, 0, 0, 1, 0);
    }
    mUnk_6a0 = 0;
    mUnk_6a1 = 0;
    mUnk_6a2 = 4;
    func_ov130_02134670();
    SetRoundIndex(0);
    mUnk_69c = 0;
    for (v1 = 0; v1 < 8; v1++) {
        data_ov130_0213acac[v1] = 0;
    }
    for (v1 = 0; v1 < 5; v1++) {
        mUnk_3b8[v1].func_ov130_0212ddb4(v1);
    }
    for (v1 = 0; v1 < data_02088804; v1++) {
        mUnk_278[v1].func_ov130_02123b20(v1, 0, 0);
    }
    mUnk_548.func_ov130_0212db58(1);
    mUnk_598.func_ov130_0212db58(0);
    mUnk_5e8.func_ov130_021243c4(229, 167, (u8) IsMultiBootParentActive(), 0);
    mUnk_648.func_ov130_02124154(200, 8, IsMultiBootParentActive(), 0);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    func_02023b6c(0, 0);
    SetSubBg1Scroll(0, 0);
    func_02023b44(0, 0);
    func_02023b30(0, 0);
    data_0208b594 = 0x1e;
    data_0208b590 = 0x1c;
    func_02006674(1);
    mUnk_64.func_ov130_021370c4(0);
    if (data_ov130_02139640 != 0x11) {
        func_ov130_021236b0(0x11);
    }
    return 1;
}

s32 UnkStruct_02138c98::AdvanceOnExecute() {
    AdvanceRandomAndSetCaller();
    if (mUnk_64.func_ov130_02136ec4() != 0) {
        return 1;
    }
    for (s32 v1 = 0; v1 < 5; v1++) {
        mUnk_3b8[v1].UpdateItem();
    }
    mUnk_548.UpdateItem();
    mUnk_598.UpdateItem();
    mUnk_5e8.UpdateItem();
    mUnk_648.UpdateItem();
    switch (mUnk_6a0) {
        case 0:
            if (data_0208b614->IsFadeClear() != 0) {
                mUnk_69e = 30;
                mUnk_6a0 = 1;
            }
            break;
        case 1:
            if (mUnk_69e == 0) {
                if (mUnk_6a1 == 5) {
                    if (mUnk_3b8[mUnk_6a1 - 1].func_ov130_0212dd28() == 0) {
                        break;
                    }
                    mUnk_548.func_ov130_0212daf8();
                    mUnk_598.func_ov130_0212daf8();
                    mUnk_6a0 = 2;
                    mUnk_69e = 10;
                } else {
                    mUnk_3b8[mUnk_6a1].func_ov130_0212dd54();
                    mUnk_6a1 = mUnk_6a1 + 1;
                    mUnk_69e = 4;
                }
            } else {
                mUnk_69e = mUnk_69e - 1;
            }
            break;
        case 2:
            if (mUnk_69e != 0) {
                mUnk_69e = mUnk_69e - 1;
                if (mUnk_69e == 0) {
                    mUnk_5e8.mUnk_58 = 1;
                    mUnk_648.mUnk_4c = 1;
                }
            }
            func_02023b44(data_0208b5a4 + 16, 0);
            if (data_0208b5a4 >= 256) {
                func_02023b44(256, 0);
                mUnk_69e = 30;
                mUnk_6a0 = 3;
            }
            break;
        case 3:
            if (func_ov130_0212dff4_inline2(&mUnk_5e8)) {
                mUnk_6a0 = 4;
            }
            break;
        case 4: {
            s32 v2;
            if (IsMultiBootParentActive() != 0) {
                if (mUnk_69c != 0) {
                    mUnk_69c = mUnk_69c - data_0203996c;
                    if (mUnk_69c == 0) {
                        RenderTextToScreenMap(118, 0, 0, 1, 0);
                    }
                } else {
                    func_ov130_021346fc();
                }
            }
            for (v2 = 0; v2 < 5; v2++) {
                if (mUnk_3b8[v2].func_ov130_0212dc3c() != 0) {
                    break;
                }
            }
            if (v2 < 5) {
                if (data_02088804 != 2 && v2 == 3) {
                    func_ov130_021347e4(118, 5);
                    if (IsMultiBootParentActive() != 0) {
                        RenderTextToScreenMap(123, 0, 0, 1, 0);
                        mUnk_69c = 240;
                        func_ov130_021232bc(9);
                    }
                } else {
                    if (v2 == 3) {
                        func_ov130_02137430(7);
                    } else {
                        func_ov130_02137430(5);
                    }
                    SetStoredEntryIndex(v2);
                    SetRoundCount(mUnk_6a2);
                    func_02024ad0(&data_ov130_0213ad08);
                    data_ov130_0213ad08.func_ov130_02135230(0);
                    data_ov130_02137de4 = 332;
                    RequestObjectIfChangedWithValue(332, 0, 0x7fff);
                    func_ov130_021232bc(30);
                    mUnk_6a0 = 5;
                }
            } else if (mUnk_5e8.func_ov130_021242c4(0) != 0) {
                RequestObjectIfChangedWithValue(0x14a, 0, 0);
                func_ov130_021232bc(31);
            } else {
                if (mUnk_6a2 < 6 && mUnk_548.func_ov130_021245d0(0) != 0) {
                    mUnk_6a2 = mUnk_6a2 + 1;
                    mUnk_548.func_ov130_02124794();
                    func_ov130_021232bc(6);
                } else if (mUnk_6a2 > 1 && mUnk_598.func_ov130_021245d0(0) != 0) {
                    mUnk_598.func_ov130_02124794();
                    mUnk_6a2 = mUnk_6a2 - 1;
                    func_ov130_021232bc(6);
                }
                if (func_ov130_02122758(0) != 0) {
                    mUnk_64.func_ov130_02136a5c(1);
                }
            }
            break;
        }
        case 5:
            break;
    }
    return 1;
}

s32 UnkStruct_02138c98::DrawObject() {
    if (mUnk_64.func_ov130_02136ab8() != 0) {
        return 1;
    }
    s32 v1;
    for (v1 = data_02088804 - 1; v1 >= 0; v1--) {
        mUnk_278[v1].DrawItem();
    }
    func_ov130_02126290(data_02042590[mUnk_6a2 + 34], 448 - data_0208b5a4, 100);
    if (IsMultiBootParentActive() != 0) {
        if (mUnk_6a2 < 6) {
            mUnk_548.DrawItem();
        }
        if (mUnk_6a2 > 1) {
            mUnk_598.DrawItem();
        }
    }
    for (v1 = 0; v1 < 5; v1++) {
        mUnk_3b8[v1].DrawItem();
    }
    if (IsMultiBootParentActive() != 0) {
        mUnk_648.DrawItem();
    }
    mUnk_5e8.DrawItem();
    return 1;
}

s32 UnkStruct_02138c98::Release() {
    return 1;
}

UnkStruct_0212de1c::UnkStruct_0212de1c() {}

UnkStruct_0212de1c::~UnkStruct_0212de1c() {}

void UnkStruct_0212de1c::func_ov130_0212ddb4(s32 a) {
    func_ov130_0212469c(1, -72, data_ov130_02138c18[a], 56, 16);
    mUnk_4c = a;
    if (a == 3 && data_02088804 != 2) {
        mUnk_18 = 2;
    }
}

void UnkStruct_0212de1c::func_ov130_0212dd54() {
    s32 v2 = data_ov130_02138c18[mUnk_4c];
    mUnk_40.mUnk_04 = 0x48000;
    mUnk_40.mUnk_08 = v2 << 12;
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_40.mUnk_04;
    v1.mUnk_08 = mUnk_40.mUnk_08;
    func_ov130_0212456c(&v1, 0x10000);
}

BOOL UnkStruct_0212de1c::func_ov130_0212dd28() {
    if (mUnk_40.mUnk_04 == (mUnk_04 << 12) && mUnk_40.mUnk_08 == (mUnk_06 << 12)) {
        return 1;
    }
    return 0;
}

void UnkStruct_0212de1c::DrawItem() {
    if (data_02088804 != 2 && mUnk_4c == 3) {
        func_ov130_02126290(data_02042590[156], mUnk_04, mUnk_06);
        return;
    }
    s32 v1;
    if (IsMultiBootParentActive() != 0) {
        v1 = 0;
    } else {
        v1 = 5;
    }
    s32 v2 = mUnk_10;
    s32 v3 = data_ov130_02138c28[mUnk_4c + v1];
    func_ov130_02126290(data_02042590[v3 + v2], mUnk_04, mUnk_06);
}

BOOL UnkStruct_0212de1c::func_ov130_0212dc3c() {
    BOOL v1 = func_ov130_021245d0(0);
    if (v1 != 0) {
        if (data_02088804 != 2 && mUnk_4c == 3) {
            func_ov130_02124794();
        } else {
            func_ov130_021247b8();
            mUnk_11 = 0;
        }
    }
    return v1;
}

UnkStruct_0212dbb0::UnkStruct_0212dbb0() {}

UnkStruct_0212dbb0::~UnkStruct_0212dbb0() {}

void UnkStruct_0212dbb0::func_ov130_0212db58(s32 a) {
    func_ov130_0212469c(1, (s16) (data_ov130_02138c14[a] + 256), 98, 12, 16);
    mUnk_4c = a;
    mUnk_18 = 2;
}

void UnkStruct_0212dbb0::func_ov130_0212daf8() {
    mUnk_40.mUnk_04 = data_ov130_02138c14[mUnk_4c] << 12;
    mUnk_40.mUnk_08 = 0x62000;
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_40.mUnk_04;
    v1.mUnk_08 = mUnk_40.mUnk_08;
    func_ov130_0212456c(&v1, 0x10000);
}

void UnkStruct_0212dbb0::DrawItem() {
    func_ov130_02126290(data_02042590[data_ov130_02138c10[mUnk_4c] + mUnk_10], mUnk_04, mUnk_06);
}

UnkStruct_0212da50::UnkStruct_0212da50() {}

UnkStruct_0212da50::~UnkStruct_0212da50() {}

void UnkStruct_0212da50::SaveScreenState() {
    data_0208b594 = 24;
    data_0208b590 = 24;
    func_02023b80(256, 0);
    func_02023b30(256, 0);
    mUnk_210 = data_0203c30c;
}

s32 UnkStruct_0212da50::TryRestoreScreenState(s32 a) {
    func_02023b80(0, 0);
    func_02023b30(0, 0);
    PrintMainScreenMessage(mUnk_210);
    data_0208b594 = 30;
    data_0208b590 = 28;
    return 1;
}

void UnkStruct_0212da50::PrintMainScreenMessage(s32 a) {
    SetTextTargets((u8 *) G2_GetBG1CharPtr(), 0, 15, (u16 *) G2_GetBG1ScrPtr(), 612, 24, 4);
    RenderTextToScreenMap(a, 0, 0, 1, 0);
    data_0208b594 |= 6;
}

void UnkStruct_0212da50::PrintSubScreenMessage(s32 a) {
    SetTextTargets((u8 *) G2S_GetBG0CharPtr(), 0, 15, (u16 *) G2S_GetBG0ScrPtr(), 132, 24, 6);
    RenderTextToScreenMap(a, 0, 0, 1, 0);
    data_0208b590 |= 3;
}

void UnkStruct_0212da50::HideMainScreenMessage() {
    data_0208b594 &= ~6;
}

void UnkStruct_0212da50::HideSubScreenMessage() {
    data_0208b590 &= ~3;
}

inline UnkStruct_02138c98::~UnkStruct_02138c98() {}

u8 data_ov130_02138c10[2] = {0x48, 0x4a};

u8 data_ov130_02138c14[2] = {0xa2, 0xdc};

u8 data_ov130_02138c18[5] = {0x12, 0x38, 0x5e, 0x84, 0xaa};

Unk0204c9a4V data_ov130_02138c20 = {(Process * (*) (void) ) func_ov130_0212ea24, 0x14b, 0x14b};

u8 data_ov130_02138c28[10] = {0x4c, 0x4e, 0x50, 0x52, 0x54, 0x9f, 0xa1, 0xa3, 0xa5, 0xa7};

u8 data_ov130_0213acac[8];
