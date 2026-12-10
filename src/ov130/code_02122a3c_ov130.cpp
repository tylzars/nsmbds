#include "ov130/code_021226e0_ov130.h"
#include "main/code_02008a6c.h"
#include "main/code_0200da60.h"
#include "main/code_020017bc.h"
#include "main/code_020018ec.h"
#include "main/code_02010094.h"
#include "main/code_02012638.h"
#include "main/code_020132a0.h"
#include "main/code_0201f2e0.h"
#include "main/code_020236bc.h"
#include "main/code_02023f80.h"
#include "main/code_02024f1c.h"
#include "code_0204430c.h"
#include "autoload_2/code_02043380.h"
#include "code_0205d1b0.h"
#include "code_0205f7fc.h"
#include "code_0206054c.h"
#include "code_02067e84.h"
#include "ov130/code_02123944_ov130.h"
#include "ov130/code_02123c78_ov130.h"
#include "main/code_0202509c.h"
#include "main/code_02021108.h"
#include "main/code_02005eb0.h"
#include "main/code_020204d0.h"
#include "main/code_02009560.h"
#include "main/unk_types.h"
#include "autoload_2/code_02043fe0.h"
#include "code_01ff8f20.h"
#include "code_01ffc968.h"
#include "code_02059220.h"
#include "code_0205a050.h"
#include "code_0205a70c.h"
#include "code_02057ba8.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02018fb8.h"
#include "code_01ff8be0.h"
#include "code_02066e98.h"
#include "code_02057b8c.h"
#include "code_020580c4.h"
#include "main/code_0200bed4.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0207d1b8.h"
#include "autoload_3/data_0208b578.h"
#include "ov130/unk_types.h"
#include "code_0205e9f8.h"
#include "code_0205ea1c.h"

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

inline SoundEntryPool::SoundEntryPool() {
    InitEntries();
}

s8 gSavedMusicVolumeTarget = -1;
u8 data_ov130_02138598 = 0xff;
s8 gSavedJingleVolumeTarget = -1;
s8 gMusicVolumeTarget = 127;
s32 data_ov130_021385ac = -1;
s32 gLastStartedMusicId = -1;
s32 gJingleId = -1;
s32 data_ov130_021385a0 = -1;
PlayableSeqCountRow gPlayableSeqCounts[22] = {
    {2, 4},  {3, 4},  {4, 1},  {5, 1},  {6, 1},  {7, 1},  {8, 1},  {9, 6},  {10, 3}, {11, 2}, {12, 2},
    {13, 3}, {14, 4}, {15, 2}, {16, 1}, {17, 2}, {19, 1}, {21, 2}, {24, 1}, {29, 2}, {30, 1}, {31, 1},
};
SoundEntryPool gSoundEntryPool;
u8 gLoadedGroupId;
s8 gJingleVolumeTarget;
u8 data_ov130_02139630;
u8 gIsVolumeMuted;
NNSSndHeap *gSoundHeap;
s32 gVolumeStep;
s32 data_ov130_02139644;
NNSSndHandle gMusicHandle;
NNSSndHandle gSoundHandle;
s32 data_ov130_02139664;
s32 data_ov130_0213966c;
s32 gMusicId;
s32 gMusicVolume;
s32 gSavedHeapState;
NNSSndHandle gJingleHandle;
s32 gJingleVolume;
NNSSndArc gSoundArc;
u8 gCaptureBuffer[0x1000];

void MoveVolumeUnlessMuted(NNSSndHandle *a, s32 b, s32 c) {
    if (gIsVolumeMuted != 0) {
        b = 0;
        c = b;
    }
    NNS_SndPlayerMoveVolume(a, b, c);
}

s32 LoadArcGroup(u32 a, void *b) {
    return NNS_SndArcLoadGroup(a, b);
}

void InitSoundEngineWithZero(void) {
    InitSoundEngine(0);
}

