#include "ov130/code_02134374_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02006b64.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/code_020018ec.h"
#include "main/code_020017bc.h"
#include "main/code_02022a50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "code_02060f04.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02046644.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02018220.h"
#include "ov130/unk_types.h"
#include "registers.h"
#include "code_02060d78.h"
#include "code_02061ac4.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_02126a38::~UnkStruct_02126a38() {}

UnkStruct_02138fb8 *func_ov130_02134e14(void) {
    return new UnkStruct_02138fb8();
}

s32 UnkStruct_02138fb8::TryInitOnCreate() {
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetGraphicsMode(1, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x218;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x110;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x10;
    SetupTextTargetsAndClearMap((u8 *) G2_GetBG1CharPtr(), 0, 15, (u16 *) G2_GetBG1ScrPtr(), 612, 24, 4);
    if (func_02046c78() != 0) {
        RenderTextToScreenMap(112, 0, 0, 1, 0);
        func_ov130_021347e4(112, 5);
    } else {
        data_0208ae0c = 0;
        RenderTextToScreenMap(117, 0, 0, 1, 0);
    }
    LoadCompressedFileInto(0xc80d, G2_GetBG2CharPtr());
    void *v1 = LoadFileToHeapAndStoreCache(0xc809);
    GX_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    LoadCompressedFileInto(0xd801, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc80e, (void *) HW_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    GX_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x10;
    LoadCompressedFileInto(0xc80d, G2S_GetBG3CharPtr());
    v1 = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    func_ov130_021374f8(0);
    mUnk_228 = 0;
    mUnk_224 = mUnk_228;
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    func_02023b30(0, 0);
    data_0208b594 = 30;
    data_0208b590 = 24;
    func_ov130_02134670();
    func_ov130_021374d8(0);
    mUnk_22e = 0;
    for (s32 v2 = 0; v2 < data_02088804; v2++) {
        mUnk_64[v2].func_ov130_02123b20(v2, 0, 0);
    }
    UnkStruct_02134608 *v4 = mUnk_1a4;
    for (s32 v3 = 0; v3 < 2; v3++, v4++) {
        v4->func_ov130_021345b8(v3);
    }
    func_02006674(1);
    if (data_ov130_02139640 != 17) {
        func_ov130_021236b0(17);
    }
    return 1;
}

s32 UnkStruct_02138fb8::AdvanceOnExecute() {
    AdvanceRandomAndSetCaller();
    for (s32 v1 = 0; v1 < 2; v1++) {
        mUnk_1a4[v1].UpdateItem();
    }
    switch (mUnk_22e) {
        case 0:
            if (data_0208b614->IsFadeClear() != 0) {
                mUnk_22c = 18;
                mUnk_22e = 1;
            }
            break;
        case 1:
            mUnk_22c--;
            if (mUnk_22c == 0) {
                UnkStruct_020391e8 v2(0x7e000, 0x36000);
                {
                    UnkStruct_020391e8 v3(v2);
                    mUnk_1a4[0].func_ov130_021244e8(&v3, 0x18000);
                }
                v2.mUnk_04 = 0x7e000;
                v2.mUnk_08 = 0x8e000;
                {
                    UnkStruct_020391e8 v4(v2);
                    mUnk_1a4[1].func_ov130_021244e8(&v4, 0x18000);
                }
                mUnk_22e = 2;
            }
            break;
        case 2:
            if (func_02046c78() != 0) {
                func_ov130_021346fc();
            }
            UnkStruct_02134608 *v6 = mUnk_1a4;
            for (s32 v5 = 0; v5 < 2; v5++, v6++) {
                if (v6->func_ov130_02134528() != 0) {
                    func_ov130_021374f8(v5 + 1);
                    func_ov130_021232bc(2);
                }
            }
            if (func_ov130_021374e8() != 0) {
                if (func_ov130_021374e8() == 2) {
                    func_ov130_02137450(0);
                    data_ov130_02137de4 = 336;
                    RequestObjectIfChangedWithValue(336, 0, 0x7fff);
                } else {
                    RequestObjectIfChangedWithValue(331, 0, 0x7fff);
                }
                mUnk_22e = 3;
            }
            break;
        case 3:
            break;
    }
    return 1;
}

s32 UnkStruct_02138fb8::DrawObject() {
    for (s32 v1 = data_02088804 - 1; v1 >= 0; v1--) {
        mUnk_64[v1].DrawItem();
    }
    UnkStruct_02134608 *v3 = mUnk_1a4;
    for (s32 v2 = 0; v2 < 2; v2++, v3++) {
        v3->func_ov130_02134560(v2);
    }
    return 1;
}

s32 UnkStruct_02138fb8::Release() {
    return 1;
}

void func_ov130_021347e4(s32 a, s32 b) {
    data_ov130_0213acc4 = a;
    data_ov130_0213acbc = b;
    data_ov130_0213acc8 = 480;
    data_ov130_0213acc0 = 0;
}

void func_ov130_021346fc(void) {
    data_ov130_0213acc8 -= data_0203996c;
    if (data_ov130_0213acc8 != 0) {
        return;
    }
    data_ov130_0213acc8 = 480;
    data_ov130_0213acc0 = data_ov130_0213acc0 + 1;
    if (data_ov130_0213acc0 >= data_ov130_0213acbc) {
        data_ov130_0213acc0 = 0;
    }
    if (data_ov130_0213acc4 == 118 && data_ov130_0213acc0 + 1 == data_ov130_0213acbc) {
        RenderTextToScreenMap(126, 0, 0, 1, 0);
        return;
    }
    RenderTextToScreenMap((s16) (data_ov130_0213acc4 + data_ov130_0213acc0), 0, 0, 1, 0);
}

void func_ov130_021346cc(u8 a, u8 b) {
    if (b >= data_02088804 - 1) {
        data_ov130_0213acd0[a] = 3;
    } else {
        data_ov130_0213acd0[a] = b;
    }
}

void func_ov130_02134670(void) {
    for (s32 v1 = 0; v1 < 4; v1++) {
        data_ov130_0213acd8[v1] = 0;
        data_ov130_0213acd4[v1] = 0;
        data_ov130_0213acd0[v1] = 0;
        data_ov130_0213accc[v1] = v1;
    }
}

UnkStruct_02134608::UnkStruct_02134608() {}

UnkStruct_02134608::~UnkStruct_02134608() {}

void UnkStruct_02134608::func_ov130_021345b8(s32 a) {
    func_ov130_0212469c(1, data_ov130_02138f8c[a], data_ov130_02138f84[a], 80, 30);
    mUnk_18 = 2;
}

void UnkStruct_02134608::func_ov130_02134560(s32 a) {
    s32 v1;
    if (func_02046c78() != 0) {
        v1 = 0;
    } else {
        v1 = 2;
    }
    u8 v2 = data_ov130_02138f88[a + v1];
    func_ov130_02126290(data_02042590[v2 + mUnk_10], mUnk_04, mUnk_06);
}

BOOL UnkStruct_02134608::func_ov130_02134528() {
    BOOL v1 = func_ov130_021245d0(0);
    if (v1 != 0) {
        func_ov130_021247b8();
        mUnk_11 = 0;
    }
    return v1;
}

Unk0204c9a4V data_ov130_02138f90 = {(UnkStruct_0201325c * (*) (void) ) func_ov130_02134e14, 0x14a, 0x14a};

u8 data_ov130_02138f84[2] = {0x36, 0x8e};

u8 data_ov130_02138f88[4] = {0x82, 0x84, 0xbf, 0xc1};

s16 data_ov130_02138f8c[2] = {-126, 382};

u8 data_ov130_0213acbc;

u8 data_ov130_0213acc0;

u16 data_ov130_0213acc4;

u16 data_ov130_0213acc8;

u8 data_ov130_0213accc[4];

u8 data_ov130_0213acd0[4];

u8 data_ov130_0213acd4[4];

u16 data_ov130_0213acd8[4];
