#include "code_02044cc8.h"
#include "code_02064dd8.h"
#include "code_02065a28.h"
#include "code_0206605c.h"
#include "code_01ffc9dc.h"
#include "code_02065c28.h"
#include "code_02055f08.h"
#include "code_0204baf0.h"
#include "code_02055ce4.h"
#include "code_02055e84.h"
#include "code_02055f30.h"
#include "code_02065d40.h"
#include "code_01ffa438.h"
#include "code_0204430c.h"
#include "code_02055f6c.h"
#include "code_02056694.h"
#include "code_020567a4.h"
#include "main/code_02026074.h"

extern "C" {

extern void HaltWithRegisters(void);

extern const s16 data_02080304[];
extern void (*gFreeHook)(Unk02044cc8 *a, void *b);
extern void (*gAllocHook)(Unk02044cc8 *a, void *b, u32 c, s32 d);
#include "autoload_3/data_0208b718.h"
#include "autoload_3/data_02094264.h"
extern void (*gPreviousSwitchCallback)(void *a, void *b);
}

u16 gHeapOptionFlags __attribute__((aligned(4))) = 3;
void *gExpHeapSlotTable[22] = {0,
                               0,
                               (void *) func_020454e8,
                               (void *) func_020454c0,
                               (void *) func_020451bc,
                               (void *) func_020451ac,
                               (void *) func_0204519c,
                               (void *) func_0204510c,
                               (void *) func_02044fe0,
                               (void *) func_02044d70,
                               (void *) func_02044d1c,
                               (void *) func_02044fa4,
                               (void *) func_02044f70,
                               (void *) func_02044e10,
                               (void *) func_02044cb8,
                               (void *) func_02044f20,
                               (void *) func_02044ef8,
                               (void *) func_02044e94,
                               (void *) func_02044e74,
                               (void *) func_02044c60,
                               (void *) func_02044c48,
                               (void *) func_02044bec};
void *gFrameHeapSlotTable[22] = {0,
                                 0,
                                 (void *) func_020454a0,
                                 (void *) func_02045478,
                                 (void *) func_020451d8,
                                 (void *) func_020451d4,
                                 (void *) func_020451cc,
                                 (void *) func_020450f0,
                                 (void *) func_02044fac,
                                 (void *) func_02044d50,
                                 (void *) func_02044d08,
                                 (void *) func_02044f9c,
                                 (void *) func_02044f6c,
                                 (void *) func_02044e00,
                                 (void *) func_02044cb0,
                                 (void *) func_02044f0c,
                                 (void *) func_02044ee4,
                                 (void *) func_02044e84,
                                 (void *) func_02044e60,
                                 (void *) func_02044c58,
                                 (void *) func_02044c40,
                                 (void *) func_02044ba0};
void *gDefaultHeapSlotTable[22] = {0,
                                   0,
                                   (void *) func_02045538,
                                   (void *) func_02045518,
                                   (void *) func_020451d8,
                                   (void *) func_020451d4,
                                   (void *) func_020451cc,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0};

void SwapCurrentHeapOnThreadSwitch(void *stoppingThread, void *startingThread) {
    OS_SetThreadParameter((OSThread *) stoppingThread, (u32) data_0208b72c);
    data_0208b72c = (Unk02044cc8 *) OS_GetThreadParameter((OSThread *) startingThread);
    OS_SetThreadParameter((OSThread *) startingThread, 0);
    if (gPreviousSwitchCallback != NULL) {
        gPreviousSwitchCallback(stoppingThread, startingThread);
    }
}

void SetThreadHeap(void *thread, void *heap) {
    if (thread == data_020942b4.mUnk_04) {
        func_02044b48((Unk02044cc8 *) heap);
    } else {
        OS_SetThreadParameter((OSThread *) thread, (u32) heap);
    }
}

void HookThreadSwitch(void) {
    u32 i;

    i = OS_DisableInterrupts();
    gPreviousSwitchCallback =
        (void (*)(void *, void *)) OS_SetSwitchThreadCallback((void *) SwapCurrentHeapOnThreadSwitch);
    OS_RestoreInterrupts(i);
}

void *CreateMainHeapInBlock(void *block, s32 size) {
    void *heap;

    heap = CreateExpHeapInBlock(block, size);
    if (heap != NULL) {
        data_0208b730 = (Unk02044cc8 *) heap;
        data_0208b72c = (Unk02044cc8 *) heap;
    }
    data_0208b718 = 1;
    return heap;
}

