#include "code_02077340.h"
#include "code_02078f50.h"
#include "code_02066e64.h"
#include "code_02066804.h"
#include "code_01ffa438.h"
#include "code_0206f53c.h"
#include "code_02070944.h"
#include "code_0207012c.h"
#include "code_0206a778.h"
#include "code_0206a300.h"
#include "code_020689fc.h"
#include "code_02066e98.h"
#include "code_0206a2f0.h"
#include "code_0206f9e4.h"
#include "code_02070ccc.h"
#include "code_0207a13c.h"
#include "code_0207a674.h"
#include "code_02075688.h"
#include "code_02097ed8.h"

extern Unk02077340G *mbrsp;
#include "autoload_3/data_02097ec8.h"
#include "autoload_3/data_02097ecc.h"
#include "autoload_3/data_02097f00.h"
#include "autoload_3/data_02097f80.h"
extern void (*sSendVolatCallback)(u32);
extern u32 sLockFunc;
extern u32 sUnlockFunc;
extern Unk02098048 *p_mbi_param;
extern Unk0209804c *data_0209804c;
#include "autoload_3/data_02098040.h"
#include "code_02075688.h"
extern Unk02098060 data_02098060;
extern u16 *data_02085764;

extern void MB_DeleteRecvGameInfoWithoutBssdesc(s32 entryIndex);
extern void MBi_LockScanTarget(s32 a);
extern void MBi_CheckSeqNoFixed(s32 a);
extern void MBi_CheckSeqNoVolat(s32 a);
extern void MBi_InvalidateGameInfoBssID(u8 *a);
extern void MBi_RecvVolatBeacon(s32 entryIndex);
extern void MBi_RecvFixedBeacon(s32 a);
extern void MBi_UnlockScanTarget(void);
extern void MB_DeleteRecvGameInfo(s32 a);
extern u16 MBi_calc_cksum(const u16 *data, s32 byteCount);
extern s32 WM_SetGameInfo(void (*callback)(void *), void *userGameInfo, u32 userGameInfoSize, u32 ggid, u16 tgid,
                          u8 attr);
extern s32 WM_SetIndCallback(s32 callback);
extern void MB_CommSetParentStateCallback(void (*a)(s32, s32, s32));
extern void MBi_ParentCallback(WirelessMessage *a);
extern void HaltWithRegisters(void);
extern s32 WM_Disconnect(void (*callback)(void *), u32 aid);
extern void MBi_EndTaskThread(void (*a)(void));
extern void MBi_OnInitializeDone(void);
extern void MBi_ChildCallback(WirelessMessage *a);

u32 MBi_GetBeaconPeriodDispersion(void) {
    u8 a[6];
    u32 b;
    s32 i;

    OS_GetMacAddress(a);
    i = 0;
    b = 0;
    for (; i < 6; i++) {
        b += a[i];
    }
    b = (b + SYSTEM_WORK->mVblankCount) * 7;
    return b % 20;
}

s32 MB_Init(u32 buffer, MBUserInfo *user, u32 ggid, u32 tgid, u32 dmaNo) {
    Unk02098048 *f;
    Unk0209804c *g;
    u32 h;
    s32 i;
    u16 *k;
    u16 *m;
    if (data_0209804c != 0 && data_0209804c->mUnk_1316 != 0) {
        return 2;
    }
    f = (Unk02098048 *) (buffer + 31 & ~31);
    g = (Unk0209804c *) ((u32) f + 0x1e1f & ~31);
    if (tgid == 0x10000) {
        tgid = WM_GetNextTgid();
    }
    h = OS_DisableInterrupts();
    WM_DMA_NO = dmaNo;
    p_mbi_param = f;
    data_0209804c = g;
    MIi_CpuClear32(0, (u32 *)f, 0x1e00);
    MIi_CpuClear16(0, g, 0x1340);
    m = f->mUnk_530;
    for (i = 0; i < user->mNameLength; i++) {
        *(m++) = user->mName[i];
    }

    k = f->mUnk_538;
    for (i = 0; i < 16; i++) {
        if (*data_02085764 == 0) {
            break;
        }
        *(k++) = *(data_02085764++);
    }

    MI_CpuCopy8(user, &g->mUnk_1300, 22);
    if (user->mNameLength < 10) {
        ((MBUserInfo *) g->mUnk_1300)->mName[user->mNameLength] = 0;
    }
    f->mUnk_500 = 0x100;
    f->mUnk_502 = 8;
    f->mUnk_518 = 0;
    f->mUnk_51a = 0;
    f->mUnk_52c = 1;
    f->mUnk_504 = g->mUnk_0400;
    f->mUnk_00e = 0;
    f->mUnk_012 = 0;
    f->mUnk_016 = 1;
    f->mUnk_014 = 0;
    f->mUnk_008 = ggid;
    f->mUnk_00c = tgid;
    f->mUnk_018 = MBi_GetBeaconPeriodDispersion() + 200;
    f->mUnk_010 = 15;
    f->mUnk_50c = 0;
    f->mUnk_50d = 0;
    g->mUnk_1316 = 1;
    g->mUnk_131c = 0;
    OS_RestoreInterrupts(h);
    return 0;
}

