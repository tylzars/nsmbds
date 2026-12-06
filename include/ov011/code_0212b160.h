#pragma once

#include "types.h"
#include "ov011/unk_types.h"
#include "ov010/unk_types.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "code_0205339c.h"

struct Unk0209a6d4;

class UnkStruct_02039208;
class UnkStruct_021284e8;
class UnkStruct_02170528;

// Bit of UnkStruct_021284e8.mUnk_778, set from the dive after the ground pound flip until landing.
#define PLAYER_FLAG_GROUND_POUND_DIVE 0x800000
// Bit of UnkStruct_021284e8.mUnk_778, set while the player is inside the blue shell (slide and ground pound).
#define PLAYER_FLAG_IN_BLUE_SHELL 0x400000
class UnkStruct_0212c2e4 : public UnkStruct_020a11a8 {
public:
    UnkStruct_0212c2e4();
    virtual ~UnkStruct_0212c2e4();
    BOOL func_ov011_0212bca4(s32 b, ...);
    BOOL func_ov011_0212be28(s32 b, s16 c, u8 d, u8 e, s8 f);
    BOOL func_ov011_0212beb8(s32 b, s16 c, u8 d, u8 e, s8 f);
    virtual BOOL TryJumpWithSpeed(s32 a, s16 b, u8 c, u8 d, s8 e);
    virtual BOOL TryJumpWithSpeedAndTimer(s32 a, s16 b, u8 c, u8 d, u8 e, s8 f);
    virtual BOOL TryForceJumpWithSpeed(s32 a);
    virtual BOOL func_v23();
    virtual BOOL TryEnterGuidedByObjectState();
    virtual BOOL TryTakeDamage(UnkStruct_020a11a8 *a, s32 b, u32 c, s32 d);
    virtual BOOL func_v26();
    virtual BOOL KnockBackOrNudgeLight(UnkStruct_020391e8 *a);
    virtual BOOL KnockBackOrNudgeHeavy(UnkStruct_020391e8 *a);
    virtual BOOL TryKnockBackHeavy(UnkStruct_020391e8 *a, s32 b);
    virtual BOOL TryKnockBackLight(UnkStruct_020391e8 *a);
    virtual BOOL TryCarryObject(UnkStruct_020986e0 *a);
    virtual BOOL func_v32(UnkStruct_020986e0 *a);
    virtual BOOL func_v33();
    virtual BOOL func_v34(UnkStruct_020986e0 *a);
    virtual BOOL func_v35();
    virtual BOOL TryEnterCarriedStateAtPoint(UnkStruct_020986e0 *a, UnkStruct_02039208 *b, s32 c, s16 d);
    virtual BOOL TryLaunchFromCarriedState(UnkStruct_020986e0 *a, s32 b, s32 c, s16 d, s32 e, s32 f, s16 g);
    virtual BOOL TryEnterAttachedState();
    virtual BOOL func_v39();
    virtual BOOL IsFreeOfPinnedStates();
    virtual BOOL TryEnterGroundedState();
    virtual void RefreshContactFlags(BOOL a);
    virtual void EaseTowardPointAndFace(UnkStruct_02039208 *a, s16 b, u8 c);
    virtual BOOL TryShrinkScaleY();
    virtual BOOL TryEnterInertAction(s32 a);
    virtual BOOL EnterDefaultAction();
    virtual void SetFactorAnglesAndPosition(s32 a, UnkStruct_020391f8 *b, UnkStruct_02039208 *c);
    virtual s32 RequestStopAndFaceToward(s32 a);
    virtual s32 RequestStop();
    virtual void StartApproachPoint(s32 a);
    virtual void SetApproachPoint(s32 a, s32 b, s32 c);
    virtual UnkStruct_02039208 GetAttachPosition();
    virtual void StartStopInPlaceAction();
    virtual void StartApproachTargetPosAndColor(UnkStruct_02039208 *a);
    virtual void SetDrivenPosXAndAnglePerCall(s32 a, s16 b);
    virtual BOOL func_v56();
    virtual BOOL func_v57();
    virtual BOOL func_v58();
    virtual BOOL TryClaimForApproach();
    virtual void StartApproachTargetPosAndFlag(UnkStruct_02039208 *a);
    virtual void StartApproachTargetPosVerticalOnly(UnkStruct_02039208 *a);
    virtual void StartApproachTargetPosBelow(UnkStruct_02039208 *a);
    virtual BOOL func_v63();
    virtual BOOL func_v64();
    virtual BOOL TryEnterCapturedState();
    virtual void RefreshSpeedTables(u8 a);
    virtual BOOL TryEnterStruggleState();
    virtual BOOL TrySwitchPowerAtOnce(s32 a);
    virtual UnkStruct_02039208 GetPositionWithHeightOffset();
    virtual void StartEmitterTimer();
    s32 func_ov011_0212b210(s32 b);
    void func_ov011_0212b258(UnkStruct_02039208 *b);
    BOOL func_ov011_0212b2bc();
    void func_ov011_0212b710();
    void func_ov011_0212b740(s32 b);
    void func_ov011_0212b7bc(s32 b);
    void func_ov011_0212b7f0(s32 b);
    void func_ov011_0212b810(u32 b);
    void func_ov011_0212b820(u32 b, UnkStruct_02039208 *c, s32 d);
    void func_ov011_0212b838(u32 b, UnkStruct_02039208 *c);
    void func_ov011_0212b84c(u32 b, UnkStruct_02039208 *c, s32 d);
    void func_ov011_0212b864(u32 b, UnkStruct_02039208 *c);
    void func_ov011_0212b878(s32 b);
    void func_ov011_0212b8bc();
    void func_ov011_0212b908();
    void func_ov011_0212b954();
    void func_ov011_0212b984();
    void func_ov011_0212b998();
    void func_ov011_0212b9a8();
    s32 func_ov011_0212b9ac(s32 b);
    s32 func_ov011_0212b9f8(s32 b);
    void func_ov011_0212bac8();
    void func_ov011_0212bbcc();
    s32 func_ov011_0212bc50(s32 b);
    void func_ov011_0212bf00();
    void func_ov011_0212c110();
    void func_ov011_0212c130();
    void func_ov011_0212c170();
    void func_ov011_0212c1b8();
    void func_ov011_0212c200();
    s16 func_ov011_0212c27c(s32 b);
    BOOL func_ov011_0212c4ec();
    s32 func_ov011_0212c52c();
    BOOL func_ov011_0212c56c();
    BOOL func_ov011_0212c5b0();
    BOOL func_ov011_0212c5bc();
    BOOL func_ov011_0212c5c8();
    BOOL func_ov011_0212c5ec();
    BOOL func_ov011_0212c610();
    s32 func_ov011_0212c61c();
    BOOL func_ov011_0212c630();
    BOOL func_ov011_0212c63c();
    BOOL func_ov011_0212c648();
    BOOL func_ov011_0212c67c();
    BOOL func_ov011_0212c6b0();
    BOOL func_ov011_0212c6e4();
    BOOL func_ov011_0212c720();
    BOOL func_ov011_0212c75c();
    BOOL func_ov011_0212c768();
    BOOL func_ov011_0212c774();
    BOOL func_ov011_0212c78c();
    BOOL func_ov011_0212c7a4();
    BOOL func_ov011_0212c7d0();
    BOOL func_ov011_0212c7fc();
    BOOL func_ov011_0212c828();
    BOOL func_ov011_0212c854();
    BOOL func_ov011_0212c880();
    BOOL func_ov011_0212c8ac();
    BOOL func_ov011_0212c8dc();
    BOOL func_ov011_0212c8ec();
    BOOL func_ov011_0212c8fc();
    s32 func_ov011_0212c90c();
    void func_ov011_0212c91c();
    void func_ov011_0212c93c();
    void func_ov011_0212c950();

