#pragma once

#include "ov010/unk_types.h"
#include "ov000/code_020986e0.h"
#include "main/code_02018fb8.h"
#include "main/code_020030d8.h"
#include "types.h"

struct PointValue {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mX;
    /* 04 */ u16 mY;
    /* 06 */ u16 mValue;
};

struct Unk02123c88 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02123c80 {
    /* 00 */ UnkStruct_02123cc0 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
};

struct Unk02123d58 {
    /* 00 */ UnkStruct_020ce794 *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

class UnkStruct_020ce83c : public ReactiveObject {
public:
    UnkStruct_020ce83c() {}
#ifdef UNK_020CE83C_OUT_OF_LINE
    virtual ~UnkStruct_020ce83c();
#else
    virtual ~UnkStruct_020ce83c() {}
#endif
    virtual s32 DrawObject();
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();

    /* 3f4 */ UnkStruct_02019948 mUnk_3f4;
    /* 484 */ PlaneVector mUnk_484;
    /* 490 */ PlaneVector mUnk_490;
    /* 49c */ u8 mUnk_49c;
    /* 49d */ u8 mUnk_49d;
    /* 49e */ u8 pad_49e[2];
};

class UnkStruct_020cee34 : public ReactiveObject {
public:
    UnkStruct_020cee34();
    virtual ~UnkStruct_020cee34();
    virtual s32 DrawObject();
    virtual void AdvanceVisualsAfterMove();
    virtual void func_v67();
    virtual void RefreshNodePositionsAfterDraw();

    /* 3f4 */ UnkStruct_020194e0 mUnk_3f4;
    /* 49c */ s8 mUnk_49c;
    /* 49d */ u8 pad_49d;
    /* 49e */ s16 mUnk_49e;
    /* 4a0 */ PlaneVector mUnk_4a0;
    /* 4ac */ PlaneVector mUnk_4ac;
    /* 4b8 */ u8 mUnk_4b8;
    /* 4b9 */ u8 mUnk_4b9;
};

UnkStruct_02123cc0 *func_ov010_020ce658(void);
UnkStruct_020ce794 *func_ov010_020ce810(void);
void func_ov010_020ce60c(u32 a);
void func_ov010_020ce624(u32 a);
void SetPointValue(u32 positionX, u32 positionY, u16 value);
u16 GetPointValue(u32 positionX, u32 positionY);
void ResetPointValues(void);

void SetLightAndMaterialFromTable(u32 a);
void DrawTransientPool(void);

extern PointValue gPointValues[32];
extern s32 data_ov010_02129320;
extern s32 data_ov010_02129324;
extern void (UnkStruct_02123cc0::*gCamStateEnterFuncs[])();
extern void (UnkStruct_02123cc0::*gCamStateUpdateFuncs[])();
extern Unk02123c80 data_ov010_02123c80;
extern Unk02123c88 data_ov010_02123c88[4];
extern Unk02123d58 data_ov010_02123d58;
extern MtxFx44 data_027e00d0;
