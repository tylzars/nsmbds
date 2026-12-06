#include "ov128/code_020ba9ac_ov128.h"
#include "ov128/unk_types.h"
#include "ov128/code_020ba334_ov128.h"
#include "ov128/code_020b9e2c_ov128.h"
#include "ov128/code_020bce54_ov128.h"
#include "ov128/code_020b8920_ov128.h"
#include "autoload_2/data_02080304.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/unk_types.h"
#include "ov127/code_020a34c4_ov127.h"
#include "ov128/code_020bb930_ov128.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_020625d8.h"
#include "code_02063894.h"
#include "code_020580c4.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_0206320c.h"
#include "code_02067258.h"

void *data_ov128_02104398;
const u8 data_ov128_020fb2c4[5] = {0, 0x40, 0x80, 0xc0, 0xc0};
Camera *data_ov128_0210438c;
Camera *data_ov128_0210439c;
Unk021043a0 data_ov128_021043a0[128];
void *data_ov128_02104394;
Camera *data_ov128_02104390;

static inline void *func_v32_inline() {
    return (void *) HW_OBJ_VRAM;
}

static inline void *func_v33_inline(UnkStruct_020bb3b4 *a) {
    return a->mObjPlttCopy;
}

static inline s16 func_ov128_020b9850_inline(s16 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

void UnkStruct_020bbd50::func_v36() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    gScreenGap = 0;
    ClearBgScrolls();
    DisableAllVramBanks();
    data_0208b594 = 16;
    data_0208b590 = 16;
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT &= ~0x38000000;
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(16);
    GX_SetBankForTex(1);
    GX_SetBankForTexPltt(32);
    GX_SetGraphicsMode(1, 0, 1);
    reg_GX_DISPCNT &= 0xffcfffef;
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    void *v1 = LoadFileToHeapAndStoreCache(0xd404);
    u16 *a = (u16 *) HW_OBJ_VRAM;
    u16 *b = (u16 *) HW_DB_OBJ_VRAM;
    func_02067258(v1, a + 0x2000);
    func_02067258(v1, b + 0x2000);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(0xd403);
    FlushCacheRangeOrAll(v1, 256);
    GX_LoadOBJPltt(v1, 256, 256);
    GXS_LoadOBJPltt(v1, 256, 256);
    FreeBlockIfNotNull(v1);
    ResetButtonsParticlesAndTileSlots();
    func_02006674(1);
    G3X_SetFog(0, 0, 2, 4096);
    ResetVramAllocators();
    RemoveButtonsOfKind(47);
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
}

void UnkStruct_020bbd50::ProcessCreateResult(s32 a) {
    if (a == 2) {
        mUnk_25e8.InitEmitterManagers(0);
    }
    UnkStruct_020bb3b4::ProcessCreateResult(a);
}

s32 UnkStruct_020bbd50::TryPassExecuteGate() {
    if (UnkStruct_020bb3b4::TryPassExecuteGate() == 0) {
        return 0;
    }
    if ((data_0208b668 & 1) != 0) {
        mUnk_25e8.AdvanceEmitterManagers();
    }
    return 1;
}

s32 UnkStruct_020bbd50::TryPassDrawGate() {
    if (UnkStruct_020bb3b4::TryPassDrawGate() == 0) {
        return 0;
    }
    func_02022be4();
    return 1;
}

void UnkStruct_020bbd50::ProcessDeleteResult(s32 a) {
    if (a == 2) {
        NNS_G3dGlbLightVector(0, 0, -2896, -2896);
        NNS_G3dGlbLightColor(0, 0x7fff);
    }
    UnkStruct_020bb3b4::ProcessDeleteResult(a);
}

BOOL UnkStruct_020bbd50::func_v27() {
    return 1;
}

void UnkStruct_020bbd50::LoadSubBg3() {
    void *v1 = LoadFileToHeapAndStoreCache(52480);
    data_0208b590 |= 8;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x214;
    func_02067258(v1, (u16 *) G2S_GetBG3CharPtr());
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(0xcd01);
    GXS_LoadBGPltt(v1, 96, 416);
    FreeBlockIfNotNull(v1);
    v1 = LoadFileToHeapAndStoreCache(0xcd02);
    GXS_LoadBG3Scr(v1, 0, 2048);
    FreeBlockIfNotNull(v1);
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
}

