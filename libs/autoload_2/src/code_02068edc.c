#include "code_02068edc.h"

extern u8 data_0208571c[];
extern void FS_InitFile(FSFile *a);
extern s32 FSi_SeekDirDirect(FSFile *a, u32 b);
extern s32 FSi_TranslateCommand(FSFile *a, u32 b);
extern void MI_CpuCopy8(const void *a, void *b, u32 c);

static inline s32 func_02068edc_inline(FSFile *a) {
    if (a->mStat & FILE_STAT_IS_DIRECTORY) {
        return 1;
    }
    return 0;
}

// non-matching: popeq {r4-fp, pc} and popcc {r4-fp, pc}, not popeq {r4-fp, lr} then bxeq lr and popcc {r4-fp, lr} then bxcc lr; movls r5, #1 / movls r5, #2 / movhi r5, #3 and mov r2, r5,
// not r8 and mov r2, r8, with no mov r9, #0 before the ldr r0, [r0] there; and r1, r5, #255 @ 0xff before ldr r0, [pc, #348]; size 0x3ac vs 0x3c0
s32 func_02068edc(FSFile *a) {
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
    arc = a->mArc;
    q = &a->mArg;
    FS_InitFile(&f);
    f.mArc = a->mArc;
    if (func_02068edc_inline(a)) {
        b = a->mProp.h.mOwnId;
        c = 0x10000;
    } else if (c = a->mProp.w.mUnk_00, q->b.mTotalLen != 0) {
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
        if (*((u32 *) arc) <= 0xff) {
            b = 1;
        } else if (*((u32 *) arc) <= 0xff00) {
            b = 2;
        } else {
            b = 3;
        }
        MI_CpuCopy8(arc, p, b);
        MI_CpuCopy8(data_0208571c, p + (u8) (n + b), 2);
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
                        b = e.mUnk_10;
                        MI_CpuCopy8(e.mUnk_14, p + i - b, b);
                        i = i - b;
                        break;
                    }
                } while (FSi_TranslateCommand(&f, 3) == 0);
            }
            b = f.mProp.h.mOwnId;
        } while (b != 0);
    }
    return 0;
}