u32 MBi_IsCommSizeValid(u32 sendDataSize, u32 receiveDataSize, u32 maxChildren) {
    if (sendDataSize > 0x1fe || sendDataSize < 0xe4) {
        return 0;
    }
    if (receiveDataSize > 16 || receiveDataSize < 8) {
        return 0;
    }
    return (s32) (0x14a + (sendDataSize + 38) * 4 + maxChildren * (((receiveDataSize + 32) << 2) + 0x70)) < 0x15e0;
}

u32 MB_SetParentCommParam(s32 sendDataSize, s32 maxChildren) {
    u32 c;

    c = OS_DisableInterrupts();
    if (p_mbi_param->mUnk_50d != 0) {
        OS_RestoreInterrupts(c);
        return 0;
    }
    if (MBi_IsCommSizeValid(sendDataSize, 8, maxChildren) == 0) {
        OS_RestoreInterrupts(c);
        return 0;
    }
    p_mbi_param->mUnk_010 = maxChildren;
    p_mbi_param->mUnk_500 = sendDataSize;
    p_mbi_param->mUnk_502 = 8;
    OS_RestoreInterrupts(c);
    return 1;
}

s32 MBi_StartCommon(void) {
    s32 a;

    p_mbi_param->mUnk_528 = 0;
    p_mbi_param->mUnk_52a = 0;
    p_mbi_param->mUnk_526 = 0;
    p_mbi_param->mUnk_538[8] = 0;
    MBi_SetMaxScanTime(10);
    if (data_0209804c->mUnk_1320 == 0) {
        do {
            a = WM_Initialize(wmBuf, p_mbi_param->mUnk_508, WM_DMA_NO);
        } while (a == 4);
        if (a != 2) {
            return 8;
        }
        WM_SetIndCallback((s32) (p_mbi_param->mUnk_508));
        p_mbi_param->mUnk_50d = 1;
        return 0;
    }
    WM_SetIndCallback((s32) (p_mbi_param->mUnk_508));
    p_mbi_param->mUnk_50d = 1;
    MBi_OnInitializeDone();
    return 0;
}