void SetupSubBgBanksAndCapture(void) {
    reg_GX_POWCNT |= 0x8000;
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCAPCNT = 0x80330010;
    data_0208b590 &= ~16;
    data_0208b590 |= 4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4284;
    reg_G2S_DB_BG2CNT &= ~3;
    reg_G2S_DB_BG2CNT &= ~0x40;
}

void SetupSubObjBanksAndCapture(void) {
    reg_GX_POWCNT &= ~0x8000;
    GX_ResetBankForSubBG();
    GX_SetBankForSubOBJ(8);
    GX_SetBankForLCDC(4);
    reg_GX_DISPCAPCNT = 0x80360010;
    GXS_SetGraphicsMode(5);
    data_0208b590 |= 16;
    data_0208b590 &= ~4;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (data_0208b590 << 8);
}

void InitSubOamEntries(void) {
    s32 clearIndex;
    s32 d;
    s32 b;
    s32 entryIndex;
    u32 c;
    s32 e;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60 | 0x20;
    entryIndex = 0;
    for (clearIndex = 0; clearIndex < 128; clearIndex++) {
        data_ov128_021043a0[clearIndex].mUnk_00 = 0;
        data_ov128_021043a0[clearIndex].mUnk_04 = 0;
    }

    for (b = 0, c = 0; b < 192; b += 64, c = (s32) (c + 8)) {
        d = 0, e = 0;
        if (d < 256) {
            do {
                data_ov128_021043a0[entryIndex].mUnk_00 = b & 0xff | 0xc0000c00 | (d & 0x1ff) << 16;
                *(u16 *) &data_ov128_021043a0[entryIndex].mUnk_04 = e + (c << 5) | 0xf000;
                d += 64;
                e += 8;
                entryIndex = entryIndex + 1u;
            } while (d < 256);
        }
    }

    FlushCacheRangeOrAll(data_ov128_021043a0, 1024);
    GXS_LoadOAM(data_ov128_021043a0, 0, 1024);
}

void UploadSubOamEntries(void) {
    GXS_LoadOAM(data_ov128_021043a0, 0, 1024);
}

void SetupSubObjAndBgBanks(void) {
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(8);
    GX_SetBankForSubBG(4);
    reg_GXS_DB_DISPCNT &= 0xffcfffef;
}

void UnkStruct_020bb4d0::func_v34() {
    mUnk_94 = GX_GetBankForSubBG();
    GX_SetBankForSubBG(128);
    GX_SetBankForSubBG(mUnk_94);
}

void UnkStruct_020bb4d0::func_v36() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_0208b594 = 16;
    data_0208b590 = 16;
    ClearBgScrolls();
    DisableAllVramBanks();
    data_0208b5f8 = 1;
    func_02024ee0();
    GX_SetBankForTex(1);
    GX_SetBankForTexPltt(64);
    reg_GX_DISPCNT &= ~0x7000000;
    reg_GX_DISPCNT &= ~0x38000000;
    GX_SetBankForBGExtPltt(0);
    GX_SetBankForOBJ(16);
    GX_SetBankForBG(2);
    data_ov128_02104398 = LoadFileToHeapAndStoreCache(0xd404);
    u16 *a = (u16 *) HW_OBJ_VRAM;
    func_02067258(data_ov128_02104398, a + 0x2000);
    data_ov128_02104394 = LoadFileToHeapAndStoreCache(0xd403);
    GX_LoadOBJPltt(data_ov128_02104394, 256, 256);
    GXS_LoadOBJPltt(data_ov128_02104394, 256, 256);
    ResetVramAllocators();
    ResetButtonsParticlesAndTileSlots();
    InitSubOamEntries();
    func_02006674(1);
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(5);
    reg_GX_DISPCNT &= 0xffcfffef;
    data_ov128_02104390 = mUnk_2524;
    data_ov128_0210438c = mUnk_2524;
    data_ov128_0210439c = &mUnk_2524[1];
}

void UnkStruct_020bb4d0::func_ov128_020bb91c() {
    data_0208b5f8 = 0;
}

s32 UnkStruct_020bb4d0::TryPassCreateGate() {
    if (UnkStruct_020bb3b4::TryPassCreateGate() == 0) {
        return 0;
    }
    mUnk_2ea8 = 0;
    return 1;
}

