#include "main/code_0200e73c.h"
#include "main/data_0203bd9c.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "autoload_3/data_02088a48.h"
#include "autoload_2/code_02043fe0.h"
#include "main/code_02010c18.h"
#include "main/code_02025f18.h"
#include "code_02063894.h"
#include "code_020659f8.h"
#include "code_02066804.h"
#include "code_0206f53c.h"
#include "code_0204430c.h"
#include "code_02044cc8.h"
#include "code_020472a8.h"
#include "code_02065a28.h"
#include "code_02066e98.h"

u8 gParentId[6] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff};
void *gLinkLevelTiles[4][2] = {{data_0203bf1c, data_0203be1c},
                               {data_0203bedc, data_0203bd9c},
                               {data_0203be5c, data_0203bddc},
                               {data_0203be9c, data_0203bf5c}};

void ResetConnectionStateAndParentId(void) {
    OwnerInfo o;

    gConnectionState = 0;
    gConnectionStep = 0;
    gConnectionLevel = 0;
    gIsMultiBootOrFakeScan = 0;
    gPresentParticipantCount = 1;
    data_0208880c = 0;
    gOwnParticipantIndex = 0;
    MI_CpuFill8(gParentId, 0xff, sizeof(gParentId));
    MI_CpuFill8(gParticipantFlags, 0, gMaxParticipantCount);
    data_02088834 = 0;
    OS_GetOwnerInfo(&o);
    data_020887e8 = o.mLanguage;
}

void *FindParentEntry(u8 a) {
    Unk0208c0c0 *p;

    if (a >= 4) {
        return NULL;
    }
    if (IsFakeScanActive()) {
        p = RefreshFakeParentTables();
    } else {
        p = func_02047194();
    }
    p += a;
    if (p->mUnk_00 == 0) {
        return NULL;
    }
    return p;
}

u32 TryEntryToParent(u32 a) {
    Unk0208c0c0 *p;
    u8 i;

    if (IsFakeScanActive()) {
        p = RefreshFakeParentTables();
    } else {
        p = func_02047194();
    }
    if (a >= 4) {
        for (i = 0; i < 4; i++) {
            if (p[i].mUnk_00 != 0) {
                a = i;
                break;
            }
        }
        if (a >= 4) {
            return 0;
        }
    }
    if (IsFakeScanActive()) {
        if (!TryEntryToFakeParent((void *) a)) {
            return 0;
        }
        MI_CpuCopy8(p[a].mUnk_04, gParentId, sizeof(gParentId));
        gConnectionStep = 1;
        return 1;
    }
    if (!func_02046fdc(a)) {
        gStatusBits = 1;
        return 0;
    }
    gConnectionStep = 1;
    data_02088844 = 0x1a4;
    return 1;
}

void func_0200f170(void) {
    gOwnParticipantIndex = func_02046c28();
    gConnectionLevel = 1;
    data_020887f4 = 1;
    StartConnectionState(5);
}

void func_0200f144(void) {
    MI_CpuFill8(gOwnParticipantRecord.mPayload.mBytes, 0, sizeof(gOwnParticipantRecord.mPayload));
    StartConnectionState(6);
}

void RunMessageThread(u32 a) {
    OSMessage m;

    while (1) {
        if (!OS_ReceiveMessage(&gMessageThreadQueue, &m, 0)) {
            if (gMessageThreadBusy != 0) {
                OS_LockMutex((struct OSMutex *) &gMutexHolder);
                gMessageThreadBusy = 0;
                ResetStagesIfChildAndThreadFlagOff();
                OS_UnlockMutex((struct OSMutex *) &gMutexHolder);
            }
            OS_ReceiveMessage(&gMessageThreadQueue, &m, 1);
        }
        gMessageThreadBusy = 1;
        if (m == (OSMessage) 1) {
            RunQueuedCallback(&gCallbackQueue);
        } else if (m == (OSMessage) 2) {
            return;
        }
    }
}

void CreateMessageThread(void) {
    OS_InitMessageQueue(&gMessageThreadQueue, gMessageThreadQueueBuffer, 5);
    gMessageThreadHeap = gCurrentHeap;
    gMessageThreadStack = (u8 *) AllocFromHeapExWrapper(gCurrentHeap, 0x1000, -4);
    OS_CreateThread(&gMessageThread, (void (*)(u32)) RunMessageThread, 0, gMessageThreadStack + 0x1000, 0x1000, 15);
    OS_SetThreadStackWarningOffset(&gMessageThread, 1024);
    SetThreadHeap(&gMessageThread, gCurrentHeap);
    OS_WakeupThreadDirect(&gMessageThread);
    gMessageThreadCreated = 1;
}

