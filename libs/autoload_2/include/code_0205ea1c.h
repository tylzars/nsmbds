#pragma once

#include "types.h"
#include "code_020685a8.h"
#include "code_0205e9f8.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205eb00T {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04[1];
} Unk0205eb00T;

typedef struct Unk0205f15c {
    /* 00 */ void *mUnk_00;
    /* 04 */ NNSFndList mUnk_04;
} Unk0205f15c;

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

extern NNSSndArc data_0208fc28;
extern NNSSndArc data_0208fcb8;
extern NNSSndArc *data_0208fbb0;
extern Unk0205f15c *data_0208fbb8;

void NNS_SndArcSetFileAddress(u32 fileId, void *address);
void *NNS_SndArcGetFileAddress(u32 fileId);
s32 NNS_SndArcReadFile(u32 a, void *b, u32 c, s32 d);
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
s32 NNS_SndArcSetup(NNSSndArc *a, void *b, s32 c);
s32 NNS_SndArcInit(NNSSndArc *a, const char *b, void *c, s32 d);
void func_0205f0c0(NNSSndArc *a, char *b, void *c, s32 d);
void EraseSync(void);
s32 NewSection(Unk0205f15c *a);
s32 InitHeap(Unk0205f15c *a, void *b);
void InitHeapSection(void *section);
s32 NNS_SndHeapLoadState(Unk0205f15c *a, s32 b);
s32 func_0205f2d4(Unk0205f15c *a);
void *NNS_SndHeapAlloc(Unk0205f15c *a, s32 b, void (*c)(void *a, s32 b, void *c, s32 d), void *d, s32 e);
s32 NNS_SndHeapClear(Unk0205f15c *a);
void func_0205f444(Unk0205f15c *a);
Unk0205f15c *NNS_SndHeapCreate(void *a, u32 b);
s32 LoadSingleWaves(SNDWaveArc *a, SNDBankData *b, u32 c, u32 d, void *e);
s32 LoadSingleWave(SNDWaveArc *a, u32 b, u32 c, void *d);
void SingleWaveDisposeCallback(void *mem, s32 size, void *data1, s32 data2);
void WaveArcTableDisposeCallback(void *a, s32 b, void *c, u32 d);
void WaveArcDisposeCallback(void *a, s32 b, void *c, u32 d);
void BankDisposeCallback(void *a, s32 b, void *c, u32 d);
void SeqDisposeCallback(void *a, s32 b, void *c, u32 d);
void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId);

#ifdef __cplusplus
}
#endif
