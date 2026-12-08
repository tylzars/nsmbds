#pragma once

#include "types.h"
#include "main/code_0200a234.h"
#include "main/code_02018fb8.h"
#include "main/code_020a0edc.h"
#include "ov000/code_020986e0.h"

class UnkStruct_02146884;

typedef BOOL (UnkStruct_02146884::*Unk02146884Fn)(s32);

class UnkStruct_02146884 : public ReactiveObject {
public:
    UnkStruct_02146884() {}
    virtual ~UnkStruct_02146884() {}
    virtual s32 TryInitOnCreate();
    virtual s32 DrawObject();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void AdvanceCurrentFunc(s32 a);
    BOOL func_ov040_02144060(s32 a);
    BOOL func_ov040_02144170(s32 a);
    BOOL func_ov040_02144954(s32 a);
    BOOL SetCurrentFunc(Unk02146884Fn a, s32 b);

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ UnkStruct_02019948 mUnk_49c;
    /* 52c */ Vector mUnk_52c;
    /* 53c */ Rotation mUnk_53c;
    /* 548 */ u32 mUnk_548;
    /* 54c */ u32 mUnk_54c;
    /* 550 */ u32 mUnk_550;
    /* 554 */ u8 pad_554[4];
    /* 558 */ Unk02146884Fn mCurrentFunc;
    /* 560 */ s16 mCurrentFuncStep;
    /* 562 */ s16 mUnk_562;
    /* 564 */ s16 mUnk_564;
    /* 566 */ s16 mUnk_566;
    /* 568 */ u8 mUnk_568;
    /* 569 */ u8 mUnk_569;
    /* 56a */ u8 pad_56a[2];
};

extern const s32 gTriggerDistances[];
extern const TileBoundsRecord data_ov040_021464a4;

Process *func_ov040_02144e20(void);
BOOL LoadPeachFilesAndW3SignAndW6Sign(void);