void CreateMainHeapAndHookThreadSwitch(void) {
    s32 s;
    void *r;
    gMainHeapArena = (OSArenaId) 0;
    s = *((volatile s32 *) (&gMainHeapSizeOverride));
    if (gMainHeapSizeOverride == 0) {
        r = OS_GetArenaLo((OSArenaId) 0);
        s = (s32) OS_GetArenaHi(gMainHeapArena) - ((s32) r + 31 & ~31);
    }
    if (CreateMainHeapInBlock(OS_AllocFromArenaLo(gMainHeapArena, s, 32), s) != 0) {
        HookThreadSwitch();
    }
}

void InitHeapFields(Unk02044cc8 *self, void *start, void *extent, Unk02044cc8 *parent) {
    *(void **) self = &gDefaultHeapSlotTable[2];
    self->mStart = (u32) start;
    self->mUnk_08 = (u32) extent;
    self->mUnk_0c = parent;
    self->mUnk_10 = 0;
    self->mUnk_10 = 0x4000;
}

Unk02044cc8 *InitExpHeapWithMutex(Unk02044cc8 *self, void *a, s32 b, Unk02044cc8 *c, NNSFndHeapHandle d) {
    InitHeapFields(self, a, (void *) b, c);
    *(void **) self = &gExpHeapSlotTable[2];
    self->mHandle = d;
    OS_InitMutex(&self->mMutex);
    return self;
}

Unk02044cc8 *InitFrameHeapWithoutMutex(Unk02044cc8 *self, void *start, s32 extent, Unk02044cc8 *parent,
                                       NNSFndHeapHandle handle) {
    InitHeapFields(self, start, (void *) extent, parent);
    *(void **) self = &gFrameHeapSlotTable[2];
    self->mHandle = handle;
    return self;
}

void func_02045538(Unk02044cc8 *self) {
    *(void **) self = &gDefaultHeapSlotTable[2];
}

Unk02044cc8 *func_02045518(Unk02044cc8 *self) {
    *(void **) self = &gDefaultHeapSlotTable[2];
    operator delete(self);
    return self;
}

void func_02045508(Unk02044cc8 *self) {
    *(void **) self = &gDefaultHeapSlotTable[2];
}

Unk02044cc8 *func_020454e8(Unk02044cc8 *self) {
    *(void **) self = &gExpHeapSlotTable[2];
    func_02045508(self);
    return self;
}

Unk02044cc8 *func_020454c0(Unk02044cc8 *self) {
    *(void **) self = &gExpHeapSlotTable[2];
    func_02045508(self);
    operator delete(self);
    return self;
}

Unk02044cc8 *func_020454a0(Unk02044cc8 *self) {
    *(void **) self = &gFrameHeapSlotTable[2];
    func_02045508(self);
    return self;
}

Unk02044cc8 *func_02045478(Unk02044cc8 *self) {
    *(void **) self = &gFrameHeapSlotTable[2];
    func_02045508(self);
    operator delete(self);
    return self;
}

void *CreateExpHeapInBlock(void *block, s32 size) {
    s32 innerSize;
    void *innerStart;
    NNSFndHeapHandle handle;

    innerSize = size - 0x30;
    innerStart = (u8 *) block + 0x30;
    handle = NNS_FndCreateExpHeapEx(innerStart, innerSize, gHeapOptionFlags);
    if (handle != NULL) {
        if (block != NULL) {
            InitExpHeapWithMutex((Unk02044cc8 *) block, innerStart, innerSize, NULL, handle);
        }
        return block;
    }
    return NULL;
}

Unk02044cc8 *func_02045338(s32 a, Unk02044cc8 *b) {
    Unk02044cc8 *h;
    u32 t;
    s32 n;
    Unk02044cc8 *p;
    void *q;
    NNSFndHeapHandle e;

    h = b;
    if (h == NULL) {
        h = data_0208b72c;
    }
    if (a == -1) {
        t = GetHeapAllocatableSize(h, 4);
        if (t < 0x7c) {
            return NULL;
        }
        n = t - 0x30;
    } else {
        n = ((a + 3) & ~3) + 0x4c;
        t = n + 0x30;
    }
    p = (Unk02044cc8 *) func_02045040(h, t, 4);
    if (p != NULL) {
        q = (u8 *) p + 0x30;
        e = NNS_FndCreateExpHeapEx(q, n, gHeapOptionFlags);
        if (e == NULL) {
            func_02044d94(h, p);
            p = NULL;
        } else if (p != NULL) {
            InitExpHeapWithMutex(p, q, n, h, e);
        }
    }
    return p;
}

