#include "ov130/code_02131f44_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_0202509c.h"
#include "main/code_020018ec.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043380.h"
#include "code_02046644.h"
#include "ov130/code_02132cd0_ov130.h"
#include "ov130/code_0212ea24_ov130.h"
#include "main/code_02012638.h"
#include "main/code_0201fb30.h"
#include "main/code_0200e73c.h"
#include "ov130/code_02133578_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_020017bc.h"
#include "main/code_02021108.h"
#include "main/code_02024f1c.h"
#include "ov130/unk_types.h"
#include "ov130/code_02133c9c_ov130.h"
#include "main/code_02003bf8.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "registers.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "ov130/code_02134374_ov130.h"
#include "main/code_02006b64.h"
#include "main/code_02022a50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "autoload_3/data_0208b4c4.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02018220.h"
#include "code_02060d78.h"

static inline BOOL func_ov130_02133578_inline(s32 a) {
    return a != 0;
}

static inline BOOL func_ov130_02133578_inlineB(s32 a) {
    BOOL v1 = 0;
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = 1;
        }
    }
    return v1;
}

static inline BOOL func_ov130_02133578_inlineC(void) {
    return data_02088800 == 2;
}

static inline BOOL func_ov130_021333e0_inline(s32 a) {
    return a != 0;
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline UnkStruct_02126a38::~UnkStruct_02126a38() {}

UnkStruct_02138f3c *func_ov130_02134420(void) {
    return new UnkStruct_02138f3c();
}

UnkStruct_02138f3c::UnkStruct_02138f3c() {
    mUnk_4cb = 0;
}

s32 UnkStruct_02138f3c::TryInitOnCreate() {
    u8 v1;
    s32 v2;
    u8 v4;
    void *v3;
    if (mUnk_4cb == 0) {
        data_ov130_0213ace0 = 0;
        func_02024ee0();
        GX_SetBankForBG(1);
        GX_SetBankForOBJ(2);
        GX_SetBankForSubBG(4);
        GX_SetBankForSubOBJ(8);
        reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
        GX_SetGraphicsMode(1, 0, 0);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x318;
        reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x210;
        reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4010;
        v4 = data_020887f0;
        LoadCompressedFileInto(0xc80d, G2_GetBG2CharPtr());
        v3 = LoadFileToHeapAndStoreCache(0xc809);
        GX_LoadBGPltt(v3, 0, 0x200);
        FreeBlockIfNotNull(v3);
        LoadCompressedFileInto(0xd802, G2_GetBG2ScrPtr());
        LoadCompressedFileInto(0xc807, G2_GetBG3ScrPtr());
        LoadCompressedFileInto(0xc808, (u8 *) G2_GetBG3ScrPtr() + 0x800);
        LoadCompressedFileInto(0xc80e, (void *) HW_OBJ_VRAM);
        v3 = LoadFileToHeapAndStoreCache(0xc80a);
        GX_LoadOBJPltt(v3, 0, 0x200);
        FreeBlockIfNotNull(v3);
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc818;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x410;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x210;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4010;
        if (func_ov130_02137508() == 2) {
            LoadCompressedFileInto(0xd80a, G2S_GetBG2ScrPtr());
        } else {
            if (data_ov130_021395f4 != 2) {
                LoadCompressedFileInto(0xd806, G2S_GetBG2ScrPtr());
            } else {
                LoadCompressedFileInto(0xd807, G2S_GetBG2ScrPtr());
            }
            LoadCompressedFileInto(0xc808, (u8 *) G2S_GetBG3ScrPtr() + 0x800);
            LoadCompressedFileInto(0xd809, G2S_GetBG1ScrPtr());
        }
        LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
        LoadCompressedFileInto(0xc80d, G2S_GetBG3CharPtr());
        v3 = LoadFileToHeapAndStoreCache(0xc809);
        GXS_LoadBGPltt(v3, 0, 0x200);
        FreeBlockIfNotNull(v3);
        LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
        v3 = LoadFileToHeapAndStoreCache(0xc80a);
        GXS_LoadOBJPltt(v3, 0, 0x200);
        FreeBlockIfNotNull(v3);
        func_02023ba8(0, 0);
        func_02023b94(0, 0);
        func_02023b80(0, 0);
        data_0208b594 = 30;
        func_02023b6c(0, 0);
        func_02023b58(0, 0);
        func_02023b44(0, 0);
        func_02023b30(0, 0);
        data_0208b590 = 28;
        func_02006674(1);
        SetupTextTargetsAndClearMap((u8 *) G2_GetBG1CharPtr(), 0, 15, (u16 *) G2_GetBG1ScrPtr(), 34, 28, 2);
        RenderTextToScreenMap(data_ov130_02137dec, 0, 0, 1, 0);
        SetScreenMapTarget((u16 *) G2_GetBG1ScrPtr(), 0xc2, 28, 12);
        RenderTextToScreenMap(data_ov130_02137de0, gTileCursor, 0, 0, 0);
        SetupTextTargetsAndClearMap((u8 *) G2S_GetBG0CharPtr(), 0, 0, (u16 *) G2S_GetBG0ScrPtr(), 0, 32, 32);
        if (func_ov130_02137508() == 2) {
            for (v1 = 0; v1 < data_02088804; v1++) {
                v2 = 0;
                while (v1 != data_ov130_0213accc[v2]) {
                    v2 = (u8) (v2 + 1);
                }
                mUnk_c4[v1].func_ov130_02132cd0(v1, v2, data_ov130_0213acd8[v1]);
            }
            if (func_ov130_021374e8() == 1) {
                mUnk_214.func_ov130_02132a00(v4, data_ov130_0213acd0[v4]);
            } else {
                mUnk_4cd = 4;
                data_ov130_0213acb4 = mUnk_4cd;
                mUnk_420.func_ov130_021321bc(1);
                mUnk_468.func_ov130_021321bc(0);
            }
            mUnk_25c.func_ov130_02132914(func_ov130_0212f084());
            mUnk_29c.func_ov130_02132844(func_ov130_0212f084());
            mUnk_3d0.func_ov130_02132354();
            if (data_ov130_021395e4 != 0) {
                mUnk_2e0.func_ov130_021326ac(1);
                mUnk_330.func_ov130_021326ac(0);
                mUnk_380.func_ov130_02132528(data_ov130_021395e4 - 1);
            }
            mUnk_64.func_ov130_021243c4(232, 170, func_ov130_021374a0(), 0);
        } else {
            func_ov130_0213311c();
            mUnk_64.func_ov130_021243c4(232, 170, 1, 0);
            mUnk_4ce = 0;
        }
        mUnk_4c8 = 1;
        if (func_ov130_02137508() == 2) {
            mUnk_4c4 = 120;
        } else {
            mUnk_4c4 = 1;
        }
        mUnk_4b0 = 0;
        mUnk_4b8 = 0;
        mUnk_4bc = 0;
        mUnk_4c6 = (60 / data_0203996c) * 40;
        mUnk_4cb = 1;
        BOOL f = 0;
        BOOL t = 0;
        if (data_020887fc != 0 && data_020887fc != 9) {
            t = 1;
        }
        if (t && data_020887fc != 8) {
            f = 1;
        }
        if (f) {
            mUnk_4b4 = 0;
            mUnk_4cc = 2;
        } else {
            func_ov130_021227a0(0);
            mUnk_4b4 = 1;
            mUnk_4cc = 2;
        }
    }
    func_02024ad0(&data_ov130_0213ad08);
    return 1;
}

void UnkStruct_02138f3c::NotifyEndRequested() {
    func_0200e7b8(0);
}

s32 UnkStruct_02138f3c::Release() {
    return 1;
}

s32 UnkStruct_02138f3c::AdvanceOnExecute() {
    if (mUnk_4cc > 0) {
        mUnk_4cc--;
        if (mUnk_4cc <= 0) {
            func_ov130_021236b0(21);
            BOOL f = 0;
            BOOL t = 0;
            if (data_020887fc != 0 && data_020887fc != 9) {
                t = 1;
            }
            if (t && data_020887fc != 8) {
                f = 1;
            }
            if (f) {
                func_0200ed58();
            }
        } else {
            return 1;
        }
    }
    if (mUnk_4c4 != 0) {
        mUnk_4c4--;
    }
    if (mUnk_4b8 == 0) {
        BOOL f = 0;
        BOOL t = 0;
        if (data_020887fc != 0 && data_020887fc != 9) {
            t = 1;
        }
        if (t && data_020887fc != 8) {
            f = 1;
        }
        if (f) {
            if (mUnk_4b4 == 0) {
                mUnk_4b4 = func_0200ee40(-1);
            }
            if (mUnk_4b4 == 0 || !func_ov130_02133578_inlineC()) {
                mUnk_4c6--;
                if (mUnk_4c6 <= 0) {
                    data_0208883c |= 0x8000;
                }
                return 1;
            }
        }
        mUnk_4b8 = 1;
    }
    if (data_ov130_0213ad08.IsFading() != 0 || data_ov130_0213ad08.IsFadeClear() == 0) {
        return 1;
    }
    mUnk_64.UpdateItem();
    if (func_ov130_02137508() == 2) {
        if (mUnk_4c4 != 0) {
            return 1;
        }
        if (mUnk_4bc == 0) {
            if (func_0200e7ac(0) == 0) {
                func_0200e7c4(0);
                return 1;
            }
            func_0200e7b8(0);
            mUnk_4bc = 1;
            if (data_ov130_021395e4 != 0) {
                mUnk_2e0.func_ov130_0213266c();
                mUnk_330.func_ov130_0213266c();
                mUnk_380.func_ov130_021324e8();
            }
            mUnk_3d0.func_ov130_02132314();
            if (func_ov130_021374e8() == 2) {
                mUnk_64.mUnk_58 = 1;
            }
        }
        s32 v1;
        if (func_ov130_021374e8() == 1) {
            v1 = 0;
        } else {
            v1 = func_ov130_021374c8();
        }
        mUnk_3d0.UpdateItem();
        if (data_ov130_021395e4 != 0) {
            mUnk_2e0.UpdateItem();
            mUnk_330.UpdateItem();
            mUnk_380.UpdateItem();
            if (mUnk_380.func_ov130_021245d0(v1) != 0) {
                mUnk_4c8++;
                if (mUnk_4c8 >= 3) {
                    mUnk_4c8 = 0;
                }
                mUnk_4c9 = 8;
                mUnk_4ca = 1;
                mUnk_380.func_ov130_02124794();
                func_ov130_021232bc(6);
            } else if (mUnk_4c8 < 2 && mUnk_2e0.func_ov130_021245d0(v1) != 0) {
                mUnk_4c8++;
                mUnk_4c9 = 8;
                mUnk_4ca = 1;
                mUnk_2e0.func_ov130_02124794();
                func_ov130_021232bc(6);
            } else if (mUnk_4c8 != 0 && mUnk_330.func_ov130_021245d0(v1) != 0) {
                mUnk_4c8--;
                mUnk_4c9 = 8;
                mUnk_4ca = 2;
                mUnk_330.func_ov130_02124794();
                func_ov130_021232bc(6);
            }
        }
        if (func_ov130_021374e8() == 2) {
            mUnk_420.UpdateItem();
            mUnk_468.UpdateItem();
            if (mUnk_4cd < 9 && mUnk_420.func_ov130_021245d0(v1) != 0) {
                mUnk_4cd++;
                mUnk_25c.func_ov130_02132914(mUnk_4cd);
                mUnk_29c.func_ov130_02132844(mUnk_4cd);
                mUnk_420.func_ov130_02124794();
                func_ov130_021232bc(6);
            } else if (mUnk_4cd > 2 && mUnk_468.func_ov130_021245d0(v1) != 0) {
                mUnk_4cd--;
                mUnk_25c.func_ov130_02132914(mUnk_4cd);
                mUnk_29c.func_ov130_02132844(mUnk_4cd);
                mUnk_468.func_ov130_02124794();
                func_ov130_021232bc(6);
            }
        }
        if (!(func_ov130_02133578_inline(mUnk_2e0.mUnk_3c) || func_ov130_02133578_inline(mUnk_330.mUnk_3c) ||
              func_ov130_02133578_inline(mUnk_380.mUnk_3c) || func_ov130_02133578_inline(mUnk_3d0.mUnk_3c) ||
              func_ov130_02133578_inline(mUnk_64.mUnk_3c))) {
            if (mUnk_3d0.func_ov130_021322e0(v1) != 0) {
                if (func_ov130_021374e8() == 2) {
                    data_ov130_0213acb4 = mUnk_4cd;
                }
                data_ov130_02139600 = mUnk_4c8;
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(0);
                RequestObjectIfChangedWithValue(data_0203d318, 0, 0);
                func_ov130_021232bc(15);
            } else if (mUnk_64.func_ov130_021242c4(v1) != 0) {
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(1);
                RequestObjectIfChangedWithValue(0x150, 0, 0);
                func_ov130_021232bc(31);
            }
        }
    } else {
        if (mUnk_4c4 != 0) {
            return 1;
        }
        if (mUnk_4ce == 0) {
            mUnk_64.mUnk_58 = 1;
            mUnk_4ce = 1;
            return 1;
        }
        BOOL v2 = !func_ov130_02133578_inline(mUnk_64.mUnk_3c);
        if (v2 != 0) {
            mUnk_4bc = 1;
            mUnk_4b0++;
            if (mUnk_4b0 >= 40) {
                mUnk_4b0 = 0;
            }
            if (mUnk_64.func_ov130_021242c4(-1) != 0) {
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(1);
                RequestObjectIfChangedWithValue(0x153, 0, 0);
                func_ov130_021232bc(31);
            } else {
                BOOL v3 = func_ov130_02133578_inlineB(data_0208b4c4);
                if (v3 != 0) {
                    func_02024ad0(&data_ov130_0213ad08);
                    data_ov130_0213ad08.func_ov130_02135230(0);
                    RequestObjectIfChangedWithValue(data_ov130_02139604.mUnk_00,
                                                    (data_ov130_02139604.mUnk_03 << 8) | data_ov130_02139604.mUnk_02,
                                                    0);
                    func_ov130_021232bc(15);
                }
            }
        }
    }
    return 1;
}

s32 UnkStruct_02138f3c::DrawObject() {
    if (func_ov130_02137508() == 2) {
        for (s32 v1 = 0; v1 < data_02088804; v1++) {
            mUnk_c4[v1].DrawItem();
        }
        mUnk_25c.DrawItem();
        mUnk_29c.DrawItem();
        if (mUnk_4bc == 1) {
            if (data_ov130_021395e4 != 0) {
                if (mUnk_4c8 < 2) {
                    mUnk_2e0.DrawItem();
                }
                if (mUnk_4c8 != 0) {
                    mUnk_330.DrawItem();
                }
                mUnk_380.func_ov130_02132434(mUnk_4c8);
            }
            if (func_ov130_021374e8() == 2) {
                if (mUnk_4cd < 9) {
                    mUnk_420.DrawItem();
                }
                if (mUnk_4cd > 2) {
                    mUnk_468.DrawItem();
                }
            }
            mUnk_3d0.DrawItem();
        }
    } else {
        func_ov130_02132dfc();
        if (mUnk_4bc != 0) {
            BOOL v2 = !func_ov130_021333e0_inline(mUnk_64.mUnk_3c);
            if (v2 != 0) {
                func_ov130_021333b0();
            }
        }
    }
    mUnk_64.DrawItem();
    return 1;
}

void UnkStruct_02138f3c::func_ov130_021333b0() {
    s32 v1;
    if (mUnk_4b0 < 20) {
        v1 = 48;
    } else {
        v1 = 49;
    }
    func_ov130_02126290(data_02042590[v1], 24, 160);
}

void UnkStruct_02138f3c::func_ov130_0213311c() {
    switch (data_ov130_021395f4) {
        case 1: {
            for (s32 v1 = 0; v1 < 5; v1++) {
                u32 v2 = func_02012824(data_ov130_02137de8, v1);
                s32 v4 = 0;
                u32 v3 = 100000;
                for (; v4 < 6; v4++) {
                    mUnk_4cf[v1][v4] = v2 / v3;
                    v2 = v2 % v3;
                    v3 = v3 / 10;
                }
            }

            break;
        }

        case 2: {
            u32 v1 = func_02012824(data_ov130_02137de8, 0);
            u32 v2 = 100000;
            for (s32 v3 = 0; v3 < 6; v3++) {
                mUnk_4cf[0][v3] = v1 / v2;
                v1 = v1 % v2;
                v2 = v2 / 10;
            }

            break;
        }

        case 3: {
            for (s32 v1 = 0; v1 < 5; v1++) {
                u32 v2 = func_02012824(data_ov130_02137de8, v1);
                u32 v3 = 100000;
                for (s32 v4 = 0; v4 < 6; v4++) {
                    mUnk_4cf[v1][v4] = v2 / v3;
                    v2 = v2 % v3;
                    v3 = v3 / 10;
                }
            }

            break;
        }

        case 5: {
            for (s32 v1 = 0; v1 < 5; v1++) {
                u32 v2 = func_02012824(data_ov130_02137de8, v1);
                u32 v3 = v2 / 60;
                u32 v4 = 1000;
                s32 v5;
                for (v5 = 0; v5 < 4; v5++) {
                    mUnk_4cf[v1][v5] = v3 / v4;
                    v3 = v3 % v4;
                    v4 = v4 / 10;
                }

                u32 v6 = v2 % 60 * 100 / 60;
                mUnk_4cf[v1][v5] = v6 / 10;
                mUnk_4cf[v1][v5 + 1] = v6 % 10;
            }

            break;
        }
    }
}

void UnkStruct_02138f3c::func_ov130_02132dfc() {
    switch (data_ov130_021395f4) {
        case 1: {
            s32 v1;
            s32 v5;
            s32 v3;
            s32 v2;
            s32 v4;
            v2 = 56;
            for (v1 = 0; v1 < 5; v1++) {
                v4 = 103;
                func_ov130_02126290(data_02042590[51], v4, v2);
                func_ov130_02126290(data_02042590[46], v4 + 16, v2);
                v4 += 33;
                v3 = 0;
                for (v5 = 0; v5 < 6; v5++, v4 += 8) {
                    if (v3 != 0 || mUnk_4cf[v1][v5] != 0 || v5 == 5) {
                        v3 = 1;
                        func_ov130_02126290(data_02042590[mUnk_4cf[v1][v5] + 4], v4, v2);
                    }
                }
                v2 += 24;
            }
            break;
        }
        case 2: {
            s32 v2;
            s32 v1 = 96;
            func_ov130_02126290(data_02042590[60], v1, 64);
            v1 += 24;
            func_ov130_021262dc(data_02042590[46], v1, 64, 0, -1);
            v2 = 0;
            for (s32 v3 = 0; v3 < 6; v3++, v1 += 8) {
                if (v2 != 0 || mUnk_4cf[0][v3] != 0 || v3 == 5) {
                    v2 = 1;
                    func_ov130_02126290(data_02042590[mUnk_4cf[0][v3] + 4], v1, 64);
                }
            }
            break;
        }
        case 3: {
            s32 v3;
            s32 v1;
            s32 v2;
            s32 v4;
            v2 = 56;
            for (v1 = 0; v1 < 5; v1++) {
                v4 = 136;
                v3 = 0;
                for (s32 v5 = 0; v5 < 6; v5++, v4 += 8) {
                    if (v3 != 0 || mUnk_4cf[v1][v5] != 0 || v5 == 5) {
                        v3 = 1;
                        func_ov130_02126290(data_02042590[mUnk_4cf[v1][v5] + 4], v4, v2);
                    }
                }
                v2 += 24;
            }
            break;
        }
        case 5: {
            s32 v3;
            s32 v1;
            s32 v2;
            s32 v4;
            v2 = 56;
            for (v1 = 0; v1 < 5; v1++) {
                v4 = 128;
                v3 = 0;
                for (s32 v5 = 0; v5 < 6; v5++) {
                    if (v3 != 0 || mUnk_4cf[v1][v5] != 0 || v5 == 5) {
                        v3 = 1;
                        func_ov130_02126290(data_02042590[mUnk_4cf[v1][v5] + 4], v4, v2);
                    }
                    v4 += 8;
                    if (v5 == 1 && v3 != 0) {
                        func_ov130_02126290(data_02042590[44], v4, v2);
                        v4 += 8;
                    } else if (v5 == 3 && v3 != 0) {
                        func_ov130_02126290(data_02042590[45], v4, v2);
                        v4 += 8;
                    }
                }
                v2 += 24;
            }
            break;
        }
    }
}

u8 func_ov130_02132dac(s32 a) {
    if (a >= data_02088804 - 1) {
        return data_ov130_02138f0c[func_ov130_0212f084() * 4 + 3];
    }
    return data_ov130_02138f0c[a + func_ov130_0212f084() * 4];
}

UnkStruct_02132d44::UnkStruct_02132d44() {}

UnkStruct_02132d44::~UnkStruct_02132d44() {}

void UnkStruct_02132d44::func_ov130_02132cd0(s32 a, s32 b, s32 c) {
    func_ov130_0212469c(0, data_ov130_02138e3c[b], 184, 0, 0);
    mUnk_40 = a;
    mUnk_44 = b;
    mUnk_48 = c;
    if (a != data_020887f0) {
        mUnk_4c = 0;
    } else {
        mUnk_4c = 1;
    }
    mUnk_50 = 0;
}

void UnkStruct_02132d44::DrawItem() {
    s32 v2;
    s32 v1 = mUnk_48;
    s32 v3 = 0;
    if (mUnk_4c != 0) {
        mUnk_50++;
        if (mUnk_50 >= 60) {
            mUnk_50 = 0;
        }
        if (mUnk_50 >= 36) {
            v2 = 5;
        } else {
            v2 = 6;
        }
    } else {
        v2 = -1;
    }
    if (v1 >= 100) {
        func_ov130_02125c28(0, data_02042590[v1 / 100 + 4], mUnk_04 - 16, mUnk_06, -1, -1, 0x1000, 0x1000, 0, -1);
        v1 = v1 % 100;
        v3 = 1;
    }
    if (v3 != 0 || v1 >= 10) {
        func_ov130_02125c28(0, data_02042590[v1 / 10 + 4], mUnk_04 - 8, mUnk_06, -1, -1, 0x1000, 0x1000, 0, -1);
        v1 = v1 % 10;
    }
    func_ov130_02125c28(0, data_02042590[v1 % 10 + 4], mUnk_04, mUnk_06, -1, -1, 0x1000, 0x1000, 0, -1);
    func_ov130_02125c28(0, data_02042590[mUnk_40 + 63], mUnk_04, mUnk_06, v2, -1, 0x1000, 0x1000, 0, -1);
}

UnkStruct_02132a54::UnkStruct_02132a54() {}

UnkStruct_02132a54::~UnkStruct_02132a54() {}

void UnkStruct_02132a54::func_ov130_02132a00(s32 a, s32 b) {
    func_ov130_0212469c(0, 128, 32, 0, 0);
    mUnk_40 = a;
    if (b > data_02088804 - 1) {
        mUnk_44 = data_02088804 - 1;
    } else {
        mUnk_44 = b;
    }
}

void UnkStruct_02132a54::DrawItem() {
    func_ov130_02126290(data_02042590[mUnk_44 + 53], mUnk_04 - 88, mUnk_06 + 8);
    func_ov130_02126290(data_02042590[mUnk_40], mUnk_04, mUnk_06);
}

UnkStruct_0213294c::UnkStruct_0213294c() {}

UnkStruct_0213294c::~UnkStruct_0213294c() {}

void UnkStruct_0213294c::func_ov130_02132914(s32 a) {
    func_ov130_0212469c(0, (s16) (a == 9 ? 104 : 112), 68, 0, 0);
}

void UnkStruct_0213294c::DrawItem() {
    func_ov130_02126290(data_02042590[51], mUnk_04, mUnk_06);
}

UnkStruct_0213288c::UnkStruct_0213288c() {}

UnkStruct_0213288c::~UnkStruct_0213288c() {}

void UnkStruct_0213288c::func_ov130_02132844(s32 a) {
    func_ov130_0212469c(0, (s16) (a == 9 ? 124 : 128), 68, 0, 0);
    mUnk_40 = a;
}

void UnkStruct_0213288c::DrawItem() {
    s32 v1;
    if (mUnk_40 == 9) {
        func_ov130_02126290(data_02042590[35], mUnk_04, mUnk_06);
        v1 = 16;
    } else {
        v1 = 0;
    }
    func_ov130_02126290(data_02042590[(mUnk_40 + 1) % 10 + 34], mUnk_04 + v1, mUnk_06);
    func_ov130_02126290(data_02042590[34], mUnk_04 + v1 + 16, mUnk_06);
}

UnkStruct_02132710::UnkStruct_02132710() {
    mUnk_40 = data_020391e8;
}

UnkStruct_02132710::~UnkStruct_02132710() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_02132710::func_ov130_021326ac(s32 a) {
    s16 v1 = data_ov130_02138e40[a];
    mUnk_44 = v1 << 12;
    mUnk_48 = 0x6c000;
    func_ov130_0212469c(1, (s16) (v1 - 256), 108, 12, 16);
    mUnk_4c = a;
}

void UnkStruct_02132710::func_ov130_0213266c() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_44;
    v1.mUnk_08 = mUnk_48;
    func_ov130_0212456c(&v1, 0x20000);
}

