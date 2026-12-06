#pragma once

#include "types.h"
#include "autoload_2/code_0204d23c.h"

class UnkStruct_020391e8 {
public:
    UnkStruct_020391e8 *WriteCurvePoints(UnkStruct_020391e8 *b, UnkStruct_020391e8 *c, UnkStruct_020391e8 *d, s32 e,
                                         s32 f);
    void func_ov109_02189aac();
    void StartTokenToAmount(s16 b, s32 c, s32 d);
    void StartTokensToTallyWithSound(s16 b, s16 c, s32 d);
    void RemoveLifeAndStartMarkerAtPos(s16 b);
    void StartFallOutCounterRemoveToken(s16 b);
    void StartContactCounterRemoveToken(s16 b);
    void StartContactCounterAddToken(s16 b);
    void StartCounterAddToken(s16 b, s16 c);
    void StartFallOutMarker(s16 b);
    s32 ApproachTarget(UnkStruct_020391e8 *b, s32 c, s32 d, s32 e);
    void func_02045c28(s16 b);
    BOOL func_02045cd0();
    UnkStruct_020391e8 func_02045d1c();
    s32 func_02045d74(s32 *b);
    s64 func_02045dbc();
    s32 func_02045ddc(s32 *b);
    s32 func_02045e10();
    BOOL func_02045e2c(s32 *b);
    BOOL func_02045e5c(s32 *b);
    UnkStruct_020391e8 func_02045e88(s32 b);
    void func_02045f14(s32 b);
    UnkStruct_020391e8 func_02045f60(s32 b);
    UnkStruct_020391e8 func_02045ff4(s32 *b);
    UnkStruct_020391e8() {}
    UnkStruct_020391e8(s32 a, s32 b) {
        mUnk_04 = a;
        mUnk_08 = b;
    }
    virtual ~UnkStruct_020391e8() {}
    void func_ov000_020a8de8_inline(s32 a, s32 b) {
        mUnk_04 = a;
        mUnk_08 = b;
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

typedef UnkStruct_020391e8 UnkStruct_020030d8;
