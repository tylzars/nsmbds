#include "code_0204e924.h"
#include "registers.h"
#include "code_02055710.h"
#include "code_0204de10.h"
#include "autoload_2/value_helpers_player_volume_and_loop_names.h"
#include "code_0204f4e0.h"
#include "code_020507b4.h"
#include "code_0205d4b0.h"
#include "code_0205ea1c.h"
#include "code_02066e98.h"
#include "autoload_3/sound_player_state_and_kind_records.h"
#include "code_0205f7fc.h"
#include "code_0205d1b0.h"
#include "code_0206054c.h"

void SPLManager_Draw(SPLManager *mgr, MtxFx43 *viewMatrix) {
    ParticleEmitter *n;

    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    mgr->mRenderStateViewMatrix = viewMatrix;
    if (mgr->mUnk_0e == 0) {
        n = mgr->mUnk_04.mUnk_00;
        if (n == 0) {
            return;
        }
        do {
            mgr->mRenderStateEmitter = n;
            if (n->mUnk_24_d == 0) {
                SPLManager_DoDraw(mgr);
            }
            n = n->mUnk_00;
        } while (n != 0);
    } else {
        n = mgr->mUnk_04.mUnk_08;
        if (n == 0) {
            return;
        }
        do {
            mgr->mRenderStateEmitter = n;
            if (n->mUnk_24_d == 0) {
                SPLManager_DoDraw(mgr);
            }
            n = n->mUnk_04;
        } while (n != 0);
    }
}

ParticleEmitter *SPLManager_CreateEmitter(SPLManager *mgr, s32 resourceId, Vec3 *pos) {
    ParticleEmitter *n = 0;

    if (mgr->mUnk_10.mUnk_00 != 0) {
        n = (ParticleEmitter *) SPLList_PopFront((ParticleList *) &mgr->mUnk_10);
        SPLEmitter_Init(n, mgr->mResources + resourceId, pos);
        SPLList_PushFront((ParticleList *) &mgr->mUnk_04, (ParticleInstance *) n);
        if (n->mUnk_20->mUnk_00->mUnk_00.mUnk_b14 != 0) {
            n = 0;
        }
    }
    return n;
}

ParticleEmitter *SPLManager_CreateEmitterWithCallback(SPLManager *mgr, s32 resourceId, Vec3 *pos, void *param,
                                                      void (*initCallback)(ParticleEmitter *, void *)) {
    ParticleEmitter *n = 0;

    if (mgr->mUnk_10.mUnk_00 != 0) {
        n = (ParticleEmitter *) SPLList_PopFront((ParticleList *) &mgr->mUnk_10);
        SPLEmitter_Init(n, mgr->mResources + resourceId, pos);
        if (initCallback != 0) {
            initCallback(n, param);
        }
        SPLList_PushFront((ParticleList *) &mgr->mUnk_04, (ParticleInstance *) n);
        if (n->mUnk_20->mUnk_00->mUnk_00.mUnk_b14 != 0) {
            n = 0;
        }
    }
    return n;
}

void EmitParticlesFromManagerList(SPLManager *a, ParticleEmitter *b) {
    EmitParticlesWithManagerArg(a, b, &a->mUnk_1c);
}

void InitSoundAndCreateHeap(void *a, s32 b) {
    NNS_SndInit();
    gSndHeap = NNS_SndHeapCreate(a, b);
    gSoundUpdateEnabled = 1;
}

void InitSoundFromFileArchive(void) {
    InitFileSoundState();
}

void InitSoundArcOnMemoryAndSlots(u8 *a) {
    s32 i;
    SeqArcSlot *p;

    if (gSoundSetupDone != 0) {
        return;
    }
    gLoadedSoundGroup = -1;
    gSeqArcSlotCursor = 0;
    gSeqArcStartVolume = 0x7f;
    NNS_SndInit();
    NNS_SndArcInitOnMemory(&gOnMemorySndArc, a);
    NNS_SndArcPlayerSetup(0);
    p = gSeqArcSlots;
    for (i = 0; i < 16; i++, p++) {
        MIi_CpuClear32(0, p, 20);
        NNS_SndHandleInit(&p->mUnk_00);
    }
    gSoundUpdateEnabled = 1;
    gSoundSetupDone = 1;
}