s32 MBi_StartParentCore(u16 a) {
    u32 b;
    u32 c;
    s32 d;
    s32 i;

    b = OS_DisableInterrupts();
    p_mbi_param->mUnk_032 = a;
    wmBuf = (void *) (((u32) data_0209804c + 0x7d1f) & ~31);
    c = (u32) data_0209804c->mUnk_14e4;
    MIi_CpuClear16(0, data_0209804c->mUnk_1340, 0x69c0);
    MB_CommSetParentStateCallback((void (*)(s32, s32, s32))(c));
    data_0209804c->mUnk_1318 = p_mbi_param->mUnk_500 - 6;
    MBi_SetChildMPMaxSize(p_mbi_param->mUnk_502);
    MBi_SetParentPieceBuffer((Unk0207c414 *) data_0209804c->mUnk_1538);
    for (i = 0; i < 15; i++) {
        data_0209804c->mUnk_14e8[i] = 0;
        data_0209804c->mUnk_1526[i] = -1;
    }
    data_0209804c->mUnk_1524 = 0;
    MIi_CpuClear16(0, data_0209804c->mUnk_1788, 0x5d40);
    MI_CpuFill8(data_0209804c->mUnk_1754, 0, 30);
    p_mbi_param->mUnk_524 = 1;
    p_mbi_param->mUnk_51c = (void (*)(u32, void *)) MBi_CommParentCallback;
    p_mbi_param->mUnk_508 = MBi_ParentCallback;
    p_mbi_param->mUnk_034 = p_mbi_param->mUnk_500;
    p_mbi_param->mUnk_518 = (p_mbi_param->mUnk_034 + 35) & ~31;
    p_mbi_param->mUnk_036 = p_mbi_param->mUnk_502;
    p_mbi_param->mUnk_51a = (((p_mbi_param->mUnk_036 + 14) * 15 + 41) & ~31) << 1;
    MB_InitSendGameInfoStatus();
    d = MBi_StartCommon();
    OS_RestoreInterrupts(b);
    data_0209804c->mUnk_74c8 = PXI_IsCallbackReady(15, 1);
    return d;
}

s32 MB_StartParent(u16 a) {
    data_0209804c->mUnk_1320 = 0;
    return MBi_StartParentCore(a);
}

s32 MBi_CallReset(void) {
    s32 a;

    a = WM_Reset(p_mbi_param->mUnk_508);
    MBi_CheckWmErrcode(1, a);
    if (a == 2) {
        a = 0;
    }
    return a;
}

void MBi_OnReset(void) {
    MBi_CallReset();
}

u32 MBi_CommEnd(void) {
    u32 a;
    u32 b;

    a = 1;
    b = OS_DisableInterrupts();
    if (p_mbi_param->mUnk_526 == 0) {
        p_mbi_param->mUnk_5e4 = 0;
        p_mbi_param->mUnk_526 = 1;
        if (MBi_IsTaskAvailable() != 0) {
            MBi_EndTaskThread(MBi_OnReset);
            a = 0;
        } else {
            a = MBi_CallReset();
        }
    }
    OS_RestoreInterrupts(b);
    return a;
}

void MB_EndToIdle(void) {
    u32 a;

    a = OS_DisableInterrupts();
    if (data_0209804c->mUnk_1320 != 0) {
        HaltWithRegisters();
    }
    MBi_CommEnd();
    OS_RestoreInterrupts(a);
}

static inline s32 func_020785e8_inline(s32 d) {
    return (s32) ((u8) d);
}

void MB_DisconnectChild(u32 a) {
    u32 b;
    s32 d;
    s32 c;
    u16 e;
    u32 f;
    WM_Disconnect((void (*)(void *))(MBi_ParentCallback), a);
    if (a == 0) {
        return;
    }
    if (a >= 16) {
        return;
    }
    data_0209804c->mUnk_148a[(s32) (a - 1)] = 0;
    MI_CpuFill8(&data_0209804c->mUnk_14a8[(s32) (a - 1)], 0, 4);
    MI_CpuFill8(&data_0209804c->mUnk_1340[(s32) (a - 1)], 0, 22);
    MBi_ClearParentPieceBuffer(a);
    data_0209804c->mUnk_1754[(s32) (a - 1)] = 0;
    d = data_0209804c->mUnk_1526[(s32) (a - 1)];
    if (d != -1) {
        c = (u8) d;
        e = data_0209804c->mUnk_1788[c].mUnk_5c6;
        data_0209804c->mUnk_1788[(u8) d].mUnk_5c6 = e & ~(1 << a);
        data_0209804c->mUnk_1788[(u8) d].mUnk_5c8 =
            data_0209804c->mUnk_1788[func_020785e8_inline(d)].mUnk_5c8 | 1 << a;
        data_0209804c->mUnk_1526[a - 1] = -1;
        f = data_0209804c->mUnk_1788[(u8) d].mUnk_5c4;
        data_0209804c->mUnk_1788[c].mUnk_5c4 = f & ~(1 << a);
    }
    b = 1 << a;
    if (data_0209804c->mUnk_1536 & b) {
        data_0209804c->mUnk_1535--;
        data_0209804c->mUnk_1536 &= ~b;
    }
    data_0209804c->mUnk_14e8[(s32) (a - 1)] = 0;
}