void UnkStruct_02132710::DrawItem() {
    if ((func_ov130_021374e8() == 2 && func_ov130_021374a0() != 0) ||
        (func_ov130_021374e8() == 1 && func_02046c78() != 0)) {
        func_ov130_02126290(data_02042590[data_ov130_02138e2c[mUnk_4c] + mUnk_10], mUnk_04, mUnk_06);
    }
}

UnkStruct_02132574::UnkStruct_02132574() {
    mUnk_40 = data_020391e8;
}

UnkStruct_02132574::~UnkStruct_02132574() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_02132574::func_ov130_02132528(s32 a) {
    mUnk_44 = 0x80000;
    mUnk_48 = 0x68000;
    func_ov130_0212469c(1, -128, 104, 80, 12);
    mUnk_4c = a;
}

void UnkStruct_02132574::func_ov130_021324e8() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_44;
    v1.mUnk_08 = mUnk_48;
    func_ov130_0212456c(&v1, 0x20000);
}

void UnkStruct_02132574::func_ov130_02132434(s32 a) {
    s32 v1;
    if (func_ov130_021374e8() == 1) {
        if (func_02046c78() != 0) {
            v1 = (mUnk_4c * 3 + a) * 2 + 96;
        } else {
            v1 = (mUnk_4c * 3 + a) * 2 + 173;
        }
    } else {
        if (func_ov130_021374a0() != 0) {
            v1 = (mUnk_4c * 3 + a) * 2 + 96;
        } else {
            v1 = (mUnk_4c * 3 + a) * 2 + 173;
        }
    }
    func_ov130_02126290(data_02042590[v1 + mUnk_10], mUnk_04, mUnk_06);
}

