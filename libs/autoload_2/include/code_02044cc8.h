#pragma once

#include "types.h"
#include "code_02055e74.h"
#include "code_02064dd8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02044cc8 Unk02044cc8;

typedef struct Unk0208514c {
    /* 00 */ struct Unk02044cc8 *(*mUnk_00)(struct Unk02044cc8 *self);
    /* 04 */ void *mUnk_04;
    /* 08 */ void (*mUnk_08)(struct Unk02044cc8 *self);
    /* 0c */ void (*mUnk_0c)(struct Unk02044cc8 *self);
    /* 10 */ void *mUnk_10;
    /* 14 */ void (*mUnk_14)(struct Unk02044cc8 *self);
    /* 18 */ void *(*mUnk_18)(struct Unk02044cc8 *self, u32 a, s32 b);
    /* 1c */ void (*mUnk_1c)(struct Unk02044cc8 *self, void *a);
    /* 20 */ void *mUnk_20;
    /* 24 */ void *mUnk_24;
    /* 28 */ void (*mUnk_28)(struct Unk02044cc8 *self);
    /* 2c */ u32 (*mUnk_2c)(struct Unk02044cc8 *self, s32 a, s32 b);
    /* 30 */ u32 (*mUnk_30)(struct Unk02044cc8 *self, s32 a);
    /* 34 */ u32 (*mUnk_34)(struct Unk02044cc8 *self);
    /* 38 */ void *mUnk_38;
    /* 3c */ u32 (*mUnk_3c)(struct Unk02044cc8 *self, s32 a);
} Unk0208514c;

class Unk02044cc8 {
public:
    virtual Unk02044cc8 *func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void *func_v6(u32 a, s32 b);
    virtual void func_v7(void *a);
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual u32 func_v11(s32 a, s32 b);
    virtual u32 func_v12(s32 a);
    virtual u32 func_v13();
    virtual void func_v14();
    virtual u32 func_v15(s32 a);
    virtual void func_v16();
    virtual s32 func_v17(s32 a);
    virtual void func_v18();
    virtual s32 func_v19();

    /* 04 */ u32 mStart;
    /* 08 */ u32 mUnk_08;
    /* 0c */ Unk02044cc8 *mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ NNSFndHeapHandle mHandle;
    /* 18 */ OSMutex mMutex;
};

extern Unk02044cc8 *data_0208b720;
extern Unk02044cc8 *data_0208b72c;
extern Unk02044cc8 *data_0208b730;

u32 GetHeapBlockSize(Unk02044cc8 *self, s32 block);
void func_02044d08(Unk02044cc8 *self);
void func_02044d1c(Unk02044cc8 *self);
void FreeVisitedBlock(void *block, NNSFndHeapHandle handle);
void func_02044d50(Unk02044cc8 *self, void *a);
void func_02044d70(Unk02044cc8 *self, void *a);
void func_02044d94(Unk02044cc8 *self, void *a);
u32 func_02044e00(Unk02044cc8 *self, void *a, u32 b);
u32 func_02044e10(Unk02044cc8 *self, void *a, u32 b);
u32 ResizeHeapBlock(Unk02044cc8 *self, s32 block, s32 size);
u32 func_02044e60(Unk02044cc8 *self);
u32 func_02044e74(Unk02044cc8 *self);
u32 func_02044e84(Unk02044cc8 *self, s32 a);
u32 func_02044e94(Unk02044cc8 *self, s32 a);
u32 GetHeapAllocatableSize(Unk02044cc8 *self, s32 alignment);
u32 func_02044ee4(Unk02044cc8 *self);
u32 func_02044ef8(Unk02044cc8 *self);
u32 func_02044f0c(Unk02044cc8 *self);
u32 func_02044f20(Unk02044cc8 *self);
u32 GetHeapAllocatableSizeWordAligned(Unk02044cc8 *self);
void func_02044f6c(void);
void func_02044f70(void);
void func_02044f74(Unk02044cc8 *self);
s32 func_02044f9c(void);
s32 func_02044fa4(void);
void func_02044fac(Unk02044cc8 *self, void *a, s32 b);
void func_02044fe0(Unk02044cc8 *self, void *a, s32 b);
s32 ComputeRoundedAlignment(s32 alignment, u32 minimumAlignment);
void *func_02045040(Unk02044cc8 *self, u32 a, s32 b);
void func_020450f0(Unk02044cc8 *self);
void func_0204510c(Unk02044cc8 *self);
void DeleteHeapWrapper(Unk02044cc8 *self);
void DeleteHeap(Unk02044cc8 *self);
void func_0204519c(Unk02044cc8 *self);
void func_020451ac(Unk02044cc8 *self);
void func_020451bc(Unk02044cc8 *self);
s32 func_020451cc(void);
void func_020451d4(void);
void func_020451d8(void);
void UnlockHeap(Unk02044cc8 *self);
void LockHeap(Unk02044cc8 *self);
Unk02044cc8 *func_02045230(s32 a, Unk02044cc8 *b);
Unk02044cc8 *func_02045240(s32 a, Unk02044cc8 *b, s32 c);
Unk02044cc8 *func_02045338(s32 a, Unk02044cc8 *b);
void *CreateExpHeapInBlock(void *block, s32 size);
Unk02044cc8 *func_02045478(Unk02044cc8 *self);
Unk02044cc8 *func_020454a0(Unk02044cc8 *self);
Unk02044cc8 *func_020454c0(Unk02044cc8 *self);
Unk02044cc8 *func_020454e8(Unk02044cc8 *self);
void func_02045508(Unk02044cc8 *self);
Unk02044cc8 *func_02045518(Unk02044cc8 *self);
void func_02045538(Unk02044cc8 *self);
Unk02044cc8 *InitFrameHeapWithoutMutex(Unk02044cc8 *self, void *start, s32 extent, Unk02044cc8 *parent,
                                       NNSFndHeapHandle handle);
Unk02044cc8 *InitExpHeapWithMutex(Unk02044cc8 *self, void *a, s32 b, Unk02044cc8 *c, NNSFndHeapHandle d);
void InitHeapFields(Unk02044cc8 *self, void *start, void *extent, Unk02044cc8 *parent);
void CreateMainHeapAndHookThreadSwitch(void);
void *CreateMainHeapInBlock(void *block, s32 size);
void HookThreadSwitch(void);
void SetThreadHeap(void *thread, void *heap);
void SwapCurrentHeapOnThreadSwitch(void *stoppingThread, void *startingThread);

#ifdef __cplusplus
}
#endif