void InitSoundEngine(s32 a) {
    NNS_SndInit();
    gSoundHeap = NNS_SndHeapCreate(func_02044a6c(0x100000), 0x100000);
    if (NNS_SndArcInit(&gSoundArc, a ? "/mgvs_sound_data.sdat" : "/mgvs_sound_data.sdat", gSoundHeap, 0) == 0) {
        if (ConnectionMB_IsMultiBootChild() != 0) {
            OS_ExitThread();
        }
    }
    NNS_SndArcPlayerSetup(gSoundHeap);
    ConnectionMB_IsMultiBootChild();
    NNS_SndHandleInit(&gMusicHandle);
    NNS_SndHandleInit(&gJingleHandle);
    NNS_SndHandleInit(&gSoundHandle);
    gSoundEntryPool.InitEntrySndHandles();
    NNS_SndCaptureCreateThread(2);
    NNS_SndCaptureStartOutputEffect(gCaptureBuffer, (void *) 0x1000, 0);
    data_0208b57c = 0;
    gIsSoundEngineReady = 1;
}

void AdvanceSound(void) {
    if (gIsSoundEngineReady == 0) {
        return;
    }
    AdvanceMusicVolume();
    if (gJingleId >= 0) {
        ApproachTargetValue(&gJingleVolume, gJingleVolumeTarget << 12, gVolumeStep);
        MoveVolumeUnlessMuted(&gJingleHandle, gJingleVolume >> 12, 0);
        if (gJingleVolume == 0) {
            gJingleId = -1;
            NNS_SndPlayerStopSeq(&gJingleHandle, 0);
        }
    }
    gSoundEntryPool.ExpireEntriesNotRenewed();
    NNS_SndMain();
}

void StartMusicOrStopIfNegative(s32 a) {
    data_ov130_02139664 = 0;
    data_ov130_02139644 = 0;
    if (a < 0) {
        NNS_SndPlayerStopSeq(&gMusicHandle, 0);
    } else {
        if (gJingleId < 0 || gMusicId < 0 || gLastStartedMusicId != a) {
            StartArcPlayerSeq(&gMusicHandle, a);
        }
        MoveVolumeUnlessMuted(&gMusicHandle, 127, 0);
        NNS_SndPlayerStopSeq(&gJingleHandle, 0);
    }
    gMusicId = a;
    gLastStartedMusicId = a;
    ResetMusicAndJingleState();
}

void StopMusic(s32 frameCount) {
    gMusicId = -1;
    NNS_SndPlayerStopSeq(&gMusicHandle, frameCount);
}

// Keeps both volume targets once, then sets both to 64 with step 0xc999.
void SaveAndEqualizeVolumeTargets(void) {
    if (gSavedMusicVolumeTarget >= 0) {
        return;
    }
    s8 v1 = gMusicVolumeTarget;
    s8 v2 = gJingleVolumeTarget;
    gSavedMusicVolumeTarget = v1;
    gSavedJingleVolumeTarget = v2;
    gMusicVolumeTarget = 64;
    gJingleVolumeTarget = 64;
    gVolumeStep = 0xc999;
}

void RestoreSavedVolumeTargets(void) {
    s8 v1 = gSavedMusicVolumeTarget;
    if (v1 < 0) {
        return;
    }
    s8 v2 = gSavedJingleVolumeTarget;
    gMusicVolumeTarget = v1;
    gJingleVolumeTarget = v2;
    gSavedMusicVolumeTarget = -1;
}

void StopSeqsOfFivePlayers(s32 frameCount) {
    func_0205de34(0, frameCount);
    func_0205de34(1, frameCount);
    func_0205de34(14, frameCount);
    func_0205de34(21, frameCount);
    func_0205de34(31, frameCount);
}

void AdvanceMusicVolume(void) {
    ApproachTargetValue(&gMusicVolume, gMusicVolumeTarget << 12, gVolumeStep);
    MoveVolumeUnlessMuted(&gMusicHandle, gMusicVolume >> 12, 0);
}

BOOL SetMusicVolumeTargetAndIsReached(s32 volume, s32 amount) {
    gMusicVolumeTarget = volume;
    gVolumeStep = amount;
    return gMusicVolume == gMusicVolumeTarget << 12;
}

