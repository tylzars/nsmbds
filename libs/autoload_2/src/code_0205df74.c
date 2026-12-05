#include "code_0205d4b0.h"
#include "code_0205d1b0.h"
#include "code_02055adc.h"
#include "code_02055ca0.h"
#include "code_02060d10.h"
#include "code_02060c40.h"
#include "code_020657f0.h"
#include "code_02055b08.h"
#include "code_02060cb0.h"
#include "code_02064dd8.h"
#include "code_02066e98.h"
#include "code_0206c648.h"
#include "code_02065cb0.h"
#include "code_020659f8.h"
#include "autoload_3/data_02093550.h"
#include "autoload_3/data_020934c4.h"
typedef void (*SNDAlarmHandler)(void *);
extern s32 SND_GetCurrentCommandTag(void);
extern void NNS_SndFreeAlarm(s32 alarm);
extern void SND_StopTimer(u32 a, u32 b, u32 c, u32 d);
extern void SND_StartTimer(u32 a, u32 b, u32 c, u32 d);
extern u32 SND_FlushCommand(u32 flags);
extern void SND_WaitForCommandProc(u32 a);
extern u16 SND_CalcChannelVolume(s32 dB);
extern void SND_SetChannelVolume(u32 a, s32 b, s32 c);

void ShutdownStrm(NNSSndStrm *a) {
    NNS_SndFreeAlarm(a->mAlarmNo);
    NNS_FndRemoveListObject(&data_020934c4, a);
    a->mActiveFlag = 0;
}

void ForceStopStrm(NNSSndStrm *stream) {
    s32 r;

    if (stream->mStartFlag != 0) {
        SND_StopTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
        PM_DeletePreSleepCallback(&stream->mPreSleepInfo);
        PM_DeletePostSleepCallback(&stream->mPostSleepInfo);
        stream->mStartFlag = 0;
        r = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(r);
    }
    ShutdownStrm(stream);
}

void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume) {
    s32 c;
    s32 i;
    s32 v;

    stream->mVolume = volume;
    for (i = 0; i < stream->mNumChannels; i++) {
        c = stream->mChannelNo[i];
        v = SND_CalcChannelVolume(stream->mVolume + data_020934d0[c].mUnk_04);
        SND_SetChannelVolume(1 << c, v & 255, v >> 8);
    }
}

void NNS_SndStrmStop(NNSSndStrm *a) {
    if (a->mActiveFlag != 0) {
        ForceStopStrm(a);
    }
}

void NNS_SndStrmStart(NNSSndStrm *stream) {
    SND_StartTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
    if (stream->mStartFlag == 0) {
        PM_PrependPreSleepCallback(&stream->mPreSleepInfo);
        PM_AppendPostSleepCallback(&stream->mPostSleepInfo);
        stream->mStartFlag = 1;
    }
}

void NNS_SndStrmFreeChannel(NNSSndStrm *a) {
    if (a->mChBitMask != 0) {
        NNS_SndUnlockChannel(a->mChBitMask);
        a->mChBitMask = 0;
        a->mNumChannels = 0;
    }
}

NNSFndList data_020934c4;
Unk020934d0 data_020934d0[16];
