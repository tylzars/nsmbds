#include "main/code_020249dc.h"
#include "main/code_02012638.h"
#include "main/code_020046d8.h"
#include "main/code_02023370.h"
#include "main/code_02023f04.h"
#include "main/code_0200da60.h"
#include "main/code_0200e73c.h"
#include "main/code_02018220.h"
#include "main/code_0200f3d8.h"
#include "main/code_020236bc.h"
#include "code_02060d78.h"
#include "code_020625d8.h"
#include "registers.h"
#include "autoload_3/data_020887e0.h"
#include "autoload_3/data_0208b578.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02025f50.h"
#include "main/unk_types.h"

u8 data_0203d2ac = 1;
u16 gRequestedObjectId = 0x181;

UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

#pragma thumb on
UnkStruct_0203d2d0::UnkStruct_0203d2d0() {
    mGateBlockFlags |= 1;
    mGateBlockFlags |= 4;
}

void func_02024ee8(void) {
    ResetDisplayRegisters();
}

void func_02024ee0(void) {
    DisableEachVramBank();
}

void ResetDisplayAndSetupG3xLight(void) {
    func_02024ee8();
    G3X_Init();
    GX_SetGraphicsMode(1, 0, 1);
    reg_G3_LIGHT_VECTOR = 0x296a5800;
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_DIF_AMB = 0x7fff;
    reg_G3_SPE_EMI = 0;
    InitG3xAndG3d(0);
}

BOOL UnkStruct_0203d2d0::func_02024e50() {
    data_0208b61c = this;
    if (UnkStruct_0201325c::TryPassCreateGate() == 0) {
        return 0;
    }
    func_02024ad0(&gObjectFade);
    gActiveEndFade = 0;
    if (gIsSoundEngineReady != 0) {
        func_ov130_02122db8();
    }
    return 1;
}

s32 UnkStruct_0203d2d0::TryPassCreateGate() {
    if (func_02024e50() == 0) {
        return 0;
    }
    ResetDisplayAndSetupG3xLight();
    mUnk_5c = 0x3ff;
    mObjPaletteIndex = 15;
    return 1;
}

void UnkStruct_0203d2d0::ProcessCreateResult(s32 b) {
    UploadObjPltt(mUnk_5c, mObjPaletteIndex, 0);
    UnkStruct_0203bce0::ProcessCreateResult(b);
}

s32 UnkStruct_0203d2d0::TryPassDeleteGate() {
    if (UnkStruct_0201325c::TryPassDeleteGate() == 0) {
        return 0;
    }
    if (gIsSoundEngineReady != 0) {
        func_ov130_02122ba8(&data_ov130_02139700);
    }
    return 1;
}

void UnkStruct_0203d2d0::ProcessDeleteResult(s32 b) {
    UnkStruct_0201325c *c = this;
    if (b == 2) {
        data_0203d2ac = 0;
    }
    if (c->mUnk_0c == 0x146) {
        func_02024ad0(&gObjectFade);
    }
    if (data_020887e0 != 0) {
        func_ov130_021229d4();
        func_0200e61c();
    }
    UnkStruct_0201325c::ProcessDeleteResult(b);
}

s32 UnkStruct_0203d2d0::TryPassExecuteGate() {
    if (this->UnkStruct_0201325c::TryPassExecuteGate() == 0) {
        return 0;
    }
    if (data_020887e0 != 0) {
        if (gActiveEndFade == 0) {
            gEndFade.mUnk_04 = 0;
            gEndFade.StartFadeOut(16, 0);
            gActiveEndFade = &gEndFade;
        } else if (gEndFade.IsFaded() != 0) {
            u32 d;
            u32 c;
            u32 b;
            RequestObjectIfChangedWithValue(0, 0, 0);
            gObjectFade.StartFadeOut(0, 0);
            this->RequestEnd();
            data_020887e4 = &data_0208b620;
            c = 0;
            b = c;
            d = data_020887fc;
            if (d != 0 && d != 9) {
                b = 1;
            }
            if (b != 0 && d != 8) {
                c = 1;
            }
            if (c != 0) {
                func_0200f3d8();
            }
        }
        return 0;
    }
    if (gRequestedObjectId != 0x181) {
        if (data_0208b614->IsFadeClear() != 0) {
            data_0208b614->StartFadeOut(30, 0);
        } else if (data_0208b614->IsFaded() != 0) {
            this->RequestEnd();
        }
        return 1;
    }
    if ((mGateBlockFlags & 1) != 0) {
        if (this->func_0204cac0() == 0) {
            mGateBlockFlags &= ~1;
            mGateBlockFlags &= ~4;
        } else {
            return 0;
        }
    }
    if (data_0208b614->IsFaded() != 0) {
        data_0208b614->StartFadeIn(30, 0);
    }
    return 1;
}

