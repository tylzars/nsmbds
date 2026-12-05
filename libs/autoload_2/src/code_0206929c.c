#include "code_0206929c.h"
#include "code_020696d0.h"

extern s32 FSi_TranslateCommand(FSFile *file, u32 command);
extern s32 FSi_SeekDirDirect(FSFile *dir, u32 id);
extern s32 FSi_StrNICmp(const u8 *str1, const u8 *str2, u32 len);
extern void FSi_ReadTable(FSiSyncReadParam *param, void *dst, u32 len);

s32 FSi_ReadDirCommand(FSFile *dir) {
    struct FSDirEntry *e;
    FSiSyncReadParam p;
    u8 b;
    u16 h;

    e = dir->mArg.e.mEntry;
    p.mArc = dir->mArc;
    p.mPos = dir->mProp.h.mPos;
    FSi_ReadTable(&p, &b, 1);
    e->mUnk_10 = b & 0x7f;
    e->mUnk_0c = (b >> 7) & 1;
    if (e->mUnk_10 == 0) {
        return 1;
    }
    if (dir->mArg.e.mSkipString != 0) {
        p.mPos += e->mUnk_10;
    } else {
        FSi_ReadTable(&p, e->mUnk_14, e->mUnk_10);
        e->mUnk_14[e->mUnk_10] = 0;
    }
    if (e->mUnk_0c != 0) {
        FSi_ReadTable(&p, &h, 2);
        e->mUnk_00.h.mArc = dir->mArc;
        e->mUnk_00.h.mOwnId = h & 0xfff;
        e->mUnk_00.h.mIndex = 0;
        e->mUnk_00.h.mPos = 0;
    } else {
        e->mUnk_00.d.mId.mArc = dir->mArc;
        e->mUnk_00.d.mId.mFileId = dir->mProp.h.mIndex;
        dir->mProp.h.mIndex++;
    }
    dir->mProp.h.mPos = p.mPos;
    return 0;
}

static inline BOOL func_0206929c_inline(u32 c) {
    BOOL b = FALSE;
    if (c != 0 && c != '/' && c != '\\') {
        b = TRUE;
    }
    return b;
}
s32 FSi_FindPathCommand(FSFile *dir) {
    struct FSDirEntry e;
    const u8 *p;
    u32 d;
    u32 b;
    u32 c;
    s32 l;
    p = dir->mPath;
    d = dir->mFindDirectory;
    FSi_TranslateCommand(dir, 2);
    while (*p != 0) {
        for (l = 0; func_0206929c_inline(c = p[l]); l++) {
        }

        if (c != 0 || d != 0) {
            c = 1;
        }
        if (l == 0) {
            return 1;
        }
        if (*p == '.') {
            if (l == 1) {
                p = p + 1;
                goto next;
            }
            if (l == 2 & p[1] == '.') {
                if (dir->mProp.h.mOwnId != 0) {
                    FSi_SeekDirDirect(dir, dir->mParentId);
                }
                p = p + 2;
                goto next;
            }
        }
        if (l > 0x7f) {
            return 1;
        }
        dir->mArg.e.mEntry = &e;
        dir->mArg.e.mSkipString = 0;
        do {
            if (FSi_TranslateCommand(dir, 3) != 0) {
                return 1;
            }
        } while (c != e.mUnk_0c || l != e.mUnk_10 || FSi_StrNICmp(p, e.mUnk_14, l) != 0);
        if (c != 0) {
            dir->mArg = e.mUnk_00;
            p = p + l;
            FSi_TranslateCommand(dir, 2);
        } else {
            if (d != 0) {
                return 1;
            }
            dir->mResult->d.mId = e.mUnk_00.d.mId;
            return 0;
        }
    next:
        p += *p != 0;
    }

    if (d == 0) {
        return 1;
    }
    *dir->mResult = dir->mProp;
    return 0;
}
