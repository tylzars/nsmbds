#include "code_0207cecc.h"
#include "code_02065a28.h"
#include "code_0207e74c.h"

extern s32 func_0207d1bc(FILE *a);
extern void func_0207d1b8(u8 *a, u32 *b);
extern void func_0207e53c(void);
extern void func_0207fc54(void);
extern s32 func_0207d2e4(s32 a);

extern Unk020942b4 data_020942b4;
extern s32 data_02098290[8];
extern s32 data_020982b4[8];
extern u8 data_020982d8[];
extern s32 data_02098180;
extern s32 data_02098184;
extern s32 data_02098188;
extern s32 data_0209818c;
extern void (*data_02098190[])(void);

extern u8 data_020985b0[];
extern u8 data_020984b0[];
extern u8 data_020983b0[];
FILE data_02085780[3] = {{0,
                          0,
                          1,
                          1,
                          2,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          {0},
                          0,
                          data_020985b0,
                          0x100,
                          data_020985b0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          (FileReadFunc) func_0207e788,
                          (FileWriteFunc) func_0207e754,
                          (FileCloseFunc) func_0207e74c,
                          0},
                         {1,
                          0,
                          2,
                          1,
                          2,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          {0},
                          0,
                          data_020984b0,
                          0x100,
                          data_020984b0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          (FileReadFunc) func_0207e788,
                          (FileWriteFunc) func_0207e754,
                          (FileCloseFunc) func_0207e74c,
                          0},
                         {2,
                          0,
                          2,
                          0,
                          2,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          {0},
                          0,
                          data_020983b0,
                          0x100,
                          data_020983b0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          (FileReadFunc) func_0207e788,
                          (FileWriteFunc) func_0207e754,
                          (FileCloseFunc) func_0207e74c,
                          0}};

s32 func_0207d0f0(FILE *a, u32 *b) {
    s32 r;
    u32 n;

    n = a->mBufferNext - a->mBuffer;
    if (n != 0) {
        a->mBufferRemaining = n;
        if (a->mNoNewlineConversion == 0) {
            func_0207d1b8(a->mBuffer, &a->mBufferRemaining);
        }
        r = a->mWriteFunc(a->mWriteFuncFirstArg, a->mBuffer, &a->mBufferRemaining, a->mWriteFuncLastArg);
        if (b != 0) {
            *b = a->mBufferRemaining;
        }
        if (r != 0) {
            return r;
        }
        a->mPosition += a->mBufferRemaining;
    }
    FileResetBuffer(a);
    return 0;
}

s32 func_0207d0e4(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

s32 func_0207d078(void) {
    s32 r;
    s32 i;
    FILE *p;

    r = 0;
    i = 1;
    p = data_02085780;
    do {
        if (p->mKind != 0) {
            if (func_0207d1bc(p) != 0) {
                r = -1;
            }
        }
        p = i < 3 ? &data_02085780[i++] : 0;
    } while (p != 0);
    return r;
}

void func_0207d04c(void) {
    func_0207d2e4(1);
    data_0209818c = 1;
    func_0207cffc(1);
}

void func_0207cffc(s32 a) {
    if (data_0209818c == 0) {
        func_0207fc54();
        if (data_02098184 != 0) {
            ((void (*)(void)) data_02098184)();
            data_02098184 = 0;
        }
    }
    func_0207cecc(a);
}

void func_0207cecc(s32 a) {
    if (OS_TryLockMutex((Unk02065a28 *)data_020982d8) == 0) {
        data_02098290[0] = data_020942b4.mUnk_04->mUnk_6c;
        data_020982b4[0] = 1;
    } else if (data_02098290[0] == data_020942b4.mUnk_04->mUnk_6c) {
        data_020982b4[0] = data_020982b4[0] + 1;
    } else {
        OS_LockMutex((Unk02065a28 *)data_020982d8);
        data_02098290[0] = data_020942b4.mUnk_04->mUnk_6c;
        data_020982b4[0] = 1;
    }
    while (data_02098188 > 0) {
        data_02098190[--data_02098188]();
    }
    if (--data_020982b4[0] == 0) {
        OS_UnlockMutex((Unk02065a28 *)data_020982d8);
    }
    if (data_02098180 != 0) {
        ((void (*)(void)) data_02098180)();
        data_02098180 = 0;
    }
    func_0207d1bc(0);
    func_0207e53c();
}