void CreateCaptureThreadAndStartEffect(void *a, s32 b) {
    NNS_SndCaptureCreateThread(3);
    NNS_SndCaptureStartOutputEffect(a, (void *) b, 1);
}

s32 LoadSeqAndSaveHeapState(s32 a) {
    s32 r;

    if (gSndHeap == 0) {
        return 0;
    }
    r = NNS_SndArcLoadSeq(a, gSndHeap);
    if (r != 0) {
        gCurrentSoundHeapState = NNS_SndHeapSaveState(gSndHeap);
    }
    return r;
}

void InitFileSoundState(void) {
    s32 i;
    u32 *handles;
    SeqArcSlot *p;

    if (gFileSoundInitDone != 0) {
        return;
    }
    gLoadedSoundGroup = -1;
    gSeqArcSlotCursor = 0;
    gCurrentSeqPlayerIndex = 0;
    gCurrentSeqNo = -1;
    gPlayerVolume = 0x7f;
    gUnreadSetByFileSoundInit = -1;
    gTempoRaised = 0;
    gCurrentSeqTempoRatio = 0x100;
    gSecondSeqTempoRatio = 0x100;
    gArc29Seq40StartedFlag = 0;
    gArc25Seq10StartedFlagStartAndUpdate = 0;
    gArc25Seq10StartedFlagUpdateOnly = 0;
    gArc25Seq11StartedFlag = 0;
    gPreviousPositionOffset = -0x100;
    gSeqArcStartVolume = 0x7f;
    gSeqStartDelayCount = -1;
    gSoundCharacterIndex = 0;
    gTrackMuteFlag = 0;
    OpenAndSetupSoundArchiveFile(&gFileSndArc, gSoundDataPathPtr, gSndHeap, 1);
    NNS_SndArcPlayerSetup(gSndHeap);
    if (gSoundSetupDone != 0) {
        gCurrentSoundArchive = NNS_SndArcSetCurrent(&gOnMemorySndArc);
    }
    if (gSndHeap != 0) {
        NNS_SndArcLoadGroup(4, gSndHeap);
    }
    gBaseSoundHeapState = NNS_SndHeapSaveState(gSndHeap);
    handles = (u32 *) gSeqPlayerSlots;
    MIi_CpuClear32(0, handles, 16);
    NNS_SndHandleInit((NNSSndHandle *) handles);
    MIi_CpuClear32(0, &data_0208fc18, 16);
    NNS_SndHandleInit(&data_0208fc18.mUnk_00);
    if (gSoundSetupDone == 0) {
        p = gSeqArcSlots;
        for (i = 0; i < 16; i++, p++) {
            MIi_CpuClear32(0, p, 20);
            NNS_SndHandleInit(&p->mUnk_00);
        }
    }
    gFileSoundInitDone = 1;
}

void RestoreSoundHeapBaseState(void) {
    if (gSndHeap != 0) {
        NNS_SndHeapLoadState(gSndHeap, gBaseSoundHeapState);
    }
    gCurrentSoundHeapState = gBaseSoundHeapState;
    gLoadedSoundGroup = -1;
}

void RestoreSoundHeapStateBy(s32 a) {
    void *h = gSndHeap;

    if (h != 0) {
        gCurrentSoundHeapState -= a;
        if (gCurrentSoundHeapState < 1) {
            NNS_SndHeapLoadState(h, gBaseSoundHeapState);
            gCurrentSoundHeapState = gBaseSoundHeapState;
        } else {
            NNS_SndHeapLoadState(h, gCurrentSoundHeapState);
        }
    }
    gLoadedSoundGroup = -1;
}

void RestoreSoundHeapState(void) {
    if (gSndHeap != 0) {
        if (gCurrentSoundHeapState < 1) {
            NNS_SndHeapLoadState(gSndHeap, gBaseSoundHeapState);
            gCurrentSoundHeapState = gBaseSoundHeapState;
        } else {
            NNS_SndHeapLoadState(gSndHeap, gCurrentSoundHeapState);
        }
    }
    gLoadedSoundGroup = -1;
}

s32 LoadSoundGroupUnlessCurrent(s32 a) {
    s32 r;

    if (gFileSoundInitDone == 0) {
        return 0;
    }
    if (a == gLoadedSoundGroup) {
        return 1;
    }
    r = 1;
    if (gSndHeap != 0) {
        r = LoadSoundGroupWithCharacterGroups(a);
    }
    if (r != 0) {
        gLoadedSoundGroup = a;
    }
    return r;
}

