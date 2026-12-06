#include "code_0207d1b8.h"
#include "code_0207cecc.h"
#include "code_02065a28.h"

#include "autoload_3/data_02098290.h"
#include "autoload_3/data_02098380.h"
#include "autoload_3/data_020986b0.h"
#include "autoload_3/data_02094264.h"
#include "autoload_3/data_020982b0.h"
#include "code_02064dd8.h"
#include "code_0207d184.h"

s32 strlen(const u8 *string) {
    s32 n;

    n = -1;
    do {
        n++;
    } while (*string++ != 0);
    return n;
}

u8 *strcpy(u8 *a, const u8 *b) {
    u8 *d;
    u32 k;
    u32 w;

    d = a;
    k = (u32) b & 3;
    if (((u32) a & 3) == k) {
        if (k != 0) {
            *a = *b;
            if (*a == 0) {
                return a;
            }
            k = 3 - k;
            if (k != 0) {
                do {
                    *++d = *++b;
                    if (*d == 0) {
                        return a;
                    }
                } while (--k != 0);
            }
            d++;
            b++;
        }
        w = *(u32 *) b;
        if (((w + 0xfefefeff) & 0x80808080) == 0) {
            d -= 4;
            do {
                *(u32 *) (d += 4) = w;
                w = *(u32 *) (b += 4);
            } while (((w + 0xfefefeff) & 0x80808080) == 0);
            d += 4;
        }
    }
    *d = *b;
    if (*d == 0) {
        return a;
    }
    do {
        *++d = *++b;
    } while (*d != 0);
    return a;
}

s32 raise(s32 a) {
    void (*f)(s32);

    if (a < 1 || a > 7) {
        return -1;
    }
    if (OS_TryLockMutex((OSMutex *) data_02098380) == 0) {
        data_02098290[7] = data_020942b4.mUnk_04->mId;
        data_020982b4[7] = 1;
    } else if (data_02098290[7] == data_020942b4.mUnk_04->mId) {
        data_020982b4[7] = data_020982b4[7] + 1;
    } else {
        OS_LockMutex((OSMutex *) data_02098380);
        data_02098290[7] = data_020942b4.mUnk_04->mId;
        data_020982b4[7] = 1;
    }
    f = data_020986b0[a - 1];
    if ((u32) f != 1) {
        data_020986b0[a - 1] = 0;
    }
    if (--data_020982b4[7] == 0) {
        OS_UnlockMutex((OSMutex *) data_02098380);
    }
    if ((u32) f == 1 || (f == 0 && a == 1)) {
        return 0;
    }
    if (f == 0) {
        exit(0);
    }
    f(a);
    return 0;
}

s32 memcmp(const u8 *a, const u8 *b, u32 c) {
    for (; c != 0; c--) {
        if (*a++ != *b++) {
            return a[-1] < b[-1] ? -1 : 1;
        }
    }
    return 0;
}

s32 fflush(FILE *stream) {
    if (stream == 0) {
        return FflushAll();
    }
    if (stream->mFailed != 0 || stream->mKind == 0) {
        return -1;
    }
    if (stream->mWriteMode == 1) {
        return 0;
    }
    if (stream->mWriteState >= 3) {
        stream->mWriteState = 2;
    }
    if (stream->mWriteState == 2) {
        stream->mBufferRemaining = 0;
    }
    if (stream->mWriteState != 1) {
        stream->mWriteState = 0;
        return 0;
    }
    if (FileFlushBuffer(stream, 0) != 0) {
        stream->mFailed = 1;
        stream->mBufferRemaining = 0;
        return -1;
    }
    stream->mWriteState = 0;
    stream->mPosition = 0;
    stream->mBufferRemaining = 0;
    return 0;
}

void ConvertNewlinesNop(u8 *a, u32 *b) {}
