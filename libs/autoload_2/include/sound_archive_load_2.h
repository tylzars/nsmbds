#pragma once

#include "types.h"
#include "linked_list_ops.h"

typedef struct NNSSndArc NNSSndArc;
typedef struct SNDBankData SNDBankData;
typedef struct SNDWaveArc SNDWaveArc;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205eb00T {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04[1];
} Unk0205eb00T;

typedef struct NNSSndHeap {
    /* 00 */ void *mHandle;
    /* 04 */ NNSFndList mSectionList;
} NNSSndHeap;

typedef void (*Unk0205f320Cb)(void *a, s32 b, void *c, s32 d);

typedef struct Unk0205f320B {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ Unk0205f320Cb mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[8];
    /* 20 */ u8 mUnk_20[1];
} Unk0205f320B;

extern NNSSndArc gFileSndArc;
extern NNSSndArc gOnMemorySndArc;

void NNS_SndArcSetFileAddress(u32 fileId, void *address);
void *NNS_SndArcGetFileAddress(u32 fileId);
s32 NNS_SndArcReadFile(u32 fileId, void *buffer, u32 size, s32 offset);
s32 NNS_SndArcGetFileSize(u32 fileId);
void *NNS_SndArcGetGroupInfo(s32 groupNo);
void *NNS_SndArcGetPlayerInfo(s32 playerNo);
void *NNS_SndArcGetWaveArcInfo(s32 waveArcNo);
void *NNS_SndArcGetBankInfo(s32 bankNo);
void *NNS_SndArcGetSeqArcInfo(s32 seqArcNo);
void *NNS_SndArcGetSeqInfo(s32 seqNo);
void *NNS_SndArcGetCurrent(void);
NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc);
void NNS_SndArcInitOnMemory(NNSSndArc *arc, u8 *data);
s32 NNS_SndArcSetup(NNSSndArc *arc, void *heap, s32 symbolLoadFlag);
s32 NNS_SndArcInit(NNSSndArc *arc, const char *filePath, void *heap, s32 symbolLoadFlag);
void OpenAndSetupSoundArchiveFile(NNSSndArc *a, char *b, void *c, s32 d);
void EraseSync(void);
s32 NewSection(NNSSndHeap *heap);
s32 InitHeap(NNSSndHeap *heap, void *handle);
void InitHeapSection(void *section);
s32 NNS_SndHeapLoadState(NNSSndHeap *heap, s32 level);
s32 NNS_SndHeapSaveState(NNSSndHeap *heap);
void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, void (*callback)(void *heap, s32 size, void *callback, s32 data1),
                       void *data1, s32 data2);
s32 NNS_SndHeapClear(NNSSndHeap *heap);
void NNS_SndHeapDestroy(NNSSndHeap *heap);
NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);
s32 LoadSingleWaves(SNDWaveArc *waveArc, SNDBankData *bank, u32 waveArcNo, u32 fileId, void *heap);
s32 LoadSingleWave(SNDWaveArc *waveArc, u32 waveNo, u32 fileId, void *heap);
void SingleWaveDisposeCallback(void *mem, s32 size, void *data1, s32 data2);
void WaveArcTableDisposeCallback(void *mem, s32 size, void *data1, u32 data2);
void WaveArcDisposeCallback(void *mem, s32 size, void *data1, u32 data2);
void BankDisposeCallback(void *mem, s32 size, void *data1, u32 data2);
void SeqDisposeCallback(void *mem, s32 size, void *data1, u32 data2);
void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId);

#ifdef __cplusplus
}
#endif
