#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "ov130/unk_types.h"
#include "ov130/code_02128280_ov130.h"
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
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02007f70.h"
#include "main/code_02018220.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"

static inline BOOL func_ov130_021282ec_inline(void) {
    BOOL v1 = 0;
    if (data_020887fc != 0 && data_020887fc != 9) {
        v1 = 1;
    }
    return v1;
}

UnkStruct_02138a58 *func_ov130_021287f8(void) {
    return new UnkStruct_02138a58();
}

s32 UnkStruct_02138a58::TryInitOnCreate() {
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
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x318;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x108;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 8;
    LoadCompressedFileInto(0xc80d, G2_GetBG3CharPtr());
    void *v1 = LoadFileToHeapAndStoreCache(0xc809);
    GX_LoadBGPltt(v1, 0, 0x200);
    LoadCompressedFileInto(0xc806, G2_GetBG1ScrPtr());
    LoadCompressedFileInto(0xc804, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2_GetBG3ScrPtr());
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    func_02023bbc(0, 0);
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    data_0208b594 = 0x1f;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 8;
    LoadCompressedFileInto(0xc80d, G2S_GetBG3CharPtr());
    GXS_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    func_02023b30(0, 0);
    data_0208b590 = 0x18;
    SetupTextTargetsAndClearMap((u8 *) G2_GetBG0CharPtr(), 0, 15, (u16 *) G2_GetBG0ScrPtr(), 612, 24, 4);
    RenderTextToScreenMap(146, 0, 0, 1, 0);
    mUnk_c4.func_ov130_021281a8(0);
    mUnk_108.func_ov130_021281a8(1);
    mUnk_14c = 0;
    mUnk_64.func_ov130_021243c4(232, 170, 1, 0);
    func_02006674(1);
    func_ov130_021234fc(70, -233472);
    return 1;
}

s32 UnkStruct_02138a58::AdvanceOnExecute() {
    mUnk_c4.UpdateItem();
    mUnk_108.UpdateItem();
    mUnk_64.UpdateItem();
    if (data_0208b614->IsFadeClear() == 0 || func_ov130_021282ec_inline() != 0) {
        return 1;
    }
    if (mUnk_14c == 0) {
        UnkStruct_020391e8 v1(0x80000, 0x2c000);
        {
            UnkStruct_020391e8 v2(v1);
            mUnk_c4.func_ov130_021244e8(&v2, 0x20000);
        }
        v1.mUnk_04 = 0x80000;
        v1.mUnk_08 = 0x74000;
        {
            UnkStruct_020391e8 v3(v1);
            mUnk_108.func_ov130_021244e8(&v3, 0x20000);
        }
        mUnk_14c = 1;
        mUnk_64.mUnk_58 = 1;
    }
    if (mUnk_c4.func_ov130_02128134() != 0) {
        data_ov130_02137de4 = 0x14a;
        RequestObjectIfChangedWithValue(0x14e, 0, 0x7fff);
    } else if (mUnk_108.func_ov130_02128134() != 0) {
        data_ov130_02137de4 = 0x14a;
        RequestObjectIfChangedWithValue(0x14e, 3, 0x7fff);
    } else if (mUnk_64.func_ov130_021242c4(-1) != 0) {
        RequestObjectIfChangedWithValue(0x148, 0, 0);
    }
    return 1;
}

s32 UnkStruct_02138a58::DrawObject() {
    mUnk_c4.DrawItem();
    mUnk_108.DrawItem();
    mUnk_64.DrawItem();
    return 1;
}

s32 UnkStruct_02138a58::Release() {
    if (gRequestedObjectId == 0x148) {
        func_ov130_02122f60();
    }
    return 1;
}

UnkStruct_02128218::UnkStruct_02128218() {}

UnkStruct_02128218::~UnkStruct_02128218() {}

void UnkStruct_02128218::func_ov130_021281a8(s32 a) {
    func_ov130_0212469c(1, data_ov130_02138a30[a][0], data_ov130_02138a30[a][1], data_ov130_02138a24[a][0],
                        data_ov130_02138a24[a][1]);
    mUnk_40 = data_ov130_02137c28[a];
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

void UnkStruct_02128218::DrawItem() {
    func_ov130_02126290(data_02042590[mUnk_40 + mUnk_10], mUnk_04, mUnk_06);
}

BOOL UnkStruct_02128218::func_ov130_02128134() {
    BOOL v1 = func_ov130_021245d0(-1);
    if (v1 != 0) {
        func_ov130_021247b8();
        mUnk_11 = 0;
        func_ov130_021232bc(30);
    }
    return v1;
}

inline UnkStruct_02138a58::~UnkStruct_02138a58() {}

u8 data_ov130_02138a24[2][2] = {{0x78, 0x1c}, {0x78, 0x1c}};

s16 data_ov130_02138a30[2][2] = {
    {-128, 44},
    {384, 116},
};

Unk0204c9a4V data_ov130_02138a28 = {(UnkStruct_0201325c * (*) (void) ) func_ov130_021287f8, 0x14d, 0x14d};

const u16 data_ov130_02137c28[2] = {0x7e, 0x80};