void UnkStruct_0203d2d0::ProcessExecuteResult(s32 a) {
    UnkStruct_0201325c::ProcessExecuteResult(a);
}

s32 UnkStruct_0203d2d0::TryPassDrawGate() {
    if (this->UnkStruct_0201325c::TryPassDrawGate() == 0) {
        return 0;
    }
    func_0200e874(mUnk_5c, mObjPaletteIndex, 0);
    return 1;
}

void UnkStruct_0203d2d0::ProcessDrawResult(s32 a) {
    UnkStruct_0201325c::ProcessDrawResult(a);
}

BOOL RequestObjectIfChanged(u32 objectId, u32 objectArgument) {
    if (objectId != gRequestedObjectId) {
        gRequestedObjectId = objectId;
        gRequestedObjectArgument = objectArgument;
        return 1;
    }
    return 0;
}

void RequestObjectIfChangedWithValue(u32 objectId, u32 objectArgument, u32 value) {
    if (RequestObjectIfChanged(objectId, objectArgument) != 0) {
        gObjectFade.mUnk_0c = value;
    }
}

void StartDisplayAndRequestObject(void) {
    if (ConnectionMB_IsMultiBootChild() != 0) {
        gRequestedObjectId = 0x147;
    } else {
        LoadOverlayAndSetHandlers(0);
        InitTextRendering();
        reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
        GX_DispOn();
        reg_GXS_DB_DISPCNT |= 0x10000;
        gRequestedObjectId = 0x148;
    }
    data_0203d2ac = 0;
}

BOOL CreateRequestedObjectIfPending(void) {
    u16 a;
    if (data_0203d2ac != 0 || (a = gRequestedObjectId) == 0x181) {
        return 0;
    }
    if (a == 0) {
        func_0200514c(0x20100);
    }
    UnkStruct_0201325c *b = func_02013168(gRequestedObjectId, gRequestedObjectArgument, 1);
    if (b != 0) {
        gRequestedObjectId = 0x181;
        data_0203d2ac = 1;
        return (BOOL) b;
    }
    return 0;
}

void func_02024ad0(void *a) {
    UnkStruct_02023a8c *b = (UnkStruct_02023a8c *) a;
    if (data_0208b614 != 0) {
        if (data_0208b614->IsFadeClear() != 0) {
            b->SetFadeClear();
        } else if (data_0208b614->IsFaded() != 0) {
            b->SetFaded();
        }
    }
    data_0208b614 = b;
    gActiveObjectFade = b;
}

void func_02024ab8(void) {
    func_02024ad0(&gObjectFade);
    gObjectFade.mUnk_08 = 0;
}

UnkStruct_02024a90::UnkStruct_02024a90() {}

UnkStruct_02024a90::~UnkStruct_02024a90() {}

void UnkStruct_02024a90::func_0200e510() {
    data_ov130_021395e0 = 0;
    func_ov130_021352d4();
    if (gIsSoundEngineReady != 0) {
        SetPlayableSeqCounts();
    }
    SetCaptureOutputFromLevel((u8) ((u32 *) &data_02088bdc.mUnk_248.mUnk_08[13][7])[17]);
}
#pragma thumb off

inline UnkStruct_02023a8c::UnkStruct_02023a8c() {
    mUnk_04 = 0x1000;
    mUnk_08 = 0;
}

inline UnkStruct_02023920::UnkStruct_02023920() {
    mUnk_0c = 0;
}

UnkStruct_02023920 gObjectFade;
UnkStruct_02023a8c gEndFade;
UnkStruct_02023a8c *data_0208b614;
UnkStruct_0201325c *data_0208b61c;
u32 gRequestedObjectArgument;
UnkStruct_02024a90 data_0208b620;