Unk02044cc8 *func_02045240(s32 a, Unk02044cc8 *b, s32 c) {
    Unk02044cc8 *h;
    s32 d;
    u32 t;
    Unk02044cc8 *p;
    u32 n;
    void *q;
    NNSFndHeapHandle e;
    h = b;
    if (h == 0) {
        h = data_0208b72c;
    }
    if (c < 0) {
        c = -c;
    }
    if (c < 4) {
        c = 4;
    }
    n = ~(c - 1) & c + 0x47;
    if (a == -1) {
        t = GetHeapAllocatableSize(h, c);
        if (t < n) {
            return 0;
        }
        d = t - n + 0x30;
    } else {
        t = n + a;
        d = a + 0x30;
    }
    p = (Unk02044cc8 *) func_02045040(h, t, c);
    if (p != 0) {
        q = (u8 *) p + n - 0x30;
        e = NNS_FndCreateFrmHeapEx(q, d, gHeapOptionFlags);
        if (e == 0) {
            func_02044d94(h, p);
            p = 0;
        } else if (p != 0) {
            InitFrameHeapWithoutMutex(p, q, d, h, e);
        }
    }
    return p;
}

Unk02044cc8 *func_02045230(s32 a, Unk02044cc8 *b) {
    return func_02045240(a, b, 4);
}

void LockHeap(Unk02044cc8 *self) {
    if (OS_GetProcMode() != 31 && !(self->mUnk_10 & 0x2000)) {
        HaltWithRegisters();
    }
    self->func_v2();
}

void UnlockHeap(Unk02044cc8 *self) {
    self->func_v3();
}

void func_020451d8(void) {}

void func_020451d4(void) {}

s32 func_020451cc(void) {
    return 1;
}

void func_020451bc(Unk02044cc8 *self) {
    OS_LockMutex(&self->mMutex);
}

void func_020451ac(Unk02044cc8 *self) {
    OS_UnlockMutex(&self->mMutex);
}

void func_0204519c(Unk02044cc8 *self) {
    OS_TryLockMutex(&self->mMutex);
}

void DeleteHeap(Unk02044cc8 *self) {
    Unk02044cc8 *p;

    LockHeap(self);
    self->func_v5();
    self->mStart = NULL;
    self->mUnk_08 = NULL;
    UnlockHeap(self);
    p = self->mUnk_0c;
    self->func_v0();
    if (p != NULL) {
        func_02044d94(p, self);
    }
}

void DeleteHeapWrapper(Unk02044cc8 *self) {
    DeleteHeap(self);
}

void func_0204510c(Unk02044cc8 *self) {
    NNS_FndDestroyExpHeap(self->mHandle);
    self->mHandle = NULL;
}

void func_020450f0(Unk02044cc8 *self) {
    NNS_FndDestroyFrmHeap(self->mHandle);
    self->mHandle = NULL;
}

void *func_02045040(Unk02044cc8 *self, u32 a, s32 b) {
    void *r;

    LockHeap(self);
    if (a == -1) {
        a = GetHeapAllocatableSize(self, b);
    }
    r = self->func_v6(a, b);
    if (gAllocHook != NULL && (self->mUnk_10 & 0x400)) {
        gAllocHook(self, r, a, b);
    }
    if (r == NULL && (self->mUnk_10 & 0x4000)) {
        HaltWithRegisters();
    }
    UnlockHeap(self);
    return r;
}

s32 ComputeRoundedAlignment(s32 alignment, u32 minimumAlignment) {
    s32 sign;
    u32 magnitude;

    if (alignment >= 0) {
        sign = 1;
    } else {
        sign = -1;
    }
    magnitude = alignment * sign;
    while (minimumAlignment < magnitude) {
        minimumAlignment <<= 1;
    }
    return minimumAlignment * sign;
}

void func_02044fe0(Unk02044cc8 *self, void *a, s32 b) {
    NNS_FndAllocFromExpHeapEx(self->mHandle, (u32) a, ComputeRoundedAlignment(b, 4));
}

void func_02044fac(Unk02044cc8 *self, void *a, s32 b) {
    NNS_FndAllocFromFrmHeapEx(self->mHandle, (u32) a, ComputeRoundedAlignment(b, 4));
}

s32 func_02044fa4(void) {
    return 1;
}

s32 func_02044f9c(void) {
    return 1;
}

