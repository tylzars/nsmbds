#include "ov130/code_0212ea24_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02023f80.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "code_02063894.h"
#include "ov130/code_0212f168_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_0200e73c.h"
#include "main/code_0202509c.h"
#include "main/code_02006b64.h"
#include "main/unk_types.h"
#include "main/code_0201fb30.h"
#include "main/code_02024f1c.h"
#include "ov130/code_0212f9c8_ov130.h"
#include "main/code_020018ec.h"
#include "main/code_020017bc.h"
#include "main/code_02021108.h"
#include "code_02060f04.h"
#include "code_02061d7c.h"
#include "code_02066e98.h"
#include "autoload_2/code_02043fe0.h"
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

UnkStruct_02138d48 *func_ov130_0212fec4(void) {
    return new UnkStruct_02138d48();
}

s32 UnkStruct_02138d48::TryInitOnCreate() {
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetGraphicsMode(1, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    mUnk_1cd = func_ov130_02137480();
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x218;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x110;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x10;
    SetupTextTargetsAndClearMap((u8 *) G2_GetBG1CharPtr(), 0, 15, (u16 *) G2_GetBG1ScrPtr(), 612, 24, 4);
    mUnk_1c8 = func_ov130_02137440();
    if (mUnk_1cd == 4) {
        if (mUnk_1c8 != 0) {
            RenderTextToScreenMap(132, 0, 0, 1, 0);
        } else {
            RenderTextToScreenMap(131, 0, 0, 1, 0);
        }
    } else {
        if (mUnk_1c8 != 0) {
            RenderTextToScreenMap(128, 0, 0, 1, 0);
            func_ov130_021236b0(18);
        } else {
            RenderTextToScreenMap(127, 0, 0, 1, 0);
        }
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
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4710;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc318;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4110;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x10;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    LoadCompressedFileInto(0xd817, G2S_GetBG1CharPtr());
    LoadCompressedFileInto(0xc80d, G2S_GetBG3CharPtr());
    v1 = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    func_ov130_0212efe4();
    LoadCompressedFileInto(0xd814, G2S_GetBG0ScrPtr());
    LoadCompressedFileInto(0xd80b, G2S_GetBG1ScrPtr());
    LoadCompressedFileInto(0xd80e, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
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
    data_ov130_0213ad08.func_ov130_02135230(0);
    func_02006674(1);
    if (mUnk_1cd == 4) {
        func_ov130_021236b0(31);
    } else {
        func_ov130_021236b0(19);
    }
    return 1;
}

s32 UnkStruct_02138d48::AdvanceOnExecute() {
    u8 v1;
    u8 v2;
    u32 v3;
    u16 v7;
    u8 *v5;
    v1 = mUnk_1cd == 3 ? 7 : 5;
    switch (mUnk_1c5) {
        case 0:
            if (func_0200e73c() != 0) {
                mUnk_1c5 = 1;
            }
            break;
        case 1:
            if (data_0208b614->IsFadeClear() != 0) {
                if (mUnk_1cd != 4) {
                    mUnk_1ac = (AdvanceRandomAndSetCaller() >> 16) % 120 + 120;
                    mUnk_1a8 = 0;
                    mUnk_1b4 = 0;
                    mUnk_1c4 = 0;
                    mUnk_1b8 = 6;
                    mUnk_1c5 = 5;
                } else {
                    mUnk_1ac = 90;
                    mUnk_1a8 = 0;
                    mUnk_1b4 = 0;
                    mUnk_1c4 = 0;
                    mUnk_1b8 = 6;
                    mUnk_1c9 = 0;
                    mUnk_1ca = 5;
                    mUnk_1c5 = 2;
                }
            }
            break;
        case 2:
            v2 = data_02088804 != 2 ? 3 : 4;
            mUnk_1a8 = mUnk_1a8 + 1;
            mUnk_1b4 = mUnk_1b4 + 1;
            if (mUnk_1a8 < mUnk_1ac) {
                if (mUnk_1b4 == mUnk_1b8) {
                    mUnk_1b4 = 0;
                    mUnk_1c4 = mUnk_1c4 + 1;
                    mUnk_1c9 = (AdvanceRandomAndSetCaller() >> 18) % v2;
                    if (mUnk_1ca == mUnk_1c9) {
                        mUnk_1c9++;
                        if (mUnk_1c9 == v2) {
                            mUnk_1c9 = 0;
                        }
                    }
                    mUnk_1ca = mUnk_1c9;
                    func_ov130_0212ef6c();
                    if (mUnk_1c4 >= 1) {
                        if (mUnk_1b8 < 19) {
                            mUnk_1b8 = mUnk_1b8 + 2;
                        }
                    }
                    func_ov130_021232bc(130);
                }
            } else if (mUnk_1b4 == mUnk_1b8) {
                mUnk_1b4 = 0;
                mUnk_1c9 = (AdvanceRandomAndSetCaller() >> 18) % v2;
                if (mUnk_1ca == mUnk_1c9) {
                    mUnk_1c9++;
                    if (mUnk_1c9 == v2) {
                        mUnk_1c9 = 0;
                    }
                }
                mUnk_1ca = mUnk_1c9;
                func_ov130_0212ef6c();
                mUnk_1cd = mUnk_1c9;
                func_ov130_0212efe4();
                func_ov130_0212f094();
                func_ov130_021232bc(131);
                func_ov130_021236b0(32);
                mUnk_1b0 = 120;
                mUnk_1cc = 0;
                mUnk_1cb = 0;
                func_ov130_0212ef6c();
                mUnk_1c5 = 3;
            }
            break;
        case 3:
            mUnk_1cc = mUnk_1cc + 1;
            if (mUnk_1cc >= 8) {
                mUnk_1cc = 0;
                mUnk_1cb = mUnk_1cb + 1;
                if (mUnk_1cb >= 6) {
                    mUnk_1cb = 0;
                }
                func_ov130_0212ef6c();
            }
            mUnk_1b0 = mUnk_1b0 - 1;
            if (mUnk_1b0 == 0) {
                mUnk_1c5 = 4;
            }
            break;
        case 4:
            mUnk_1cc = mUnk_1cc + 1;
            if (mUnk_1cc >= 8) {
                mUnk_1cc = 0;
                mUnk_1cb = mUnk_1cb + 1;
                if (mUnk_1cb >= 6) {
                    mUnk_1cb = 0;
                }
                func_ov130_0212ef6c();
            }
            func_02023b6c(data_0208b5b4 - 32, 0);
            if (data_0208b5b4 > -256) {
                break;
            }
            func_02023b6c(-256, 0);
            if (mUnk_1c8 - 1 != 0) {
                RenderTextToScreenMap(128, 0, 0, 1, 0);
                func_ov130_021236b0(18);
            } else {
                RenderTextToScreenMap(127, 0, 0, 1, 0);
            }
            func_ov130_021236b0(19);
            mUnk_1c5 = 1;
            break;
        case 5:
            mUnk_1a8 = mUnk_1a8 + 1;
            mUnk_1b4 = mUnk_1b4 + 1;
            if (mUnk_1a8 < mUnk_1ac) {
                if (mUnk_1b4 == mUnk_1b8) {
                    mUnk_1b4 = 0;
                    mUnk_1c6 = mUnk_1c6 - 1;
                    if (mUnk_1c6 == 255) {
                        mUnk_1c6 = v1;
                        mUnk_1c4 = mUnk_1c4 + 1;
                    }
                    if (mUnk_1c4 >= 1) {
                        if (mUnk_1b8 < 21) {
                            mUnk_1b8 = mUnk_1b8 + 2;
                        }
                    }
                    func_ov130_021232bc(130);
                }
            } else if (mUnk_1b4 == mUnk_1b8) {
                mUnk_1b4 = 0;
                mUnk_1c6 = mUnk_1c6 - 1;
                if (mUnk_1c6 == 255) {
                    mUnk_1c6 = v1;
                }
                v5 = &data_ov130_0213acac[mUnk_1c6];
                switch (*v5) {
                    case 0:
                        *v5 = 1;
                        func_ov130_021232bc(131);
                        mUnk_1ac = 90;
                        mUnk_1a8 = 0;
                        v7 = data_ov130_02138d0c[mUnk_1cd * 6 + mUnk_1c6];
                        v3 = (u32) data_ov130_02137bf0 / 10;
                        if (v3 != 0) {
                            s32 v6 = 0;
                            do {
                                if (v7 == data_ov130_02137df8[v6].mUnk_00) {
                                    data_ov130_02137df0 = v6;
                                    data_0203d318 = data_ov130_02137df8[v6].mUnk_00;
                                    func_ov130_02122780();
                                    data_ov130_021395ec = data_ov130_02137df8[v6].mUnk_00;
                                    data_ov130_02137dec = data_ov130_02137df8[v6].mUnk_02;
                                    data_ov130_02137de0 = data_ov130_02137df8[v6].mUnk_04;
                                    data_ov130_02137de8 = data_ov130_02137df8[v6].mUnk_06;
                                    data_ov130_021395e4 = data_ov130_02137df8[v6].mUnk_08;
                                    break;
                                }
                                v6 = v6 + 1;
                            } while (v6 < v3);
                        }
                        func_ov130_0212ef70(0);
                        data_ov130_0213acb4 = 0;
                        RenderTextToScreenMap(129, 0, 0, 1, 0);
                        mUnk_1a4 = 0;
                        mUnk_1b0 = 90;
                        mUnk_1c5 = 6;
                        break;
                    default:
                        func_ov130_021232bc(130);
                        break;
                }
            }
            break;
        case 6:
            if (mUnk_1b0 != 0) {
                mUnk_1b0 = mUnk_1b0 - 1;
                if (mUnk_1b0 == 0) {
                    func_ov130_0212ef70(1);
                    mUnk_1c5 = 7;
                }
            }
            break;
        case 7:
            mUnk_1a8 = mUnk_1a8 + 1;
            if (mUnk_1a8 != mUnk_1ac) {
                mUnk_1a4 = func_ov130_02123108(mUnk_1a4, 132, 0);
            } else {
                if (mUnk_1c8 == func_ov130_02137460()) {
                    if (func_ov130_02137460() < 3) {
                        data_ov130_0213acb4 = (AdvanceRandomAndSetCaller() >> 16) % 3;
                    } else if (func_ov130_02137460() < 5) {
                        data_ov130_0213acb4 = ((AdvanceRandomAndSetCaller() >> 16) & 3) + 4;
                    } else {
                        data_ov130_0213acb4 = (AdvanceRandomAndSetCaller() >> 16) % 5 + 5;
                    }
                } else if (func_ov130_02137460() > 2) {
                    data_ov130_0213acb4 = (AdvanceRandomAndSetCaller() >> 16) % 3 + 1;
                } else {
                    data_ov130_0213acb4 = (AdvanceRandomAndSetCaller() >> 16) % 3;
                }
                func_ov130_021232bc(133);
                RenderTextToScreenMap(130, 0, 0, 1, 0);
                func_ov130_021236b0(20);
                mUnk_1b0 = 120;
                mUnk_1c5 = 8;
            }
            break;
        case 8:
            if (mUnk_1b0 != 0) {
                mUnk_1b0 = mUnk_1b0 - 1;
            }
            if (mUnk_1b0 == 0) {
                func_ov130_02137450(mUnk_1c8);
                func_ov130_02137430(mUnk_1c6);
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(0);
                RequestObjectIfChangedWithValue(0x151, 0, 0);
                data_ov130_0213ace4 = 1;
            }
            break;
    }
    return 1;
}

s32 UnkStruct_02138d48::DrawObject() {
    for (s32 v1 = data_02088804 - 1; v1 >= 0; v1--) {
        mUnk_64[data_ov130_0213accc[v1 & 0xff]].DrawItem();
    }
    func_ov130_0212ef1c();
    func_ov130_0212ee64();
    func_ov130_0212ec6c();
    func_ov130_0212eb9c(1);
    return 1;
}

s32 UnkStruct_02138d48::Release() {
    return 1;
}

void UnkStruct_02138d48::func_ov130_0212f094() {
    func_02023b58(data_ov130_02137ca0[mUnk_1cd], data_ov130_02137c80[mUnk_1cd]);
    if (mUnk_1cd == 3) {
        func_02023b44(256, 0);
    } else {
        func_02023b44(0, 0);
    }
}

u8 func_ov130_0212f084(void) {
    return data_ov130_0213acb4;
}

void UnkStruct_02138d48::func_ov130_0212efe4() {
    u16 *v1;
    if (mUnk_1cd != 4) {
        v1 = (u16 *) LoadFileToHeapAndStoreCache(data_ov130_02137c90[mUnk_1cd]);
        s32 v2;
        if (mUnk_1cd == 3) {
            v2 = 8;
        } else {
            v2 = 6;
        }
        for (s32 v3 = 0; v3 < v2; v3++) {
            GXS_LoadBGPltt(v1 + v3 * 32, (v3 + 7) * 32, 32);
        }
    } else {
        v1 = (u16 *) LoadFileToHeapAndStoreCache(0xc809);
        GXS_LoadBGPltt(v1 + 192, 96, 96);
    }
    FreeBlockIfNotNull(v1);
}

void UnkStruct_02138d48::func_ov130_0212ef70(s32 a) {
    u8 *v1 = (u8 *) LoadFileToHeapAndStoreCache(data_ov130_02137c90[mUnk_1cd]);
    if (a == 0) {
        GXS_LoadBGPltt(v1 + (mUnk_1c6 * 2 + 1) * 32, (mUnk_1c6 + 7) * 32, 32);
    } else {
        GXS_LoadBGPltt(v1 + mUnk_1c6 * 64, (mUnk_1c6 + 7) * 32, 32);
    }
    FreeBlockIfNotNull(v1);
}

void UnkStruct_02138d48::func_ov130_0212ef6c() {}

void UnkStruct_02138d48::func_ov130_0212ef1c() {
    if (func_ov130_02137480() != 4) {
        return;
    }
    func_ov130_02126290(data_02042590[mUnk_1c9 + 218], 128 - data_0208b5b4, 112);
    func_ov130_0212eb9c(0);
}

void UnkStruct_02138d48::func_ov130_0212ee64() {
    s32 v1;
    if (mUnk_1cd == 3) {
        v1 = 6;
    } else {
        v1 = 0;
    }
    if (mUnk_1c5 >= 6) {
        mUnk_1bc = mUnk_1bc + 1;
        if ((mUnk_1bc & 7) == 0) {
            mUnk_1c0 = mUnk_1c0 + 1;
            mUnk_1c0 = mUnk_1c0 & 3;
        }
    }
    if (mUnk_1c5 == 1) {
        return;
    }
    func_ov130_021262dc(data_02042590[data_ov130_02138ce0[mUnk_1c0]], data_ov130_02138cfc[mUnk_1c6 + v1],
                        data_ov130_02138cec[mUnk_1c6 + v1], -1, 1);
}

void UnkStruct_02138d48::func_ov130_0212ec6c() {
    u8 v1;
    if (mUnk_1c5 < 7) {
        return;
    }
    if (mUnk_1c5 < 8) {
        func_ov130_021262dc(data_02042590[52], 104, 112, -1, 1);
        v1 = AdvanceRandomAndSetCaller() % 100;
        func_ov130_021262dc(data_02042590[v1 / 10 + 34], 136, 112, -1, 1);
        func_ov130_021262dc(data_02042590[v1 % 10 + 34], 152, 112, -1, 1);
        return;
    }
    if (data_ov130_0213acb4 + 1 == 10) {
        v1 = 100;
    } else {
        v1 = 104;
    }
    func_ov130_021262dc(data_02042590[52], v1, 112, -1, 1);
    if (data_ov130_0213acb4 + 1 == 10) {
        func_ov130_021262dc(data_02042590[35], (u8) (v1 + 24), 112, -1, 1);
        v1 = v1 + 40;
    } else {
        v1 = v1 + 32;
    }
    func_ov130_021262dc(data_02042590[(data_ov130_0213acb4 + 1) % 10 + 34], v1, 112, -1, 1);
    func_ov130_021262dc(data_02042590[34], (u8) (v1 + 16), 112, -1, 1);
}

void UnkStruct_02138d48::func_ov130_0212eb9c(s32 a) {
    s32 v5;
    s32 v4;
    if (a != 0) {
        v5 = 1;
        v4 = 0;
    } else {
        v5 = 0;
        v4 = data_0208b5b4;
    }
    if (mUnk_1c8 != func_ov130_02137460()) {
        s32 v6 = 152 - v4;
        func_ov130_021262dc(data_02042590[50], v6, 72, -1, v5);
        func_ov130_021262dc(data_02042590[mUnk_1c8 + 24], v6, 72, -1, v5);
        func_ov130_021262dc(data_02042590[func_ov130_02137460() + 24], 176 - v4, 80, -1, v5);
    } else {
        func_ov130_021262dc(data_02042590[151], 124 - v4, 76, -1, v5);
    }
}

inline UnkStruct_02138d48::~UnkStruct_02138d48() {}

u8 data_ov130_02138ce0[4] = {0x43, 0x44, 0x45, 0x44};

Unk0204c9a4V data_ov130_02138ce4 = {(UnkStruct_0201325c * (*) (void) ) func_ov130_0212fec4, 0x14c, 0x14c};

u8 data_ov130_02138cfc[14] = {0x20, 0x58, 0xa8, 0xe0, 0xa8, 0x58, 0x20, 0x20, 0x60, 0xa0, 0xe0, 0xe0, 0xa0, 0x60};

u8 data_ov130_02138cec[14] = {0x60, 0xa0, 0xa0, 0x60, 0x20, 0x20, 0x40, 0x80, 0xa0, 0xa0, 0x80, 0x40, 0x20, 0x20};

u16 data_ov130_02138d0c[26] = {
    0x169, 0x172, 0x17a, 0x179, 0x17d, 0x17e, 0x180, 0x166, 0x173, 0x177, 0x16c, 0x16d, 0x175,
    0x16e, 0x174, 0x17b, 0x176, 0x17c, 0x16a, 0x16f, 0x168, 0x171, 0x167, 0x178, 0x170, 0x17f,
};

const u32 data_ov130_02137c80[4] = {0, 0, 0x100, 0x100};

const u32 data_ov130_02137c90[4] = {0xd816, 0xd818, 0xd819, 0xd815};

u8 data_ov130_0213acb4;

const u32 data_ov130_02137ca0[4] = {0, 0x100, 0, 0x100};