s32 LoadSoundGroupWithCharacterGroups(s32 a) {
    if (a != 0 && a != 6 && a != 36 && a != 46 && a != 5 && a != 47 && a != 48 && a != 51 && a != 52) {
        if (gSoundCharacterIndex != 0) {
            NNS_SndArcLoadGroup(52, gSndHeap);
            if (a != 53 && a != 33 && a != 18) {
                NNS_SndArcLoadGroup(48, gSndHeap);
            }
        } else {
            NNS_SndArcLoadGroup(51, gSndHeap);
            if (a != 53 && a != 33 && a != 18) {
                NNS_SndArcLoadGroup(47, gSndHeap);
            }
        }
    }
    return NNS_SndArcLoadGroup(a, gSndHeap);
}

void UpdateSoundPlayers(void) {
    s32 i;
    SeqArcSlot *p;
    s16 *h;
    u32 a;
    s32 b;
    if (gSoundUpdateEnabled == 0) {
        return;
    }
    if (gSeqStartDelayCount > 0) {
        gSeqStartDelayCount--;
    } else if (gSeqStartDelayCount == 0) {
        NNS_SndArcPlayerStartSeq(&gSeqPlayerSlots[gCurrentSeqPlayerIndex], gCurrentSeqNo);
        if (gTempoRaised != 0) {
            SetSeqTempoRatio(0x166);
        }
        gSeqStartDelayCount = -1;
    }
    if (IsCurrentSeqHandleSet() == 0) {
        gSeqStartDelayCount = -1;
        gCurrentSeqNo = -1;
        gTempoRaised = 0;
        gCurrentSeqTempoRatio = 0x100;
    } else if (gTempoRaised != 0 && gCurrentSeqTempoRatio != 0x166) {
        SetSeqTempoRatio(0x166);
    }
    p = gSeqArcSlots;
    for (i = 0; i < 16; i++, p++) {
        if (p->mUnk_00.mPlayer != 0) {
            if (p->mUnk_10 == 0) {
                if (p->mUnk_0c != 0) {
                    NNS_SndPlayerStopSeq(&p->mUnk_00, 0);
                    p->mUnk_04 = -1;
                    p->mUnk_08 = -1;
                    gPreviousPositionOffset = -0x100;
                }
            } else {
                p->mUnk_10 = 0;
            }
        }
    }

    if (gArc29Seq40StartedFlag != 0) {
        if (FindPlayingSeqArcSlot(29, 40) == 0) {
            SetAndMovePlayerVolume(0x7f, 30);
            gArc29Seq40StartedFlag = 0;
        }
    }
    if (gArc25Seq10StartedFlagUpdateOnly != 0) {
        if (FindPlayingSeqArcSlot(25, 11) == 0) {
            gArc25Seq10StartedFlagUpdateOnly = 0;
        }
    } else if (gArc25Seq11StartedFlag != 0) {
        if (FindPlayingSeqArcSlot(25, 11) == 0) {
            SetAndMovePlayerVolume(0x7f, 30);
            gArc25Seq10StartedFlagStartAndUpdate = 0;
            gArc25Seq11StartedFlag = 0;
        }
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x65 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(24, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x66 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(23, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0 && gCurrentSeqNo == 0x6b && gTrackMuteFlag != 0 && gArc25Seq10StartedFlagStartAndUpdate == 0) {
        StartSeqArcWithPositionAndLevel(25, 1, 0, 1);
    }
    if (IsCurrentSeqHandleSet() != 0) {
        s16 *q;
        h = gSeqVariableValues;
        q = h;
        for (b = 0; b < 4; b++, q++) {
            a = gSeqVariableValues[b];
            a = (s32) a;
            if ((u16) ((s16) (a + 1)) <= 1) {
                NNS_SndPlayerReadVariable(&gSeqPlayerSlots[gCurrentSeqPlayerIndex].mUnk_00, b, q);
            } else {
                h = gSeqVariableValues;
                h[b] = 0;
                NNS_SndPlayerWriteVariable(&gSeqPlayerSlots[gCurrentSeqPlayerIndex].mUnk_00, b, h[b]);
            }
        }
    }
    NNS_SndMain();
}