void MBi_SetMaxScanTime(u16 a) {
    data_02098060.mUnk_06 = a;
}

s32 MBi_SetMPData(WirelessMessageCallback a, u32 b, u16 c, u16 d, u16 e) {
    s32 f;

    f = WM_SetMPDataToPortEx((void (*)(void *)) a, NULL, (void *) b, c, e, 1, 3);
    MBi_CheckWmErrcode(15, f);
    return f;
}

u32 MBi_SendMP(u32 a, s32 b, s32 c) {
    Unk02098048 *d;
    s32 e;
    u16 f = b;
    u16 g = c;

    d = p_mbi_param;
    if (d->mUnk_528 == 0 || d->mUnk_526 == 1) {
        return 1;
    }
    switch (d->mUnk_524) {
        case 1:
            e = MBi_SetMPData(d->mUnk_508, a, f, d->mUnk_52c == 0 ? 1000 : 0, g);
            if (e == 2) {
                p_mbi_param->mUnk_50c = 1;
            }
            return e == 2 ? 0 : e;
        case 2:
            e = MBi_SetMPData(MBi_ChildCallback, a, f, 0, g);
            if (e == 2) {
                p_mbi_param->mUnk_50c = 1;
            }
            return e == 2 ? 0 : e;
    }
    return 1;
}

s32 MBi_GetGgid(void) {
    return p_mbi_param->mUnk_008;
}

u16 MBi_GetTgid(void) {
    return p_mbi_param->mUnk_00c;
}

u8 MBi_GetAttribute(void) {
    Unk02098048 *a;

    a = p_mbi_param;
    return (a->mUnk_00e != 0 ? 1 : 0) | (a->mUnk_012 != 0 ? 2 : 0) | (a->mUnk_014 != 0 ? 4 : 0) |
           (a->mUnk_016 != 0 ? 8 : 0);
}

s32 MBi_IsStarted(void) {
    return p_mbi_param->mUnk_50d == 1;
}

void MBi_CheckWmErrcode(u16 a, s32 b) {
    struct {
        u16 mUnk_00;
        u16 mUnk_02;
    } c;

    if (b == 2) {
        return;
    }
    if (b == 0) {
        return;
    }
    c.mUnk_00 = a;
    c.mUnk_02 = b;
    p_mbi_param->mUnk_51c(0xff, &c);
}

void MBi_SetBeaconRecvStatusBuffer(void *a) {
    mbrsp = a;
}

void SetScanLockFunctions(u32 lockFunction, u32 unlockFunction) {
    sLockFunc = lockFunction;
    sUnlockFunc = unlockFunction;
}

void MBi_MakeGameInfo(Unk02077340 *entry, MBGameRegistry *params, void *record) {
    u32 d;
    u32 e;

    MIi_CpuClear16(0, entry, 0x4c0);
    entry->mUnk_4b2 = 0;
    d = MBi_ReadIconInfo(params->mIconCharPathp, entry, 1) == 0;
    e = MBi_ReadIconInfo(params->mIconPalettePathp, entry, 0) == 0;
    if (d | e) {
        entry->mUnk_4b2 = 1;
        MIi_CpuClearFast(0, entry, 0x220);
    }
    entry->mUnk_4b8 = params->mGgid;
    if (record != 0) {
        MIi_CpuCopy16(record, entry->mUnk_220, 22);
    }
    entry->mUnk_236 = params->mMaxPlayerNum;
    MIi_CpuCopy16(params->mGameNamep, entry->mUnk_238, (u16) (mystrlen(params->mGameNamep) << 1));
    MIi_CpuCopy16(params->mGameIntroductionp, entry->mUnk_298, 0xc0);
    entry->mUnk_358 = 1;
    entry->mUnk_35a = 1;
    entry->mUnk_4b0 = 1;
}

