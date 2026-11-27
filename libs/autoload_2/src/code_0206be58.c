#include "code_0206be58.h"
#include "code_01ff8378.h"
#include "code_020689fc.h"

extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
extern Unk02096178 data_02096178;

void func_0206bf7c(Unk0206bf7c *a) {
    OSIntrMode b;
    s32 c;
    s32 d;

    if (a == 0) {
        data_02096178.mUnk_30 = 0;
        return;
    }
    b = OS_DisableInterrupts();
    c = a->mUnk_04;
    if (c != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) c;
        data_02096178.mUnk_18.mUnk_00 = a->mUnk_00;
        data_02096178.mUnk_18.mUnk_04 = a->mUnk_04;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        data_02096178.mUnk_18.mUnk_08 = reg_CP_DIV_RESULT_L;
    } else {
        data_02096178.mUnk_18.mUnk_00 = 0;
        data_02096178.mUnk_18.mUnk_04 = 0;
        data_02096178.mUnk_18.mUnk_08 = 0;
    }
    d = a->mUnk_06;
    if (d != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = (u32) d;
        data_02096178.mUnk_18.mUnk_0c = a->mUnk_02;
        data_02096178.mUnk_18.mUnk_10 = a->mUnk_06;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        data_02096178.mUnk_18.mUnk_14 = reg_CP_DIV_RESULT_L;
    } else {
        data_02096178.mUnk_18.mUnk_0c = 0;
        data_02096178.mUnk_18.mUnk_10 = 0;
        data_02096178.mUnk_18.mUnk_14 = 0;
    }
    OS_RestoreInterrupts(b);
    data_02096178.mUnk_30 = 1;
}

void func_0206be68(u32 a, u32 b, Unk0206bab8 *c, u32 d) {
    OSIntrMode e;
    u32 f;
    u32 g;

    data_02096178.mUnk_10 = c;
    data_02096178.mUnk_0c = 0;
    data_02096178.mUnk_0e = b;
    data_02096178.mUnk_14 = d;
    for (g = 0; g < d; g++) {
        data_02096178.mUnk_10[g].mUnk_04 = 0;
    }
    e = OS_DisableInterrupts();
    if (PXI_SendWordByFifo(6, (b & 0xff) | 0x02000100, 0) < 0) {
        f = 0;
    } else {
        if (PXI_SendWordByFifo(6, a | 0x01010000, 0) < 0) {
            f = 0;
        } else {
            f = 1;
        }
    }
    if ((u8) f == 0) {
        OS_RestoreInterrupts(e);
        data_02096178.mUnk_34 |= 2;
        if (data_02096178.mUnk_00 != 0) {
            data_02096178.mUnk_00(1, 4, 0);
        }
    } else {
        data_02096178.mUnk_36 |= 2;
        data_02096178.mUnk_34 &= ~2;
        OS_RestoreInterrupts(e);
    }
}

u32 func_0206be58(void) {
    return data_02096178.mUnk_0c;
}
