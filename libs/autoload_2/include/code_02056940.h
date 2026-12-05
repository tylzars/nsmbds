#pragma once

#include "types.h"
#include "code_02055e74.h"
#include "code_02056714.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk02056aecA {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u16 mUnk_08;
} Unk02056aecA;

typedef struct Unk02056940 {
    /* 00 */ FSArchive mUnk_00;
    /* 5c */ void *mUnk_5c;
    /* 60 */ Unk02056aecA *mUnk_60;
    /* 64 */ u8 *mUnk_64;
} Unk02056940;

void *AllocFromTail_(NNSiFndFrmHeapHead *frmHeap, u32 size, u32 alignment);
void *func_020569ac(NNSiFndFrmHeapHead *a, u32 b, u32 c);
NNSFndHeapHandle InitFrameHeap(NNSFndHeapHandle startAddress, void *endAddress, u16 optFlag);
u32 func_02056a5c(FSFile *a, Unk02056940 *b, u32 c);
u8 *NNS_FndGetArchiveFileByIndex(Unk02056940 *a, u32 b);
u32 ArchiveUnload(Unk02056940 *archive);
u32 ArchiveLoadFromMemory(Unk02056940 *archive, const u8 *name, void *header);

#ifdef __cplusplus
}
#endif
