#pragma once

#include "types.h"
#include "ov000/code_020986e0.h"
#include "ov010/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018fb8.h"
#include "main/code_0200a234.h"

class Dossy;
typedef void (Dossy::*Unk021482f4Fn)();

struct Unk021482f4A {
    u32 mUnk_00 : 8;
    u32 pad_08 : 12;
    u32 mUnk_14 : 4;
    u32 mUnk_18 : 4;
    u32 mUnk_1c : 4;
};

// SpeedScaledPathFollower: the PathFollower whose speed update scales the target speed by the factor it is given.
class SpeedScaledPathFollower : public PathFollower {
public:
    virtual void UpdateSpeedAndVelocity(s32 *a);
};

class Dossy : public ReactiveObject {
public:
    Dossy() {}
    virtual ~Dossy() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
    virtual s32 TryCreateModelsOrLocateTexture();
    virtual BOOL AdvanceNormalState();
    void func_ov047_02146f74();
    void func_ov047_021472f8();
    void func_ov047_02147488();
    void func_ov047_02147840();
    void func_ov047_021478a0();
    void func_ov047_0214793c();

    /* 3f4 */ ModelRenderAnimationBlend mDossyNsbmdAndNsbca;
    /* 4b8 */ AngleLine mUnk_4b8[2];
    /* 598 */ TwoPointLine mUnk_598[2];
    /* 678 */ PointLine *mUnk_678[4];
    /* 688 */ SpeedScaledPathFollower mPathFollower;
    /* 6b8 */ Vector mUnk_6b8;
    /* 6c8 */ Vector mUnk_6c8;
    /* 6d8 */ Vector mUnk_6d8;
    /* 6e8 */ Vector mUnk_6e8;
    /* 6f8 */ Vector mUnk_6f8;
    /* 708 */ s32 mUnk_708;
    /* 70c */ s32 mUnk_70c;
    /* 710 */ s32 mUnk_710;
    /* 714 */ s32 mSpeedScale;
    /* 718 */ s32 mUnk_718;
    /* 71c */ s32 mUnk_71c;
    /* 720 */ u16 mUnk_720;
    /* 722 */ u16 mUnk_722;
    /* 724 */ u16 mUnk_724;
    /* 726 */ u16 mSpeedScaleTimer;
    /* 728 */ u8 mUnk_728;
    /* 729 */ u8 mUnk_729;
    /* 72a */ u8 mUnk_72a;
    /* 72b */ u8 mUnk_72b;
};

extern Unk021482f4Fn data_ov047_02148400[];
extern s16 data_ov047_02148260[2];
extern s32 data_ov047_0214829c[4];
extern s32 data_ov047_021482ac[4];
extern Unk0201bc50A data_ov047_021482bc[2];
