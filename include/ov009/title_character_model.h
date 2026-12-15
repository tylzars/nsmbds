#pragma once

#include "types.h"
#include "ov000/camera_process.h"
#include "main/emitter_managers.h"
#include "main/textured_strip.h"
#include "code_0204f4e0.h"
#include "code_0204e924.h"
#include "ov000/unk_types.h"
#include "main/slot_players.h"
#include "main/file_slot.h"
#include "main/second_startup_screen.h"
#include "main/model_render.h"
#include "code_0205339c.h"
#include "main/frame_counter.h"
#include "code_0205a390.h"
#include "code_02057b94.h"
#include "ov011/unk_types.h"
#include "ov011/character_model.h"
#include "code_02057ec0.h"
#include "code_0204baf0.h"

typedef struct TitleAnimationRecord {
    /* 00 */ u32 mFileId;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mAnimationSpeed;
    /* 0c */ u32 mClampBits;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mTexturePatternIndex;
} TitleAnimationRecord;

extern u16 gMaterialAmbient;
extern u16 gMaterialDiffuse;
extern const s8 gTitleCharacterBodyRows[][2];
extern const u32 gFileAnimationIndexByAnimation[];
extern const TitleAnimationRecord gTitleAnimationRecords[];

class TitleCharacterModel {
public:
    TitleCharacterModel();
    virtual ~TitleCharacterModel();
    static void operator delete(void *memory) {
        ::operator delete(memory);
    }
    BOOL TryInitModel(u8 characterIndex, s32 animationIndex);
    void SetBodyIndex(s32 bodyIndex);
    void SetBodyRowIndex(s32 bodyRowIndex);
    void StartTexturePatternAnimation(s32 animationIndex);
    void StartAnimation(s32 animationIndex, s32 keepCurrentFrame);
    void AdvanceAnimation();
    void DrawWithScale(Vector *scale);

    /* 004 */ CharacterModel mCharacterModel;
    /* 3c8 */ const s8 *mBodyRow;
    /* 3cc */ s32 mAnimationIndex;
    /* 3d0 */ s32 mTexturePatternAnimationIndex;
    /* 3d4 */ u8 mCharacterIndex;
    /* 3d5 */ s8 mBodyIndex;
    /* 3d6 */ s8 mBodyRowIndex;
    /* 3d7 */ u8 pad_3d7;
};
