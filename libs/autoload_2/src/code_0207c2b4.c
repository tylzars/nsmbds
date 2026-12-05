#include "code_0207a674.h"
#include "code_0206f53c.h"
#include "registers.h"
#include "code_02066e98.h"
#include "code_02064dd8.h"
#include "code_02070158.h"
#include "code_0207077c.h"
#include "code_02075688.h"
#include "code_02065cb0.h"
#include "code_01ffa438.h"
#include "code_02070944.h"
#include "autoload_3/data_02098090.h"
extern void WaitByLoop(s32 a);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp);
extern s32 OS_TryLockCartridge(u16 lockID);
extern s32 OS_UnLockCartridge(u16 a);

u8 MBi_SendRequestDataPiece(void *a, void *b) {
    data_02098090 = (data_02098090 + 1) % data_02098098.mUnk_04;
    MI_CpuCopy8((u8 *) b + data_02098090 * data_02098098.mUnk_00, a, data_02098098.mUnk_00);
    return data_02098090;
}

u8 *MBi_MakeChildSendBuffer(Unk0207c474 *message, u8 *buffer) {
    u8 *c = buffer;

    *c++ = message->mUnk_00;
    switch (message->mUnk_00) {
        case 7:
            *c++ = message->mUnk_02;
            if (message->mUnk_02 > data_02098098.mUnk_04) {
                return 0;
            }
            MI_CpuCopy8(message->mUnk_03, c, data_02098098.mUnk_00);
            c += data_02098098.mUnk_00;
            break;
        case 9:
            *c = *(u16 *) &message->mUnk_02;
            c[1] = (*(u16 *) &message->mUnk_02 & 0xff00) >> 8;
            c += 2;
            MI_CpuCopy8(&message->mUnk_03[1], c, data_02098098.mUnk_00);
            c += data_02098098.mUnk_00;
            break;
        case 8:
        case 10:
        case 11:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        default:
            return 0;
    }
    return c;
}

s32 IsGetAllRequestData(s32 a) {
    u16 i;

    for (i = 0; i < data_02098098.mUnk_04; i++) {
        if ((data_02098094->mUnk_1e0[a - 1] & (1 << i)) == 0) {
            return 0;
        }
    }
    return 1;
}

void *MBi_ReceiveRequestDataPiece(Unk0207c474 *a, s32 b) {
    Unk0207c414 *t = data_02098094;
    u8 c;

    if (t == 0) {
        return 0;
    }
    c = a->mUnk_02;
    if (c > data_02098098.mUnk_04) {
        return 0;
    }
    MI_CpuCopy8(a->mUnk_03, (u8 *) &t->mUnk_000[b - 1] + c * data_02098098.mUnk_00, data_02098098.mUnk_00);
    data_02098094->mUnk_1e0[b - 1] |= 1 << c;
    if (IsGetAllRequestData(b) != 0) {
        return &data_02098094->mUnk_000[b - 1];
    }
    return 0;
}

void *MBi_SetRecvBufferFromChild(u8 *bytes, Unk0207c474 *message, s32 child) {
    u8 *r;

    message->mUnk_00 = bytes[0];
    switch (message->mUnk_00) {
        case 7:
            if (IsGetAllRequestData(child) != 0) {
                return &data_02098094->mUnk_000[child - 1];
            }
            message->mUnk_02 = bytes[1];
            if (message->mUnk_02 > data_02098098.mUnk_04) {
                return 0;
            }
            MI_CpuCopy8(bytes + 2, message->mUnk_03, data_02098098.mUnk_00);
            r = MBi_ReceiveRequestDataPiece(message, child);
            break;
        case 8:
            r = bytes + 3;
            *(u16 *) &message->mUnk_02 = bytes[1] & 0xff;
            *(u16 *) &message->mUnk_02 = *(u16 *) &message->mUnk_02 | ((bytes[2] << 8) & 0xff00);
            break;
        case 9:
            r = bytes + 3;
            *(u16 *) &message->mUnk_02 = bytes[1] & 0xff;
            *(u16 *) &message->mUnk_02 = *(u16 *) &message->mUnk_02 | ((bytes[2] << 8) & 0xff00);
            MI_CpuCopy8(r, &message->mUnk_03[1], data_02098098.mUnk_00);
            r += data_02098098.mUnk_00;
            break;
        default:
            return 0;
    }
    return r;
}

u8 *MBi_MakeParentSendBuffer(Unk0207c234 *a, u8 *b) {
    u8 *c = b;

    *c++ = a->mUnk_00;
    switch (a->mUnk_00) {
        case 4:
            *c++ = a->mUnk_02;
            *c++ = (a->mUnk_02 & 0xff00) >> 8;
            *c++ = a->mUnk_04;
            *c++ = (a->mUnk_04 & 0xff00) >> 8;
            break;
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
            break;
        default:
            return 0;
    }
    return c;
}

void MBi_ClearParentPieceBuffer(s32 a) {
    if (data_02098094 == 0) {
        return;
    }
    MI_CpuFill8(&data_02098094->mUnk_000[a - 1], 0, 30);
    data_02098094->mUnk_1e0[a - 1] = 0;
}

void MBi_SetParentPieceBuffer(Unk0207c414 *a) {
    data_02098094 = a;
    MI_CpuFill8(a, 0, 540);
}

void MBi_SetChildMPMaxSize(s32 a) {
    data_02098098.mUnk_00 = a - 2;
    data_02098098.mUnk_04 = 30 / data_02098098.mUnk_00;
    data_02098098.mUnk_08 = 30;
}

void func_0207c790(u32 a) {
    while (PXI_SendWordByFifo(13, a, 0) != 0) {
        WaitByLoop(1);
    }
}

void CTRDGi_UnlockByProcessor(u16 lockID, Unk0207c81c *info) {
    if (info->mUnk_00 == 0) {
        OS_UnLockCartridge(lockID);
    }
    OS_RestoreInterrupts(info->mUnk_04);
}

void CTRDGi_LockByProcessor(u16 lockID, Unk0207c81c *info) {
    while (1) {
        info->mUnk_04 = OS_DisableInterrupts();
        info->mUnk_00 = OS_ReadOwnerOfLockWord(&SYSTEM_WORK->mLockCartridge) & 0x40;
        if (info->mUnk_00 != 0) {
            return;
        }
        if (OS_TryLockCartridge(lockID) == 0) {
            return;
        }
        OS_RestoreInterrupts(info->mUnk_04);
        WaitByLoop(1);
    }
}

void CTRDGi_RestoreAccessCycle(Unk0207c89c *a) {
    reg_MI_EXMEMCNT = (a->mUnk_00 << 2) | (reg_MI_EXMEMCNT & ~12);
    reg_MI_EXMEMCNT = (a->mUnk_04 << 4) | (reg_MI_EXMEMCNT & ~16);
}

void CTRDGi_ChangeLatestAccessCycle(Unk0207c89c *a) {
    a->mUnk_00 = (reg_MI_EXMEMCNT & 12) >> 2;
    a->mUnk_04 = (reg_MI_EXMEMCNT & 16) >> 4;
    reg_MI_EXMEMCNT = (reg_MI_EXMEMCNT & ~12) | 12;
    reg_MI_EXMEMCNT = reg_MI_EXMEMCNT & ~16;
}

u8 data_02098090;
Unk0207c414 *data_02098094;
Unk0207c2b4 data_02098098;
