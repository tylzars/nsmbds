#pragma once

#include "types.h"

class UnkStruct_020391e8;
class UnkStruct_02039208;
struct Unk0204d2acA;
struct Unk0204d2acD;
struct Unk0204d428;
struct Unk0204d7b4;

struct Unk02043750 {
    /* 00 */ Unk02043750 *mUnk_00;
    /* 04 */ Unk02043750 *mUnk_04;
    /* 08 */ Unk02043750 *mUnk_08;
    /* 0c */ Unk02043750 *mUnk_0c;
};

extern "C" {
extern u8 data_020391e8[];
extern u16 data_020848e4[];
extern s32 data_0208b668;
extern s32 data_0208b66c;

s32 _fflt(s32 a);
s32 _fls(s32 a, s32 b);
}

u32 func_02043380(u32 *a);
u16 func_02043398(u16 *a);
s16 func_020433b0(s16 *a);
u8 DecrementByteUnlessZero(u8 *counter);
s8 func_020433e0(s8 *a);
BOOL func_020433f8(s16 *a, s16 b, s16 c);
BOOL ApproachTargetValue(s32 *value, s32 target, s32 amount);
BOOL func_020434d8(s32 *a, s32 b, s32 c);
BOOL func_0204354c(s16 *a, s32 b, s32 c);
BOOL func_020435a8(u8 *a, s32 b, s32 c);
void func_02043604(s16 *a, s32 b, s32 c, s32 d);
s32 ApproachTargetAngleByDivisor(s16 *a, s32 b, s32 c, s32 d, s32 e);
BOOL func_02043750(s32 a, s32 b, s32 c);
s32 func_02043790(s32 a, s32 b);
void func_020437a4(s32 *a, s32 b, s32 c, s32 d);
s32 ApproachTargetValueByFraction(s32 *a, s32 b, s32 c, s32 d, s32 e);
BOOL func_020438b0(Unk0204d428 *a, Unk0204d2acD *b);
BOOL func_020438e8(Unk0204d428 *a, Unk0204d2acD *b);
BOOL func_02043920(Unk0204d428 *a, Unk0204d2acD *b);
BOOL func_02043990(Unk0204d428 *a, Unk0204d2acD *b, Unk0204d2acD *c);
Unk02043750 *func_020439f0(Unk02043750 *a);
Unk0204d2acA *func_02043a2c(Unk02043750 *a);
BOOL func_02043a54(Unk0204d7b4 *a, Unk02043750 *b);
BOOL func_02043acc(Unk0204d7b4 *a, Unk0204d2acA *b, Unk02043750 *c);
void func_02043b40(Unk02043750 *a);
Unk02043750 *func_02043b58(Unk02043750 *a);
s16 func_02043b6c(s32 a, s32 b);
void func_02043d10(void);
s16 ComputeAngleToPointXZ(UnkStruct_02039208 *startPoint, UnkStruct_02039208 *endPoint);
BOOL func_02043d5c(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 c);
BOOL func_02043e30(UnkStruct_02039208 *a, UnkStruct_02039208 *b, s32 c);
void func_02043f10(UnkStruct_020391e8 *a, UnkStruct_020391e8 *b, s32 c, s32 d);
