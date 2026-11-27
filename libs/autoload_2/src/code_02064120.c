#include "code_02064120.h"
#include "registers.h"

extern u32 data_02094298;

extern void OSi_AllocateCartridgeBus(void);
extern void OSi_FreeCartridgeBus(void);
extern void WaitByLoop(s32 a);
extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32 a);
extern u32 func_01ffa5d8(void);
extern u32 func_01ffa6d8(u32 a);
extern s32 func_020671bc(u16 a, OSLockWord *b);
extern void func_02066e98(u32 a, void *b, u32 c);

void func_020642e4(void) {
    OSLockWord *p;

    if (data_02094298 != 0) {
        return;
    }
    data_02094298 = 1;
    ((OSSystemWork *) 0x027ffc00)->mLockInit.mLockFlag = 0;
    func_02064280(0x7e, &((OSSystemWork *) 0x027ffc00)->mLockInit, 0);
    p = &((OSSystemWork *) 0x027ffc00)->mLockInit;
    if (p->mExtension != 0) {
        do {
            WaitByLoop(0x400);
        } while (p->mExtension != 0);
    }
    ((OSSystemWork *) 0x027ffc00)->mLockIdFlagMain[0] = -1;
    ((OSSystemWork *) 0x027ffc00)->mLockIdFlagMain[1] = -0x10000;
    func_02066e98(0, &((OSSystemWork *) 0x027ffc00)->mLockVramC, 0x28);
    reg_MI_EXMEMCNT |= 0x800;
    reg_MI_EXMEMCNT |= 0x80;
    func_020641e0(0x7e, &((OSSystemWork *) 0x027ffc00)->mLockInit, 0);
    func_02064280(0x7f, &((OSSystemWork *) 0x027ffc00)->mLockInit, 0);
}

s32 func_02064290(u16 a, OSLockWord *b, void (*c)(void), s32 d) {
    s32 r = func_02064160(a, b, c, d);

    if (r > 0) {
        do {
            WaitByLoop(0x400);
            r = func_02064160(a, b, c, d);
        } while (r > 0);
    }
    return r;
}

s32 func_02064280(u16 a, OSLockWord *b, void (*c)(void)) {
    return func_02064290(a, b, c, 0);
}

s32 func_020641f0(u16 a, OSLockWord *b, void (*c)(void), s32 d) {
    u32 e;

    if (a != b->mOwnerID) {
        return -2;
    }
    if (d != 0) {
        e = func_01ffa5d8();
    } else {
        e = OS_DisableInterrupts();
    }
    b->mOwnerID = 0;
    if (c != 0) {
        c();
    }
    b->mLockFlag = 0;
    if (d != 0) {
        func_01ffa6d8(e);
    } else {
        OS_RestoreInterrupts(e);
    }
    return 0;
}

s32 func_020641e0(u16 a, OSLockWord *b, void (*c)(void)) {
    return func_020641f0(a, b, c, 0);
}

s32 func_02064160(u16 a, OSLockWord *b, void (*c)(void), s32 d) {
    u32 e;
    s32 r;

    if (d != 0) {
        e = func_01ffa5d8();
    } else {
        e = OS_DisableInterrupts();
    }
    r = func_020671bc(a, b);
    if (r == 0) {
        if (c != 0) {
            c();
        }
        b->mOwnerID = a;
    }
    if (d != 0) {
        func_01ffa6d8(e);
    } else {
        OS_RestoreInterrupts(e);
    }
    return r;
}

s32 func_02064140(u16 a) {
    return func_020641f0(a, &((OSSystemWork *) 0x027ffc00)->mLockCartridge, OSi_FreeCartridgeBus, 1);
}

s32 func_02064120(u16 a) {
    return func_02064160(a, &((OSSystemWork *) 0x027ffc00)->mLockCartridge, OSi_AllocateCartridgeBus, 1);
}