u32 MBi_ReadIconInfo(const u8 *path, void *buffer, s32 isLarge) {
    FSFile d;
    u32 e;

    e = isLarge != 0 ? 0x200 : 0x20;
    if (isLarge != 0) {
        buffer = (u8 *) buffer + 32;
    }
    if (path == 0) {
        return 0;
    }
    FS_InitFile(&d);
    if (FS_OpenFile(&d, path) == 0) {
        return 0;
    }
    if (e != d.mProp.w.mUnk_08 - d.mProp.w.mUnk_04) {
        FS_CloseFile(&d);
        return 0;
    }
    FS_ReadFile(&d, buffer, e);
    FS_CloseFile(&d);
    return 1;
}

void MB_UpdateGameInfoMember(Unk02077340 *entry, const void *records, u32 recordMask, u16 value) {
    s32 i;
    u8 e;

    e = 1;
    MIi_CpuCopy16(records, entry->mUnk_35e, 0x14a);
    for (i = 0; i < 15; i++) {
        if (recordMask & (2 << i)) {
            e++;
        }
    }
    entry->mUnk_358 = e;
    entry->mUnk_35a = recordMask | 1;
    entry->mUnk_35c = value;
    entry->mUnk_4b4++;
}

s32 mystrlen(const u16 *a) {
    s32 b;

    b = 0;
    while (*a++ != 0) {
        b++;
    }
    return b;
}

void MB_AddGameInfo(Unk02077340 *a) {
    Unk02077340 *b;

    b = mbss.mUnk_00;
    if (b == 0) {
        mbss.mUnk_00 = a;
    } else {
        while (b->mUnk_4bc != 0) {
            b = b->mUnk_4bc;
        }
        b->mUnk_4bc = a;
    }
    a->mUnk_4bc = 0;
}

void MB_InitSendGameInfoStatus(void) {
    mbss.mUnk_00 = 0;
    mbss.mUnk_04 = 0;
    mbss.mUnk_0c = 1;
    sSendVolatCallback = 0;
    MBi_ClearSendStatus();
}

void MBi_ClearSendStatus(void) {
    mbss.mUnk_0d = 0;
    mbss.mUnk_0e = 0;
    mbss.mUnk_0f = 0;
    mbss.mUnk_10 = 0;
    mbss.mUnk_11 = 0;
}

void MB_SendGameInfoBeacon(s32 a, u16 b, s32 c) {
    while (1) {
        switch (mbss.mUnk_0c) {
            case 0:
            case 1:
                if (MBi_ReadyBeaconSendStatus() == 0) {
                    return;
                }
                break;
            case 2:
                MBi_InitSendFixedBeacon();
                break;
            case 3:
                MBi_SendFixedBeacon(a, b, c);
                return;
            case 4:
                MBi_InitSendVolatBeacon();
                break;
            case 5:
                MBi_SendVolatBeacon(a, b, c);
                return;
            case 6:
                continue;
            default:
                break;
        }
    }
}

u32 MBi_ReadyBeaconSendStatus(void) {
    Unk02077340 *a;
    Unk02077340 *b;
    u32 c;

    a = mbss.mUnk_00;
    if (a == 0) {
        c = MBi_GetGgid();
        WM_SetGameInfo(0, &data_02097f00, 0x70, c, MBi_GetTgid(), 8);
        return 0;
    }
    b = mbss.mUnk_04;
    if (b == 0 || b->mUnk_4bc == 0) {
        b = a;
    } else {
        b = b->mUnk_4bc;
    }
    mbss.mUnk_04 = b;
    MBi_ClearSendStatus();
    mbss.mUnk_0e = mbss.mUnk_04->mUnk_4b4;
    mbss.mUnk_0c = 2;
    return 1;
}

void MBi_InitSendFixedBeacon(void) {
    Unk02077340 *a;

    if (mbss.mUnk_0c != 2) {
        return;
    }
    a = mbss.mUnk_04;
    if (a->mUnk_4b2 == 0) {
        mbss.mUnk_10 = 9;
        mbss.mUnk_08 = (u8 *) a;
    } else {
        mbss.mUnk_10 = 4;
        mbss.mUnk_08 = a->mUnk_220;
    }
    mbss.mUnk_0c = 3;
}