UnkStruct_021323a8::UnkStruct_021323a8() {
    mUnk_40 = data_020391e8;
}

UnkStruct_021323a8::~UnkStruct_021323a8() {
    mUnk_40 = data_020391e8;
}

void UnkStruct_021323a8::func_ov130_02132354() {
    s32 v1;
    if (func_ov130_021374e8() == 1) {
        v1 = 128;
    } else {
        v1 = 104;
    }
    mUnk_44 = v1 << 12;
    mUnk_48 = 0xa8000;
    func_ov130_0212469c(1, v1, 216, 96, 24);
}

void UnkStruct_021323a8::func_ov130_02132314() {
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_44;
    v1.mUnk_08 = mUnk_48;
    func_ov130_0212456c(&v1, 0x8000);
}

BOOL UnkStruct_021323a8::func_ov130_021322e0(s32 a) {
    BOOL v1 = func_ov130_021245d0(a);
    if (v1 != 0) {
        func_ov130_021247b8();
        mUnk_11 = 0;
    }
    return v1;
}

void UnkStruct_021323a8::DrawItem() {
    s32 v1;
    if (func_ov130_021374e8() == 1) {
        v1 = func_02046c78() == 0;
    } else {
        v1 = func_ov130_021374a0() == 0;
    }
    func_ov130_02126290(data_02042590[data_ov130_02138e38[v1] + mUnk_10], mUnk_04, mUnk_06);
}