void DeleteMessageThread(void) {
    if (gMessageThreadCreated == 0) {
        return;
    }
    OS_JamMessage(&gMessageThreadQueue, (OSMessage) 2, 1);
    while (OS_IsThreadTerminated(&gMessageThread) == 0) {
    }
    if (gMessageThreadStack != NULL) {
        FreeToHeapWrapper(gMessageThreadHeap, gMessageThreadStack);
        gMessageThreadStack = NULL;
    }
    gMessageThreadBusy = 0;
    gMessageThreadCreated = 0;
}

s32 RunOrQueueCallbackWithStage(void (*a)(s32), s32 b, s32 c, u32 d) {
    s32 entryIndex;
    BOOL f = FALSE;
    BOOL t = FALSE;

    if (gConnectionState != 0 && gConnectionState != 9) {
        t = TRUE;
    }
    if (t && gConnectionState != 8) {
        f = TRUE;
    }

    if (!f) {
        a(b);
        return 1;
    }
    entryIndex = QueueCallback(&gCallbackQueue, a, b, c);
    if (entryIndex >= 0) {
        RequestStage(d);
        OS_SendMessage(&gMessageThreadQueue, (OSMessage) 1, 0);
    }
    return entryIndex;
}

BOOL IsQueuedCallbackDone(s32 a) {
    if (a >= 0) {
        return IsCallbackEntryDone(&gCallbackQueue, a);
    }
    if (IsEveryCallbackEntryDone(&gCallbackQueue) && gMessageThreadBusy == 0) {
        return TRUE;
    }
    return FALSE;
}

void func_0200edd4(u32 a) {
    BOOL f = FALSE;
    BOOL t = FALSE;

    if (gConnectionState != 0 && gConnectionState != 9) {
        t = TRUE;
    }
    if (t && gConnectionState != 8) {
        f = TRUE;
    }

    if (!f) {
        return;
    }
    if (gCurrentStage == 2) {
        return;
    }
    RequestStage(a);
}

void ResetStagesIfChildAndThreadFlagOff(void) {
    if (gMessageThreadBusy != 0) {
        return;
    }
    if (!ConnectionMB_IsMultiBootChild()) {
        return;
    }
    ResetStages();
}

void RequestSecondStageFromFirst(void) {
    OS_LockMutex((struct OSMutex *) &gMutexHolder);
    if (gCurrentStage == 1) {
        RequestStage(2);
    }
    OS_UnlockMutex((struct OSMutex *) &gMutexHolder);
}

void RequestStage(u32 a) {
    if (!ConnectionMB_IsMultiBootChild()) {
        return;
    }
    if ((u8) (gConnectionState + 250) <= 1) {
        gRequestedStage = a;
    }
}

void SetStageAndStartConnectionState(u32 stage) {
    if (stage == gCurrentStage) {
        return;
    }
    if (IsMultiBootParentActive()) {
        func_020476a4();
    }
    gCurrentStage = stage;
    if (stage == 2) {
        data_020887f4 = 0;
        gConnectionLevel = 1;
    }
    StartConnectionState(7);
}

void ResetStages(void) {
    if (IsMultiBootParentActive()) {
        func_02047708();
    }
    gCurrentStage = 0;
    gRequestedStage = 0;
}

BOOL IsAnyParticipantMultiBootChild(void) {
    s32 i;
    u8 n;
    ParticipantInfo *entry;
    for (i = 0, n = gMaxParticipantCount; i < n; i++) {
        entry = &gParticipantInfos[i];
        if (entry->mIsMultiBootChild != 0) {
            return TRUE;
        }
    }

    return FALSE;
}

u32 ComputeParentGgid(void) {
    u8 *p;
    BootInfo *b = &SYSTEM_WORK_PTR->mWmBootBuf;
    BOOL t = b->mBootType == BOOT_INFO_BOOT_TYPE_MULTIBOOT_CHILD;

    if (t) {
        p = b->mParentBssDesc;
    } else {
        p = NULL;
    }
    return p[15] << 24 | p[14] << 16 | p[13] << 8 | p[12];
}

SharedRecord *FindParticipantRecordOrOwn(u32 a) {
    BOOL f = FALSE;
    BOOL t = FALSE;

    if (gConnectionState != 0 && gConnectionState != 9) {
        t = TRUE;
    }
    if (t && gConnectionState != 8) {
        f = TRUE;
    }

    if (f) {
        SharedRecord *p = (SharedRecord *) FindParticipantRecord((u16) a);
        if (p) {
            return p;
        }
        if (a == gOwnParticipantIndex) {
            return &gOwnParticipantRecord;
        }
        return NULL;
    }
    if (a == gOwnParticipantIndex) {
        return &gOwnParticipantRecord;
    }
    return NULL;
}