void MBi_SendFixedBeacon(u32 ggid, u16 tgid, u32 attr) {
    u8 *d;
    u8 *e;

    d = &mbss.mUnk_04->mUnk_358;
    e = mbss.mUnk_08;
    if (e + 0x62 <= d) {
        data_02097f00.mUnk_0c.mB = 0x62;
    } else {
        data_02097f00.mUnk_0c.mB = d - e;
        MIi_CpuClear16(0, (u8 *) &data_02097f00.mUnk_0e + data_02097f00.mUnk_0c.mB, 0x62 - data_02097f00.mUnk_0c.mB);
    }
    MIi_CpuCopy16(mbss.mUnk_08, &data_02097f00.mUnk_0e, data_02097f00.mUnk_0c.mB);
    data_02097f00.mUnk_0a = mbss.mUnk_0f;
    data_02097f00.mUnk_0b = mbss.mUnk_10;
    data_02097f00.mUnk_04a = mbss.mUnk_04->mUnk_4b2;
    data_02097f00.mUnk_05 = mbss.mUnk_04->mUnk_4b3;
    data_02097f00.mUnk_06 = mbss.mUnk_0e;
    data_02097f00.mUnk_00 = mbss.mUnk_04->mUnk_4b8;
    data_02097f00.mUnk_04b = mbss.mUnk_04->mUnk_4b5;
    data_02097f00.mUnk_07 = mbss.mUnk_11++;
    data_02097f00.mUnk_08 = 0;
    data_02097f00.mUnk_08 = MBi_calc_cksum((const u16 *) &data_02097f00.mUnk_08, 0x68);
    mbss.mUnk_0f++;
    if (mbss.mUnk_0f < mbss.mUnk_10) {
        mbss.mUnk_08 += 0x62;
    } else {
        mbss.mUnk_0c = 4;
    }
    WM_SetGameInfo(0, &data_02097f00, 0x70, ggid, tgid, attr | 3);
}

void MBi_InitSendVolatBeacon(void) {
    mbss.mUnk_04->mUnk_4b0 = 1;
    mbss.mUnk_0e = mbss.mUnk_04->mUnk_4b4;
    mbss.mUnk_0c = 5;
}

void MBi_SendVolatBeacon(u32 ggid, u16 tgid, u32 attr) {
    u32 d;
    Unk02097f10 *h;
    s32 g;
    u32 e;
    u32 f;
    s32 i;

    if (mbss.mUnk_0e != mbss.mUnk_04->mUnk_4b4) {
        MBi_InitSendVolatBeacon();
    }
    data_02097f00.mUnk_04a = 2;
    data_02097f00.mUnk_05 = mbss.mUnk_04->mUnk_4b3;
    data_02097f00.mUnk_06 = mbss.mUnk_0e;
    data_02097f00.mUnk_00 = mbss.mUnk_04->mUnk_4b8;
    data_02097f00.mUnk_04b = mbss.mUnk_04->mUnk_4b5;
    data_02097f00.mUnk_07 = mbss.mUnk_11++;
    data_02097f00.mUnk_0a = mbss.mUnk_04->mUnk_358;
    data_02097f00.mUnk_0c.mH = mbss.mUnk_04->mUnk_35a;
    data_02097f00.mUnk_0e = mbss.mUnk_04->mUnk_35c;
    if (data_02097ee0 == 0 && sSendVolatCallback != 0) {
        sSendVolatCallback(mbss.mUnk_04->mUnk_4b8);
    }
    for (i = 0; i < 8; i++) {
        data_02097f00.mUnk_68[i] = mbss.mUnk_04->mUnk_4a8[i];
    }
    MIi_CpuClear16(0, data_02097f00.mUnk_10, 0x58);
    d = 0;
    h = (Unk02097f10 *) data_02097f00.mUnk_10;
    e = (u16) (mbss.mUnk_04->mUnk_4b0 ^ mbss.mUnk_04->mUnk_35a);
    i = 0;
    g = 0;
    for (; i < 15; i++) {
        f = 2 << i;
        if (e & f) {
            MIi_CpuCopy16(&mbss.mUnk_04->mUnk_35e[g], h, 22);
            h++;
            d++;
            mbss.mUnk_04->mUnk_4b0 |= f;
            if (d == 4) {
                break;
            }
        }
        g += 22;
    }
    if (d < 4) {
        ((Unk02097f10 *) data_02097f00.mUnk_10)[d].mUnk_00 &= ~0xf0;
    }
    data_02097f00.mUnk_08 = 0;
    data_02097f00.mUnk_08 = MBi_calc_cksum((const u16 *) &data_02097f00.mUnk_08, 0x68);
    if (mbss.mUnk_04->mUnk_4b0 == mbss.mUnk_04->mUnk_35a) {
        mbss.mUnk_0c = 1;
    }
    WM_SetGameInfo(0, &data_02097f00, 0x70, ggid, tgid, attr | 3);
    if (data_02097ee0 == 1 && sSendVolatCallback != 0) {
        sSendVolatCallback(mbss.mUnk_04->mUnk_4b8);
    }
}

