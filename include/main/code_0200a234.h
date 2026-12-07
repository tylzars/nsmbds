#pragma once

#include "types.h"

#include "autoload_2/code_0204d23c.h"
#include "main/code_020030d8.h"
#include "code_01ffc9dc.h"

class Heap;

struct Unk0200ace4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0208b168 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ u16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
};

extern u8 data_02087634;
extern u16 data_02087664[];
extern const s16 data_020262ec[16];
extern u32 data_02085aa4;
extern s32 gViewTop[];
extern s32 gViewWidth[];
extern s32 gViewLeft[];

extern "C" {
void DC_StoreRange(const void *address, u32 size);
}

class FileSlot {
public:
    FileSlot();
    virtual ~FileSlot();
    void *func_0200a234(u32 a, u32 b);

    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mReferenceCount;
    /* 08 */ u16 mId;
    /* 0a */ u8 mUnk_0a;
    /* 0c */ u32 mSize;
    /* 10 */ Heap *mHeap;
    /* 14 */ void *mData;
};

extern FileSlot gAlternateFileSlots[128];
extern FileSlot data_02086a30[128];

class Unk02039208A : public Vec3 {
public:
#if !__option(dont_inline)
    Unk02039208A() {}
    Unk02039208A(const Vec3 &a) {
        x = a.x;
        y = a.y;
        z = a.z;
    }
#endif
};

class UnkStruct_02039208 : public Unk02039208A {
public:
    UnkStruct_02039208();
    s32 func_ov000_0209c590(UnkStruct_02039208 *b, s32 c, BOOL d);
    BOOL TryFindTileTopBelow(UnkStruct_02039208 *b);
    void func_ov000_020aad00(u32 b);
    void func_ov008_020e0534();
    void CreateWithVelocityAtThis(UnkStruct_02039208 *b);
    BOOL AddKindThreeProjectile(u8 b);
    BOOL AddDiagonalProjectile(u8 b, UnkStruct_02039208 *c);
    void SetTranslateScaleAndAttr(UnkStruct_02039208 *b);
    void SetTranslateScaleRotZAndAttr(UnkStruct_02039208 *b, u16 c);
    void SetTranslateScaleRotZTwoSidedAttr(UnkStruct_02039208 *b, u16 c);
    void UpdateSlotPositionsAndZoom(u32 b, u8 c);
    void CreateEmittersAtThis();
    s32 func_ov054_02162f00(u8 b);
    void func_ov109_02189a38();
    void AddMissile(UnkStruct_02039208 *b, s32 c);
    void StartBurstAtPos();
    s32 ApproachTarget(UnkStruct_02039208 *b, s32 c, s32 d, s32 e);
    void RotateXZ(s32 b);
    void RotateYZ(s32 b);
    BOOL TryNormalize();
    UnkStruct_02039208 Normalize();
    UnkStruct_02039208 SetToCrossProduct(Vec3 *b, Vec3 *c);
    UnkStruct_02039208 ComputeCrossProduct(const Vec3 &b);
    s32 ComputeDistanceTo(Vec3 *b);
    BOOL IsNotEqualTo(Vec3 *b);
    BOOL IsEqualTo(Vec3 *b);
    void MultiplyInPlace(s32 b);
    UnkStruct_02039208 ComputeMultiplied(s32 b);
    Process *CreateKoopaJrObject();
    UnkStruct_02039208(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
    UnkStruct_02039208(const UnkStruct_02039208 &a) {
        x = a.x;
        y = a.y;
        z = a.z;
    }
    UnkStruct_02039208(const Vec3 &a) {
        x = a.x;
        y = a.y;
        z = a.z;
    }
#if !__option(dont_inline)
    UnkStruct_02039208(const Vec3 *a) : Unk02039208A(*a) {}
#endif
    virtual ~UnkStruct_02039208() {}
    void func_ov010_02105640_inline(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
    void func_ov000_020a0aac_inline(const Vec3 &b) {
        VEC_Add(this, &b, this);
    }
    void func_ov128_020c0abc_inline(const Vec3 &b) {
        VEC_Subtract(this, &b, this);
    }
    s32 func_ov128_020c0abc_inline2(const Vec3 &b) {
        return VEC_DotProduct(this, &b);
    }
    s32 func_02043e30_inline() {
        return VEC_Mag(this);
    }
};

class UnkStruct_0200abc4 {
public:
    UnkStruct_0200abc4();
    ~UnkStruct_0200abc4();
    BOOL func_0200ab24(UnkStruct_02039208 *a);
    void func_0200abc4(UnkStruct_02039208 *a, s32 b, s32 c, s32 d);

    /* 00 */ UnkStruct_02039208 mUnk_00;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

void func_0200a3d0(s32 *a, s32 b);
void func_0200a42c(s32 *a, s32 b);
BOOL func_0200a488(u32 *a, u32 b);
BOOL func_0200a4c8(u32 *a, u32 b);
void func_0200a508(u32 a, u32 b);
void UpdateInputAndRepeatBits(void);
u32 func_0200a6e4(s32 a);
void func_0200a784(u32 a, u32 b);
BOOL func_0200a814(void);
void func_0200a9d0(void);
s32 func_0200aca0(s32 a);
s32 func_0200acc4(s32 a);
BOOL func_0200ace4(const UnkStruct_02039208 *a, const Unk0200ace4 *b, s32 c);
BOOL func_0200adf8(const UnkStruct_02039208 *a, const Unk0200ace4 *b, s32 c);
BOOL func_0200ae9c(const UnkStruct_02039208 *a, const Unk0200ace4 *b, s8 c);
