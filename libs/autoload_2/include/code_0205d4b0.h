#pragma once

#include "types.h"
#include "code_02060510.h"
#include "code_02055adc.h"

#ifdef __cplusplus
extern "C" {
#endif

struct NNSSndSeqPlayer;

typedef struct Unk0205d4b0H {
    /* 00 */ struct NNSSndSeqPlayer *mUnk_00;
} Unk0205d4b0H;

typedef struct NNSSndSeqPlayer {
    /* 00 */ Unk0205d4b0H *mHandle;
    /* 04 */ struct Unk0205d6e4G *mPlayer;
    /* 08 */ struct Unk0205d6e4B *mHeap;
    /* 0c */ NNSFndLink mPlayerLink;
    /* 14 */ NNSFndLink mPrioLink;
    /* 1c */ NNSSndFader mFader;
    /* 2c */ u8 mStatus;
    /* 2d */ u8 mStartFlag;
    /* 2e */ u8 mPauseFlag;
    /* 2f */ u8 mPrepareFlag;
    /* 30 */ s32 mCommandTag;
    /* 34 */ u16 mSeqType;
    /* 36 */ u8 mPad2[2];
    /* 38 */ u16 mSeqNo;
    /* 3a */ u16 mSeqArcIndex;
    /* 3c */ u8 mPlayerNo;
    /* 3d */ u8 mPrio;
    /* 3e */ s16 mVolume;
    /* 40 */ u8 mInitVolume;
    /* 41 */ u8 mExtVolume;
    /* 42 */ u8 mPad3[2];
} NNSSndSeqPlayer;

typedef struct Unk0208fc08 {
    /* 00 */ Unk0205d4b0H mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
} Unk0208fc08;

extern Unk0208fc08 data_0208fc08[];
extern Unk0208fc08 data_0208fc18;

typedef struct Unk0205d6e4G {
    /* 00 */ NNSFndList mUnk_00;
    /* 0c */ NNSFndList mUnk_0c;
    /* 18 */ u32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21[3];
} Unk0205d6e4G;

typedef struct Unk0205d6e4B {
    /* 00 */ NNSFndLink mUnk_00;
    /* 08 */ void *mUnk_08;
    /* 0c */ NNSSndSeqPlayer *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[1];
} Unk0205d6e4B;

typedef enum { UNK_0205E464_A_0, UNK_0205E464_A_1 } Unk0205e464A;
typedef enum { UNK_0205E464_B_0, UNK_0205E464_B_1 } Unk0205e464B;

typedef struct Unk0205e464 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ void (*mUnk_34)(void *a, void *b, s32 c, s32 d, void *e);
    /* 38 */ void *mUnk_38;
    /* 3c */ NNSSndFader mUnk_3c;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
} Unk0205e464;

typedef struct Unk0205e19c {
    /* 00 */ Unk0205e464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
} Unk0205e19c;

NNSSndSeqPlayer *AllocSeqPlayer(s32 a);
void ShutdownPlayer(NNSSndSeqPlayer *a);
void ForceStopSeq(NNSSndSeqPlayer *seq);
void InsertPrioList(NNSSndSeqPlayer *a);
void InsertPlayerList(Unk0205d6e4G *a, NNSSndSeqPlayer *b);
void InitPlayer(NNSSndSeqPlayer *a);
void *NNSi_SndPlayerAllocHeap(s32 a, NNSSndSeqPlayer *b);
void func_0205d738(NNSSndSeqPlayer *a, s32 b);
void func_0205d774(NNSSndSeqPlayer *a, s32 b);
void NNSi_SndPlayerStartSeq(NNSSndSeqPlayer *seq, const void *data, u32 offset, const void *bank);
void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *a);
NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(Unk0205d4b0H *a, s32 b, s32 c);
void NNSi_SndPlayerMain(void);
void NNSi_SndPlayerInit(void);
s32 func_0205daf4(s32 a, s16 b);
s32 NNS_SndPlayerWriteVariable(Unk0205d4b0H *handle, s32 variable, s32 value);
s32 NNS_SndPlayerReadVariable(Unk0205d4b0H *handle, s32 variable, s16 *value);
void NNS_SndPlayerSetSeqArcNo(Unk0205d4b0H *handle, s32 archive, s32 index);
void NNS_SndPlayerSetSeqNo(Unk0205d4b0H *handle, s32 number);
void NNS_SndPlayerSetTempoRatio(Unk0205d4b0H *handle, s32 ratio);
void NNS_SndPlayerSetTrackPan(Unk0205d4b0H *handle, s32 tracks, s32 pan);
void NNS_SndPlayerSetTrackPitch(Unk0205d4b0H *handle, s32 tracks, s32 pitch);
void NNS_SndPlayerSetTrackVolume(Unk0205d4b0H *handle, s32 tracks, s32 volume);
void NNS_SndPlayerSetTrackMuteEx(Unk0205d4b0H *handle, s32 tracks, s32 mute);
void NNS_SndPlayerSetChannelPriority(Unk0205d4b0H *handle, s32 priority);
void func_0205dcc4(Unk0205d4b0H *a, s32 b, s32 c);
void NNS_SndPlayerSetInitialVolume(Unk0205d4b0H *handle, s32 volume);
void NNS_SndPlayerSetVolume(Unk0205d4b0H *handle, s32 volume);
u16 func_0205dd20(s32 a);
void NNS_SndHandleReleaseSeq(Unk0205d4b0H *handle);
void func_0205dd50(Unk0205d4b0H *a);
void func_0205dd5c(s32 a);
void func_0205ddb8(Unk0205d4b0H *a, s32 b);
void func_0205ddc8(s32 a, s32 b, s32 c);
void func_0205de34(s32 a, s32 b);
void func_0205de98(Unk0205d4b0H *a, s32 b);
s32 NNS_SndPlayerCreateHeap(s32 a, void *b, s32 c);
void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels);
void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount);
void func_0205df74(NNSSndStrm *a);
void ForceStopStrm(NNSSndStrm *a);
void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume);
void func_0205e08c(NNSSndStrm *a);
void NNS_SndStrmStart(NNSSndStrm *a);
void func_0205e108(NNSSndStrm *a);
void func_0205e130(void);
void AlarmCallback(Unk0205e464 *a);
void NNSi_SndCaptureEndSleep(void);
void NNSi_SndCaptureBeginSleep(void);
void NNSi_SndCaptureStop(void);
s32 NNSi_SndCaptureStart(s32 a, void *b, void *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m,
                         void (*n)(void *a, void *b, s32 c, s32 d, void *e), void *o);
void NNSi_SndCaptureMain(void);
void NNSi_SndCaptureInit(void);
void func_0205e878(s32 a);
void NNS_SndCaptureStopEffect(void);
s32 NNS_SndCaptureStartEffect(void *a, s32 b, s32 c, s32 d, s32 e, void (*f)(void *a, void *b, s32 c, s32 d, void *e),
                              void *g);

#ifdef __cplusplus
}
#endif
