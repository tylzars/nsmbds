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
#include "autoload_3/sound_capture_state.h"
#include "autoload_3/sound_stream_channels.h"
#include "code_02067ce0.h"
#include "code_02067510.h"
#include "code_02067e84.h"
#include "code_02067df4.h"
#include "code_02068474.h"

void NNS_SndStrmFreeChannel(NNSSndStrm *stream) {
    if (stream->mChBitMask != 0) {
        NNS_SndUnlockChannel(stream->mChBitMask);
        stream->mChBitMask = 0;
        stream->mNumChannels = 0;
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

void NNS_SndStrmStop(NNSSndStrm *stream) {
    if (stream->mActiveFlag != 0) {
        ForceStopStrm(stream);
    }
}

void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume) {
    s32 c;
    s32 i;
    s32 v;

    stream->mVolume = volume;
    for (i = 0; i < stream->mNumChannels; i++) {
        c = stream->mChannelNo[i];
        v = SND_CalcChannelVolume(stream->mVolume + sStrmChannel[c].mUnk_04);
        SND_SetChannelVolume(1 << c, v & 255, v >> 8);
    }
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

void ShutdownStrm(NNSSndStrm *stream) {
    NNS_SndFreeAlarm(stream->mAlarmNo);
    NNS_FndRemoveListObject(&sStrmList, stream);
    stream->mActiveFlag = 0;
}

NNSFndList sStrmList;
NNSSndStrmChannel sStrmChannel[16];
