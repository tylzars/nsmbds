#pragma once

#include "types.h"
#include "main/code_0200bed4.h"
#include "main/code_02012638.h"
#include "main/code_02016e98.h"
#include "main/code_020018ec.h"
#include "main/code_02021108.h"
#include "ov009/unk_types.h"

struct Unk020d963c {
    /* 00 */ Unk020217a0 mUnk_00[2];
};

struct Unk020ce6c4A {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class UnkStruct_020ce6c4;
typedef void (UnkStruct_020ce6c4::*Unk020ce6c4Fn)();

class UnkStruct_020ce6c4 : public UnkStruct_020137b8 {
public:
    UnkStruct_020ce6c4();
    virtual ~UnkStruct_020ce6c4();
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    void func_ov009_020d2c04();
    void LoadMenuSelectSubScreenFiles();
    void AdvanceState1();
    void func_ov009_020d2f2c();
    void func_ov009_020d2fec();
    void func_ov009_020d3008();
    void func_ov009_020d302c();
    void AdvanceMenuSelectionInput();
    void func_ov009_020d31fc();
    void func_ov009_020d3264();
    void AdvanceState0();
    void LoadMenuTitleSubScreenFiles();
    void DrawState4();
    void DrawState3();
    void DrawState2();
    void DrawState1();
    void DrawState0();
    void func_ov009_020cf8a4();
    void func_ov009_020cf950();
    void func_ov009_020cf984();
    void func_ov009_020cf9b0();
    void AdvanceButtonRowsSelectionInput();
    void func_ov009_020cfcf0();
    void func_ov009_020cfd88();
    void AdvanceState4();
    void func_ov009_020cff4c();
    void func_ov009_020cffb4();
    void func_ov009_020d0064();
    void func_ov009_020d00cc();
    void func_ov009_020d018c();
    void func_ov009_020d0210();
    void func_ov009_020d02a8();
    void func_ov009_020d02f4();
    void func_ov009_020d0338();
    void func_ov009_020d0478();
    void func_ov009_020d054c();
    void func_ov009_020d0624(s32 a);
    void func_ov009_020d0674();
    void func_ov009_020d06a4();
    void AdvanceSingleSlotChoiceInput();
    void func_ov009_020d08e0();
    void func_ov009_020d0900();
    void AdvanceSingleSlotSelectionInput();
    void func_ov009_020d0b20();
    void func_ov009_020d0b80();
    void AdvanceState3();
    void func_ov009_020d0dd8();
    void func_ov009_020d0e94();
    void func_ov009_020d0f38();
    void func_ov009_020d10a8();
    void func_ov009_020d1120();
    void func_ov009_020d11a4();
    void func_ov009_020d1378();
    void func_ov009_020d13c4();
    void func_ov009_020d1408(s32 a);
    void func_ov009_020d1490();
    void func_ov009_020d1568();
    void func_ov009_020d16b0();
    void func_ov009_020d17b8();
    void func_ov009_020d1830();
    void func_ov009_020d1864();
    void AdvanceSlotPairChoiceInput();
    void func_ov009_020d1a94();
    void func_ov009_020d1afc();
    void func_ov009_020d1b2c();
    void func_ov009_020d1bb0();
    void AdvanceSlotPairSecondSelectionInput();
    void func_ov009_020d1dec();
    void func_ov009_020d1e6c();
    void func_ov009_020d1f0c();
    void func_ov009_020d1f3c();
    void AdvanceSlotPairFirstSelectionInput();
    void func_ov009_020d2160();
    void func_ov009_020d21c0();
    void AdvanceState2();
    void func_ov009_020d24ec();
    void func_ov009_020d25bc();
    void func_ov009_020d2690();
    void func_ov009_020d278c();
    void func_ov009_020d2814();
    void func_ov009_020d2858(s32 a);
    void AdvanceSlotListSelectionInput();
    void func_ov009_020d2cd8();
    BOOL func_ov009_020ce6c4();
    BOOL IsTouchInRect();
    void ClearRecordArrays();
    void func_ov009_020ce7a4();
    void func_ov009_020ce7b4(s32 a, s32 b, s32 c, u8 d, s8 e);
    u8 func_ov009_020ce824(s32 a);
    u8 func_ov009_020ce86c();
    u8 func_ov009_020ce8d8();
    u8 func_ov009_020ce944(s32 a);
    void func_ov009_020cea44(u8 a);
    void func_ov009_020cea8c();
    void func_ov009_020ceaec(s32 a, u8 b);

    /* 64 */ u8 mState;
    /* 65 */ u8 mStep;
    /* 66 */ u8 mUnk_66;
    /* 67 */ s8 mStepTimer;
    /* 68 */ u8 mState1Selected;
    /* 69 */ u8 mState2First;
    /* 6a */ u8 mState2Second;
    /* 6b */ u8 mState2Other;
    /* 6c */ u8 mState3Selected;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mState4Selected;
    /* 6f */ u8 mChoiceIndex;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 mUnk_71;
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 mUnk_73;
    /* 74 */ u8 mUnk_74;
    /* 75 */ u8 mUnk_75;
    /* 76 */ u8 mUnk_76;
    /* 77 */ u8 mUnk_77;
    /* 78 */ u8 mUnk_78;
    /* 79 */ u8 mUnk_79;
    /* 7a */ u8 mUnk_7a;
    /* 7b */ u8 mUnk_7b;
    /* 7c */ u8 mUnk_7c;
    /* 7d */ u8 mStateUpdateStopped;
    /* 7e */ u8 pad_7e[0x2];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8[3];
    /* b4 */ Unk020ce6c4A mUnk_b4[4];
    /* f4 */ Unk020ce6c4A mUnk_f4[3];
    /* 124 */ Unk020ce6c4A mUnk_124[2];
    /* 144 */ Unk020ce6c4A mUnk_144[2];
    /* 164 */ Unk02012abc mUnk_164[3];
    /* 1ac */ Unk020dbbb0 mUnk_1ac;
    /* ab4 */ UnkStruct_02017768 mUnk_ab4;
};

extern const Unk020d963c gTouchRects;
extern const s32 data_ov009_020d964c[];
extern const s32 data_ov009_020d965c[];
extern void *data_ov009_020da9e4[];
extern void *data_ov009_020da9f0[];
extern void *data_ov009_020daa6c[];
extern OamSourceEntry data_ov009_020daa54[];
extern u16 data_ov009_020dbb88[];

void func_ov009_020d8bb8(SLogo *a);
void func_ov009_020d8f1c(UnkStruct_020d8c50 *a);
void func_ov009_020d92d0(TtlBird *a);
BOOL LoadSLogoNsbmd(void);
BOOL LoadMatTexParamsCallback(void);
BOOL func_ov009_020d8cb0(void);
BOOL LoadTtlBirdFiles(void);
void SetLightAndMaterialFromTable(u32 a);
