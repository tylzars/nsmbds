#include "ov129/code_020b8920_ov129.h"
#include "ov129/unk_types.h"
#include "autoload_2/data_02080304.h"
#include "ov129/data_ov129.h"
#include "ov129/code_020b9e04_ov129.h"
#include "main/code_02025f50.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/unk_types.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02063894.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02067258.h"

UnkStruct_020b9ce0::UnkStruct_020b9ce0() {}

UnkStruct_020b9ce0::~UnkStruct_020b9ce0() {}

void UnkStruct_020b9ce0::SetupBanksAndLoadObjFiles() {
    reg_GXS_DB_DISPCNT |= 0x10000;
    data_0208b594 = 16;
    data_0208b590 = 16;
    ClearBgScrolls();
    DisableAllVramBanks();
    data_0208b5f8 = 1;
    func_02024ee0();
    GX_SetBankForTex(1);
    GX_SetBankForTexPltt(64);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_SetBankForBGExtPltt(0);
    GX_SetBankForOBJ(16);
    GX_SetBankForBG(2);
    gObjCharsFile = LoadFileToHeapAndStoreCache(FILE_MGVS_COMMON_US_D_2D_MGVS_COMMON_NCG_BIN);
    u8 *objVram = OBJ_VRAM_U8;
    objVram += 0x4000;
    func_02067258(gObjCharsFile, objVram);
    gObjPlttFile = LoadFileToHeapAndStoreCache(FILE_MGVS_COMMON_D_2D_MGVS_COMMON_NCL_BIN);
    GX_LoadOBJPltt(gObjPlttFile, 0x100, 0x100);
    GXS_LoadOBJPltt(gObjPlttFile, 0x100, 0x100);
    ResetVramAllocators();
    ResetButtonsParticlesAndTileSlots();
    InitSubOamGrid();
    func_02006674(1);
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(5);
    reg_GX_DISPCNT = reg_GX_DISPCNT & 0xffcfffef;
    Camera *firstCamera;
    u8 localPlayerForFirst = gOwnParticipantIndex;
    if (localPlayerForFirst == 255) {
        firstCamera = gFirstCamera;
    } else {
        firstCamera = &((UnkStruct_020b9ce0 *) gLiveScene)->mCameras[localPlayerForFirst * 2];
    }
    gFirstCamera = firstCamera;
    Camera *secondCamera;
    u8 localPlayerForSecond = gOwnParticipantIndex;
    if (localPlayerForSecond == 255) {
        secondCamera = gSecondCamera;
    } else {
        secondCamera = &((UnkStruct_020b9ce0 *) gLiveScene)->mCameras[localPlayerForSecond * 2 + 1];
    }
    gSecondCamera = secondCamera;
    gCurrentCamera = firstCamera;
}

void UnkStruct_020b9ce0::ClearMainOamOnly() {
    data_0208b5f8 = 0;
}

s32 UnkStruct_020b9ce0::TryPassCreateGate() {
    if (!UnkStruct_020b9698::TryPassCreateGate()) {
        return 0;
    }
    mUnk_efc = 0;
    return 1;
}

void UnkStruct_020b9ce0::ProcessCreateResult(s32 a) {
    if (a == 2) {
        mEmitterManagers.InitEmitterManagers(0);
    }
    mIsSubDispBitCleared = 0;
    UnkStruct_020b9698::ProcessCreateResult(a);
}

s32 UnkStruct_020b9ce0::TryPassExecuteGate() {
    if (!UnkStruct_020b9698::TryPassExecuteGate()) {
        return 0;
    }
    if (data_0208b668 & 1) {
        mEmitterManagers.AdvanceEmitterManagers();
    }
    return 1;
}

s32 UnkStruct_020b9ce0::TryPassDrawGate() {
    if (!UnkStruct_020b9698::TryPassDrawGate()) {
        return 0;
    }
    func_02022be4();
    return 1;
}

void UnkStruct_020b9ce0::ProcessDrawResult(s32 a) {
    s32 scanline = reg_GX_VCOUNT;
    if (scanline > 185 && scanline <= 192) {
        do {
            scanline = reg_GX_VCOUNT;
        } while (scanline < 192);
    }
    UnkStruct_0203d2d0::ProcessDrawResult(a);
}

void UnkStruct_020b9ce0::ProcessDeleteResult(s32 a) {
    if (a == 2) {
        reg_G3_LIGHT_VECTOR = 0x296a5800;
        reg_G3_LIGHT_COLOR = 0x7fff;
        reg_G3_LIGHT_VECTOR = 0x696a5800;
        reg_G3_LIGHT_COLOR = 0x40007fff;
        ClearMainOamOnly();
        FreeBlockIfNotNull(gObjCharsFile);
        FreeBlockIfNotNull(gObjPlttFile);
    }
    data_ov130_0213ace0 = 0;
    UnkStruct_020b9698::ProcessDeleteResult(a);
}

s32 UnkStruct_020b9ce0::TryContinueVBlankWrite() {
    if (!UnkStruct_020b9698::TryContinueVBlankWrite()) {
        return 0;
    }
    if (GetOpenCount() == 0) {
        if (data_0208b584 == 0) {
            return 0;
        }
        if (gCurrentCameraIndex == 0) {
            gCurrentCameraIndex = 1;
            gCurrentCamera = gSecondCamera;
        } else {
            gCurrentCameraIndex = 0;
            gCurrentCamera = gFirstCamera;
        }
        gCurrentCamera->RefreshMatrices();
        if (gCurrentCameraIndex == 1) {
            SetupCaptureForSubObjBanks();
        } else {
            SetupCaptureForSubBgBanks();
            if (mIsSubDispBitCleared == 0) {
                mIsSubDispBitCleared = 1;
                data_0208b590 = data_0208b590 & ~4;
            }
            if (data_ov130_0213ace0 == 0) {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
                data_ov130_0213ace0 = 1;
            }
        }
    }
    return 1;
}

s32 UnkStruct_020b9ce0::UpdateOnVBlank() {
    return UnkStruct_020b9698::UpdateOnVBlank() != 0;
}

s32 UnkStruct_020b9ce0::GetScreenMode() {
    return 2;
}
