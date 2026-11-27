#include "code_0206f9e4.h"
#include "code_020657f0.h"

extern u16 data_02096b48;
extern Unk0206f9e4 *data_02096b4c;
extern OSMessageQueue data_02096b50;
extern OSMessage data_02096b70[];
extern Unk0206fae4 data_02096be0[];
extern u32 data_02085730;

extern void DC_InvalidateRange(void *a, u32 b);
extern void DC_StoreRange(void *a, u32 b);
extern void MI_CpuCopy8(void *a, void *b, u32 c);
extern s32 PXI_SendWordByFifo(s32 a, u32 b, s32 c);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void PXI_SetFifoRecvCallback(s32 a, void *b);
extern void OS_InitMessageQueue(OSMessageQueue *a, OSMessage *b, s32 c);
extern s32 WMi_CheckStateEx(s32 a, ...);
extern void WmClearFifoRecvFlag(void);
extern void func_020689f0(void);
extern void func_02066cd4(s32 a, void *b, s32 c, u32 d);
extern void func_0206f558(void);
extern void func_0206ddc8(void);
extern s32 func_0206dd08(u32 *a);
extern void func_02070424(u16 a, s32 b, s32 c);

u16 func_0206fec4(void) {
    u32 b[3];
    u32 c;

    if (data_02085730 == 0x10000) {
        func_0206ddc8();
        if (func_0206dd08(b) == 0) {
            data_02085730 = (u16) (b[2] + (b[1] << 8));
        }
    }
    c = (u16) (data_02085730 + 1);
    data_02085730 = c;
    return c;
}

s32 WM_Init(void *a, u16 b) {
    s32 r;

    r = func_0206fc9c(a, b, 0xf00);
    if (r == 0) {
        data_02096b4c->mUnk_16 = 0;
    }
    return r;
}

// non-matching: in the message ring loop the pointer and counter use r8 and r9, not r9 and r8
s32 func_0206fc9c(void *a, u16 b, u32 c) {
    Unk0206fae4 *p;
    s32 i;

    if (data_02096b48 != 0) {
        return 3;
    }
    data_02096b48 = 1;
    if (a == NULL) {
        data_02096b48 = 0;
        return 6;
    }
    if (b > 3) {
        data_02096b48 = 0;
        return 6;
    }
    if (((u32) a & 0x1f) != 0) {
        data_02096b48 = 0;
        return 6;
    }
    func_020689f0();
    if (PXI_IsCallbackReady(10, 1) == 0) {
        data_02096b48 = 0;
        return 4;
    }
    DC_InvalidateRange(a, c);
    func_02066cd4(b, a, 0, c);
    data_02096b4c = a;
    data_02096b4c->mUnk_00 = (u8 *) a + 0x200;
    data_02096b4c->mUnk_04 = (Unk0206f9e4S *) ((u8 *) data_02096b4c->mUnk_00 + 0x300);
    data_02096b4c->mUnk_0c = (u8 *) data_02096b4c->mUnk_04 + 0x800;
    data_02096b4c->mUnk_10 = (void *) ((u8 *) data_02096b4c->mUnk_0c + 0x100);
    WmClearFifoRecvFlag();
    data_02096b4c->mUnk_14 = b;
    data_02096b4c->mUnk_14c = 0;
    data_02096b4c->mUnk_150 = 0;
    for (i = 0; i < 16; i++) {
        func_02070424(i, 0, 0);
    }
    OS_InitMessageQueue(&data_02096b50, data_02096b70, 10);
    for (p = data_02096be0, i = 0; i < 10; i++, p++) {
        p->mUnk_00 = 0x8000;
        DC_StoreRange(p, 2);
        OS_SendMessage(&data_02096b50, p, 1);
    }
    PXI_SetFifoRecvCallback(10, func_0206f558);
    return 0;
}

s32 func_0206fc28(void) {
    s32 r;

    if (WMi_CheckInitialized() != 0) {
        return 3;
    }
    r = WMi_CheckStateEx(1, 0);
    if (r != 0) {
        return r;
    }
    WmClearFifoRecvFlag();
    PXI_SetFifoRecvCallback(10, NULL);
    data_02096b4c = NULL;
    data_02096b48 = 0;
    return 0;
}

void WMi_SetCallbackTable(u32 a, void (*b)(void *)) {
    data_02096b4c->mUnk_18[a] = b;
}

Unk0206fae4 *func_0206fb9c(void) {
    Unk0206fae4 *m;

    if (OS_ReceiveMessage(&data_02096b50, (OSMessage *) &m, 0) == 0) {
        return NULL;
    }
    DC_InvalidateRange(m, 2);
    if (m->mUnk_00 & 0x8000) {
        return m;
    }
    OS_JamMessage(&data_02096b50, m, 1);
    return NULL;
}

s32 func_0206fae4(u32 a, u16 b, ...) {
    u32 *args;
    s32 i;
    Unk0206fae4 *m;
    s32 r;

    m = func_0206fb9c();
    if (m == NULL) {
        return 8;
    }
    m->mUnk_00 = a;
    args = (u32 *) (((u32) &b & ~3) + 4);
    for (i = 0; i < b; i++) {
        args++;
        m->mUnk_04[i] = args[-1];
    }
    DC_StoreRange(m, 0x100);
    r = PXI_SendWordByFifo(10, (u32) m, 0);
    OS_SendMessage(&data_02096b50, m, 1);
    if (r < 0) {
        return 8;
    }
    return 2;
}

s32 func_0206fa6c(void *a, u32 b) {
    void *m;
    s32 r;

    m = func_0206fb9c();
    if (m == NULL) {
        return 8;
    }
    MI_CpuCopy8(a, m, b);
    DC_StoreRange(m, b);
    r = PXI_SendWordByFifo(10, (u32) m, 0);
    OS_SendMessage(&data_02096b50, m, 1);
    if (r < 0) {
        return 8;
    }
    return 2;
}

Unk0206f9e4 *func_0206fa5c(void) {
    return data_02096b4c;
}

s32 WMi_CheckInitialized(void) {
    if (data_02096b48 != 0) {
        return 0;
    }
    return 3;
}

s32 WMi_CheckIdle(void) {
    s32 r;

    r = WMi_CheckInitialized();
    if (r != 0) {
        return r;
    }
    DC_InvalidateRange(data_02096b4c->mUnk_04, 2);
    if (data_02096b4c->mUnk_04->mUnk_00 <= 1) {
        return 3;
    }
    return 0;
}