void func_02044f74(Unk02044cc8 *self) {
    LockHeap(self);
    self->func_v10();
    UnlockHeap(self);
}

void func_02044f70(void) {}

void func_02044f6c(void) {}

u32 GetHeapAllocatableSizeWordAligned(Unk02044cc8 *self) {
    u32 r;

    LockHeap(self);
    r = self->func_v13();
    UnlockHeap(self);
    return r;
}

u32 func_02044f20(Unk02044cc8 *self) {
    return NNS_FndGetAllocatableSizeForExpHeapEx(self->mHandle, 4);
}

u32 func_02044f0c(Unk02044cc8 *self) {
    return NNS_FndGetAllocatableSizeForFrmHeapEx(self->mHandle, 4);
}

u32 func_02044ef8(Unk02044cc8 *self) {
    return NNS_FndGetAllocatableSizeForExpHeapEx(self->mHandle, 4);
}

u32 func_02044ee4(Unk02044cc8 *self) {
    return NNS_FndGetAllocatableSizeForFrmHeapEx(self->mHandle, 4);
}

u32 GetHeapAllocatableSize(Unk02044cc8 *self, s32 alignment) {
    u32 size;

    LockHeap(self);
    size = self->func_v15(alignment);
    UnlockHeap(self);
    return size;
}

u32 func_02044e94(Unk02044cc8 *self, s32 a) {
    return NNS_FndGetAllocatableSizeForExpHeapEx(self->mHandle, a);
}

u32 func_02044e84(Unk02044cc8 *self, s32 a) {
    return NNS_FndGetAllocatableSizeForFrmHeapEx(self->mHandle, a);
}

u32 func_02044e74(Unk02044cc8 *self) {
    return NNS_FndGetTotalFreeSizeForExpHeap(self->mHandle);
}

u32 func_02044e60(Unk02044cc8 *self) {
    return NNS_FndGetAllocatableSizeForFrmHeapEx(self->mHandle, 4);
}

u32 ResizeHeapBlock(Unk02044cc8 *self, s32 block, s32 size) {
    u32 r;

    LockHeap(self);
    r = self->func_v11(block, size);
    UnlockHeap(self);
    return r;
}

u32 func_02044e10(Unk02044cc8 *self, void *a, u32 b) {
    return NNS_FndResizeForMBlockExpHeap(self->mHandle, a, b);
}

u32 func_02044e00(Unk02044cc8 *self, void *a, u32 b) {
    return func_02056694(self->mHandle, a, b);
}

void func_02044d94(Unk02044cc8 *self, void *a) {
    if (a == NULL) {
        return;
    }
    LockHeap(self);
    if (gFreeHook != NULL && (self->mUnk_10 & 0x800)) {
        gFreeHook(self, a);
    }
    self->func_v7(a);
    UnlockHeap(self);
}

void func_02044d70(Unk02044cc8 *self, void *a) {
    if (a != NULL) {
        NNS_FndFreeToExpHeap(self->mHandle, a);
    }
}

void func_02044d50(Unk02044cc8 *self, void *a) {
    if (a != NULL) {
        HaltWithRegisters();
    }
}

void FreeVisitedBlock(void *block, NNSFndHeapHandle handle) {
    NNS_FndFreeToExpHeap(handle, block);
}

void func_02044d1c(Unk02044cc8 *self) {
    NNS_FndVisitAllocatedForExpHeap(self->mHandle, (void (*)(void *, NNSFndHeapHandle, u32)) FreeVisitedBlock, 0);
}

void func_02044d08(Unk02044cc8 *self) {
    NNS_FndFreeToFrmHeap(self->mHandle, 3);
}

u32 GetHeapBlockSize(Unk02044cc8 *self, s32 block) {
    u32 size;

    LockHeap(self);
    size = self->func_v12(block);
    UnlockHeap(self);
    return size;
}

u8 data_0208b718;
void (*gFreeHook)(Unk02044cc8 *a, void *b);
Unk02044cc8 *data_0208b72c;
Unk02044cc8 *data_0208b730;
void (*gPreviousSwitchCallback)(void *a, void *b);
OSArenaId gMainHeapArena;
Unk02044cc8 *data_0208b720;
void (*gAllocHook)(Unk02044cc8 *a, void *b, u32 c, s32 d);
s32 gMainHeapSizeOverride;

inline UnkStruct_02026074::UnkStruct_02026074() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
}

UnkStruct_02026074 data_0208b748;
