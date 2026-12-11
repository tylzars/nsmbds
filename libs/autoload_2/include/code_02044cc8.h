#pragma once

#include "types.h"
#include "code_02055e74.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Heap Heap;

typedef struct Unk0208514c {
    /* 00 */ struct Heap *(*mUnk_00)(struct Heap *self);
    /* 04 */ void *mUnk_04;
    /* 08 */ void (*mUnk_08)(struct Heap *self);
    /* 0c */ void (*mUnk_0c)(struct Heap *self);
    /* 10 */ void *mUnk_10;
    /* 14 */ void (*mUnk_14)(struct Heap *self);
    /* 18 */ void *(*mUnk_18)(struct Heap *self, u32 a, s32 b);
    /* 1c */ void (*mUnk_1c)(struct Heap *self, void *a);
    /* 20 */ void *mUnk_20;
    /* 24 */ void *mUnk_24;
    /* 28 */ void (*mUnk_28)(struct Heap *self);
    /* 2c */ u32 (*mUnk_2c)(struct Heap *self, s32 a, s32 b);
    /* 30 */ u32 (*mUnk_30)(struct Heap *self, s32 a);
    /* 34 */ u32 (*mUnk_34)(struct Heap *self);
    /* 38 */ void *mUnk_38;
    /* 3c */ u32 (*mUnk_3c)(struct Heap *self, s32 a);
} Unk0208514c;

#define HEAP_FLAG_ALLOC_HOOK 0x400
#define HEAP_FLAG_FREE_HOOK 0x800
#define HEAP_FLAG_LOCK_ANY_PROC_MODE 0x2000
#define HEAP_FLAG_HALT_ON_ZERO_RESULT 0x4000

class Heap {
public:
    virtual Heap *func_v0();
    virtual void func_v1();
    virtual void Lock();
    virtual void Unlock();
    virtual void TryLock();
    virtual void DestroyLibraryHeap();
    virtual void *AllocBlock(u32 a, s32 b);
    virtual void FreeBlock(void *a);
    virtual void FreeAllBlocks();
    virtual void func_v9();
    virtual void func_v10();
    virtual u32 ResizeBlock(s32 a, s32 b);
    virtual u32 GetBlockSize(void *a);
    virtual u32 GetAllocatableSizeWordAligned();
    virtual void func_v14();
    virtual u32 GetAllocatableSize(s32 a);
    virtual void GetTotalFreeSize();
    virtual s32 SetGroupId(s32 a);
    virtual void GetGroupId();
    virtual s32 ShrinkToUsed();

    /* 04 */ u32 mStart;
    /* 08 */ u32 mExtent;
    /* 0c */ Heap *mParent;
    /* 10 */ u32 mBits;
    /* 14 */ NNSFndHeapHandle mHandle;
    /* 18 */ OSMutex mMutex;
};

extern Heap *gProcessHeap;
extern Heap *gCurrentHeap;
extern Heap *gMainHeap;
extern void (*gFreeHook)(Heap *a, void *b);
extern void (*gAllocHook)(Heap *a, void *b, u32 c, s32 d);
extern void (*gPreviousSwitchCallback)(void *a, void *b);

u32 GetHeapBlockSize(Heap *self, void *block);
void func_02044d08(Heap *self);
void func_02044d1c(Heap *self);
void FreeVisitedBlock(void *block, NNSFndHeapHandle handle);
void func_02044d50(Heap *self, void *a);
void func_02044d70(Heap *self, void *a);
void FreeToHeap(Heap *self, void *a);
u32 func_02044e00(Heap *self, void *a, u32 b);
u32 func_02044e10(Heap *self, void *a, u32 b);
u32 ResizeHeapBlock(Heap *self, s32 block, s32 size);
u32 func_02044e60(Heap *self);
u32 func_02044e74(Heap *self);
u32 func_02044e84(Heap *self, s32 a);
u32 func_02044e94(Heap *self, s32 a);
u32 GetHeapAllocatableSize(Heap *self, s32 alignment);
u32 func_02044ee4(Heap *self);
u32 func_02044ef8(Heap *self);
u32 func_02044f0c(Heap *self);
u32 func_02044f20(Heap *self);
u32 GetHeapAllocatableSizeWordAligned(Heap *self);
void func_02044f6c(void);
void func_02044f70(void);
void func_02044f74(Heap *self);
s32 func_02044f9c(void);
s32 func_02044fa4(void);
void func_02044fac(Heap *self, void *a, s32 b);
void func_02044fe0(Heap *self, void *a, s32 b);
s32 ComputeRoundedAlignment(s32 alignment, u32 minimumAlignment);
void *AllocFromHeapEx(Heap *self, u32 a, s32 b);
void func_020450f0(Heap *self);
void func_0204510c(Heap *self);
void DeleteHeapWrapper(Heap *self);
void DeleteHeap(Heap *self);
void func_0204519c(Heap *self);
void func_020451ac(Heap *self);
void func_020451bc(Heap *self);
s32 func_020451cc(void);
void func_020451d4(void);
void func_020451d8(void);
void UnlockHeap(Heap *self);
void LockHeap(Heap *self);
Heap *CreateFrameHeap(s32 a, Heap *b);
Heap *CreateFrameHeapEx(s32 a, Heap *b, s32 c);
Heap *CreateExpHeap(s32 a, Heap *b);
Heap *CreateExpHeapInBlock(void *block, s32 size);
Heap *func_02045478(Heap *self);
Heap *func_020454a0(Heap *self);
Heap *func_020454c0(Heap *self);
Heap *func_020454e8(Heap *self);
void func_02045508(Heap *self);
Heap *func_02045518(Heap *self);
void func_02045538(Heap *self);
Heap *InitFrameHeapWithoutMutex(Heap *self, void *start, s32 extent, Heap *parent, NNSFndHeapHandle handle);
Heap *InitExpHeapWithMutex(Heap *self, void *a, s32 b, Heap *c, NNSFndHeapHandle d);
void InitHeapFields(Heap *self, void *start, void *extent, Heap *parent);
void CreateMainHeapAndHookThreadSwitch(void);
void *CreateMainHeapInBlock(void *block, s32 size);
void HookThreadSwitch(void);
void SetThreadHeap(void *thread, void *heap);
void SwapCurrentHeapOnThreadSwitch(void *stoppingThread, void *startingThread);

#ifdef __cplusplus
}
#endif
