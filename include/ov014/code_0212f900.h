#pragma once

#include "types.h"
#include "ov000/unk_types.h"
#include "main/code_020018ec.h"
#include "main/code_02018b1c.h"
#include "ov000/code_020986e0.h"
#include "main/code_0200a234.h"
#include "ov010/code_020cd7e0.h"

class Kuribo;
typedef void (Kuribo::*Unk021330fcFn)(s32);

// Kuribo: kuri is Japanese for a chestnut.
class Kuribo : public UnkStruct_020cee34 {
public:
    Kuribo() {}
    virtual ~Kuribo() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 TryCreateModelsOrLocateTex();
    virtual BOOL AdvanceNormalState();
    BOOL func_ov014_0212ffbc();
    BOOL func_ov014_021300b8();
    BOOL func_ov014_0213028c();
    BOOL func_ov014_0213040c();
    BOOL func_ov014_021305f8();
    BOOL func_ov014_02130700();
    BOOL func_ov014_02130858();
    BOOL func_ov014_02130a44();
    BOOL func_ov014_02130c10();
    void RefreshNodePositionsAfterDraw();
    void func_ov014_0213209c();
    void func_ov014_021320f0();
    void func_ov014_02132264();
    void AdvanceCurrentFuncOrDefault(s32 a);
    BOOL SetCurrentFunc(Unk021330fcFn a, s32 b);
    void AdvanceFogTable();
    BOOL func_ov014_02131650();
    virtual void ReactToBlueShellSlide();
    virtual void ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b);
    virtual void ReactToEnemyContact();
    virtual void ReactToProjectile();
    virtual void ReactToPlayerAttack();
    virtual void ReactToMovingPlayer();
    virtual void ReactToPowerThreeContact();
    virtual void func_v47();
    virtual void ReactToStomp();
    virtual void ReactToGroundPoundDive();
    BOOL func_ov014_02130d60();
    BOOL func_ov014_02130f30();
    void func_ov014_021311e0();
    BOOL func_ov014_0213127c();
    BOOL func_ov014_02131410();
    BOOL func_ov014_02131544();
    void func_ov014_02131684();
    void func_ov014_0213186c();
    void func_ov014_02131934();
    void func_ov014_02132080();
    void func_ov014_021321a4();
    void func_ov014_02132204();
    BOOL func_ov014_021328b8(s32 a);
    void func_ov014_02132afc();
    void func_ov014_02132b80();
    void func_ov014_02132c04();
    void func_ov014_021329ec(UnkStruct_021284e8 *a, s32 b);
    void UpdateScalePulse();
    static BOOL LoadKuriboFiles();

    /* 4bc */ UnkStruct_02018c3c mKuriboNsbtp;
    /* 4e8 */ UnkStruct_020a4820 mUnk_4e8;
    /* 598 */ s32 mUnk_598;
    /* 59c */ s32 mUnk_59c;
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ s32 mUnk_5a4;
    /* 5a8 */ Unk021330fcFn mCurrentFunc;
    /* 5b0 */ Unk021330fcFn mUnk_5b0;
    /* 5b8 */ UnkStruct_020030a4 mUnk_5b8;
    /* 628 */ UnkStruct_020030a4 mUnk_628;
    /* 698 */ UnkStruct_020030a4 mUnk_698;
    /* 708 */ UnkStruct_02039208 mUnk_708;
    /* 718 */ UnkStruct_02039208 mUnk_718;
    /* 728 */ UnkStruct_02039208 mUnk_728;
    /* 738 */ UnkStruct_02039208 mUnk_738;
    /* 748 */ s32 mUnk_748;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ u32 mUnk_760;
    /* 764 */ u8 pad_764[4];
    /* 768 */ u32 mUnk_768;
    /* 76c */ u32 mUnk_76c;
    /* 770 */ u32 mUnk_770;
    /* 774 */ u16 mUnk_774;
    /* 776 */ u16 mUnk_776;
    /* 778 */ u16 mUnk_778;
    /* 77a */ u16 mUnk_77a;
    /* 77c */ u16 mUnk_77c;
    /* 77e */ u16 mUnk_77e;
    /* 780 */ u16 mUnk_780;
    /* 782 */ u16 mUnk_782;
    /* 784 */ u16 mUnk_784;
    /* 786 */ u16 mUnk_786;
    /* 788 */ u16 mUnk_788;
    /* 78a */ u16 mUnk_78a;
    /* 78c */ u16 mUnk_78c;
    /* 78e */ u16 mUnk_78e;
    /* 790 */ s16 mUnk_790;
    /* 792 */ s16 mUnk_792;
    /* 794 */ u16 mUnk_794;
    /* 796 */ u16 mUnk_796;
    /* 798 */ u16 mUnk_798;
    /* 79a */ u16 mUnk_79a;
    /* 79c */ u16 mUnk_79c;
    /* 79e */ u16 mUnk_79e;
    /* 7a0 */ u16 mUnk_7a0;
    /* 7a2 */ u16 mUnk_7a2;
    /* 7a4 */ u16 mUnk_7a4;
    /* 7a6 */ u16 mUnk_7a6;
    /* 7a8 */ u16 mUnk_7a8;
    /* 7aa */ u16 mUnk_7aa;
    /* 7ac */ u16 mUnk_7ac;
    /* 7ae */ u16 mUnk_7ae;
    /* 7b0 */ u8 mUnk_7b0;
    /* 7b1 */ u8 mUnk_7b1;
    /* 7b2 */ u8 mUnk_7b2;
    /* 7b3 */ u8 mUnk_7b3;
    /* 7b4 */ s8 mCurrentFuncStep;
    /* 7b5 */ u8 pad_7b5[3];
    /* 7b8 */ u32 mFogTable[8];
    /* 7d8 */ u8 mUnk_7d8;
    /* 7d9 */ u8 mUnk_7d9;
    /* 7da */ u8 mFogPulseTimer;
    /* 7db */ u8 mUnk_7db;
    /* 7dc */ u8 mFogPulseCount;
    /* 7dd */ u8 mFogTableByte;
    /* 7de */ u8 mFogState;
};

extern const s16 data_ov014_02132f28[];
extern const s16 data_ov014_02132f2c[];
extern const s32 data_ov014_02132f30[];
extern const s32 data_ov014_02132f38[];
extern const s32 data_ov014_02132f40[];
extern const s32 data_ov014_02132f48[];
extern const s32 data_ov014_02132f50[];
extern const s32 data_ov014_02132f58[];
extern const s32 data_ov014_02132f60[];
extern const s32 data_ov014_02132f68[];
extern const Unk020a47a0 data_ov014_02132f9c;
extern const Unk020a47a0 data_ov014_02132fb8;
extern const Unk0216c014 data_ov014_02132f84;
extern const Unk0216c014 data_ov014_02132f74;

s32 LoadKoopaKeyNsbmd(void);
UnkStruct_0201325c *func_ov014_02132e94(void);
void StartShakeOnMatchingSlots(s32 a, u8 b);
void RequestEdgeZoom(s32 a);

class UnkStruct_021284e8;
void ClearShakesWrapper(void);
