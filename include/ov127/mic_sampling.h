#pragma once

#include "types.h"
#include "main/file_slot.h"
#include "main/end_fade_process.h"
#include "main/sub_oam_entries.h"
#include "main/plane_vector.h"
#include "autoload_2/object_lists.h"
#include "autoload_2/approach_target_values.h"
#include "autoload_2/process_create_delete.h"
#include "autoload_2/process_kinds.h"
#include "itcm/irq_wake.h"
#include "code_0204430c.h"
#include "main/scene_hooks.h"
#include "code_0206c648.h"
#include "main/screen_oam.h"
#include "ov130/mgvs_sound_ids.h"
#include "ov127/data_ov127.h"

struct MicState;

// Amplifier gain level the microphone starts with.
#define MICROPHONE_AMP_GAIN_INITIAL 2

// Highest amplifier gain level WriteMicAmpGain accepts.
#define MICROPHONE_AMP_GAIN_LIMIT 3

#define RIBBON_TARGET_CONTACT_KIND_CROSSED 1

#define RIBBON_TARGET_CONTACT_KIND_CROSSED_SMALL_OFFSET 2

#define RIBBON_TARGET_CONTACT_KIND_ENDPOINT 3

class RibbonTarget {
public:
    RibbonTarget();
    virtual Vector *GetPosition() = 0;
    virtual Vector *GetPrevPosition() = 0;
    virtual Vector *GetVelocity() = 0;
    virtual BOOL IsCrossable() = 0;
    virtual void ClearRibbonContactKind();

    /* 04 */ Vector mCrossDirection;
    /* 14 */ s32 mCrossOffset;
    /* 18 */ s32 mCrossHalfLength;
    /* 1c */ u16 mRibbonContactKind;
};

typedef struct MicSetup {
    MicState *InitMicStateFromSetup();
    /* 00 */ void *mRingBuffer;
    /* 04 */ s32 mRingBufferSize;
    /* 08 */ void *mCopyBuffer;
    /* 0c */ u16 mCopyCapacity;
    /* 10 */ u32 mSampleType;
    /* 14 */ u32 mSampleRate;
    /* 18 */ s32 mPeakFlags;
} MicSetup;

MicState *GetMicStateIfSetup();

void WriteMicAmpGain(u32 gain);

u16 CopyMicSamples();

void StopMicSampling();

u32 StartMicSampling();

void InitMicHardware();

u8 ComputeMicLevel();

void InitMicSampleAnalysisFromState();

#define PEAK_FLAG_TRACK_INDEX 1

#define PAUSE_REMAINING_NO_COUNTDOWN 255

#define MICROPHONE_SAMPLE_TYPE_COPY_HALFWORDS_FIRST 1

#define MICROPHONE_SAMPLE_TYPE_COPY_HALFWORDS_SECOND 3

#define MICROPHONE_SAMPLE_TYPE_COPY_HALFWORDS_THIRD 4

#define MICROPHONE_SAMPLE_TYPE_COPY_HALFWORDS_FOURTH 5

extern s8 *gMicReadPtr;
