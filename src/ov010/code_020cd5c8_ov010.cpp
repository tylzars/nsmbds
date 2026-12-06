#include "ov010/code_020cd7e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02085a04.h"
#include "main/code_0200da60.h"
#include "code_02061d7c.h"
#include "code_01ff9010.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

class UnkStruct_02123414 {
public:
    UnkStruct_02123414();
};

inline UnkStruct_02123414::UnkStruct_02123414() {}

static UnkStruct_02123414 sUnk02123414;

inline UnkStruct_020a3a5c::~UnkStruct_020a3a5c() {}

void ResetPointValues(void) {
    for (s32 i = 0; i < 32; i++) {
        gPointValues[i].mUnk_00 = 0xffff;
        gPointValues[i].mX = 0;
        gPointValues[i].mY = 0;
        gPointValues[i].mValue = 0;
    }
}

u16 GetPointValue(u32 positionX, u32 positionY) {
    u16 x = positionX >> 12;
    u16 y = positionY >> 12;
    u16 k = data_02085a3c;
    for (s32 i = 0; i < 32; i++) {
        if (k == gPointValues[i].mUnk_00 && x == gPointValues[i].mX && y == gPointValues[i].mY) {
            return gPointValues[i].mValue;
        }
    }
    return 0;
}

void SetPointValue(u32 positionX, u32 positionY, u16 value) {
    u16 x = positionX >> 12;
    u16 y = positionY >> 12;
    u16 k = data_02085a3c;
    s32 freeIndex = 32;
    for (s32 i = 0; i < 32; i++) {
        if (k == gPointValues[i].mUnk_00 && x == gPointValues[i].mX && y == gPointValues[i].mY) {
            gPointValues[i].mValue = value;
            return;
        }
        if (gPointValues[i].mUnk_00 == 0xffff) {
            freeIndex = i;
        }
    }
    if (freeIndex < 32) {
        gPointValues[freeIndex].mUnk_00 = k;
        gPointValues[freeIndex].mX = x;
        gPointValues[freeIndex].mY = y;
        gPointValues[freeIndex].mValue = value;
        return;
    }
}

s32 UnkStruct_020cd5c8::func_ov010_020cdb64() {
    s32 v = mUnk_c8 + mUnk_cc;
    if (v < 0) {
        v = 0;
    }
    mUnk_c8 = v;
    return v;
}

void UnkStruct_020cd5c8::func_ov010_020cdb04() {
    s32 a = func_ov010_020cdb64();
    s32 b = MUL_FIXED12_ROUNDED(a, data_02080304[((u16) (mUnk_e0 - 0x4000) >> 4) * 2]);
    if (b > 0) {
        b = -b;
    }
    mUnk_c0 = b + mUnk_c4;
}

void UnkStruct_020cd5c8::func_ov010_020cdad0() {
    s32 v = data_02080304[(mUnk_dc >> 4) * 2];
    mUnk_e4 = (((u32) (v * mUnk_e6) << 4) >> 16) - 0x4000;
}

void UnkStruct_020cd5c8::func_ov010_020cdaa0() {
    s32 v = mUnk_d0 - 0x400;
    if (v < -0x2000) {
        v = -0x2000;
    }
    mUnk_d0 = v;
    s32 w = mUnk_d4 + v;
    if (w < 0) {
        w = 0;
    }
    mUnk_d4 = w;
}

void UnkStruct_020cd5c8::func_ov010_020cda1c(s32 a, s32 b) {
    s16 v = mUnk_e6;
    s16 d = 0;
    d -= v;
    s16 c = d;
    if (d < 0) {
        d = -d;
    }
    d >>= a;
    d += b;
    if (c < 0) {
        d = -d;
    }
    v += d;
    s16 e = 0;
    e -= v;
    if ((s16) (c ^ e) < 0) {
        v = 0;
    }
    mUnk_e6 = v;
}

void UnkStruct_020cd5c8::func_ov010_020cda10() {
    func_ov010_020cdad0();
}

void UnkStruct_020cd5c8::func_ov010_020cd95c() {
    mUnk_e0 = mUnk_e0 + 0x180;
    func_ov010_020cdb04();
    if (mUnk_e0 >= 0x4000) {
        mUnk_a6 = mUnk_a6 + 1;
        mUnk_dc = 0;
        if (mUnk_e9 != 0) {
            mUpdateFunc = &UnkStruct_020cd5c8::func_ov010_020cd86c;
            mUnk_cc = -0x400;
        } else {
            mUnk_e6 = 0x1000;
            mUpdateFunc = &UnkStruct_020cd5c8::func_ov010_020cd8e0;
        }
    } else {
        s16 v = (s16) mUnk_e6;
        if (v < 0) {
            v = 0;
        }
        mUnk_e6 = v;
        func_ov010_020cdad0();
    }
    mUnk_e2 = mUnk_e0;
}

