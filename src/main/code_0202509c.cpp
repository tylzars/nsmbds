#include "ov130/code_021226e0_ov130.h"
#include "ov130/unk_types.h"
#include "main/code_0202509c.h"
#include "main/code_02025f50.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "overlay_ids.h"
#include "registers.h"
#include "main/code_02023370.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_02018220.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"
#include "code_02067258.h"

static inline BOOL func_0202509c_inline(void) {
    return data_02088800 == 2;
}

UnkStruct_0203d330 *func_0202584c(void) {
    return new UnkStruct_0203d330();
}

void LoadTwoOverlaysIfFlagSet(s32 a) {
    if (func_02009800() == 0) {
        return;
    }
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV127_ID);
    LoadOverlayOrHalt((u32) SDK_OVERLAY_OV129_ID);
    func_ov130_02122f84(4, 0);
}

void LoadOverlaysAndSetMenuLevel(s32 a) {
    LoadOverlayAndSetHandlers(0);
    SetMenuLevel(2);
    LoadTwoOverlaysIfFlagSet(0);
}

s32 UnkStruct_0203d330::TryInitOnCreate() {
    u32 n;
    void *p;
    u32 *q;

    ((void (*)(void *)) func_02024ee0)(this);
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT &= 0xffcfffef;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT &= ~0x38000000;
    reg_GX_POWCNT |= 0x8000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x418;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x108;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x108;
    p = LoadFileToHeapAndStoreCache(0xc80d);
    n = *(u32 *) p >> 8;
    func_02067258(p, (u16 *) G2_GetBG3CharPtr());
    q = (u32 *) G2S_GetBG3CharPtr();
    MIi_CpuCopyFast(G2_GetBG3CharPtr(), q, n);
    FreeBlockIfNotNull(p);
    p = LoadFileToHeapAndStoreCache(0xc809);
    GX_LoadBGPltt(p, 0, 0x200);
    GXS_LoadBGPltt(p, 0, 0x200);
    FreeBlockIfNotNull(p);
    LoadCompressedFileInto(0xc806, G2_GetBG1ScrPtr());
    LoadCompressedFileInto(0xc804, G2_GetBG2ScrPtr());
    p = LoadFileToHeapAndStoreCache(0xc807);
    n = *(u32 *) p >> 8;
    func_02067258(p, (u16 *) G2_GetBG3ScrPtr());
    q = (u32 *) G2S_GetBG3ScrPtr();
    MIi_CpuCopyFast(G2_GetBG3ScrPtr(), q, n);
    FreeBlockIfNotNull(p);
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    p = LoadFileToHeapAndStoreCache(0xc80a);
    GXS_LoadOBJPltt(p, 0, 0x200);
    FreeBlockIfNotNull(p);
    reg_G2_BG1CNT &= ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    func_02023bbc(0, 0);
    func_02023ba8(0, 0);
    func_02023b94(0, 0);
    func_02023b80(0, 0);
    data_0208b594 = 31;
    mUnk_5c = 0x3de;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02023b30(0, 0);
    data_0208b590 = 24;
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    GX_DispOn();
    reg_GXS_DB_DISPCNT |= 0x10000;
    func_020246f4();
    func_020246d0();
    mState = 0;
    gObjectFade.mUnk_0c = 0x7fff;
    InitTextRendering();
    SetupTextTargetsAndClearMap((u8 *) G2_GetBG0CharPtr(), 0, 15, (u16 *) G2_GetBG0ScrPtr(), 0x264, 24, 4);
    RenderTextToScreenMap(0x97, 0, 0, 1, 0);
    mTimer = 180;
    mStateCounter = 0;
    mElements = NULL;
    mScrollPosX = 0;
    mElementSetupFrames = 0;
    mSetupElementCount = 0;
    mHasElements = 0;
    func_02006674(1);
    return 1;
}

s32 UnkStruct_0203d330::AdvanceOnExecute() {

    mScrollPosX += 0x800;
    gMainBg1ScrollX = (mScrollPosX >> 12) & 0x1ff;
    if (mElements != NULL) {
        s32 i;
        for (i = 0; i < 4; i++) {
            mElements[i].UpdateItem();
        }
        if (mHasElements != 0) {
            mElementSetupFrames++;
            if (mSetupElementCount < data_02088804) {
                if (mElementSetupFrames == 1) {
                    UnkStruct_020391e8 a(0x80000, 0x60000);
                    UnkStruct_020391e8 b(0x80000, 0x60000);
                    mElements[data_020887f0].func_ov130_021244e8(&b, 0x20000);
                } else if (mElementSetupFrames == 180) {
                    s32 j;
                    mSetupElementCount = data_02088804;
                    for (j = 0; j < mSetupElementCount; j++) {
                        mElements[j].func_ov130_02123c98();
                        mElements[j].func_ov130_02123e18();
                    }
                }
            }
        }
    } else if (func_02023370()) {
        s32 k;
        mElements = new UnkStruct_02123db0[4];
        for (k = 0; k < 4; k++) {
            mElements[k].func_ov130_02123d8c(k);
        }
        mHasElements = 1;
    }
    switch (mState) {
        case 0:
            if (func_0202509c_inline()) {
                func_0200ee9c(LoadOverlaysAndSetMenuLevel, 0, 90, 2);
                mState = 1;
            } else {
                mStateCounter++;
                if (mStateCounter >= 900) {
                    data_0208883c |= 0x8000;
                }
            }
            break;
        case 1:
            if (func_0200ee40(-1)) {
                func_0200e7c4(0);
                mState = 2;
                mStateCounter = 60;
            } else {
                mStateCounter++;
                if (mStateCounter >= 0x1518) {
                    data_0208883c |= 0x8000;
                }
            }
            break;
        case 2:
            if (func_0200e7ac(0)) {
                func_0200e7b8(0);
                func_0200e748();
                func_0200ee9c(func_ov130_02122770, 0, 90, 1);
                data_ov130_02137de4 = 0x14a;
                mState = 4;
            } else {
                mStateCounter--;
                if (mStateCounter == 0) {
                    data_0208883c |= 0x8000;
                }
            }
            break;
        case 4:
            RequestObjectIfChangedWithValue(data_ov130_02137de4, 0, 0x7fff);
            mState = 5;
            break;
    }
    return 1;
}
