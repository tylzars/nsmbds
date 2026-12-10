#pragma once

#include "types.h"
#include "code_02060510.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0205f7fcI {
    /* 00 */ u32 mUnk_00 : 24;
    /* 03 */ u32 mUnk_03 : 8;
} Unk0205f7fcI;

typedef struct Unk0205f7fcJ {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04[4];
} Unk0205f7fcJ;

typedef struct Unk0205f7fcK {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
} Unk0205f7fcK;

typedef struct Unk0205f7fcL {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
} Unk0205f7fcL;

typedef struct Unk0205f7fcE {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ u32 mUnk_04;
} Unk0205f7fcE;

typedef struct Unk0205f7fcT {
    /* 00 */ u32 mUnk_00;
    /* 04 */ Unk0205f7fcE mUnk_04[1];
} Unk0205f7fcT;

typedef struct Unk0205f7fcF {
    /* 00 */ u8 mUnk_00[0x18];
    /* 18 */ s32 mUnk_18;
} Unk0205f7fcF;

typedef struct Unk0205f7fcP {
    /* 000 */ NNSSndStrmPlayer mUnk_000;
    /* 160 */ u8 mUnk_160[4];
    /* 164 */ void (*mUnk_164)(void *a);
    /* 168 */ u8 mUnk_168[4];
    /* 16c */ void (*mUnk_16c)(void *a);
} Unk0205f7fcP;

typedef struct Unk0205f7fcQ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
} Unk0205f7fcQ;

typedef struct Unk0205f7fcD {
    /* 00 */ u8 mUnk_00[0x38];
    /* 38 */ s32 mUnk_38;
} Unk0205f7fcD;

void *LoadWaveArcTable(u32 fileId, void *heap, s32 bSetAddr);
void *LoadWaveArc(u32 fileId, void *heap, s32 bSetAddr);
void *LoadBank(u32 fileId, void *heap, s32 bSetAddr);
void *LoadSeqArc(u32 fileId, void *heap, s32 bSetAddr);
void *LoadSeq(u32 fileId, void *heap, s32 bSetAddr);
void *NNSi_SndArcLoadFile(u32 fileId, void (*callback)(void *fileId, s32 callback, void *data1, u32 data2), void *data1,
                          void *data2, void *heap);
s32 NNSi_SndArcLoadWaveArc(u32 waveArcNo, u32 loadFlag, void *heap, s32 bSetAddr, void **pData);
s32 NNSi_SndArcLoadBank(u32 bankNo, u32 loadFlag, void *heap, s32 bSetAddr, void **pData);
s32 NNSi_SndArcLoadSeqArc(u32 seqArcNo, u32 loadFlag, void *heap, s32 bSetAddr, void **pData);
s32 NNSi_SndArcLoadSeq(u32 seqNo, u32 loadFlag, void *heap, s32 bSetAddr, void **pData);
s32 NNSi_SndArcLoadGroup(u32 groupNo, void *heap);
s32 NNS_SndArcLoadSeq(u32 seqNo, void *heap);
s32 NNS_SndArcLoadGroup(s32 groupNo, void *heap);
s32 StartSeqArc(void *handle, s32 playerNo, u32 bankNo, s32 playerPrio, Unk0205f7fcL *sound, void *seqArc, s32 seqArcNo,
                s32 index);
s32 StartSeq(void *handle, s32 playerNo, u32 bankNo, s32 playerPrio, Unk0205f7fcL *info, s32 seqNo);
s32 NNS_SndArcPlayerStartSeqArc(void *handle, u32 seqArcNo, s32 index);
s32 NNS_SndArcPlayerStartSeq(void *handle, s32 seqNo);
s32 NNS_SndArcPlayerSetup(void *heap);
void FreeCommandBuffer(void *a);
void RemoveCommandByPlayer(void *commandList, s32 player);
void FreeChannel(Unk0205f7fcP *a);
void func_02060410(Unk0205f7fcP *a);
void ForceStopStrm_(Unk0205f7fcP *player);

#ifdef __cplusplus
}
#endif
