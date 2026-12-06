#pragma once

#include "main/code_02018b1c.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "types.h"

struct Unk0212a86c;
class UnkStruct_021270c8;

class UnkStruct_021271f0;
typedef BOOL (UnkStruct_021271f0::*Unk021271f0Fn)();

class UnkStruct_021271f0 : public UnkStruct_020986e0 {
public:
    virtual ~UnkStruct_021271f0() {}
    virtual s32 func_v0();
    virtual BOOL func_v20();
    BOOL func_ov010_020f5a10();
    BOOL IsOffsetTileValueZero();
    void AdvanceCurrentFuncOrDefault();
    BOOL SetCurrentFunc(Unk021271f0Fn *a);

    /* 3f4 */ Unk021271f0Fn *mCurrentFuncEntry;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mOffsetTileCountX;
    /* 400 */ s32 mOffsetDirectionX;
    /* 404 */ s32 mOffsetTileCountY;
    /* 408 */ s32 mOffsetDirectionY;
    /* 40c */ u16 mUnk_40c;
    /* 40e */ u16 mTimer;
    /* 410 */ u8 mUnk_410;
    /* 411 */ s8 mCurrentFuncStep;
    /* 412 */ u8 pad_412[2];
};

class RotatedStrip {
public:
    void ProjectRotatedPoint(UnkStruct_02039208 *a, UnkStruct_02039208 *b);
    void FlushAndDrawStrip(UnkStruct_02039208 *a);
    void InitWithAngle(u16 a);
    void UpdateStripVertices();

    /* 00 */ UnkStruct_02018b68 mUnk_00;
    /* 08 */ s16 mStripVertices[18];
    /* 2c */ TexParams mTexParams;
    /* 34 */ u16 mAngle;
    /* 36 */ u8 pad_36[2];
};

extern Unk021271f0Fn data_ov010_0212acdc;
extern Unk020a47a0 data_ov010_02122568;
extern Unk020a47a0 data_ov010_02122584;
extern u32 data_ov010_021225a0[6];
extern u8 gPartQuadBarTexSourceIndices[];
extern u8 data_ov010_02122630[];

void func_ov010_020f5830(void);
void func_ov010_020f5834(void);
void func_ov010_020f5838(void);
UnkStruct_021270c8 *func_ov010_020f584c(void);
UnkStruct_021271f0 *func_ov010_020f5d1c(void);
void ApplyRotZByAngle(s32 angle);
void LoadIKaitenAmiNsbtx(void);
BOOL func_ov010_020f63e0(Unk0212a86c *a);
BOOL TryFillPartQuadBarTexParams(Unk0212a86c *texParams);
