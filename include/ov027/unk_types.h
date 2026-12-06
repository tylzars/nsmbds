#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov000/unk_types.h"
#include "main/code_02018fb8.h"

class Basabasa;

typedef BOOL (Basabasa::*Unk0213cd2cFn)();

class UnkStruct_020a4820;

// Basabasa is a Japanese word for the sound of flapping.
class Basabasa : public UnkStruct_020986e0 {
public:
    Basabasa() {}
    virtual ~Basabasa() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    virtual void ReactToStomp();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    BOOL func_ov027_0213bff8(UnkStruct_020986e0 *a);
    BOOL func_ov027_0213c4fc();
    BOOL func_ov027_0213c5a0();
    BOOL func_ov027_0213c73c();
    BOOL func_ov027_0213c814();
    void AdvanceCurrentFunc();
    BOOL SetCurrentFunc(Unk0213cd2cFn a);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4[2];
    /* 544 */ Unk0213cd2cFn mCurrentFunc;
    /* 54c */ s16 mUnk_54c;
    /* 54e */ u8 mUnk_54e;
    /* 54f */ s8 mUnk_54f;
    /* 550 */ s8 mCurrentFuncStep;
    /* 551 */ u8 pad_551[3];
};

extern const s32 data_ov027_0213cc84[2];
extern const Unk020a47a0 data_ov027_0213cc8c;
extern const Unk020a47a0 data_ov027_0213cca8;