BOOL TryStartJingleAndSetVolumeTargets(s32 jingleId, s32 b, s32 c, s32 amount, s32 e) {
    if (c == 0) {
        if (e == 0) {
            s32 v1 = gJingleId;
            if ((v1 >= 0 && v1 != jingleId) ||
                (gJingleVolume == 0 && gMusicVolumeTarget == b && gMusicVolume == b << 12)) {
                return TRUE;
            }
        }
    } else {
        s32 v2 = gJingleId;
        if (v2 < 0 || e != 0) {
            if (v2 != jingleId) {
                gJingleId = jingleId;
                StartArcPlayerSeq(&gJingleHandle, jingleId);
            }
        } else if (v2 != jingleId) {
            return FALSE;
        }
    }
    s32 v3 = gMusicVolume;
    gMusicVolumeTarget = b;
    gJingleVolumeTarget = c;
    gVolumeStep = amount;
    if (v3 == b << 12 && gJingleVolume == c << 12) {
        return TRUE;
    }
    return FALSE;
}

void SetupTrackVolumePitchAndPan(NNSSndHandle *handle, s32 flags, s32 volume, s32 pitch, s32 pan) {
    if (flags & 1) {
        NNS_SndPlayerSetTrackVolume(handle, 0xffff, volume);
    }
    if (flags & 2) {
        NNS_SndPlayerSetTrackPitch(handle, 0xffff, pitch);
    }
    if (flags & 4) {
        NNS_SndPlayerSetTrackPan(handle, 0xffff, pan - 0x40);
    }
}

s32 StartSoundSeqArc(s32 a, s32 b) {
    return StartSeqArcGated(&gSoundHandle, a, b);
}

void StartSoundSeqArcAndSetupTracks(s32 a, s32 b, s32 flags, s32 volume, s32 pitch, s32 pan) {
    StartSeqArcGated(&gSoundHandle, a, b);
    SetupTrackVolumePitchAndPan(&gSoundHandle, flags, volume, pitch, pan);
}

void StartSoundSeqArcAndSetTrackPan(s32 a, s32 b, s32 c, s32 d) {
    StartSeqArcGated(&gSoundHandle, a, b);
    NNS_SndPlayerSetTrackPan(&gSoundHandle, c, d);
}

void StartSound(s32 soundId) {
    StartSoundSeqArc(1, soundId);
}

void func_ov130_021232a8(s32 a) {
    StartSoundSeqArc(1, a);
}

void StartSoundWithPanFromFixedX(s32 soundId, s32 b) {
    s32 pan = ComputeSoundPanFromFixedX(b);
    StartSoundSeqArcAndSetupTracks(1, soundId, 4, 0, 0, pan);
}

void StartSoundWithVolumeAndFixedXPan(s32 soundId, s32 b, s32 volume) {
    s32 pan = ComputeSoundPanFromFixedX(b);
    StartSoundSeqArcAndSetupTracks(1, soundId, 5, volume, 0, pan);
}

s32 ComputeSoundPanFromFixedX(s32 a) {
    s32 pan = a * 76 / 0x100000 + 26;
    if (pan < 26) {
        return 26;
    }
    if (pan > 102) {
        return 102;
    }
    return pan;
}

void StartSoundAndSetupTracks(s32 soundId, s32 flags, s32 volume, s32 pitch, s32 pan) {
    StartSoundSeqArcAndSetupTracks(1, soundId, flags, volume, pitch, pan);
}

// Sets the renewed flag of the entry found by id, or starts a new entry from the other arguments when none exists.
s32 StartOrRenewEntryId(s32 entryId, s32 b, s32 c, s16 frameCount) {
    SoundEntry *v1 = gSoundEntryPool.FindEntryById(entryId);
    if (v1 != NULL) {
        v1->mIsRenewed = 1;
        return v1->mId;
    }
    return gSoundEntryPool.StartEntryInFreeSlot(b, c, frameCount);
}

s32 StartOrRenewEntryIdAndSetupTracks(s32 entryId, s32 b, s32 c, s32 flags, s32 volume, s32 pitch, s32 pan,
                                      s16 frameCount) {
    s32 v1;
    SoundEntry *v2;
    SoundEntry *i;
    c = StartOrRenewEntryId(entryId, b, c, frameCount);
    v1 = c;
    i = gSoundEntryPool.FindEntryById(v1);
    v2 = i;
    if (v2 != NULL) {
        SetupTrackVolumePitchAndPan(&v2->mHandle, flags, volume, pitch, pan);
    }
    return v1;
}

