#include "code_01ffbc3c.h"

// non-matching: size: stores written as str with offsets and 0x1000 loaded from a pool word, not stmia r0! register lists with movs/lsls #12; larger than 0x1a bytes
void func_01ffbc90(MtxFx43 *a, s32 b, s32 c) {
    a->mRows[0].x = c;
    a->mRows[0].y = b;
    a->mRows[0].z = 0;
    a->mRows[1].x = -b;
    a->mRows[1].y = c;
    a->mRows[1].z = 0;
    a->mRows[2].x = 0;
    a->mRows[2].y = 0;
    a->mRows[2].z = 0x1000;
    a->mRows[3].x = 0;
    a->mRows[3].y = 0;
    a->mRows[3].z = 0;
}

// non-matching: size: stores written as str with offsets and 0x1000 loaded from a pool word, not stmia r0! register lists with movs/lsls #12; larger than 0x1a bytes
void func_01ffbc74(MtxFx43 *a, s32 b, s32 c) {
    a->mRows[0].x = c;
    a->mRows[0].y = 0;
    a->mRows[0].z = -b;
    a->mRows[1].x = 0;
    a->mRows[1].y = 0x1000;
    a->mRows[1].z = 0;
    a->mRows[2].x = b;
    a->mRows[2].y = 0;
    a->mRows[2].z = c;
    a->mRows[3].x = 0;
    a->mRows[3].y = 0;
    a->mRows[3].z = 0;
}

// non-matching: size: stores written as str with offsets and 0x1000 loaded from a pool word, not stmia r0! register lists with movs/lsls #12; larger than 0x1e bytes
void func_01ffbc54(MtxFx43 *a, s32 b, s32 c) {
    a->mRows[0].x = 0x1000;
    a->mRows[0].y = 0;
    a->mRows[0].z = 0;
    a->mRows[1].x = 0;
    a->mRows[1].y = c;
    a->mRows[1].z = b;
    a->mRows[2].x = 0;
    a->mRows[2].y = -b;
    a->mRows[2].z = c;
    a->mRows[3].x = 0;
    a->mRows[3].y = 0;
    a->mRows[3].z = 0;
}

// non-matching: size: stores written as str with offsets and 0x1000 loaded from a pool word, not stmia r0! register lists with movs/lsls #12; larger than 0x16 bytes
void func_01ffbc3c(MtxFx43 *a, s32 b, s32 c, s32 d) {
    a->mRows[0].x = b;
    a->mRows[0].y = 0;
    a->mRows[0].z = 0;
    a->mRows[1].x = 0;
    a->mRows[1].y = c;
    a->mRows[1].z = 0;
    a->mRows[2].x = 0;
    a->mRows[2].y = 0;
    a->mRows[2].z = d;
    a->mRows[3].x = 0;
    a->mRows[3].y = 0;
    a->mRows[3].z = 0;
}