    /* 2c4 */ UnkStruct_0212db78 mUnk_2c4;
    /* 688 */ class UnkStruct_020986e0 *mUnk_688;
    /* 68c */ MtxFx43 mUnk_68c;
    /* 6bc */ Unk0209a6d4 *mUnk_6bc;
    /* 6c0 */ Unk0200ace4 mUnk_6c0;
    /* 6d0 */ UnkStruct_020e91dc mUnk_6d0;
    /* 6f4 */ ColorApproach mUnk_6f4;
    /* 70c */ ColorApproach mUnk_70c;
    /* 724 */ UnkStruct_02039208 mUnk_724;
    /* 734 */ UnkStruct_02039208 mUnk_734;
    /* 744 */ UnkStruct_02039208 mUnk_744;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mPowerScale;
    /* 75c */ u8 pad_75c[0x768 - 0x75c];
    /* 768 */ s32 mSurfacePosY;
    /* 76c */ s32 mAnmIndex;
    /* 770 */ s32 mUnk_770;
    /* 774 */ s32 mUnk_774;
    /* 778 */ u32 mUnk_778;
    /* 77c */ u32 mUnk_77c;
// Bit 0x1000000 is set by the ground pound dive and cleared when the ground pound state exits.
    /* 780 */ u32 mUnk_780;
    /* 784 */ u32 mUnk_784;
    /* 788 */ u32 mUnk_788;
    /* 78c */ u32 mUnk_78c;
    /* 790 */ u32 mUnk_790;
    /* 794 */ u32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s16 mUnk_79c;
    /* 79e */ u8 pad_79e[2];
    /* 7a0 */ u16 mUnk_7a0;
    /* 7a2 */ u16 mUnk_7a2;
    /* 7a4 */ u8 pad_7a4[2];
    /* 7a6 */ u16 mUnk_7a6;
    /* 7a8 */ u8 mUnk_7a8;
    /* 7a9 */ u8 mUnk_7a9;
    /* 7aa */ u8 mUnk_7aa;
    /* 7ab */ s8 mRequestedPower;
// Power: 0 small, 1 bigger, 2 white and red, 3 giant, 4 tiny, 5 blue shell on the back.
    /* 7ac */ s8 mPower;
    /* 7ad */ s8 mPrevPower;
    /* 7ae */ u8 pad_7ae;
    /* 7af */ u8 mUnk_7af;
    /* 7b0 */ u8 mUnk_7b0;
    /* 7b1 */ u8 mUnk_7b1;
    /* 7b2 */ s8 mUnk_7b2;
    /* 7b3 */ u8 mUnk_7b3;
    /* 7b4 */ u8 mUnk_7b4;
    /* 7b5 */ u8 mUnk_7b5;
    /* 7b6 */ u8 mUnk_7b6;
    /* 7b7 */ s8 mUnk_7b7;
    /* 7b8 */ s8 mUnk_7b8;
    /* 7b9 */ s8 mUnk_7b9;
    /* 7ba */ s8 mUnk_7ba;
    /* 7bb */ s8 mUnk_7bb;
    /* 7bc */ s8 mUnk_7bc;
    /* 7bd */ u8 mUnk_7bd;
    /* 7be */ u8 mUnk_7be;
    /* 7bf */ u8 mUnk_7bf;
    /* 7c0 */ u8 mUnk_7c0;
    /* 7c1 */ u8 mUnk_7c1;
    /* 7c2 */ u8 mUnk_7c2;
    /* 7c3 */ u8 pad_7c3;
    /* 7c4 */ UnkStruct_02170528 *mUnk_7c4;
    /* 7c8 */ UnkStruct_02170528 *mUnk_7c8;
    /* 7cc */ s32 *mUnk_7cc;
    /* 7d0 */ void *mUnk_7d0;
    /* 7d4 */ u32 mUnk_7d4;
    /* 7d8 */ s32 mUnk_7d8;
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ u32 mUnk_7e4;
    /* 7e8 */ s32 mUnk_7e8;
    /* 7ec */ s32 mUnk_7ec;
    /* 7f0 */ s32 mUnk_7f0;
    /* 7f4 */ u32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
    /* 804 */ u32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 mUnk_810;
};

extern const s16 data_ov011_0212e218[];
extern const s16 data_ov011_0212e21c[];
extern const s16 data_ov011_0212e220[];
extern u8 data_02085a0c;

extern s32 data_02085a84;

void func_020201c8(s32 a, s8 b);
void func_ov011_0212b384(UnkStruct_021284e8 *a, s32 b);
void func_ov000_020a189c(u32 a);
void func_ov000_020a183c(s32 a, u32 b);

void func_ov011_0212dbac(void *a);
void func_ov011_0212dbd8(void *a);

extern u8 data_ov000_020ca850;
