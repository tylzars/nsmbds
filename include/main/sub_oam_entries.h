#pragma once

#include "types.h"

class PlaneVector;

extern const s16 data_02080304[];

struct OamSourceEntry {
    void DrawOnLowerWithMatrix(s32 column, s32 row, s32 *matrix);
    union {
        u32 mUnk_00;
        s8 mYSigned;
        struct {
            u16 mFirstListHead;
            u16 mUnk_02;
        };
        struct {
            u32 mY : 8;
            u32 mUnk_08 : 2;
            u32 mFlagBits6To7 : 2;
            u32 mUnk_0c : 1;
            u32 mUnk_0d : 1;
            u32 mShapeIndex : 2;
            u32 mX : 9;
            u32 mMatrixIndex : 5;
            u32 mSizeIndex : 2;
        };
        struct {
            u16 mYh : 8;
            u16 mUnk_08h : 2;
            u16 mFlagBits6To7h : 2;
            u16 mUnk_0ch : 1;
            u16 mUnk_0dh : 1;
            u16 mShapeIndexh : 2;
            u16 mXh : 9;
            u16 mMatrixIndexh : 5;
            u16 mSizeIndexh : 2;
        };
    };
    union {
        u32 mUnk_04;
        struct {
            u16 mUnk_04h;
            u16 mUnk_06;
        };
        struct {
            u32 mT : 10;
            u32 mFlagBits4To5 : 2;
            u32 mAddendField : 4;
            u32 mUnk_10 : 16;
        };
        struct {
            u16 mTh : 10;
            u16 mFlagBits4To5h : 2;
            u16 mAddendFieldh : 4;
            u16 mUnk_10h;
        };
    };
};

struct EntrySize {
    /* 00 */ u8 mWidth;
    /* 01 */ u8 mHeight;
};

struct Unk020883e0 {
    /* 00 */ u32 mUnk_00;
    union {
        /* 04 */ u32 mUnk_04;
        struct {
            u16 mUnk_04h;
            u16 mUnk_06;
        };
    };
};

struct OamMatrixRecord {
    /* 00 */ u32 mUnk_00;
    union {
        /* 04 */ u32 mUnk_04;
        struct {
            u16 mUnk_04h;
            s16 mMatrixValue;
        };
    };
};

struct RotationCenter {
    /* 00 */ s16 mCenterX;
    /* 02 */ s16 mCenterY;
};

struct CopyableRotationCenter : RotationCenter {
    CopyableRotationCenter() {}
    CopyableRotationCenter(const CopyableRotationCenter &a) {
        mCenterX = a.mCenterX;
        mCenterY = a.mCenterY;
    }
    ~CopyableRotationCenter() {}
};

inline s32 ComputeFixed12Product(s32 firstFactor, s32 secondFactor) {
    return ((s64) firstFactor * secondFactor + 0x800) >> 12;
}

extern s32 gSubMatrixRecordCount;
extern const EntrySize gEntrySizes[12];

BOOL AddSubOamEntriesWithScaleAndAngle(OamSourceEntry *entries, s32 anchorColumn, s32 anchorRow, u32 flags, u8 addend,
                                       u8 listRecordIndex, s32 *matrix, u16 angle, RotationCenter *center, u8 stopBits);
BOOL AddSubOamEntriesWithMatrix(OamSourceEntry *entries, s32 anchorColumn, s32 anchorRow, u32 flags, u8 addend,
                                u8 listRecordIndex, s32 *matrix, u8 stopBits);
BOOL AddSubOamEntriesUnscaled(OamSourceEntry *entries, s32 anchorColumn, s32 anchorRow, s32 flags, u8 addend,
                              u8 listRecordIndex, u8 stopBits);
BOOL AddSubOamEntriesWithScale(OamSourceEntry *entries, s32 anchorColumn, s32 anchorRow, u32 flags, u8 addend,
                               u8 listRecordIndex, PlaneVector *scaleRecord, u16 angle, RotationCenter *center, u8 stopBits);