s32 StartOrRenewSoundEntryId(s32 entryId, s32 b, s16 frameCount) {
    return StartOrRenewEntryId(entryId, 1, b, frameCount);
}

// Not on the child path: group 0 is loaded, its heap state kept, then group 1; later groups restore it first.
void SetupSoundGroup(s32 groupId, u8 b) {
    if (ConnectionMB_IsMultiBootChild() != 0) {
        if (groupId < 3) {
            return;
        }
        if (groupId >= 21) {
            return;
        }
        func_0200e660(LoadArcGroup(groupId, gSoundHeap));
        data_ov130_02138598 = b;
        gLoadedGroupId = groupId;
        return;
    }
    if (groupId == 0) {
        LoadArcGroup(groupId, gSoundHeap);
        gSavedHeapState = NNS_SndHeapSaveState(gSoundHeap);
        LoadArcGroup(1, gSoundHeap);
    } else if (groupId == 1) {
        NNS_SndHeapLoadState(gSoundHeap, gSavedHeapState);
        LoadArcGroup(groupId, gSoundHeap);
    } else if (groupId == 2) {
        NNS_SndHeapLoadState(gSoundHeap, gSavedHeapState);
        LoadArcGroup(groupId, gSoundHeap);
    } else if (gLoadedGroupId != groupId) {
        NNS_SndHeapLoadState(gSoundHeap, gSavedHeapState);
        LoadArcGroup(groupId, gSoundHeap);
        data_ov130_0213966c = NNS_SndHeapSaveState(gSoundHeap);
    }
    data_ov130_02138598 = b;
    gLoadedGroupId = groupId;
    data_ov130_02139630 = 0;
}

void SetupSoundGroupWithOne(s32 a) {
    SetupSoundGroup(a, 1);
}

void func_ov130_02122f60(void) {
    data_ov130_02139630 = 0;
}

s32 StartSeqArcGated(void *a, u32 b, s32 c) {
    if (gIsSoundEngineReady == 0) {
        return 1;
    }
    return NNS_SndArcPlayerStartSeqArc(a, b, c);
}

s32 StartArcPlayerSeq(void *a, u32 b) {
    return NNS_SndArcPlayerStartSeq(a, b);
}

void ClearPlayableSeqCounts(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        NNS_SndPlayerSetPlayableSeqCount(gPlayableSeqCounts[v1].mPlayerNo, 0);
    }
}

void StopSeqsAndClearCountsExceptOne(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        s32 v2 = gPlayableSeqCounts[v1].mPlayerNo;
        if (v2 != 13) {
            func_0205de34(v2, 0);
            NNS_SndPlayerSetPlayableSeqCount(v2, 0);
        }
        SND_FlushCommand(1);
    }
}

void SetPlayableSeqCounts(void) {
    u32 v1;
    for (v1 = 0; v1 < 22; v1++) {
        NNS_SndPlayerSetPlayableSeqCount(gPlayableSeqCounts[v1].mPlayerNo, gPlayableSeqCounts[v1].mPlayableSeqCount);
    }
}

void ResetMusicAndJingleState(void) {
    s32 v1 = gJingleId;
    gMusicVolume = 0x7f000;
    gMusicVolumeTarget = 127;
    gVolumeStep = 0x7f000;
    if (v1 >= 0) {
        gJingleId = -1;
        NNS_SndPlayerStopSeq(&gJingleHandle, 0);
    }
    data_ov130_021385ac = -1;
    data_ov130_021385a0 = -1;
    gJingleVolume = 0;
    gJingleVolumeTarget = 0;
    gSavedMusicVolumeTarget = -1;
}

void StopAndStartOutputEffect(void) {
    NNS_SndCaptureStopOutputEffect();
    NNS_SndCaptureStartOutputEffect(gCaptureBuffer, ((void *) 0x1000), data_0208b57c);
}

s32 CountPlayingSeqsOfPlayerOne(void) {
    return NNS_SndPlayerCountPlayingSeqByPlayerNo(1);
}

BOOL SetLowMusicTargetBigStepFlagOn(void) {
    data_ov130_02139664 = 1;
    return SetMusicVolumeTargetAndIsReached(30, 0x6777);
}

