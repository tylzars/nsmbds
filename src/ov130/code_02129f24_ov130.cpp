#include "ov130/unk_types.h"
#include "main/code_0200aed8.h"
#include "registers.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_0202509c.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_0212a758_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0200e73c.h"
#include "main/code_02024f1c.h"
#include "main/code_02003bf8.h"
#include "main/code_02023f80.h"
#include "main/code_0200da60.h"
#include "main/code_0201fb30.h"
#include "main/code_02010094.h"
#include "main/code_02006b64.h"
#include "main/code_020018ec.h"
#include "main/code_020017bc.h"
#include "main/code_02021108.h"
#include "main/code_02021d78.h"
#include "main/code_0200a234.h"
#include "main/code_02022a50.h"
#include "main/unk_types.h"
#include "code_02061d7c.h"
#include "ov130/code_0212cf7c_ov130.h"
#include "ov130/code_02132cd0_ov130.h"
#include "main/code_02023f04.h"
#include "main/code_02009560.h"
#include "main/code_02007f70.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "ov130/code_0212d688_ov130.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02005eb0.h"
#include "code_02060d30.h"
#include "code_02060d78.h"

static inline BOOL func_ov130_0212bf6c_inline(s32 a) {
    BOOL v1 = FALSE;
    if (data_0208b4c8[a].mDown != 0) {
        if (data_0208b4c8[a].mUnk_01 != 0) {
            v1 = TRUE;
        }
    }
    return v1;
}

static inline u32 func_02022890_inline(u32 a, u32 b, s32 c, s32 d, s32 e) {
    UnkStruct_02039208 v1(c, d, e);
    return func_02022890(a, b, v1, 0, 0, 0, 0);
}

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

Process *func_ov130_0212d688(void) {
    return new UnkStruct_02138bc8();
}