void MB_InitRecvGameInfoStatus(void) {
    MIi_CpuClearFast(0, mbrsp, 0x5910);
    mbrsp->mUnk_0c = 1;
}

u32 MB_RecvGameInfoBeacon(u32 a, u16 b, void *c) {
    s32 d;
    Unk02097ed8 *e;
    if (MBi_CheckMBParent(c) == 0) {
        return 0;
    }
    MIi_CpuCopy16(c, &data_02097f80, 0xc0);
    e = (Unk02097ed8 *) (&data_02097fd0);
    c = &data_02097f80;
    brecvBuffp = &data_02097fd0;
    if (MBi_calc_cksum((const u16 *) &e->mUnk_08, 0x68) != 0) {
        return 0;
    }
    d = MBi_GetStoreElement(c, (void (*)(s32, void *, s32)) a);
    if (d < 0) {
        return 0;
    }
    MBi_AnalyzeBeacon(c, d, b);
    MBi_CheckCompleteGameInfoFlagments(d, (void (*)(s32, void *, s32)) a);
    return 1;
}

u32 MBi_CheckMBParent(Unk02077768 *a) {
    if ((a->mUnk_4b & 2) == 0 || a->mUnk_40 != 1) {
        return 0;
    }
    return 1;
}

void MBi_SetSSIDToBssDesc(Unk02077768 *a, u32 b) {
    a->mUnk_0a = 0x20;
    a->mUnk_0c = b;
    a->mUnk_0e = (b & -0x10000) >> 16;
    a->mUnk_10 = a->mUnk_48;
}

s32 MBi_GetStoreElement(Unk02077768 *a, void (*b)(s32, void *, s32)) {
    s32 i;
    Unk02077340 *f;
    u16 e;
    Unk02097ed8 *d;
    Unk02077340G *c;
    c = mbrsp;
    d = brecvBuffp;
    e = c->mUnk_00;
    f = c->mUnk_10;
    for (i = 0; i < 16; f++, i++) {
        if (e & 1 << i && f->mUnk_4b8 == brecvBuffp->mUnk_00 && f->mUnk_4c0.mUnk_04[0] == a->mUnk_04[0] &&
            f->mUnk_4c0.mUnk_04[1] == a->mUnk_04[1] && f->mUnk_4c0.mUnk_04[2] == a->mUnk_04[2] &&
            f->mUnk_4c0.mUnk_04[3] == a->mUnk_04[3] && f->mUnk_4c0.mUnk_04[4] == a->mUnk_04[4] &&
            f->mUnk_4c0.mUnk_04[5] == a->mUnk_04[5] && c->mUnk_10[i].mUnk_4b5 == d->mUnk_04b) {
            if ((c->mUnk_04 & 1 << i) == 0) {
                MBi_LockScanTarget(i);
            }
            return i;
        }
    }

    e = c->mUnk_00;
    for (i = 0; i < 16; i++) {
        if ((e & 1 << i) == 0) {
            MIi_CpuCopy16(a, &c->mUnk_10[i].mUnk_4c0, 0xc0);
            mbrsp->mUnk_10[i].mUnk_4b3 = brecvBuffp->mUnk_05;
            mbrsp->mUnk_00 |= (u16) (1 << i);
            MBi_LockScanTarget(i);
            return i;
        }
    }

    if (b != 0) {
        b(4, 0, 0);
    }
    return -1;
}

