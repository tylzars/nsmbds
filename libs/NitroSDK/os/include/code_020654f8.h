#pragma once

#include "types.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

// A mutex: its thread queue, the holder, the lock count and the links into the mutex queue of the holder thread.
typedef struct OSMutex {
    /* 00 */ OSThreadQueue mQueue;
    /* 08 */ struct OSThread *mHolder;
    /* 0c */ u32 mLockCount;
    /* 10 */ struct OSMutex *mNext;
    /* 14 */ struct OSMutex *mPrev;
} OSMutex;

// Head and tail of the mutexes a thread holds.
typedef struct OSMutexQueue {
    /* 00 */ OSMutex *mHead;
    /* 04 */ OSMutex *mTail;
} OSMutexQueue;

OSMutex *OSi_RemoveMutexLinkFromQueue(OSMutexQueue *queue);

#ifdef __cplusplus
}
#endif
