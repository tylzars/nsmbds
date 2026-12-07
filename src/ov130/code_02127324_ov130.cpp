#include "ov130/code_02127324_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_02023f04.h"
#include "main/unk_types.h"
#include "main/code_02009560.h"
#include "main/code_02012638.h"
#include "main/code_02003bf8.h"
#include "main/code_02005eb0.h"
#include "main/code_020017bc.h"
#include "main/code_0200da60.h"
#include "main/code_02021108.h"
#include "registers.h"
#include "code_02044cc8.h"
#include "autoload_3/data_02087630.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02007f70.h"
#include "main/code_0200f3d8.h"
#include "ov130/unk_types.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02066e64.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_0206320c.h"

static inline BOOL func_ov130_02127794_inline(s32 a) {
    return a != 0;
}

static inline BOOL func_ov130_02127794_inlineB(void) {
    BOOL v1 = 0;
    if (data_020887fc != 0 && data_020887fc != 9) {
        v1 = 1;
    }
    return v1;
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

UnkStruct_02138904 *func_ov130_02127e54(void) {
    return new UnkStruct_02138904();
}

s32 UnkStruct_02138904::TryInitOnCreate() {
    func_020246f4();
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_02009800();
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x88;
    LoadCompressedFileInto(0xd501, G2_GetBG3CharPtr());
    void *v1 = LoadFileToHeapAndStoreCache(0xd502);
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(v1, 0x6000, 0x200);
    GX_EndLoadBGExtPltt();
    FreeBlockIfNotNull(v1);
    MIi_CpuClear16(0, (void *) HW_BG_PLTT, 2);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    LoadCompressedFileInto(0xd503, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc80e, (void *) HW_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    GX_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    func_02023b80(0, 0);
    data_0208b594 = 0x18;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x818;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x210;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x10;
    LoadCompressedFileInto(0xc80d, G2S_GetBG3CharPtr());
    v1 = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    MIi_CpuClear16(0, (void *) HW_DB_BG_PLTT, 2);
    LoadCompressedFileInto(0xc805, G2S_GetBG1ScrPtr());
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    func_02023b30(0, 0);
    data_0208b590 = 0x18;
    mUnk_c4.func_ov130_0212764c(0);
    mUnk_108.func_ov130_0212764c(1);
    mUnk_64.func_ov130_021243c4(0xe5, 0xa7, 1, 0);
    mUnk_14c.func_ov130_0212752c();
    SetMenuLevel(0);
    func_02006674(1);
    mUnk_19c = 0;
    if (data_ov130_0213ac64 == 0) {
        s32 v2 = ReadValueTableBlock(&data_02088bdc.mValueTableBlock);
        s32 v3 = ReadSlotIndexBlock(&data_02088bdc.mUnk_33c);
        if (v2 != 0 || v3 != 0) {
            ShowTextScreenAndRestoreLcd(0xa3, 0, 1);
        } else {
            data_ov130_0213ac64 = 1;
            if ((data_02088bdc.mValueTableBlock.mUnk_04 & 0x40000000) == 0) {
                func_ov130_021226e0();
                data_02088bdc.mValueTableBlock.mUnk_04 = data_02088bdc.mValueTableBlock.mUnk_04 | 0x40000000;
            }
        }
    }
    SetCaptureOutputFromLevel(data_02088bdc.mUnk_33c.mUnk_08 & 0xff);
    if (data_ov130_0213ac60 == 0) {
        func_ov130_02122f74(1);
        func_ov130_021236b0(16);
        data_ov130_0213ac60 = 1;
    } else {
        func_ov130_021234fc(127, 0x3ccc);
    }
    data_0203ab6c = 0;
    func_02044f74(data_0208b730);
    return 1;
}

s32 UnkStruct_02138904::AdvanceOnExecute() {
    mUnk_c4.UpdateItem();
    mUnk_108.UpdateItem();
    mUnk_64.UpdateItem();
    if (data_0208b614->IsFadeClear() == 0) {
        return 1;
    }
    if (mUnk_19c == 0) {
        UnkStruct_020391e8 v1(0x6c000, 0x34000);
        {
            UnkStruct_020391e8 v2(v1);
            mUnk_c4.func_ov130_021244e8(&v2, 0x20000);
        }
        v1.mUnk_04 = 0x7c000;
        v1.mUnk_08 = 0x8c000;
        {
            UnkStruct_020391e8 v3(v1);
            mUnk_108.func_ov130_021244e8(&v3, 0x20000);
        }
        mUnk_19c = 1;
    } else if (mUnk_19c == 1) {
        if (!func_ov130_02127794_inline(mUnk_c4.mUnk_3c)) {
            if (!func_ov130_02127794_inline(mUnk_108.mUnk_3c)) {
                mUnk_64.mUnk_58 = 1;
                mUnk_19c = 2;
                return 1;
            }
        }
    }
    if (mUnk_19c == 2) {
        BOOL v6 = !func_ov130_02127794_inline(mUnk_64.mUnk_3c);
        if (v6 != 0) {
            mUnk_14c.mUnk_48 = 1;
            if (mUnk_c4.func_ov130_021275d8() != 0) {
                RequestObjectIfChangedWithValue(0x14d, 0, 0x7fff);
                SetMenuLevel(2);
                func_ov130_021234fc(70, -0x3ccc);
                if (func_ov130_02127794_inlineB() != 0) {
                    func_0200f3d8();
                }
            } else if (mUnk_108.func_ov130_021275d8() != 0) {
                RequestObjectIfChangedWithValue(0x153, 0, 0x7fff);
                SetMenuLevel(1);
                func_ov130_02123688(30);
                data_ov130_0213ac60 = 0;
            } else if (mUnk_64.func_ov130_021242c4(-1) != 0 || (data_02087650[data_02087634].mPressedBits & 2) != 0) {
                RequestObjectIfChangedWithValue(0, 0, 0);
            }
        }
    }
    return 1;
}

s32 UnkStruct_02138904::DrawObject() {
    mUnk_c4.DrawItem();
    mUnk_108.DrawItem();
    mUnk_64.DrawItem();
    mUnk_14c.DrawItem();
    return 1;
}

s32 UnkStruct_02138904::Release() {
    func_020097ec();
    gSceneHooks = 0;
    return 1;
}

UnkStruct_021276b4::UnkStruct_021276b4() {}

UnkStruct_021276b4::~UnkStruct_021276b4() {}

void UnkStruct_021276b4::func_ov130_0212764c(s32 a) {
    mUnk_40 = data_ov130_02137c1c[a];
    func_ov130_0212469c(1, data_ov130_02137c20[a][0], data_ov130_02137c20[a][1], data_ov130_02137c18[a][0],
                        data_ov130_02137c18[a][1]);
}

void UnkStruct_021276b4::DrawItem() {
    func_ov130_02126290(data_02042590[mUnk_40 + mUnk_10], mUnk_04, mUnk_06);
}

BOOL UnkStruct_021276b4::func_ov130_021275d8() {
    BOOL v1 = func_ov130_021245d0(-1);
    if (v1 != 0) {
        func_ov130_021247b8();
        mUnk_11 = 0;
        func_ov130_021232bc(30);
    }
    return v1;
}

UnkStruct_02127570::UnkStruct_02127570() {}

UnkStruct_02127570::~UnkStruct_02127570() {}

void UnkStruct_02127570::func_ov130_0212752c() {
    func_ov130_0212469c(0, 128, 176, 0, 0);
    mUnk_44 = 0;
    mUnk_4c = 0;
    mUnk_40 = 2;
    mUnk_48 = 0;
}

void UnkStruct_02127570::DrawItem() {
    if (mUnk_48 == 0) {
        return;
    }
    mUnk_40 = mUnk_40 - 1;
    if (mUnk_40 == 0) {
        mUnk_40 = 2;
        if (mUnk_44 == 0) {
            mUnk_4c = mUnk_4c + 1;
            if (mUnk_4c >= 8) {
                mUnk_44 = mUnk_44 ^ 1;
            }
        } else {
            mUnk_4c = mUnk_4c - 1;
            if (mUnk_4c == 0) {
                mUnk_44 = mUnk_44 ^ 1;
            }
        }
    }
    func_ov130_02125c28(0, data_02042590[0xe4], mUnk_04, mUnk_06, -1, -1, 0x1000, 0x1000, 0, -1);
    func_ov130_02125c28(0, data_02042590[0xe5], 12, mUnk_4c + 0xb0, -1, -1, 0x1000, 0x1000, 0, -1);
    func_ov130_02125c28(0, data_02042590[0xe5], 0xf4, mUnk_4c + 0xb0, -1, -1, 0x1000, 0x1000, 0, -1);
}

Unk0204c9a4V data_ov130_021388c4 = {(Process * (*) (void) ) func_ov130_02127e54, 0x148, 0x148};

const u8 data_ov130_02137c18[2][2] = {{0x60, 0x28}, {0x50, 0x28}};

const u16 data_ov130_02137c1c[2] = {0x7a, 0x7c};

const s16 data_ov130_02137c20[2][2] = {{-136, 52}, {344, 140}};

u8 data_ov130_0213ac60;

u8 data_ov130_0213ac64;
