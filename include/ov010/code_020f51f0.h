#pragma once

#include "main/code_02018b1c.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "types.h"

class Process;

struct TextureParams;
class UnkStruct_021270c8;

class UnkStruct_021271f0;
typedef BOOL (UnkStruct_021271f0::*Unk021271f0Fn)();

class UnkStruct_021271f0 : public ReactiveObject {
public:
    virtual ~UnkStruct_021271f0() {}
    virtual s32 TryInitOnCreate();
    virtual BOOL AdvanceNormalState();
    BOOL AdvanceCreateOnUpwardContact();
    BOOL IsOffsetTileValueZero();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021271f0Fn *a);

    /* 3f4 */ Unk021271f0Fn *mCurrentFuncEntry;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mOffsetTileCountX;
    /* 400 */ s32 mOffsetDirectionX;
    /* 404 */ s32 mOffsetTileCountY;
    /* 408 */ s32 mOffsetDirectionY;
    /* 40c */ u16 mPlayerUpwardContact;
    /* 40e */ u16 mTimer;
    /* 410 */ u8 mOffsetTileFilled;
    /* 411 */ s8 mCurrentFuncStep;
    /* 412 */ u8 pad_412[2];
};

class RotatedStrip {
public:
    void ProjectRotatedPoint(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
    void FlushAndDrawStrip(UnkStruct_02039208 *a);
    void InitWithAngle(u16 a);
    void UpdateStripVertices();

    /* 00 */ UnkStruct_02018b68 mTextureHolder;
    /* 08 */ s16 mStripVertices[18];
    /* 2c */ TextureParams mTextureParams;
    /* 34 */ u16 mAngle;
    /* 36 */ u8 pad_36[2];
};

extern Unk021271f0Fn gDefaultCurrentFunc;
extern const Unk020a47a0 data_ov010_02122568;
extern const Unk020a47a0 data_ov010_02122584;
extern const u32 gIDokanTextureIndices[6];
extern const u8 gPartQuadBarTextureSourceIndices[56];
extern const u8 data_ov010_02122630[];

void func_ov010_020f5830(void);
void func_ov010_020f5834(void);
void NopPartQuadBarBoundsCallback(void);
UnkStruct_021270c8 *func_ov010_020f584c(void);
Process *func_ov010_020f5d1c(void);
void ApplyRotZByAngle(s32 angle);
void LoadIKaitenAmiNsbtx(void);
BOOL TryFillIDokanTextureParams(TextureParams *records);
BOOL TryFillPartQuadBarTextureParams(TextureParams *textureParams);