s32 UnkStruct_02138bc8::TryInitOnCreate() {
    u8 v4;
    s32 v3;
    u8 v5;
    u8 v6;
    u8 v7;
    u8 v1;
    u8 v9;
    u8 v11[4];
    void *v12;
    func_02024ee0();
    GX_SetBankForTex(1);
    GX_SetBankForTexPltt(0x40);
    GX_SetBankForBG(0x30);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetGraphicsMode(1, 1, 1);
    GXS_SetGraphicsMode(1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x200;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x100;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4008;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    mCount = data_02088804;
    v3 = 0;
    v4 = 3;
    do {
        for (v5 = 0; v5 < mCount; v5++) {
            if (v4 == data_ov130_0213acd0[v5]) {
                v3 = 1;
            }
        }
        if (v3 != 0) {
            break;
        }
        v4 = v4 - 1;
    } while (v4 != 0);
    if (v3 != 0 && v4 != 0 && v4 < 3) {
        mUnk_c76 = v4;
        for (v5 = 0; v5 < mCount; v5++) {
            if (v4 == data_ov130_0213acd0[v5]) {
                func_ov130_021346cc(v5, 3);
            }
        }
    } else {
        mUnk_c76 = 3;
    }
    SortIndices();
    for (v5 = 0; v5 < mCount; v5++) {
        data_ov130_0213acd4[v5] = func_ov130_02132dac(data_ov130_0213acd0[v5]);
    }
    LoadCompressedFileInto(0xc80d, G2_GetBG2CharPtr());
    v12 = LoadFileToHeapAndStoreCache(0xc809);
    GX_LoadBGPltt(v12, 0, 0x200);
    FreeBlockIfNotNull(v12);
    LoadCompressedFileInto(0xd803, G2_GetBG1ScrPtr());
    LoadCompressedFileInto(0xc807, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc80e, OBJ_VRAM_PTR);
    v12 = LoadFileToHeapAndStoreCache(0xc80a);
    GX_LoadOBJPltt(v12, 0, 0x200);
    FreeBlockIfNotNull(v12);
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    data_0208b594 = 0x16;
    G3X_SetFog(0, 0, 2, 0x1000);
    ResetVramAllocators();
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    mUnk_dc.mCamTarget.x = 0;
    mUnk_dc.mCamTarget.y = 0;
    mUnk_dc.mCamTarget.z = 0;
    mUnk_dc.mCamPos.x = 0;
    mUnk_dc.mCamPos.y = 0;
    mUnk_dc.mCamPos.z = 0x4000;
    mUnk_dc.mFovAngle = 0x800;
    mUnk_dc.RefreshMatrices();
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x100;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4008;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 1;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    LoadCompressedFileInto(0xc80d, G2S_GetBG2CharPtr());
    v12 = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(v12, 0, 0x200);
    FreeBlockIfNotNull(v12);
    LoadCompressedFileInto(0xc808, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc80e, SUB_OBJ_VRAM_PTR);
    v12 = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(v12, 0, 0x200);
    FreeBlockIfNotNull(v12);
    func_02023b44(0, 0);
    data_0208b590 = 0x14;
    v6 = 0;
    for (v5 = 0; v5 < mCount; v5++) {
        if (data_ov130_0213acd0[v5] == 3) {
            v6 = v6 + 1;
        }
    }
    if (v6 == mCount) {
        v9 = 1;
    } else {
        v9 = 0;
        v7 = 0;
        do {
            v1 = 0;
            for (v5 = 0; v5 < mCount; v5++) {
                if (v7 == data_ov130_0213acd0[v5]) {
                    v1 = 1;
                    break;
                }
            }
            if (v1 == 0 && v7 < 2) {
                break;
            }
            v7 = v7 + 1;
        } while (v7 < 4);
        u8 v10;
        u8 v16;
        u8 v8;
        v10 = 0;
        for (v16 = 0; v16 < 4; v16++) {
            v8 = 0;
            for (v5 = 0; v5 < mCount; v5++) {
                if (v16 == data_ov130_0213acd0[v5]) {
                    v8 = v8 + 1;
                    v11[v5] = v10;
                }
            }
            v10 = v10 + v8;
        }
    }
    for (v5 = 0; v5 < mCount; v5++) {
        mUnk_1a4[v5].func_ov130_0212ada0(v5, v9 != 0 ? 0 : v11[v5], data_ov130_0213acd8[v5], data_ov130_0213acd4[v5],
                                         mIndices, v9);
        mUnk_c28[v5] = 0;
        mUnk_c8d[v5] = 0;
        s32 v14 = 4 - mCount;
        mUnk_c95[mIndices[v5]] = (v14 * 0x40 + 0xa8 + v5 * (v14 * 0x20 + 0xa0)) / 4 + 8;
        mUnk_c91[mIndices[v5]] = 0x80;
    }
    if (GetPressedEntry() == 2) {
        mUnk_394.func_ov130_0212a388();
        mUnk_3dc.func_ov130_0212a260();
    }
    gSceneHooks = &data_ov130_0213ac78;
    mUnk_c78 = 0;
    mUnk_c70 = 0;
    mUnk_c71 = 0;
    mUnk_c72 = 0;
    mCycle = 0;
    mUnk_c6a = 0x10;
    mUnk_c7b = -1;
    if (GetPressedEntry() != 2) {
        mChoiceIndex = 0;
    } else {
        mChoiceIndex = GetChoiceIndex();
    }
    func_02024ad0(&data_ov130_0213ad08);
    data_ov130_0213ad08.func_ov130_02135230(0);
    func_02006674(1);
    func_ov130_021236b0(0x16);
    func_02023bfc();
    mUnk_424.InitEmitterManagers(0);
    return 1;
}

s32 UnkStruct_02138bc8::AdvanceOnExecute() {
    s32 v1 = 0;
    s32 v2;
    u8 v3;
    s32 v4;
    u8 v5;
    if (data_0208b668 & 1) {
        mUnk_424.AdvanceEmitterManagers();
    }
    switch (mState) {
        case 0:
            if (data_0208b614->IsFadeClear() != 0) {
                GetPressedEntry();
                mTimer = 30;
                mIndex = mCount - 1;
                mUnk_1a4[mIndices[mIndex]].func_ov130_0212a690();
                mState = 1;
            }
            break;
        case 1:
            if (mTimer != 0) {
                mTimer = mTimer - data_0203996c;
                break;
            }
            for (v2 = 0; v2 < mCount; v2++) {
                mUnk_1a4[v2].UpdateItem();
            }
            for (v2 = mIndex; v2 < mCount; v2++) {
                if (mUnk_1a4[mIndices[v2]].func_ov130_0212a4cc() == 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            mIndex = mIndex - 1;
            if (mIndex == 255) {
                mTimer = 30;
                mState = 2;
            } else {
                mUnk_1a4[mIndices[mIndex]].func_ov130_0212a690();
            }
            break;
        case 2:
            mTimer = mTimer - data_0203996c;
            if (mTimer == 0) {
                for (v3 = 0; v3 < mCount; v3++) {
                    mUnk_1a4[v3].mUnk_58 = 1;
                }
                mTimer = 120;
                func_ov130_021232bc(134);
                mState = 3;
            }
            break;
        case 3:
            mTimer = mTimer - data_0203996c;
            if (mTimer == 0) {
                mState = 4;
            }
            break;
        case 4:
            for (v3 = 0; v3 < mCount; v3++) {
                mUnk_1a4[v3].func_ov130_0212a6e4();
                if (mUnk_1a4[v3].mCountRemaining != 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            for (v3 = 0; v3 < mCount; v3++) {
                mUnk_1a4[v3].mUnk_58 = 0;
            }
            mTimer = 30;
            mState = 5;
            break;
        case 5:
            mTimer = mTimer - data_0203996c;
            if (mTimer == 0) {
                v3 = GetRoundCount() - GetRoundIndex();
                if (GetPressedEntry() == 1 && v3 == 0) {
                    mTimer = 60;
                } else {
                    mStep = 0;
                    for (v2 = 0; v2 < mCount; v2++) {
                        mUnk_1a4[v2].func_ov130_0212a638();
                    }
                }
                mState = 6;
            }
            break;
        case 6:
            for (v2 = 0; v2 < mCount; v2++) {
                if (func_ov130_0212bf6c_inline(v2)) {
                    func_ov130_021232bc(15);
                    break;
                }
            }
            if (v2 >= mCount) {
                break;
            }
            func_ov130_0212b654();
            v5 = GetRoundCount() - GetRoundIndex();
            mUnk_c7a = 0;
            if (GetPressedEntry() == 2) {
                for (v3 = 0; v3 < mCount; v3++) {
                    if (data_ov130_0213acd8[v3] >= 200) {
                        mUnk_c7a = 1;
                    }
                }
            }
            if ((GetPressedEntry() == 1 && v5 == 0) || (GetPressedEntry() == 2 && mUnk_c7a != 0)) {
                mTimer = 1;
                func_ov130_021234fc(0, 0x8777);
                mState = 10;
            } else {
                mTimer = 0;
                mIndex = mCount - 1;
                mState = 7;
            }
            break;
        case 7:
            if (mTimer != 0) {
                mTimer = mTimer - data_0203996c;
                break;
            }
            if (func_ov130_0212b374() != 0) {
                for (v2 = 0; v2 < mCount; v2++) {
                    mUnk_1a4[v2].func_ov130_0212a5a8();
                }
                func_ov130_021232bc(5);
                mState = 8;
            }
            break;
        case 8:
            for (v2 = 0; v2 < mCount; v2++) {
                mUnk_1a4[v2].UpdateItem();
                if (mUnk_1a4[v2].func_ov130_0212a4cc() == 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            if (GetPressedEntry() == 2) {
                mState = 9;
            } else {
                mUnk_c5c = 0;
                mState = 15;
            }
            break;
        case 9:
            for (v2 = 0; v2 < mCount; v2++) {
                if (func_ov130_0212bf6c_inline(v2)) {
                    func_ov130_021232bc(15);
                    break;
                }
            }
            if (v2 >= mCount) {
                break;
            }
            mUnk_394.func_ov130_0212a388();
            mUnk_3dc.func_ov130_0212a260();
            {
                UnkStruct_020391e8 v10(0x58000, 0x28000);
                {
                    UnkStruct_020391e8 v11(v10);
                    mUnk_394.StartEasedMove(&v11, 0x20000);
                }
                v10.mUnk_04 = 0xa8000;
                v10.mUnk_08 = 0x70000;
                {
                    UnkStruct_020391e8 v12(v10);
                    mUnk_3dc.StartEasedMove(&v12, 0x20000);
                }
                mState = 15;
            }
            break;
        case 10:
            mTimer = mTimer - data_0203996c;
            if (mTimer == 0) {
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(0);
                data_ov130_0213ad08.StartFadeOut(1, 0);
                mState = 11;
            }
            break;
        case 11:
            if (data_ov130_0213ad08.IsFaded() != 0) {
                for (v2 = 0; v2 < mCount; v2++) {
                    mUnk_1a4[v2].mUnk_50 = 0;
                }
                LoadCompressedFileInto(0xd804, G2_GetBG1ScrPtr());
                func_ov130_0212b04c();
                for (v2 = 0; v2 < mCount; v2++) {
                    mUnk_1a4[v2].func_ov130_0212a478(mIndices);
                }
                mUnk_c75 = mCount - 1 - mUnk_c74;
                func_02024ad0(&data_ov130_0213ad08);
                data_ov130_0213ad08.func_ov130_02135230(0);
                data_ov130_0213ad08.StartFadeIn(1, 0);
                mUnk_c78 = 2;
                mState = 12;
            }
            break;
        case 12:
            if (data_ov130_0213ad08.IsFadeClear() != 0) {
                mIndex = mCount - 1;
                mTimer = 50;
                mState = 13;
            }
            break;
        case 13:
            if (mTimer != 0) {
                mTimer = mTimer - data_0203996c;
                break;
            }
            if (mIndex == mUnk_c74) {
                s32 v6;
                switch (mUnk_c74) {
                    default:
                        v6 = 0;
                        break;
                    case 0:
                        v6 = 1;
                        break;
                }
                v3 = v6;
                for (v2 = 0; v2 <= mUnk_c74; v2++) {
                    mUnk_1a4[mIndices[v2]].func_ov130_0212a430(data_ov130_02137c40[v2 + mUnk_c74 * 4], 1, v3);
                }
                mTimer = 80;
                func_ov130_021232bc(data_ov130_02137c30[data_ov130_0213acd0[mIndices[mIndex]]]);
                mState = 14;
            } else {
                v3 = mIndices[mIndex];
                mUnk_1a4[v3].func_ov130_0212a430(data_ov130_02137c60[mCount + mUnk_c75 * 4 - mIndex], 2, 2);
                func_ov130_021232bc(data_ov130_02137c30[data_ov130_0213acd0[mIndices[mIndex]]]);
                mIndex = mIndex - 1;
                if (mIndex == mUnk_c74) {
                    mTimer = 60;
                } else {
                    mTimer = 50;
                }
            }
            break;
        case 14:
            mTimer = mTimer - data_0203996c;
            if (data_ov130_0213acd0[data_020887f0] == 0) {
                mUnk_c60 = func_02022890_inline(mUnk_c60, 11, 0, 0, 0);
                mUnk_c64 = func_02022890_inline(mUnk_c64, 12, 0, 0, 0);
            }
            if (mTimer == 0) {
                if (mUnk_c74 != 3) {
                    data_0208b594 = 31;
                } else {
                    data_0208b590 = 28;
                    data_0208b594 = data_0208b594 | 1;
                }
                if (mUnk_c74 == mCount - 1) {
                    v4 = 27;
                } else if (data_ov130_0213acd0[data_020887f0] == 0) {
                    v4 = 26;
                } else {
                    v4 = 28;
                }
                func_ov130_021233e0(v4, 0, 127, 0x7f000, 1);
                mUnk_c7b = 0;
                mState = 15;
                mUnk_c5c = mUnk_c74 == 0 ? 181 : 176;
            }
            break;
        case 15:
            if (data_ov130_0213acd0[data_020887f0] == 0) {
                mUnk_c60 = func_02022890_inline(mUnk_c60, 11, 0, 0, 0);
                mUnk_c64 = func_02022890_inline(mUnk_c64, 12, 0, 0, 0);
            }
            if (mUnk_c7b == 0 && CountPlayingSeqsOfPlayerOne() == 0) {
                func_ov130_021234fc(127, 0x21dd);
                mUnk_c7b = 1;
            }
            if (GetPressedEntry() == 1) {
                func_ov130_0212af50();
                if (GetRoundCount() == GetRoundIndex()) {
                    if (mUnk_c70 == 0) {
                        if (!func_ov130_0212bf6c_inline(data_0208b4c4)) {
                            break;
                        }
                        if ((u8) (data_0208b4c8[data_020887f0].mX - 88) >= 128) {
                            break;
                        }
                        if ((u8) (data_0208b4c8[data_020887f0].mY - mUnk_c5c + 32) >= 48) {
                            break;
                        }
                        func_0200e7c4(0);
                        mUnk_c70 = 1;
                        func_ov130_021232bc(30);
                    } else {
                        if (mUnk_c71 != 0) {
                            break;
                        }
                        if (func_0200e7ac(0) == 0) {
                            break;
                        }
                        for (v3 = 0; v3 < mCount; v3++) {
                            func_ov130_021346cc(v3, mIndices[v3]);
                        }
                        func_02024ab8();
                        RequestObjectIfChangedWithValue(0x14a, 0, 0x7fff);
                        func_ov130_021232bc(15);
                        func_0200e7b8(0);
                        mUnk_c71 = 1;
                    }
                } else {
                    for (v2 = 0; v2 < mCount; v2++) {
                        if (func_ov130_0212bf6c_inline(v2)) {
                            mUnk_c70 = 1;
                            func_ov130_021232bc(15);
                            break;
                        }
                    }
                    if (v2 >= mCount) {
                        break;
                    }
                    func_02024ad0(&data_ov130_0213ad08);
                    data_ov130_0213ad08.func_ov130_02135230(0);
                    RequestObjectIfChangedWithValue(0x14c, 0, 0);
                    func_0200e7b8(0);
                    mUnk_c71 = 1;
                }
            } else if (mUnk_c7a != 0) {
                func_ov130_0212af50();
                if (mUnk_c70 == 0) {
                    if (!func_ov130_0212bf6c_inline(data_0208b4c4)) {
                        break;
                    }
                    if ((u8) (data_0208b4c8[data_020887f0].mX - 88) >= 128) {
                        break;
                    }
                    if ((u8) (data_0208b4c8[data_020887f0].mY - mUnk_c5c + 32) >= 48) {
                        break;
                    }
                    func_0200e7c4(0);
                    mUnk_c70 = 1;
                    func_ov130_021232bc(30);
                } else {
                    if (mUnk_c71 != 0) {
                        break;
                    }
                    if (func_0200e7ac(0) == 0) {
                        break;
                    }
                    for (v3 = 0; v3 < mCount; v3++) {
                        func_ov130_021346cc(v3, mIndices[v3]);
                    }
                    func_02024ab8();
                    RequestObjectIfChangedWithValue(0x14a, 0, 0x7fff);
                    func_ov130_021232bc(15);
                    func_0200e7b8(0);
                    mUnk_c71 = 1;
                }
            } else {
                mUnk_394.UpdateItem();
                mUnk_3dc.UpdateItem();
                if (mUnk_394.func_ov130_0212a354(mChoiceIndex) != 0) {
                    func_02024ad0(&data_ov130_0213ad08);
                    data_ov130_0213ad08.func_ov130_02135230(0);
                    RequestObjectIfChangedWithValue(gNextObjectId, 0, 0);
                    func_ov130_021232bc(15);
                    mUnk_394.mIsEnabled = 0;
                    mUnk_3dc.mIsEnabled = 0;
                } else if (mUnk_3dc.func_ov130_0212a22c(mChoiceIndex) != 0) {
                    func_02024ab8();
                    RequestObjectIfChangedWithValue(0x150, 0, 0x7fff);
                    func_ov130_021232bc(15);
                    mUnk_394.mIsEnabled = 0;
                    mUnk_3dc.mIsEnabled = 0;
                }
            }
            break;
    }
    return 1;
}

s32 UnkStruct_02138bc8::DrawObject() {
    func_02022be4();
    mCycle = mCycle + 1;
    if (mCycle >= 60) {
        mCycle = 0;
    }
    s32 v1;
    for (v1 = 0; v1 < data_02088804; v1++) {
        mUnk_1a4[v1].DrawItem();
    }
    func_ov130_0212bad4();
    if (GetPressedEntry() == 2) {
        mUnk_394.DrawItem();
        mUnk_3dc.DrawItem();
        if ((mState >= 2 && mState < 7) || (mState >= 8 && mState <= 9)) {
            func_ov130_0212ba4c();
            if (mState == 9) {
                func_ov130_0212bc28();
            }
        }
        if (mState == 15) {
            if (mUnk_c5c != 0) {
                if (mUnk_c70 == 0) {
                    func_ov130_0212bbbc();
                }
            } else {
                func_ov130_0212b9d4();
            }
        } else if (mState == 6 || mState == 9) {
            func_ov130_0212bb34();
        }
    } else {
        if ((mState >= 2 && mState < 7) || mState == 8) {
            func_ov130_0212ba4c();
        }
        if (mState == 15) {
            if (mUnk_c78 != 2) {
                func_ov130_0212ba4c();
            }
            if (mUnk_c5c != 0) {
                if (mUnk_c70 == 0) {
                    func_ov130_0212bbbc();
                }
            } else {
                func_ov130_0212bb34();
            }
        } else if (mState == 6) {
            func_ov130_0212bb34();
        }
    }
    return 1;
}

s32 UnkStruct_02138bc8::Release() {
    gSceneHooks = 0;
    func_0200e798();
    return 1;
}

void UnkStruct_02138bc8::func_ov130_0212bc28() {
    s32 v1 = data_ov130_0213acd8[data_020887f0];
    u8 v2 = data_0203bcd4 == 74 ? 112 : 152;
    s32 v3 = 0;
    if (v1 >= 200) {
        return;
    }
    AddOamEntriesToSecondList(data_02042590[217], 128, 136);
    v1 = 200 - v1;
    if (v1 >= 100) {
        AddOamEntriesToSecondList(data_02042590[v1 / 100 + 14], v2, 144);
        v1 = v1 % 100;
        v3 = 1;
    }
    if (v3 != 0 || v1 >= 10) {
        AddOamEntriesToSecondList(data_02042590[v1 / 10 + 14], (u8) (v2 + 16), 144);
        v1 = v1 % 10;
    }
    AddOamEntriesToSecondList(data_02042590[v1 + 14], (u8) (v2 + 32), 144);
}

void UnkStruct_02138bc8::func_ov130_0212bbbc() {
    mUnk_c58 = mUnk_c58 + 1;
    if (mUnk_c58 >= 60) {
        mUnk_c58 = 0;
    }
    if (mUnk_c58 >= 36) {
        AddOamEntriesToSecondList(data_02042590[120], 128, mUnk_c5c);
    } else {
        AddOamEntriesToSecondList(data_02042590[121], 128, mUnk_c5c);
    }
}

void UnkStruct_02138bc8::func_ov130_0212bb34() {
    if (mUnk_c70 != 0) {
        return;
    }
    mUnk_c72 = mUnk_c72 + data_0203996c;
    if (mUnk_c72 >= 40) {
        mUnk_c72 = 0;
    }
    if (mUnk_c72 < 20) {
        AddOamEntriesToSecondList(data_02042590[48], 232, 168);
    } else {
        AddOamEntriesToSecondList(data_02042590[49], 232, 168);
    }
}

void UnkStruct_02138bc8::func_ov130_0212bad4() {
    AddOamEntriesWithScaleAndAngle(0, data_02042590[mUnk_c78 + 57], 128, mUnk_c6a, -1, 1, 0x1000, 0x1000, 0, -1);
}

void UnkStruct_02138bc8::func_ov130_0212ba4c() {
    s32 v1 = mUnk_1a4[data_020887f0].mUnk_64;
    if (GetPressedEntry() == 2 && mState >= 8 && mState <= 9) {
        AddOamEntriesToSecondList(data_02042590[v1 + 152], 128, 64);
    } else {
        AddOamEntriesToSecondList(data_02042590[v1 + 152], 128, 96);
    }
}

void UnkStruct_02138bc8::func_ov130_0212b9d4() {
    if (IsChoiceOwnIndex() != 0) {
        AddOamEntriesToSecondList(data_02042590[222], 128, 168);
    } else {
        AddOamEntriesToSecondList(data_02042590[223], 128, 168);
        s32 v1;
        if (data_0203bcd4 == 74) {
            v1 = 128;
        } else {
            v1 = 80;
        }
        AddOamEntriesToSecondList(data_02042590[GetChoiceIndex() + 224], v1, 162);
    }
}

void ClearFourWordTable(void) {
    s32 v1;
    for (v1 = 0; v1 < 4; v1++) {
        data_ov130_0213ac68[v1] = 0;
    }
}

void UnkStruct_02138bc8::SortIndices() {
    u16 v1[4] = {0, 0, 0, 0};
    u8 v2[4] = {0, 0, 0, 0};
    s32 v4;
    s32 v8;
    u8 v5;
    u8 v3 = 0;
    u8 v9;
    u16 v10;
    s32 v11;
    for (v4 = 0; v4 < 4; v4++) {
        v5 = 0;
        for (v11 = 0; v11 < data_02088804; v11++) {
            if (v4 == data_ov130_0213acd0[(u8) v11]) {
                v2[v5] = v11;
                v1[v5] = data_ov130_0213acd8[(u8) v11];
                v5++;
            }
        }

        if (v5 > 1) {
            for (v11 = 0; v11 < v5 - 1; v11++) {
                for (v8 = v11 + 1; v8 < v5; v8++) {
                    if (v1[v11] < v1[v8]) {
                        v9 = v2[v11];
                        v2[v11] = v2[v8];
                        v2[v8] = v9;
                        v10 = v1[v11];
                        v1[v11] = v1[v8];
                        v1[v8] = v10;
                    }
                }
            }

            for (v11 = 0; v11 < v5; v11++) {
                mIndices[v3] = v2[v11];
                v3++;
            }

        } else if (v5 == 1) {
            mIndices[v3] = v2[0];
            v3++;
        }
    }
}

void UnkStruct_02138bc8::func_ov130_0212b654() {
    u16 v1[4] = {0, 0, 0, 0};
    s32 v3;
    s32 v4;
    s32 v5;
    v1[0] = data_ov130_0213acd8[0];
    mIndices[0] = 0;
    for (v3 = 1; v3 < 4; v3++) {
        u16 v6 = data_ov130_0213acd8[(u8) v3];
        for (v4 = 0; v4 < v3; v4++) {
            if (v1[v4] < v6) {
                for (v5 = v3; v5 > v4; v5--) {
                    mIndices[v5] = mIndices[v5 - 1];
                    v1[v5] = v1[v5 - 1];
                }
                mIndices[v4] = v3;
                v1[v4] = v6;
                break;
            }
        }
        if (v4 == v3) {
            mIndices[v4] = v3;
            v1[v4] = v6;
        }
    }
    u16 v8;
    s32 v7;
    s32 v9;
    for (v7 = 0; v7 < mCount;) {
        func_ov130_021346cc(mIndices[v7], v7);
        v8 = 0;
        for (v9 = v7 + 1; v9 < mCount; v9++) {
            if (v1[v7] != v1[v9]) {
                break;
            }
            func_ov130_021346cc(mIndices[v9], v7);
            v8++;
        }
        if (v7 == 0) {
            mUnk_c74 = v8;
        }
        v7 = v7 + v8 + 1;
    }
    for (v3 = 0; v3 < mCount; v3++) {
        data_ov130_0213accc[(u8) v3] = mIndices[v3];
    }
    RefreshChoiceIndex();
}

BOOL UnkStruct_02138bc8::func_ov130_0212b374() {
    s32 v1 = 0;
    s32 v2;
    for (v2 = 0; v2 < mCount; v2++) {
        mUnk_1a4[v2].UpdateItem();
    }
    switch (mStep) {
        case 0:
            for (v2 = 0; v2 < mCount; v2++) {
                if (mUnk_1a4[v2].func_ov130_0212a4cc() == 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            for (v2 = 0; v2 < mCount; v2++) {
                mUnk_1a4[v2].func_ov130_0212a638();
                mUnk_1a4[v2].mUnk_54 = 1;
                mUnk_1a4[v2].func_ov130_0212a478(mIndices);
            }
            mStepTimer = 30;
            mStep = 1;
            break;
        case 1:
            mStepTimer = mStepTimer - 1;
            if (mStepTimer == 0) {
                mStep = 2;
            }
            break;
        case 2:
            if (mUnk_c78 == 0) {
                mUnk_c6a = mUnk_c6a - 3;
                if (mUnk_c6a <= -24) {
                    mUnk_c78 = 1;
                }
            } else if (mUnk_c6a < 16) {
                mUnk_c6a = mUnk_c6a + 3;
                if (mUnk_c6a >= 16) {
                    mUnk_c6a = 16;
                    mStepTimer = 30;
                    mStep = 3;
                }
            }
            break;
        case 3:
            mStepTimer = mStepTimer - 1;
            if (mStepTimer == 0) {
                mIndex = mCount - 1;
                mUnk_1a4[data_ov130_0213accc[mIndex]].func_ov130_0212a4f8(mIndices);
                mStep = 4;
            }
            break;
        case 4:
            for (v2 = 0; v2 < mCount; v2++) {
                if (mUnk_1a4[v2].func_ov130_0212a4cc() == 0) {
                    v1 = 1;
                }
            }
            if (v1 != 0) {
                break;
            }
            mIndex = mIndex - 1;
            if (mIndex == 255) {
                for (v2 = 0; v2 < mCount; v2++) {
                    mUnk_1a4[v2].mUnk_54 = 1;
                }
                mStep = 5;
            } else {
                mUnk_1a4[data_ov130_0213accc[mIndex]].func_ov130_0212a4f8(mIndices);
            }
            break;
        case 5:
            return 1;
    }
    return 0;
}

void UnkStruct_02138bc8::RefreshChoiceIndex() {
    s8 v1[4] = {-1, -1, -1, -1};
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = 3;
    s32 v6;
    s8 *v5 = v1;
    s32 v7 = mCount;
    do {
        for (v6 = 0; v6 < v7; v6++) {
            if (v4 == data_ov130_0213acd0[(u8) v6]) {
                *v5++ = v6;
                v3++;
                v2++;
            }
        }
        v4--;
    } while (v2 == 0);
    if (v3 <= 1) {
        mChoiceIndex = v1[0];
    } else {
        mChoiceIndex = v1[(AdvanceRandomAndSetCaller() >> 16) % v3];
    }
    SetChoiceIndex(mChoiceIndex);
}

void UnkStruct_02138bc8::func_ov130_0212b04c() {
    s32 v1;
    s32 v2;
    if (data_ov130_0213acd0[data_020887f0] == 0) {
        LoadCompressedFileInto(0xd813, G2_GetBG2ScrPtr());
        LoadCompressedFileInto(0xd813, G2S_GetBG2ScrPtr());
        v1 = 0x10000;
        if (mUnk_c74 == 3) {
            LoadCompressedFileInto(0xd81a, G2S_GetBG3CharPtr());
            LoadCompressedFileInto(0xd811, G2S_GetBG3ScrPtr());
            mUnk_c54 = 61;
            v2 = 1;
        } else {
            LoadCompressedFileInto(0xd81a, G2_GetBG3CharPtr());
            LoadCompressedFileInto(0xd811, G2_GetBG3ScrPtr());
            v2 = 0;
            if (mUnk_c74 == 2) {
                mUnk_c54 = -19;
            } else {
                mUnk_c54 = -3;
            }
        }
    } else {
        LoadCompressedFileInto(0xc807, G2_GetBG2ScrPtr());
        LoadCompressedFileInto(0xc807, G2S_GetBG2ScrPtr());
        v1 = 0x1000;
        if (mUnk_c74 == 3) {
            LoadCompressedFileInto(0xd81b, G2S_GetBG3CharPtr());
            LoadCompressedFileInto(0xd812, G2S_GetBG3ScrPtr());
            mUnk_c54 = 61;
            v2 = 1;
        } else {
            LoadCompressedFileInto(0xd81b, G2_GetBG3CharPtr());
            LoadCompressedFileInto(0xd812, G2_GetBG3ScrPtr());
            v2 = 0;
            if (mUnk_c74 == 2) {
                mUnk_c54 = -19;
            } else {
                mUnk_c54 = -3;
            }
        }
        mUnk_c4c = v2;
        mUnk_c3c = 0;
        mUnk_c40 = mUnk_c54 << 12;
        mUnk_c34 = mUnk_c3c;
        mFixedY = (mUnk_c54 + 160) << 12;
        mFixedYPerCall = 0;
        mUnk_c48 = 0x8000;
        mUnk_c54 = mUnk_c54 + 160;
    }
    mUnk_c18.mUnk_00[0] = (s32) (((s64) data_02080304[1] * v1 + 0x800) >> 12);
    mUnk_c18.mUnk_00[1] = (s32) (((s64) data_02080304[0] * v1 + 0x800) >> 12);
    mUnk_c18.mUnk_00[2] = -mUnk_c18.mUnk_00[1];
    mUnk_c18.mUnk_00[3] = mUnk_c18.mUnk_00[0];
    data_ov130_0213ac78.func_ov130_0212a100(&mUnk_c18, 128, 152, 0, mUnk_c54, v2);
}

void UnkStruct_02138bc8::func_ov130_0212af50() {
    if (data_ov130_0213acd0[data_020887f0] == 0) {
        data_ov130_0213ac78.func_ov130_0212a014();
        return;
    }
    if (mUnk_c48 == 0) {
        return;
    }
    mFixedYPerCall = mFixedYPerCall + 0x800;
    if (mFixedYPerCall >= mUnk_c48) {
        mFixedYPerCall = mUnk_c48;
    }
    mFixedY = mFixedY - mFixedYPerCall;
    if (mFixedY <= mUnk_c40) {
        mFixedY = mUnk_c40;
        mUnk_c48 = mUnk_c48 >> 1;
        if (mUnk_c48 == 0x1000) {
            mUnk_c48 = 0;
        } else {
            mFixedYPerCall = -(mFixedYPerCall >> 1);
        }
    }
    data_ov130_0213ac78.func_ov130_0212a100(&mUnk_c18, 128, 152, 0, mFixedY >> 12, mUnk_c4c);
}

UnkStruct_0212aec4::UnkStruct_0212aec4() {}

UnkStruct_0212aec4::~UnkStruct_0212aec4() {}

void UnkStruct_0212aec4::func_ov130_0212ada0(s32 a, s32 b, s32 c, s32 d, u8 *e, u8 f) {
    s32 v1;
    for (v1 = 0; a != e[v1]; v1++) {
    }
    mIndex = a;
    mUnk_50 = 1;
    mUnk_78 = f;
    if (mUnk_78 != 0) {
        mUnk_54 = 0;
    } else {
        mUnk_54 = 1;
    }
    mUnk_58 = 0;
    mCount = c;
    mCountRemaining = d;
    mUnk_68 = 0;
    s32 v2 = data_02088804 - 1;
    if (b > v2) {
        mUnk_64 = v2;
    } else {
        mUnk_64 = b;
    }
    if (a == data_020887f0) {
        mUnk_6c = 1;
    } else {
        mUnk_6c = 0;
    }
    mCycle = 0;
    mUnk_74 = 0;
    InitMovingWidget(0, 384, (u8) (v1 * gSpacingY[v2] + gOffsetY[v2]), 0, 0);
    Unk02088850 *v3 = &data_02088850[a];
    if (v3->mUnk_1d == 0) {
        v3 = 0;
    }
    v3->RenderTextToObjVram(2, a, 0, 0);
}

void UnkStruct_0212aec4::DrawItem() {
    s32 v3;
    s32 v1 = mCount;
    BOOL v2 = 0;
    if (mUnk_50 == 0) {
        return;
    }
    if (mUnk_6c != 0) {
        mCycle++;
        if (mCycle >= 60) {
            mCycle = 0;
        }
        if (mCycle >= 36) {
            v3 = 5;
        } else {
            v3 = 6;
        }
    } else {
        v3 = -1;
    }
    if (mUnk_50 == 1) {
        if (mUnk_54 != 0) {
            s32 v4;
            s32 v5;
            if (mUnk_68 == 0) {
                v4 = mPosX - 88;
                v5 = mPosY + 8;
            } else {
                v4 = 128;
                v5 = mPosY - 32;
            }
            AddOamEntriesWithScaleAndAngle(0, data_02042590[mUnk_64 + 0x35], v4, v5, -1, 1, 0x1000, 0x1000, 0, -1);
        }
        if (v1 >= 100) {
            AddOamEntriesWithScaleAndAngle(0, data_02042590[v1 / 100 + 4], mPosX + 60, mPosY + 4, -1, 1, 0x1000, 0x1000,
                                           0, -1);
            v1 = v1 % 100;
            v2 = 1;
        }
        if (v2 != 0 || v1 >= 10) {
            AddOamEntriesWithScaleAndAngle(0, data_02042590[v1 / 10 + 4], mPosX + 68, mPosY + 4, -1, 1, 0x1000, 0x1000,
                                           0, -1);
        }
        AddOamEntriesWithScaleAndAngle(0, data_02042590[v1 % 10 + 4], mPosX + 76, mPosY + 4, -1, 1, 0x1000, 0x1000, 0,
                                       -1);
        if (mUnk_58 == 1) {
            s32 v6 = mCountRemaining;
            AddOamEntriesWithScaleAndAngle(0, data_02042590[47], mPosX + 96, mPosY + 4, -1, 1, 0x1000, 0x1000, 0, -1);
            BOOL v7 = 0;
            if (v6 >= 100) {
                AddOamEntriesWithScaleAndAngle(0, data_02042590[v6 / 100 + 24], mPosX + 104, mPosY + 4, -1, 1, 0x1000,
                                               0x1000, 0, -1);
                v6 = v6 % 100;
                v7 = 1;
            }
            if (v7 != 0 || v6 >= 10) {
                AddOamEntriesWithScaleAndAngle(0, data_02042590[v6 / 10 + 24], mPosX + 112, mPosY + 4, -1, 1, 0x1000,
                                               0x1000, 0, -1);
                v6 = v6 % 10;
            }
            AddOamEntriesWithScaleAndAngle(0, data_02042590[v6 % 10 + 24], mPosX + 120, mPosY + 4, -1, 1, 0x1000,
                                           0x1000, 0, -1);
        }
        AddOamEntriesWithScaleAndAngle(0, data_02042590[mIndex + 0xd3], mPosX, mPosY, -1, 1, 0x1000, 0x1000, 0, -1);
        AddOamEntriesWithScaleAndAngle(0, data_02042590[mIndex], mPosX, mPosY, v3, 1, 0x1000, 0x1000, 0, -1);
        return;
    }
    if (mUnk_54 != 0) {
        s32 v4;
        s32 v5;
        if (mUnk_68 == 0) {
            v4 = mPosX - 88;
            v5 = mPosY + 8;
        } else {
            v4 = 128;
            v5 = mPosY - 24;
        }
        AddOamEntriesToSecondList(data_02042590[mUnk_64 + 0x35], v4, v5);
    }
    if (v1 >= 100) {
        AddOamEntriesToSecondList(data_02042590[v1 / 100 + 4], mPosX + 60, mPosY + 4);
        v1 = v1 % 100;
        v2 = 1;
    }
    if (v2 != 0 || v1 >= 10) {
        AddOamEntriesToSecondList(data_02042590[v1 / 10 + 4], mPosX + 68, mPosY + 4);
        v1 = v1 % 10;
    }
    AddOamEntriesToSecondList(data_02042590[v1 % 10 + 4], mPosX + 76, mPosY + 4);
    AddOamEntriesToSecondList(data_02042590[mIndex + 0xd3], mPosX, mPosY);
    AddOamEntriesToSecondListEx(data_02042590[mIndex], mPosX, mPosY, v3, -1);
}

void UnkStruct_0212aec4::func_ov130_0212a6e4() {
    if (mCountRemaining == 0) {
        return;
    }
    data_ov130_0213acd8[mIndex & 0xff]++;
    mCount++;
    mCountRemaining--;
    if (mUnk_64 == 0) {
        mUnk_74 = func_ov130_02123178(mUnk_74, 1, 136, 0);
    }
}

void UnkStruct_0212aec4::func_ov130_0212a690() {
    s32 v2 = mPosY;
    mUnk_40.mUnk_04 = 0x80000;
    mUnk_40.mUnk_08 = v2 << 12;
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_40.mUnk_04;
    v1.mUnk_08 = mUnk_40.mUnk_08;
    StartEasedMove(&v1, 0x10000);
}

void UnkStruct_0212aec4::func_ov130_0212a638() {
    s32 v2 = mPosY;
    mUnk_40.mUnk_04 = -0x80000;
    mUnk_40.mUnk_08 = v2 << 12;
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_40.mUnk_04;
    v1.mUnk_08 = mUnk_40.mUnk_08;
    StartLinearMove(&v1, 0x10000);
}

void UnkStruct_0212aec4::func_ov130_0212a5a8() {
    u8 v1;
    for (v1 = 0; mIndex != data_ov130_0213accc[v1]; v1++) {
    }
    s32 v3 = mPosY;
    mUnk_40.mUnk_04 = (v1 * 12 + 120) << 12;
    mUnk_40.mUnk_08 = v3 << 12;
    UnkStruct_020391e8 v2;
    v2.mUnk_04 = mUnk_40.mUnk_04;
    v2.mUnk_08 = mUnk_40.mUnk_08;
    StartLinearMove(&v2, 0x10000);
}

void UnkStruct_0212aec4::func_ov130_0212a4f8(u8 *a) {
    s32 v2;
    s32 v1 = mIndex;
    for (v2 = 0; v1 != a[v2]; v2++) {
    }
    s32 y;
    y = v2 * gSpacingY[data_02088804 - 1] + gOffsetY[data_02088804 - 1];
    mPosX = 384;
    mPosY = y;
    y = mPosY;
    mUnk_40.func_ov000_020a8de8_inline(0x80000, y << 12);
    UnkStruct_020391e8 v3(mUnk_40);
    StartEasedMove(&v3, 0x10000);
}

BOOL UnkStruct_0212aec4::func_ov130_0212a4cc() {
    if (mUnk_40.mUnk_04 == (mPosX << 12) && mUnk_40.mUnk_08 == (mPosY << 12)) {
        return 1;
    }
    return 0;
}

void UnkStruct_0212aec4::func_ov130_0212a478(u8 *a) {
    s32 v2;
    s32 v1 = mIndex;
    for (v2 = 0; v1 != a[v2]; v2++) {
    }
    s32 v4 = data_ov130_0213acd0[v1 & 0xff];
    s32 v3 = data_02088804 - 1;
    if (v4 >= v3) {
        mUnk_64 = v3;
    } else {
        mUnk_64 = v4;
    }
}

void UnkStruct_0212aec4::func_ov130_0212a430(s32 a, s32 b, s32 c) {
    InitMovingWidget(0, 128, a, 0, 0);
    mUnk_50 = b;
    mUnk_54 = 1;
    mUnk_68 = c;
}

UnkStruct_0212a3c8::UnkStruct_0212a3c8() {}

UnkStruct_0212a3c8::~UnkStruct_0212a3c8() {}

void UnkStruct_0212a3c8::func_ov130_0212a388() {
    mUnk_44 = IsChoiceOwnIndex();
    InitMovingWidget(1, -128, 40, 80, 32);
}

BOOL UnkStruct_0212a3c8::func_ov130_0212a354(s32 a) {
    BOOL v1 = TryTakePressUnlessMoving(a);
    if (v1 != 0) {
        ShowAlternateImageOrFlip();
        mIsEnabled = 0;
    }
    return v1;
}

void UnkStruct_0212a3c8::DrawItem() {
    AddOamEntriesToSecondList(data_02042590[data_ov130_02138b40[mUnk_44 == 0] + mIsAlternateImage], mPosX, mPosY);
}

UnkStruct_0212a2a0::UnkStruct_0212a2a0() {}

UnkStruct_0212a2a0::~UnkStruct_0212a2a0() {}

void UnkStruct_0212a2a0::func_ov130_0212a260() {
    mUnk_44 = IsChoiceOwnIndex();
    InitMovingWidget(1, 384, 112, 80, 32);
}

BOOL UnkStruct_0212a2a0::func_ov130_0212a22c(s32 a) {
    BOOL v1 = TryTakePressUnlessMoving(a);
    if (v1 != 0) {
        ShowAlternateImageOrFlip();
        mIsEnabled = 0;
    }
    return v1;
}

void UnkStruct_0212a2a0::DrawItem() {
    AddOamEntriesToSecondList(data_02042590[data_ov130_02138b44[mUnk_44 == 0] + mIsAlternateImage], mPosX, mPosY);
}

s32 UnkStruct_02138bb0::TryContinueVBlankWrite() {
    if (mUnk_24 != 0) {
        G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (const s32 *) &mMatrix, mCenterX, mCenterY, mUnk_1c, mUnk_20);
    } else {
        G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) &mMatrix, mCenterX, mCenterY, mUnk_1c, mUnk_20);
    }
    return 1;
}

void UnkStruct_02138bb0::func_ov130_0212a100(Unk02138bb0A *a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    mMatrix = *a;
    mCenterX = b;
    mCenterY = c;
    mUnk_1c = d;
    mUnk_20 = e;
    mUnk_24 = f;
    mDirection = 0;
    mAmplitude = 0x8000;
    mUnk_2c = 0x800;
    mDirection = 1;
}

void UnkStruct_02138bb0::func_ov130_0212a014() {
    if (mDirection == 0) {
        mAmplitude = mAmplitude + mUnk_2c;
        if (mAmplitude >= gAmplitudeByDirection[mDirection]) {
            mAmplitude = gAmplitudeByDirection[mDirection];
            mDirection = 1;
        }
    } else {
        mAmplitude = mAmplitude - mUnk_2c;
        if (mAmplitude <= gAmplitudeByDirection[mDirection]) {
            mAmplitude = gAmplitudeByDirection[mDirection];
            mUnk_2c = 64;
            mDirection = 0;
        }
    }
    mMatrix.mUnk_00[0] = (s32) (((s64) data_02080304[1] * mAmplitude + 0x800) >> 12);
    mMatrix.mUnk_00[1] = (s32) (((s64) data_02080304[0] * mAmplitude + 0x800) >> 12);
    mMatrix.mUnk_00[2] = -mMatrix.mUnk_00[1];
    mMatrix.mUnk_00[3] = mMatrix.mUnk_00[0];
}

inline UnkStruct_02138bc8::~UnkStruct_02138bc8() {}

const s32 data_ov130_02137c30[4] = {0x8a, 0x8b, 0x8c, 0x8d};

u8 gSpacingY[4] = {0x00, 0x40, 0x30, 0x28};

const s16 data_ov130_02137c40[16] = {0x60, 0, 0, 0, 0x38, 0x68, 0, 0, 0x30, 0x58, 0x80, 0, 0x30, 0x58, 0x80, 0xa8};

s32 gAmplitudeByDirection[2] = {0x1400, 0x1000};

const s16 data_ov130_02137c60[16] = {0, 0, 0, 0, 0, 0x60, 0, 0, 0, 0x88, 0x38, 0, 0, 0x90, 0x58, 0x20};

u8 data_ov130_02138b44[2] = {0x8c, 0xc9};

u8 gOffsetY[4] = {0x00, 0x48, 0x3c, 0x30};

Unk0204c9a4V data_ov130_02138b58 = {func_ov130_0212d688, 0x14f, 0x14f};

u8 data_ov130_02138b40[2] = {0x8a, 0xc7};

UnkStruct_02138bb0 data_ov130_0213ac78;

s32 data_ov130_0213ac68[4];