UnkStruct_02132210::UnkStruct_02132210() {}

UnkStruct_02132210::~UnkStruct_02132210() {}

void UnkStruct_02132210::func_ov130_021321bc(s32 a) {
    func_ov130_0212469c(1, data_ov130_02138e30[a], 65, 12, 16);
    mUnk_44 = data_ov130_02138e34[a];
    mUnk_40 = a;
}

void UnkStruct_02132210::DrawItem() {
    if (func_ov130_021374a0() == 0) {
        return;
    }
    func_ov130_02126290(data_02042590[mUnk_44 + mUnk_10], mUnk_04, mUnk_06);
}

inline UnkStruct_02138f3c::~UnkStruct_02138f3c() {}

u8 data_ov130_02138e38[2] = {0x88, 0xc5};

u8 data_ov130_02138e30[2] = {0x48, 0xb6};

u8 data_ov130_02138e34[2] = {0x48, 0x4a};

u8 data_ov130_02138e2c[2] = {0x48, 0x4a};

u8 data_ov130_02138e3c[4] = {0x28, 0x60, 0x98, 0xd0};

s16 data_ov130_02138e40[2] = {0x22, 0xde};

Unk0204c9a4V data_ov130_02138e44 = {(UnkStruct_0201325c * (*) (void) ) func_ov130_02134420, 0x151, 0x151};

u8 data_ov130_02138f0c[40] = {
    0xa,  5,    2,   0, 0x14, 0xa,  5,    0, 0x1e, 0xf,  7,    0, 0x28, 0x14, 0xa,  0, 0x32, 0x19, 0xc,  0,
    0x3c, 0x1e, 0xf, 0, 0x46, 0x23, 0x11, 0, 0x50, 0x28, 0x14, 0, 0x5a, 0x2d, 0x16, 0, 0x64, 0x32, 0x19, 0,
};