void MBi_CheckCompleteGameInfoFlagments(s32 a, void (*b)(s32, void *, s32)) {
    Unk02077340G *c;
    Unk02077340 *d;
    u32 e;

    c = mbrsp;
    d = &c->mUnk_10[a];
    if (d->mUnk_580 == d->mUnk_584 && d->mUnk_580 != 0 && d->mUnk_35a != 0 && d->mUnk_588 == d->mUnk_35a) {
        e = 1 << a;
        if (c->mUnk_04 & e) {
            return;
        }
        c->mUnk_04 |= e;
        mbrsp->mUnk_02 |= e;
        MBi_UnlockScanTarget();
        if (b != 0) {
            b(1, d, a);
        }
    } else {
        e = 1 << a;
        if ((c->mUnk_04 & e) == 0) {
            return;
        }
        c->mUnk_04 ^= e;
        if (b != 0) {
            b(2, d, a);
        }
    }
}

void MB_CountGameInfoLifetime(void (*a)(s32, s32, s32), s32 b) {
    s32 c;
    s32 i;
    Unk02077340 *e;
    u32 d;
    c = 0;
    for (i = 0; i < 16; i++) {
        d = (u16) (1 << i);
        e = &mbrsp->mUnk_10[i];
        if (mbrsp->mUnk_00 & d) {
            e->mUnk_58a -= mbrsp->mUnk_0c;
            if (e->mUnk_58a < 0) {
                d = (u16) (1 << i);
                e->mUnk_58a = 0;
                if (mbrsp->mUnk_04 & d && a != 0) {
                    a(3, 0, i);
                }
                if (mbrsp->mUnk_06 & d) {
                    c = 1;
                }
                mbrsp->mUnk_00 &= ~d;
                MB_DeleteRecvGameInfo(i);
            }
        }
    }

    if (mbrsp->mUnk_06 != 0 && mbrsp->mUnk_08 > 0) {
        mbrsp->mUnk_08 -= mbrsp->mUnk_0c;
        if (mbrsp->mUnk_08 < 0) {
            c = 1;
        } else if (b == 0) {
            mbrsp->mUnk_0a++;
            if (mbrsp->mUnk_0a > 4) {
                c = 1;
            }
        } else {
            mbrsp->mUnk_0a = 0;
        }
    }
    if (c != 0) {
        mbrsp->mUnk_08 = 0;
        MBi_UnlockScanTarget();
    }
}

void MBi_AnalyzeBeacon(Unk02077768 *a, s32 b, u16 c) {
    Unk02077340 *d;

    MBi_CheckTGID(a, b);
    MBi_CheckSeqNoFixed(b);
    MBi_CheckSeqNoVolat(b);
    d = &mbrsp->mUnk_10[b];
    if (d->mUnk_58e == brecvBuffp->mUnk_07) {
        d->mUnk_58f++;
        if (d->mUnk_58f > 3) {
            d->mUnk_58a = 0;
            MBi_InvalidateGameInfoBssID(d->mUnk_4c0.mUnk_04);
            return;
        }
    } else {
        d->mUnk_58f = 0;
    }
    d->mUnk_58e = brecvBuffp->mUnk_07;
    d->mUnk_58a = 0x1771;
    d->mUnk_4b8 = brecvBuffp->mUnk_00;
    d->mUnk_4b5 = brecvBuffp->mUnk_04b;
    d->mUnk_58c = c;
    MBi_SetSSIDToBssDesc(&d->mUnk_4c0, d->mUnk_4b8);
    if (brecvBuffp->mUnk_04a == 2) {
        MBi_RecvVolatBeacon(b);
    } else {
        MBi_RecvFixedBeacon(b);
    }
}

void MBi_CheckTGID(Unk02077768 *a, s32 b) {
    if (a->mUnk_48 == mbrsp->mUnk_10[b].mUnk_4c0.mUnk_48) {
        return;
    }
    MB_DeleteRecvGameInfoWithoutBssdesc(b);
    MIi_CpuCopy16(a, &mbrsp->mUnk_10[b].mUnk_4c0, 0xc0);
    MBi_LockScanTarget(b);
}
