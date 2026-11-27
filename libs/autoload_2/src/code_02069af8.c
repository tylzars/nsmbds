#include "code_02069af8.h"

extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
extern u32 FSi_GetPackedName(const u8 *name, s32 nameLen);

extern FSArchive *data_020960e8;
extern FileCommandData data_020960ec;

FSArchive *func_02069c50(const u8 *a, s32 b) {
    OSIntrMode e;
    u32 g;
    FSArchive *f;

    g = FSi_GetPackedName(a, b);
    e = OS_DisableInterrupts();
    f = data_020960e8;
    while (f != 0 && f->mName != g) {
        f = f->mNext;
    }
    OS_RestoreInterrupts(e);
    return f;
}

u32 func_02069b90(FSArchive *a, const u8 *b, s32 c) {
    OSIntrMode e;
    FSArchive *f;
    u32 g;

    g = 0;
    e = OS_DisableInterrupts();
    if (func_02069c50(b, c) == 0) {
        if (data_020960e8 == 0) {
            data_020960e8 = a;
            data_020960ec.h.mArc = a;
            data_020960ec.h.mPos = 0;
            data_020960ec.h.mIndex = 0;
            data_020960ec.h.mOwnId = 0;
        } else {
            f = data_020960e8;
            while (f->mNext != 0) {
                f = f->mNext;
            }
            f->mNext = a;
            a->mPrev = f;
        }
        a->mName = FSi_GetPackedName(b, c);
        a->mFlag |= 1;
        g = 1;
    }
    OS_RestoreInterrupts(e);
    return g;
}

void func_02069af8(FSArchive *a) {
    OSIntrMode e;

    if (a->mName == 0) {
        return;
    }
    e = OS_DisableInterrupts();
    if (a->mNext != 0) {
        a->mNext->mPrev = a->mPrev;
    }
    if (a->mPrev != 0) {
        a->mPrev->mNext = a->mNext;
    }
    a->mName = 0;
    a->mPrev = 0;
    a->mNext = a->mPrev;
    a->mFlag &= ~1;
    if (data_020960ec.h.mArc == a) {
        data_020960ec.h.mPos = 0;
        data_020960ec.h.mIndex = 0;
        data_020960ec.h.mArc = data_020960e8;
        data_020960ec.h.mOwnId = 0;
    }
    OS_RestoreInterrupts(e);
}
