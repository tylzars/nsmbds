#include "code_02068edc.h"
#include "code_0206a778.h"
#include "code_02066e98.h"
#include "code_02068dcc.h"
#include "code_02060510.h"

extern s32 FSi_SeekDirDirect(FSFile *a, u32 b);
extern s32 FSi_TranslateCommand(FSFile *file, u32 command);

u8 data_0208571c[2] = {0x3a, 0x2f};

static inline s32 func_02068edc_inline(FSFile *a) {
    if (a->mStat & FILE_STAT_IS_DIRECTORY) {
        return 1;
    }
    return 0;
}

s32 FSi_GetPathCommand(FSFile *file) {
    FSArchive *arc;
    Unk02068edc e;
    FSFile f;
    u32 b;
    u8 *p;
    u32 d;
    u32 g;
    u32 h;
    u32 c;
    u32 i;
    FileCommandData *q;
    u32 j;
    arc = file->mArc;
    q = &file->mArg;
    FS_InitFile(&f);
    f.mArc = file->mArc;
    if (func_02068edc_inline(file)) {
        b = file->mProp.h.mOwnId;
        c = 0x10000;
    } else if (c = file->mProp.w.mUnk_00, q->b.mTotalLen != 0) {
        b = q->b.mDirId;
    } else {
        g = 0;
        h = 0;
        b = 0x10000;
        do {
            FSi_SeekDirDirect(&f, g);
            if (g == 0) {
                h = f.mPosition;
            }
            f.mArg.e.mEntry = (struct FSDirEntry *) (&e);
            f.mArg.e.mSkipString = 1;
            if (FSi_TranslateCommand(&f, 3) == 0) {
                do {
                    if (e.mUnk_0c == 0 && *((u32 *) (&e.mUnk_04)) == c) {
                        b = f.mProp.h.mOwnId;
                        break;
                    }
                } while (FSi_TranslateCommand(&f, 3) == 0);
            }
            if (b != 0x10000) {
                break;
            }
            g++;
        } while (g < h);
    }
    if (b == 0x10000) {
        q->b.mTotalLen = 0;
        return 1;
    }
    if (q->b.mTotalLen == 0) {
        u32 n = 0;
        if (*((u32 *) arc) <= 0xff) {
            n = n + 1;
        } else if (*((u32 *) arc) <= 0xff00) {
            n = n + 2;
        } else {
            n = n + 3;
        }
        n = n + 2;
        if (c != 0x10000) {
            n = n + e.mUnk_10;
        }
        j = b;
        if (b != 0) {
            FSi_SeekDirDirect(&f, b);
            do {
                FSi_SeekDirDirect(&f, f.mPosition);
                f.mArg.e.mEntry = (struct FSDirEntry *) (&e);
                f.mArg.e.mSkipString = 1;
                if (FSi_TranslateCommand(&f, 3) == 0) {
                    do {
                        if (e.mUnk_0c != 0 && e.mUnk_04 == j) {
                            n = n + (e.mUnk_10 + 1);
                            break;
                        }
                    } while (FSi_TranslateCommand(&f, 3) == 0);
                }
                j = f.mProp.h.mOwnId;
            } while (j != 0);
        }
        q->b.mTotalLen = n + 1;
        q->b.mDirId = b;
    }
    p = q->b.mBuf;
    if (p == 0) {
        return 0;
    }
    i = q->b.mTotalLen;
    if (q->b.mBufLen < i) {
        return 1;
    }
    {
        u32 n = 0;
        u32 m;
        if (*((u32 *) arc) <= 0xff) {
            m = 1;
        } else if (*((u32 *) arc) <= 0xff00) {
            m = 2;
        } else {
            m = 3;
        }
        MI_CpuCopy8(arc, p + n, m);
        n += m;
        MI_CpuCopy8(data_0208571c, p + n, 2);
    }
    FSi_SeekDirDirect(&f, b);
    if (c != 0x10000) {
        f.mArg.e.mEntry = (struct FSDirEntry *) (&e);
        f.mArg.e.mSkipString = 0;
        if (FSi_TranslateCommand(&f, 3) == 0) {
            do {
                if (e.mUnk_0c == 0 && *((u32 *) (&e.mUnk_04)) == c) {
                    break;
                }
            } while (FSi_TranslateCommand(&f, 3) == 0);
        }
        c = e.mUnk_10 + 1;
        MI_CpuCopy8(e.mUnk_14, p + i - c, c);
        i = i - c;
    } else {
        (p - 1)[i] = 0;
        i = i - 1;
    }
    if (b != 0) {
        do {
            FSi_SeekDirDirect(&f, f.mPosition);
            f.mArg.e.mEntry = (struct FSDirEntry *) (&e);
            f.mArg.e.mSkipString = 0;
            *(p + i - 1) = 47;
            i = i - 1;
            if (FSi_TranslateCommand(&f, 3) == 0) {
                do {
                    if (e.mUnk_0c != 0 && e.mUnk_04 == b) {
                        u32 k = e.mUnk_10;
                        MI_CpuCopy8(e.mUnk_14, p + i - k, k);
                        i = i - k;
                        break;
                    }
                } while (FSi_TranslateCommand(&f, 3) == 0);
            }
            b = f.mProp.h.mOwnId;
        } while (b != 0);
    }
    return 0;
}