BOOL SetLowMusicTargetSmallStepFlagOff(void) {
    data_ov130_02139664 = 0;
    return SetMusicVolumeTargetAndIsReached(30, 0x555);
}

void SoundEntry::StartEntry(s32 entryId, s32 c, s32 d, s16 frameCount) {
    mId = entryId;
    mStopFrameCount = frameCount;
    mIsRenewed = 1;
    mPrev = 0;
    mNext = 0;
    StartSeqArcGated(&mHandle, c, d);
}

void SoundEntry::StopEntry() {
    NNS_SndPlayerStopSeq(&mHandle, mStopFrameCount);
    mId = 0;
}

void SoundEntryPool::InitEntries() {
    SoundEntry *v1;
    s32 v2;
    v1 = mEntries;
    do {
        v1->mId = 0;
        v1++;
    } while (v1 != (SoundEntry *) mBucketHeads);
    mLastId = 0;
    mFreeSearchIndex = 0;
    for (v2 = 0; v2 < 16; v2++) {
        mBucketHeads[v2] = 0;
    }
}

void SoundEntryPool::InitEntrySndHandles() {
    SoundEntry *v1 = mEntries;
    s32 v2;
    for (v2 = 0; v2 < 64; v2++, v1++) {
        NNS_SndHandleInit(&v1->mHandle);
    }
}

// Clears the renewed flag of each entry that has it; removes each entry that has an id and no flag.
void SoundEntryPool::ExpireEntriesNotRenewed() {
    SoundEntry *entry = mEntries;
    s32 entryIndex;
    for (entryIndex = 0; entryIndex < 64; entryIndex++, entry++) {
        if (entry->mId != 0) {
            if (entry->mIsRenewed == 1) {
                entry->mIsRenewed = 0;
            } else {
                RemoveEntry(entry);
                mFreeSearchIndex = entryIndex;
            }
        }
    }
}

void RemoveAllSoundEntries(SoundEntryPool *a) {
    SoundEntry *entry = a->mEntries;
    s32 entryIndex;
    for (entryIndex = 0; entryIndex < 64; entryIndex++, entry++) {
        if (entry->mId != 0) {
            entry->mIsRenewed = 0;
            a->RemoveEntry(entry);
            a->mFreeSearchIndex = entryIndex;
        }
    }
}

SoundEntry *SoundEntryPool::FindEntryById(s32 entryId) {
    SoundEntry *v1;
    if (entryId == 0) {
        return NULL;
    }
    v1 = mBucketHeads[entryId & 15];
    if (v1 != NULL) {
        do {
            if (entryId == v1->mId) {
                return v1;
            }
            v1 = v1->mNext;
        } while (v1 != NULL);
    }
    return NULL;
}

s32 SoundEntryPool::StartEntryInFreeSlot(s32 b, s32 c, s16 frameCount) {
    s32 v1;
    for (v1 = 0; v1 < 64; v1++) {
        if (mEntries[mFreeSearchIndex].mId == 0) {
            mLastId = mLastId + 1;
            if (mLastId == 0) {
                mLastId = mLastId + 1;
            }
            mEntries[mFreeSearchIndex].StartEntry(mLastId, b, c, frameCount);
            AddEntryToBucket(&mEntries[mFreeSearchIndex]);
            return mLastId;
        }
        mFreeSearchIndex = (mFreeSearchIndex + 1) % 64;
    }
    return 0;
}

void SoundEntryPool::AddEntryToBucket(SoundEntry *entry) {
    s32 bucket = entry->mId & 15;
    if (mBucketHeads[bucket] == 0) {
        mBucketHeads[bucket] = entry;
    } else {
        mBucketHeads[bucket]->mPrev = entry;
        entry->mNext = mBucketHeads[bucket];
        mBucketHeads[bucket] = entry;
    }
}

void SoundEntryPool::RemoveEntry(SoundEntry *entry) {
    SoundEntry *v1 = entry->mPrev;
    SoundEntry *v2 = entry->mNext;
    if (v1 == NULL) {
        mBucketHeads[entry->mId & 15] = v2;
    } else {
        v1->mNext = v2;
    }
    if (v2 != NULL) {
        v2->mPrev = v1;
    }
    entry->StopEntry();
}
