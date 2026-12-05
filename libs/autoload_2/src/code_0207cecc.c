#include "code_0207cecc.h"
#include "code_02065a28.h"
#include "code_0207e74c.h"

extern s32 fflush(FILE *stream);
extern void func_0207d1b8(u8 *a, u32 *b);
extern void ExitViaSwi(void);
extern void RunListNodeCallbacks(void);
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
                          (FileReadFunc) SwiReadBytes,
                          (FileWriteFunc) SwiWriteBytes,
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
                          (FileReadFunc) SwiReadBytes,
                          (FileWriteFunc) SwiWriteBytes,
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
                          (FileReadFunc) SwiReadBytes,
                          (FileWriteFunc) SwiWriteBytes,
                          (FileCloseFunc) func_0207e74c,
                          0}};

s32 FileFlushBuffer(FILE *stream, u32 *writtenOut) {
    s32 r;
    u32 n;

    n = stream->mBufferNext - stream->mBuffer;
    if (n != 0) {
        stream->mBufferRemaining = n;
        if (stream->mNoNewlineConversion == 0) {
            func_0207d1b8(stream->mBuffer, &stream->mBufferRemaining);
        }
        r = stream->mWriteFunc(stream->mWriteFuncFirstArg, stream->mBuffer, &stream->mBufferRemaining,
                               stream->mWriteFuncLastArg);
        if (writtenOut != 0) {
            *writtenOut = stream->mBufferRemaining;
        }
        if (r != 0) {
            return r;
        }
        stream->mPosition += stream->mBufferRemaining;
    }
    FileResetBuffer(stream);
    return 0;
}

s32 func_0207d0e4(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

s32 FflushAll(void) {
    s32 r;
    s32 i;
    FILE *p;

    r = 0;
    i = 1;
    p = data_02085780;
    do {
        if (p->mKind != 0) {
            if (fflush(p) != 0) {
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
    exit(1);
}

void exit(s32 status) {
    if (data_0209818c == 0) {
        RunListNodeCallbacks();
        if (data_02098184 != 0) {
            ((void (*)(void)) data_02098184)();
            data_02098184 = 0;
        }
    }
    ExitTail(status);
}

void ExitTail(s32 status) {
    if (OS_TryLockMutex((OSMutex *)data_020982d8) == 0) {
        data_02098290[0] = data_020942b4.mUnk_04->mId;
        data_020982b4[0] = 1;
    } else if (data_02098290[0] == data_020942b4.mUnk_04->mId) {
        data_020982b4[0] = data_020982b4[0] + 1;
    } else {
        OS_LockMutex((OSMutex *)data_020982d8);
        data_02098290[0] = data_020942b4.mUnk_04->mId;
        data_020982b4[0] = 1;
    }
    while (data_02098188 > 0) {
        data_02098190[--data_02098188]();
    }
    if (--data_020982b4[0] == 0) {
        OS_UnlockMutex((OSMutex *)data_020982d8);
    }
    if (data_02098180 != 0) {
        ((void (*)(void)) data_02098180)();
        data_02098180 = 0;
    }
    fflush(0);
    ExitViaSwi();
}
