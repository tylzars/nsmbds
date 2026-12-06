#pragma once

#include "types.h"
#include "registers.h"
#include "main/code_0200a234.h"
#include "main/code_0202509c.h"
#include "main/code_02006b64.h"
#include "code_01ffcedc.h"
#include "main/code_0200c7d4.h"
#include "code_01ffc918.h"
#include "code_02066e98.h"
#include "autoload_2/code_02045760.h"

#define MUL_FIXED12_ROUNDED(a, b) ((s32) (((s64) (a) * (b) + 0x800) >> 12))

class UnkStruct_020cc2e0B;
class UnkStruct_020ccb50;
class UnkStruct_020cd5c8;

typedef void (UnkStruct_020cc2e0B::*Unk020cc2e0Fn)();
typedef void (UnkStruct_020ccb50::*Unk020ccb50Fn)();
typedef void (UnkStruct_020cd5c8::*Unk020cd5c8Fn)();

struct StripPointPair {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mFirstX;
    /* 08 */ s32 mFirstY;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mSecondX;
    /* 14 */ s32 mSecondY;
};

class UnkStruct_020cc2e0B {
public:
    void func_ov010_020cc2e0();
    void Draw();
    void GetPointPastEndAndAngle(s32 *a, s32 *b, u16 *c, s32 d);
    void Update();
    void InitAtPosition(UnkStruct_02039208 *a, u8 b);
    void FlushAndDrawStrip();
    void UpdateStripPointPairs();
    void func_ov010_020cc6b0();
    void func_ov010_020cca2c();

    /* 000 */ u8 pad_000[0x4];
    /* 004 */ s32 mTranslationX;
    /* 008 */ s32 mTranslationY;
    /* 00c */ s32 mTranslationZ;
    /* 010 */ StripPointPair mStripPointPairs[31];
    /* 2f8 */ s32 mOffsetsX[31];
    /* 374 */ s32 mVelocities[31];
    /* 3f0 */ s32 mUnk_3f0[31];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ Unk020cc2e0Fn mDrawFunc;
    /* 478 */ s32 mPointSpacing;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 mUnk_480;
    /* 484 */ s16 mUnk_484;
    /* 486 */ s16 mUnk_486;
    /* 488 */ u8 mUnk_488;
    /* 489 */ u8 mUnk_489;
    /* 48a */ u8 mUnk_48a;
};

class UnkStruct_020ccb50 {
public:
    void func_ov010_020ccb50();
    UnkStruct_02039208 GetOffsetPosition();
    void FlushAndDraw();
    void Update();
    void InitAtPosition(UnkStruct_02039208 *a);
    void func_ov010_020cccf8();
    void func_ov010_020ccf1c();
    void func_ov010_020ccfc0();
    void NopUpdate();
    void func_ov010_020cd09c();
    void DrawCurveStrip();

    /* 000 */ UnkStruct_020391e8 mControlPoints[4];
    /* 030 */ u8 pad_030[0x70];
    /* 0a0 */ Vec3 mPosition;
    /* 0ac */ UnkStruct_02039208 mOffset;
    /* 0bc */ Unk020ccb50Fn mUpdateFunc;
    /* 0c4 */ Unk020ccb50Fn mDrawFunc;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u16 mUnk_dc;
    /* 0de */ u16 mUnk_de;
    /* 0e0 */ u16 mUnk_e0;
    /* 0e2 */ u8 mFinished;
};

class UnkStruct_020cd5c8 {
public:
    void DrawCurveStripAt(UnkStruct_02039208 *a);
    void func_ov010_020cd400(s32 a, s32 b, u16 c, s32 d);
    void func_ov010_020cd420();
    void func_ov010_020cd5c8();
    void func_ov010_020cd5e4();
    void func_ov010_020cd644(u8 a, u8 b);
    void GetEndOffset(UnkStruct_020391e8 *a);
    void FlushAndDraw();
    void Update();
    void InitAtPosition(UnkStruct_02039208 *a, s32 b, s32 c);
    void func_ov010_020cd7e0();
    void func_ov010_020cd86c();
    void func_ov010_020cd8e0();
    void func_ov010_020cd95c();
    void func_ov010_020cda10();
    void func_ov010_020cda1c(s32 a, s32 b);
    void func_ov010_020cdaa0();
    void func_ov010_020cdad0();
    void func_ov010_020cdb04();
    s32 func_ov010_020cdb64();

    /* 000 */ UnkStruct_020391e8 mControlPoints[3];
    /* 024 */ UnkStruct_020391e8 mUnk_24[9];
    /* 090 */ UnkStruct_020391e8 mEndOffset;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ u16 mUnk_a4;
    /* 0a6 */ u8 mUnk_a6;
    /* 0a8 */ UnkStruct_02039208 mPosition;
    /* 0b8 */ Unk020cd5c8Fn mUpdateFunc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ u16 mUnk_dc;
    /* 0de */ s16 mUnk_de;
    /* 0e0 */ u16 mUnk_e0;
    /* 0e2 */ u16 mUnk_e2;
    /* 0e4 */ u16 mUnk_e4;
    /* 0e6 */ u16 mUnk_e6;
    /* 0e8 */ u8 mUnk_e8;
    /* 0e9 */ u8 mUnk_e9;
    /* 0ea */ u8 mFinished;
};


UnkStruct_020391e8 *WriteCurveFromControlPoints(UnkStruct_020391e8 *firstPoint, UnkStruct_020391e8 *controlEnd,
                                                UnkStruct_020391e8 *out, s32 count, s32 step);