void UnkStruct_020bb4d0::ProcessCreateResult(s32 a) {
    if (a == 2) {
        mUnk_26b4.InitEmitterManagers(0);
    }
    UnkStruct_020bb3b4::ProcessCreateResult(a);
}

s32 UnkStruct_020bb4d0::TryPassExecuteGate() {
    if (UnkStruct_020bb3b4::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_0208b668 & 1) {
        mUnk_26b4.AdvanceEmitterManagers();
    }
    return 1;
}

s32 UnkStruct_020bb4d0::TryPassDrawGate() {
    if (UnkStruct_020bb3b4::TryPassDrawGate() == 0) {
        return 0;
    }
    func_02022be4();
    return 1;
}

void UnkStruct_020bb4d0::ProcessDrawResult(s32 a) {
    s32 b = reg_GX_VCOUNT;
    if (b > 185 && b <= 192) {
        do {
            b = reg_GX_VCOUNT;
        } while (b < 192);
    }
    UnkStruct_0203d2d0::ProcessDrawResult(a);
}

void UnkStruct_020bb4d0::ProcessDeleteResult(s32 a) {
    if (a == 2) {
        NNS_G3dGlbLightVector(0, 0, -2896, -2896);
        NNS_G3dGlbLightColor(0, 0x7fff);
        NNS_G3dGlbLightVector(1, 0, -2896, -2896);
        NNS_G3dGlbLightColor(1, 0x7fff);
        func_ov128_020bb91c();
        FreeBlockIfNotNull(data_ov128_02104398);
        FreeBlockIfNotNull(data_ov128_02104394);
    }
    data_ov130_0213ace0 = 0;
    UnkStruct_020bb3b4::ProcessDeleteResult(a);
}

s32 UnkStruct_020bb4d0::TryContinueVBlankWrite() {
    if (UnkStruct_020bb3b4::TryContinueVBlankWrite() == 0) {
        return 0;
    }
    if (func_v28() == 0) {
        if (data_0208b584 == 0) {
            return 0;
        }
        if (gCurrentCameraIndex == 0) {
            gCurrentCameraIndex = 1;
        } else {
            gCurrentCameraIndex = 0;
        }
        data_ov128_02104390 = &mUnk_2524[gCurrentCameraIndex];
        data_ov128_02104390->RefreshMatrices();
        if (gCurrentCameraIndex == 1) {
            SetupSubObjBanksAndCapture();
        } else {
            SetupSubBgBanksAndCapture();
            if (data_ov130_0213ace0 == 0) {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
                data_ov130_0213ace0 = 1;
            }
        }
    }
    return 1;
}

s32 UnkStruct_020bb4d0::UpdateOnVBlank() {
    return UnkStruct_020bb3b4::UpdateOnVBlank() != 0;
}

BOOL UnkStruct_020bb4d0::func_v27() {
    return 2;
}

void func_ov128_020bb608(s32 a, s32 b, s32 c) {
    b += data_ov128_020fb2c4[a];
    func_ov130_02123314(0, b, 4, 0, 0, func_ov128_020bb5f8(c));
}

s32 func_ov128_020bb5f8(s32 a) {
    return func_ov130_02123200(a + 0x80000);
}

void UnkStruct_020bb4d0::func_v30() {
    UnkStruct_020bb3b4::func_v30();
}

void UnkStruct_020bb4d0::func_v31() {
    UnkStruct_020bb3b4::func_v31();
}

void UnkStruct_020bb4d0::func_v32() {
    SetupSubObjAndBgBanks();
    data_0208b5f8 = 0;
    mUnk_94 = GX_GetBankForSubBG();
    GX_SetBankForSubBG(128);
    UnkStruct_020bb3b4::func_v32();
}

void UnkStruct_020bb4d0::func_v33() {
    GX_SetBankForSubBG(mUnk_94);
    data_0208b5f8 = 1;
    UnkStruct_020bb3b4::func_v33();
    UploadSubOamEntries();
    if (gCurrentCameraIndex == 1) {
        SetupSubObjBanksAndCapture();
        return;
    }
    SetupSubBgBanksAndCapture();
    if (data_ov130_0213ace0 == 0) {
        data_ov130_0213ace0 = 1;
    }
}
