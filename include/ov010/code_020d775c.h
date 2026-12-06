#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d0288.h"
#include "ov010/code_020d68cc.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020986e0.h"
#include "main/unk_types.h"
#include "main/code_02009560.h"
#include "main/code_02018fb8.h"
#include "main/code_0200ce10.h"
#include "code_0205a340.h"

class UnkStruct_ov010_02125228;
typedef BOOL (UnkStruct_ov010_02125228::*Unk02125228Fn)();

class UnkStruct_ov010_02125228 : public UnkStruct_020986e0 {
public:
    UnkStruct_ov010_02125228() {}
    virtual ~UnkStruct_ov010_02125228() {}
    virtual s32 func_v0();
    virtual s32 func_v9();
    virtual void func_v31();
    virtual s32 func_v3();
    virtual BOOL func_v20();
    virtual s32 func_v41();
    virtual void func_v54(UnkStruct_020986e0 *a);
    void func_ov010_020d81dc(s32 a, u8 b);
    void DrawExtraEntry();
    BOOL SetCurrentFunc(Unk02125228Fn *a);
    void InitPulseAndExtraScale();
    BOOL func_ov010_020d8b9c();
    BOOL func_ov010_020d8d9c();
    BOOL func_ov010_020d8eec();
    BOOL func_ov010_020d8fb0();
    BOOL func_ov010_020d9004();
    BOOL func_ov010_020d91f4();
    BOOL func_ov010_020d923c();
    BOOL func_ov010_020d93b4();
    BOOL func_ov010_020d9634();
    BOOL func_ov010_020d9890();
    void AdvanceExtraScale();
    void AdvancePulseScale();
    void AdvanceDrawFrameAndFlicker();
    void AdvanceLifeTimerAndBlink();
    BOOL func_ov010_020d9c78();
    void AdvanceCurrentFuncOrDefault();

    /* 3f4 */ void *mUnk_3f4;
    /* 3f8 */ UnkStruct_02039208 mUnk_3f8;
    /* 408 */ UnkStruct_02039208 mUnk_408;
    /* 418 */ UnkStruct_020391e8 mPulseScale;
    /* 424 */ UnkStruct_020391e8 mExtraScale;
    /* 430 */ Unk02125228Fn *mCurrentFuncEntry;
    /* 434 */ UnkStruct_02039208 mUnk_434;
    /* 444 */ Unk020abcfc mUnk_444;
    /* 4b0 */ s32 mExtraScalePerCall;
    /* 4b4 */ u32 mUnk_4b4;
    /* 4b8 */ u32 mUnk_4b8;
    /* 4bc */ u32 mUnk_4bc;
    /* 4c0 */ s32 mKind;
    /* 4c4 */ s32 mUnk_4c4;
    /* 4c8 */ u16 mUnk_4c8;
    /* 4ca */ u16 mLifeTimer;
    /* 4cc */ u16 mBlinkTimer;
    /* 4ce */ u16 mHidden;
    /* 4d0 */ u16 mUnk_4d0;
    /* 4d2 */ u16 mEndDelayTimer;
    /* 4d4 */ u16 mUnk_4d4;
    /* 4d6 */ u16 mUnk_4d6;
    /* 4d8 */ u8 mExtraScaleEnabled;
    /* 4d9 */ u8 mFlickerIndex;
    /* 4da */ u8 mUnk_4da;
    /* 4db */ u8 mUnk_4db;
    /* 4dc */ u8 mUnk_4dc;
    /* 4dd */ u8 mPulseGrowing;
    /* 4de */ u8 mExtraScaleState;
    /* 4df */ u8 mUnk_4df;
    /* 4e0 */ u8 mDrawFrameIndex;
    /* 4e1 */ u8 mDrawFrameTimer;
    /* 4e2 */ u8 pad_4e2[0x4e3 - 0x4e2];
    /* 4e3 */ s8 mSlotIndex;
    /* 4e4 */ s8 mCurrentFuncStep;
};

BOOL LoadEvfTcloud1BNsbtx(void);
BOOL LoadEvfTcloud1ANsbtx(void);
BOOL LoadEvfTree1BNsbtx(void);
BOOL LoadEvfTree1ANsbtx(void);
BOOL LoadEvfSpark1CNsbtx(void);
BOOL LoadEvfSpark1BNsbtx(void);
BOOL LoadEvfSpark1ANsbtx(void);
BOOL LoadEvfSnow1CNsbtx(void);
BOOL LoadEvfSnow1BNsbtx(void);
BOOL LoadEvfSnow1ANsbtx(void);
BOOL LoadEvfSea1BNsbtx(void);
BOOL LoadEvfSea1ANsbtx(void);
BOOL LoadEvfCloud1Nsbtx(void);
BOOL LoadEvfHaze1Nsbtx(void);
ScrollingQuadGrid *CreateQuadGrid(void);
ScrollingQuadGrid *func_ov010_020d7bc4(void);
ScrollingQuadGrid *func_ov010_020d7bf0(void);
ScrollingQuadGrid *func_ov010_020d7c1c(void);
ScrollingQuadGrid *func_ov010_020d7c48(void);
ScrollingQuadGrid *func_ov010_020d7c74(void);
ScrollingQuadGrid *func_ov010_020d7ca0(void);
ScrollingQuadGrid *func_ov010_020d7ccc(void);
ScrollingQuadGrid *func_ov010_020d7cf8(void);
ScrollingQuadGrid *func_ov010_020d7d24(void);
ScrollingQuadGrid *func_ov010_020d7d50(void);
ScrollingQuadGrid *func_ov010_020d7d7c(void);
ScrollingQuadGrid *func_ov010_020d7da8(void);
ScrollingQuadGrid *func_ov010_020d7dd4(void);
struct Unk02124e34 {
    /* 00 */ ScrollingQuadGrid *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

CrossWatcher *CreateCrossWatcher(void);

struct Unk02125088 {
    /* 00 */ CrossWatcher *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
};

void StartZoomChange(s32 target, s32 frameCount, u8 slot, u8 useClamp);

extern Unk02125228Fn data_ov010_021293f4;

extern const s32 data_ov010_0212163c[2];
extern const s32 data_ov010_0212164c[2];
extern const s32 data_ov010_02121644[2];
extern const s16 data_ov010_02121634[4];
extern const s32 data_ov010_021216a8[3];
extern const s32 data_ov010_02121654[3];
extern const Unk0216c014 data_ov010_02121690;
extern const s32 data_ov010_02121678[3];
extern const Unk0216c014 data_ov010_02121684;
extern const Unk0216c014 data_ov010_0212169c;
extern const s32 data_ov010_02121660[3];
extern const s32 data_ov010_0212166c[3];
extern const s32 data_ov010_021216b4[4];
extern const s32 data_ov010_021216d8[5];
extern const s32 data_ov010_021216c4[5];
extern const s32 data_ov010_021216ec[5];
extern const s32 data_ov010_02121700[8];
