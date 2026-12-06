#include "code_0207c918.h"
#include "code_01ff8228.h"
#include "code_0206f53c.h"
#include "registers.h"
#include "code_02066e98.h"
#include "code_02068ad8.h"
#include "code_0207a674.h"
#include "code_02065cb0.h"
#include "code_02063ff8.h"

extern void CpuSet(void *a, void *b, u32 c);
extern void PXI_Init(void);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size);
extern void WaitByLoop(s32 a);
extern void DC_FlushAll(void);
extern void HaltWithRegisters(void);
extern void CTRDGi_SendtoPxi(u32 a);

Unk020980c0 data_020980c0 __attribute__((aligned(32)));
u16 CTRDGi_Work[2];
s32 data_020980a8;
s32 ctrdg_already_pullout;
s32 (*CTRDG_UserCallback)(s32);

void CTRDG_Init(void) {
    if (ctrdg_already_pullout != 0) {
        return;
    }
    ctrdg_already_pullout = 1;
    CTRDGi_InitCommon();
    PXI_Init();
    while (!PXI_IsCallbackReady(13, 1)) {
    }
    PXI_SetFifoRecvCallback(13, (void (*)(u32 a, u32 b))CTRDGi_CallbackForInitModuleInfo);
    CTRDGi_InitModuleInfo();
    PXI_SetFifoRecvCallback(13, (void (*)(u32 a, u32 b))0);
    PXI_SetFifoRecvCallback(13, (void (*)(u32 a, u32 b))CTRDGi_PulledOutCallback);
    CTRDG_UserCallback = 0;
}

void CTRDGi_InitModuleInfo(void) {
    Unk0207c918 a;
    Unk0207c918 b;
    s32 i;
    u32 q;
    s32 x;
    u16 e;
    CTRDGModuleInfo *c;
    Unk020980c0 *d;
    if (data_020980a8 != 0) {
        return;
    }
    data_020980a8 = 1;
    if ((*((vu16 *) 0x04000300) & 1) == 0) {
        return;
    }
    q = OS_SetIrqMask(0x40000);
    e = *((vu16 *) 0x04000208);
    *((vu16 *) 0x04000208) = 1;
    CTRDGi_LockByProcessor(CTRDGi_Work[1], (Unk0207c81c *)&a);
    x = (*((vu16 *) 0x04000204) & 0x8000) >> 15;
    CTRDGi_ChangeLatestAccessCycle((Unk0207c89c *) &b);
    *((vu16 *) 0x04000204) &= ~0x8000;
    DC_InvalidateRange((u8 *) (&data_020980c0) + 0x80, 0x40);
    MI_DmaCopy16(1, (void *) 0x08000080, (u8 *) (&data_020980c0) + 0x80, 0x40);
    *((vu16 *) 0x04000204) = *((vu16 *) 0x04000204) & ~0x8000 | x << 15;
    CTRDGi_RestoreAccessCycle((Unk0207c89c *) &b);
    CTRDGi_UnlockByProcessor(CTRDGi_Work[1], (Unk0207c81c *)&a);
    c = &((OSSystemWork *) 0x027ffc00)->mCartridgeModuleInfo;
    d = &data_020980c0;
    c->mIdHalfword = d->mUnk_be;
    for (i = 0; i < 3; i++) {
        *((u8 *) (0x027ffc32 + i)) = d->mUnk_b5[i];
    }

    c->mMakerCode = d->mUnk_b0;
    c->mIdWord = d->mUnk_ac;
    MIi_CpuCopy32((void *) 0xffff0020, &data_020980c0.mUnk_00[4], 0x9c);
    DC_FlushAll();
    CTRDGi_SendtoPxi((u32) (&data_020980c0) - 0x2000000 >> 5 << 6 | 1);
    while (CTRDGi_Work[0] != 1) {
        WaitByLoop(1);
    }

    *((vu16 *) 0x04000208);
    *((vu16 *) 0x04000208) = e;
    OS_SetIrqMask(q);
}

void CTRDGi_CallbackForInitModuleInfo(s32 a, u32 b, s32 c) {
    if ((b & 0x3f) == 1) {
        CTRDGi_Work[0] = 1;
        return;
    }
    HaltWithRegisters();
}

void CTRDGi_PulledOutCallback(s32 a, u32 b, s32 c) {
    s32 r;

    if ((b & 0x3f) == 0x11) {
        r = 0;
        if (CTRDG_UserCallback != 0) {
            r = CTRDG_UserCallback(r);
        }
        if (r == 0) {
            return;
        }
        CTRDG_TerminateForPulledOut();
        return;
    }
    HaltWithRegisters();
}

void CTRDG_TerminateForPulledOut(void) {
    CTRDGi_SendtoPxi(2);
    HaltWithRegisters();
}

void CTRDGi_InitCommon(void) {
    u32 z;

    z = 0;
    CpuSet(&z, CTRDGi_Work, 0x05000001);
    CTRDGi_Work[1] = OS_GetLockID();
}

s32 CTRDG_IsExisting(void) {
    Unk0207c918 a;
    Unk0207c918 b;
    s32 r;
    u8 *c;
    CTRDGModuleInfo *m;

    r = 1;
    m = &((OSSystemWork *) 0x027ffc00)->mCartridgeModuleInfo;
    if (m->mIdHalfword == 0xffff) {
        return 0;
    }
    if (m->mDetectPullOut == 1) {
        return 0;
    }
    CTRDGi_LockByProcessor(CTRDGi_Work[1], (Unk0207c81c *)&a);
    CTRDGi_ChangeLatestAccessCycle((Unk0207c89c *) &b);
    c = (u8 *) 0x08000000;
    if (c[0xb2] == 0x96 && m->mIdHalfword != *(u16 *) (c + 0xbe)) {
        goto bad;
    }
    if (c[0xb2] != 0x96 && m->mIdHalfword != *(u16 *) 0x0801fffe) {
        goto bad;
    }
    if (m->mIdWord != *(u32 *) (c + 0xac)
        && m->mIsAgbCartridge != 0) {
    bad:
        r = 0;
        m->mDetectPullOut = 1;
    }
    CTRDGi_RestoreAccessCycle((Unk0207c89c *) &b);
    CTRDGi_UnlockByProcessor(CTRDGi_Work[1], (Unk0207c81c *)&a);
    return r;
}