void UnkStruct_020cd5c8::func_ov010_020cd8e0() {
    mUnk_e0 = mUnk_e0 + 0x180;
    func_ov010_020cdb04();
    if ((mUnk_e2 < 0x4000 && mUnk_e0 >= 0x4000) || (mUnk_e2 < 0xc000 && mUnk_e0 >= 0xc000)) {
        mUnk_a6 = mUnk_a6 + 1;
        if (mUnk_e8 != 0) {
            mUnk_de = (s32) AdvanceRandomAndSetCaller() >> 22;
        }
    }
    func_ov010_020cdad0();
    mUnk_e2 = mUnk_e0;
}

void UnkStruct_020cd5c8::func_ov010_020cd86c() {
    mUnk_e0 = mUnk_e0 + 0x180;
    func_ov010_020cdb04();
    func_ov010_020cda1c(7, 2);
    if ((mUnk_e2 < 0x4000 && mUnk_e0 >= 0x4000) || (mUnk_e2 < 0xc000 && mUnk_e0 >= 0xc000)) {
        mUnk_a6 = mUnk_a6 + 1;
    }
    func_ov010_020cdad0();
    mUnk_e2 = mUnk_e0;
}

void UnkStruct_020cd5c8::func_ov010_020cd7e0() {
    s32 v = mUnk_c0;
    v = v - ((v >> 3) + 0x200);
    if (v < 0) {
        v = 0;
    }
    mUnk_c0 = v;
    s32 a = mPosition.y;
    s32 b = mUnk_d8;
    s32 c = a + (((b - a) >> 3) + 0x200);
    if (c > b) {
        c = b;
    }
    mPosition.y = c;
    func_ov010_020cda1c(3, 2);
    func_ov010_020cdad0();
    if (mUnk_c0 > 0) {
        return;
    }
    if (mUnk_e6 != 0) {
        return;
    }
    if (mPosition.y >= mUnk_d8) {
        mFinished = 1;
    }
}

void UnkStruct_020cd5c8::InitAtPosition(UnkStruct_02039208 *position, s32 b, s32 c) {
    mPosition.x = position->x;
    if (b == 0) {
        b = 0x40000;
    }
    mPosition.y = position->y;
    mPosition.z = position->z;
    if (c == 0) {
        c = 0x80000;
    }
    mUnk_c0 = b;
    mUnk_c4 = c;
    mUnk_c8 = c - b;
    mUnk_cc = 0;
    mUnk_e8 = 0;
    mUnk_e9 = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUpdateFunc = &UnkStruct_020cd5c8::func_ov010_020cda10;
    mUnk_dc = 0;
    mUnk_de = 0x100;
    mUnk_e0 = 0;
    mUnk_e2 = 0;
    mUnk_e4 = 0xc000;
    mUnk_e6 = 0;
    mUnk_d8 = mPosition.y + 0x10000;
    mFinished = 0;
    func_ov010_020cd400(c - 0x1000, mUnk_c0, mUnk_e4, 0);
}

void UnkStruct_020cd5c8::Update() {
    mUnk_dc = mUnk_dc + mUnk_de;
    (this->*mUpdateFunc)();
    mUnk_a0 = mUnk_c0;
    mUnk_a4 = mUnk_e4;
    func_ov010_020cd420();
    func_ov010_020cdaa0();
}

void UnkStruct_020cd5c8::FlushAndDraw() {
    if (mFinished != 0) {
        return;
    }
    NNS_G3dGeFlushBuffer();
    G3_LoadMtx43(&data_02085b20);
    DrawCurveStripAt(&mPosition);
}

void UnkStruct_020cd5c8::GetEndOffset(UnkStruct_020391e8 *endOffset) {
    UnkStruct_020391e8 *p = &mEndOffset;
    endOffset->mUnk_04 = p->mUnk_04;
    endOffset->mUnk_08 = p->mUnk_08;
    endOffset->mUnk_08 = endOffset->mUnk_08 + mUnk_d4;
}

void UnkStruct_020cd5c8::func_ov010_020cd644(u8 a, u8 b) {
    mUpdateFunc = &UnkStruct_020cd5c8::func_ov010_020cd95c;
    mUnk_e8 = a;
    mUnk_e9 = b;
}

void UnkStruct_020cd5c8::func_ov010_020cd5e4() {
    if (mUnk_d4 != 0) {
        return;
    }
    mUpdateFunc = &UnkStruct_020cd5c8::func_ov010_020cd86c;
    mUnk_cc = -0x400;
    mUnk_c8 = mUnk_c4 - mUnk_c0;
    mUnk_de = 0x100;
    mUnk_e0 = 0;
    mUnk_e2 = 0;
    mUnk_d0 = 0x2000;
}

void UnkStruct_020cd5c8::func_ov010_020cd5c8() {
    mUpdateFunc = &UnkStruct_020cd5c8::func_ov010_020cd7e0;
}

PointValue gPointValues[32];