u32 GetParticipantPayloadCode(u32 a) {
    SharedRecord *record = FindParticipantRecordOrOwn(a);

    if (record != NULL) {
        return record->mPayloadCode;
    }
    return 0;
}

u32 GetParticipantRandomSeed(u32 participantIndex) {
    SharedRecord *record = FindParticipantRecordOrOwn(participantIndex);

    if (record != NULL) {
        return record->mUnk_00;
    }
    return 0;
}

void SetOwnPayloadByte(u32 a, u32 b) {
    gOwnParticipantRecord.mPayload.mBytes[a] = b;
}

u32 GetParticipantPayloadByte(u32 a, u32 b) {
    SharedRecord *record = FindParticipantRecordOrOwn(a);

    if (record != NULL && (record->mPayloadCode & 0xf) == 3) {
        return record->mPayload.mBytes[b];
    }
    return 0;
}

void UploadObjTilePair(void *a, const void *b, const void *c, u32 d, u8 e) {
    u32 m;
    u8 *destination;
    u32 s;

    if (e) {
        m = reg_GXS_DB_DISPCNT & 0x300010;
    } else {
        m = reg_GX_DISPCNT & 0x300010;
    }
    if (m == 0) {
        destination = (u8 *) a + d * 32;
        MIi_CpuCopyFast(b, destination, 0x40);
        MIi_CpuCopyFast(c, destination + 0x400, 0x40);
        return;
    }
    switch (m) {
        case 0x100010:
            s = 64;
            break;
        case 0x200010:
            s = 128;
            break;
        case 0x300010:
            s = 256;
            break;
        default:
            s = 32;
            break;
    }
    destination = (u8 *) a + s * d;
    MIi_CpuCopyFast(b, destination, 0x40);
    MIi_CpuCopyFast(c, destination + 0x40, 0x40);
}

void UploadObjPltt(u32 a, u32 b, u32 c) {
    BOOL f = FALSE;
    BOOL t = FALSE;

    if (gConnectionState != 0 && gConnectionState != 9) {
        t = TRUE;
    }
    if (t && gConnectionState != 8) {
        f = TRUE;
    }

    if (!f && !IsWirelessEnabled()) {
        return;
    }
    if (c != 0) {
        GXS_LoadOBJPltt(&data_0203bf9c[9], b * 32 + 0x12, 14);
    } else {
        GX_LoadOBJPltt(&data_0203bf9c[9], b * 32 + 0x12, 14);
    }
}

void DrawLinkLevelTiles(u32 a, u32 b, u8 c) {
    u32 i;

    if (!(gConnectionInitBits & 2)) {
        return;
    }
    BOOL f = FALSE;
    BOOL t = FALSE;
    if (gConnectionState != 0 && gConnectionState != 9) {
        t = TRUE;
    }
    if (t && gConnectionState != 8) {
        f = TRUE;
    }
    if (!f && !IsWirelessEnabled()) {
        return;
    }
    i = GetLinkLevel();
    UploadObjTilePair(c ? HW_DB_OBJ_VRAM : OBJ_VRAM_PTR, gLinkLevelTiles[i][0], gLinkLevelTiles[i][1], a, c);
    gLinkLevelOamCallback(a, b);
}

u32 GetParticipantDownBits(u32 a) {
    SharedRecord *record = FindParticipantRecordOrOwn(a);

    if (record != NULL) {
        return record->mDownBits;
    }
    return 0;
}

TouchData GetParticipantTouch(u32 a) {
    TouchData s;
    SharedRecord *record = FindParticipantRecordOrOwn(a);
    if (record != NULL) {
        s.mDown = record->mTouchDown;
        s.mX = record->mTouchX;
        s.mY = record->mTouchY;
        s.mUnk_06 = 0;
    } else {
        s.mDown = 0;
        s.mX = 0xff;
        s.mY = 0xff;
        s.mUnk_06 = 3;
    }
    return s;
}

void func_0200e7c4(u32 p) {
    SetOwnSyncBit(p);
}

void func_0200e7b8(u32 p) {
    ClearOwnSyncBit(p);
}

s32 func_0200e7ac(u32 p) {
    return DoesEveryParticipantHaveSyncBit(p);
}

void func_0200e798(void) {
    SetOwnPayloadByte(42, 0);
}

void InitByteExchangeRandomState(void) {
    SetRandomSeed(&gByteExchangeRandomState, data_02088840);
    gRandomAdvanceCount++;
    AdvanceRandomState(&gByteExchangeRandomState.mStateWord);
    gRandomAdvanceCount = 0;
}

BOOL func_0200e73c(void) {
    return AdvanceRandomSeedSync();
}
