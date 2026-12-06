#include "ov109/code_021899e0_ov109.h"
#include "ov109/code_0218ae20_ov109.h"
#include "ov109/code_0218c2e4_ov109.h"
#include "autoload_2/code_0204c568.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020f9900.h"
#include "code_0204baf0.h"
#include "main/code_0200ce10.h"
#include "main/unk_types.h"
#include "main/code_0201e64c.h"
#include "main/code_0202509c.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020af0cc.h"
#include "ov109/unk_types.h"
#include "autoload_3/data_0208b0f4.h"
#include "main/code_0201a834.h"
#include "ov000/code_020b2408.h"
#include "code_02044cc8.h"

static inline Unk0218ba40Fn func_ov109_021899e0_inline7() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218a534;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline11() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b43c;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline10() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b118;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline14() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b3cc;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline9() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::DrawEnds;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline8() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218accc;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline13() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b224;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline1() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_02189b84;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline2() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218ae20;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline3() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_02189b84;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline4() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218ae20;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline5() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b550;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline12() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b194;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline6() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218a70c;
}

static inline Unk0218ba40Fn func_ov109_021899e0_inline15() {
    return (Unk0218ba40Fn) &UnkStruct_0218ba40::func_ov109_0218b194;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

void UnkStruct_0218c4d0::AdvancePathIndex() {
    if (mOwner == NULL) {
        return;
    }
    if (mOwner->mUnk_3f3 == 0) {
        mPathIndex = mPathIndex + 1;
    } else {
        mPathIndex = mPathIndex - 1;
    }
}

void UnkStruct_0218c4d0::func_ov109_0218c1dc() {
    if (mOwner == NULL) {
        return;
    }
    UnkStruct_02039208 *v3 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_0218ba40 *v4 = mOwner;
    v4->mUnk_5c.x = mPos.x;
    v4->mUnk_5c.y = mPos.y;
    v4->mUnk_5c.z = mPos.z;
    UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    mUnk_038.func_ov000_020ab7b8(mOwner, &data_ov109_0218c644, 0, 0, &v2);
    mUnk_038.mUnk_6b = 4;
    mUnk_038.func_ov000_020ab3b4();
    v4 = mOwner;
    v4->mUnk_5c.x = v1.x;
    v4->mUnk_5c.y = v1.y;
    v4->mUnk_5c.z = v1.z;
}

void UnkStruct_0218c4d0::func_ov109_0218c0e4() {
    if (mOwner == NULL) {
        return;
    }
    UnkStruct_02039208 *v3 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_02039208 *v4 = &mOwner->mUnk_6c;
    UnkStruct_02039208 v2 = *v4;
    UnkStruct_02039208 *v6 = &mPrevPos;
    UnkStruct_0218ba40 *v5 = mOwner;
    v5->mUnk_5c.x = mPos.x;
    v5->mUnk_5c.y = mPos.y;
    v5->mUnk_5c.z = mPos.z;
    v5 = mOwner;
    v5->mUnk_6c.x = v6->x;
    v5->mUnk_6c.y = v6->y;
    v5->mUnk_6c.z = v6->z;
    mUnk_038.func_ov000_020ab2cc();
    v5 = mOwner;
    v5->mUnk_5c.x = v1.x;
    v5->mUnk_5c.y = v1.y;
    v5->mUnk_5c.z = v1.z;
    v5 = mOwner;
    v5->mUnk_6c.x = v2.x;
    v5->mUnk_6c.y = v2.y;
    v5->mUnk_6c.z = v2.z;
}

void UnkStruct_0218c4d0::func_ov109_0218c050() {
    if (mOwner == NULL) {
        return;
    }
    UnkStruct_02039208 *v2 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v2;
    UnkStruct_0218ba40 *v3 = mOwner;
    v3->mUnk_5c.x = mPos.x;
    v3->mUnk_5c.y = mPos.y;
    v3->mUnk_5c.z = mPos.z;
    mUnk_038.func_ov000_020ab350();
    v3 = mOwner;
    v3->mUnk_5c.x = v1.x;
    v3->mUnk_5c.y = v1.y;
    v3->mUnk_5c.z = v1.z;
}

void UnkStruct_0218ac40::DrawElement() {
    mUnk_004.func_ov109_02189aac();
}

void UnkStruct_0218ac40::func_ov109_0218bf5c() {
    UnkStruct_02039208 *v4 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 v2;
    v2.x = mUnk_004.mUnk_04;
    v2.y = mUnk_004.mUnk_08;
    v2.z = 0;
    UnkStruct_020986e0 *v5 = mOwner;
    v5->mUnk_5c.x = v2.x;
    v5->mUnk_5c.y = v2.y;
    v5->mUnk_5c.z = v2.z;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    mUnk_02c.func_ov000_020ab7b8(mOwner, &data_ov109_0218c660, 0, 0, &v3);
    mUnk_02c.mUnk_6b = 4;
    mUnk_02c.func_ov000_020ab3b4();
    v5 = mOwner;
    v5->mUnk_5c.x = v1.x;
    v5->mUnk_5c.y = v1.y;
    v5->mUnk_5c.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218be3c() {
    UnkStruct_02039208 *v5 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 *v6 = &mOwner->mUnk_6c;
    UnkStruct_02039208 v2 = *v6;
    UnkStruct_02039208 v3;
    v3.x = mUnk_004.mUnk_04;
    v3.y = mUnk_004.mUnk_08;
    v3.z = 0;
    UnkStruct_02039208 v4;
    v4.x = mUnk_010.mUnk_04;
    v4.y = mUnk_010.mUnk_08;
    v4.z = 0;
    UnkStruct_020986e0 *v7 = mOwner;
    v7->mUnk_5c.x = v3.x;
    v7->mUnk_5c.y = v3.y;
    v7->mUnk_5c.z = v3.z;
    v7 = mOwner;
    v7->mUnk_6c.x = v4.x;
    v7->mUnk_6c.y = v4.y;
    v7->mUnk_6c.z = v4.z;
    mUnk_02c.func_ov000_020ab2cc();
    v7 = mOwner;
    v7->mUnk_5c.x = v1.x;
    v7->mUnk_5c.y = v1.y;
    v7->mUnk_5c.z = v1.z;
    v7 = mOwner;
    v7->mUnk_6c.x = v2.x;
    v7->mUnk_6c.y = v2.y;
    v7->mUnk_6c.z = v2.z;
}

void UnkStruct_0218ac40::func_ov109_0218bd98() {
    UnkStruct_02039208 *v3 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v3;
    UnkStruct_02039208 v2;
    v2.x = mUnk_004.mUnk_04;
    v2.y = mUnk_004.mUnk_08;
    v2.z = 0;
    UnkStruct_020986e0 *v4 = mOwner;
    v4->mUnk_5c.x = v2.x;
    v4->mUnk_5c.y = v2.y;
    v4->mUnk_5c.z = v2.z;
    mUnk_02c.func_ov000_020ab350();
    v4 = mOwner;
    v4->mUnk_5c.x = v1.x;
    v4->mUnk_5c.y = v1.y;
    v4->mUnk_5c.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218bc8c() {
    UnkStruct_02039208 *v4 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_02039208 v2;
    v2.x = mUnk_004.mUnk_04;
    v2.y = mUnk_004.mUnk_08;
    v2.z = 0;
    UnkStruct_020986e0 *v5 = mOwner;
    v5->mUnk_5c.x = v2.x;
    v5->mUnk_5c.y = v2.y;
    v5->mUnk_5c.z = v2.z;
    UnkStruct_02039208 v3(0x1000, 0x1000, 0x1000);
    mUnk_098.SetupFromArgs(mOwner, 0x8000, 0, 0, 0x8000, -0x8000, 0, 0, &v3);
    mUnk_098.mUnk_51 = 1;
    mUnk_098.mUnk_4e = mUnk_098.mUnk_4e & ~0x40;
    mUnk_098.mUnk_4e = mUnk_098.mUnk_4e | 0x2000;
    mUnk_098.AddToList();
    v5 = mOwner;
    v5->mUnk_5c.x = v1.x;
    v5->mUnk_5c.y = v1.y;
    v5->mUnk_5c.z = v1.z;
}

void UnkStruct_0218ac40::func_ov109_0218bb64() {
    UnkStruct_02039208 *v5 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 *v6 = &mOwner->mUnk_6c;
    UnkStruct_02039208 v2 = *v6;
    UnkStruct_02039208 v3;
    v3.x = mUnk_004.mUnk_04;
    v3.y = mUnk_004.mUnk_08;
    v3.z = 0;
    UnkStruct_02039208 v4;
    v4.x = mUnk_010.mUnk_04;
    v4.y = mUnk_010.mUnk_08;
    v4.z = 0;
    UnkStruct_020986e0 *v7 = mOwner;
    v7->mUnk_5c.x = v3.x;
    v7->mUnk_5c.y = v3.y;
    v7->mUnk_5c.z = v3.z;
    v7 = mOwner;
    v7->mUnk_6c.x = v4.x;
    v7->mUnk_6c.y = v4.y;
    v7->mUnk_6c.z = v4.z;
    mUnk_098.RefreshPointsFromOwner();
    v7 = mOwner;
    v7->mUnk_5c.x = v1.x;
    v7->mUnk_5c.y = v1.y;
    v7->mUnk_5c.z = v1.z;
    v7 = mOwner;
    v7->mUnk_6c.x = v2.x;
    v7->mUnk_6c.y = v2.y;
    v7->mUnk_6c.z = v2.z;
}

void UnkStruct_0218ac40::func_ov109_0218bac0() {
    UnkStruct_02039208 *v5 = &mOwner->mUnk_5c;
    UnkStruct_02039208 v1 = *v5;
    UnkStruct_02039208 v2;
    v2.x = mUnk_004.mUnk_04;
    v2.y = mUnk_004.mUnk_08;
    v2.z = 0;
    UnkStruct_020986e0 *v3 = mOwner;
    v3->mUnk_5c.x = v2.x;
    v3->mUnk_5c.y = v2.y;
    v3->mUnk_5c.z = v2.z;
    mUnk_098.RemoveFromList();
    UnkStruct_020986e0 *v4 = mOwner;
    v4->mUnk_5c.x = v1.x;
    v4->mUnk_5c.y = v1.y;
    v4->mUnk_5c.z = v1.z;
}

UnkStruct_0218ba40::UnkStruct_0218ba40() {
    mDirectionCodes = NULL;
    mPositions = NULL;
    mElements = NULL;
    gInstanceCount = gInstanceCount + 1;
}

UnkStruct_0218ba40::~UnkStruct_0218ba40() {
    if (mDirectionCodes != NULL) {
        func_0204c0ac(mDirectionCodes);
        mDirectionCodes = NULL;
    }
    if (mPositions != NULL) {
        delete[] mPositions;
        mPositions = NULL;
    }
    if (mElements != NULL) {
        delete[] mElements;
        mElements = NULL;
    }
    gInstanceCount = gInstanceCount - 1;
    if (gInstanceCount < 0) {
        gInstanceCount = 0;
    }
}

BOOL func_ov109_0218b7e0() {
    return TRUE;
}

s32 UnkStruct_0218ba40::TryCreateModelsOrLocateTex() {
    return TRUE;
}

void UnkStruct_0218ba40::func_ov109_0218b764(UnkStruct_0218ba40 *a, UnkStruct_021284e8 *b) {
    if (b->mUnk_0c != 21) {
        return;
    }
    if (a->mDirectionCodes[a->mEnds[0].mPathIndex] != 1) {
        return;
    }
    BOOL isGiant = b->mPower == 3;
    if (!isGiant) {
        return;
    }
    if ((b->mUnk_78c & 2) == 0) {
        return;
    }
    b->func_ov010_02102108();
}

void UnkStruct_0218ba40::func_ov109_0218b6ec(UnkStruct_0218ba40 *a, UnkStruct_021284e8 *b) {
    UnkStruct_02039208 v4;
    UnkStruct_02039208 v5;
    if (b->mUnk_0c != 21) {
        return;
    }
    UnkStruct_0218c4d0 *v6 = &a->mEnds[0];
    u16 v7 = v6->mPathIndex;
    s32 v2 = a->mDirectionCodes[v7];
    s32 v1 = v6->mPos.x;
    s32 v3 = b->mUnk_5c.x;
    if (v2 == 4) {
        if (v3 >= v1 + 0x8000) {
            b->mUnk_9c4 |= 8;
        }
    } else if (v2 == 3) {
        if (v3 <= v1 - 0x8000) {
            b->mUnk_9c4 |= 4;
        }
    }
}

void UnkStruct_0218ba40::SetCurrentFunc(Unk0218ba40Fn newFunc, s32 b) {
    if (mCurrentFunc != 0) {
        mCurrentFuncStep = -1;
        (this->*(Unk0218ba40FnB) mCurrentFunc)(b);
    }
    mCurrentFunc = newFunc;
    mCurrentFuncStep = 0;
    if (newFunc != 0) {
        (this->*(Unk0218ba40FnB) mCurrentFunc)(b);
    }
}

BOOL UnkStruct_0218ba40::AdvanceCurrentFunc(s32 a) {
    if (mCurrentFunc == 0) {
        return TRUE;
    }
    return (this->*(Unk0218ba40FnB) mCurrentFunc)(a);
}

BOOL UnkStruct_0218ba40::func_ov109_0218b550() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (IsAtPathEnd()) {
            (this->*mUnk_40c)();
        } else {
            mEnds[0].func_ov109_0218c2e4();
            mEnds[1].func_ov109_0218c2e4();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::IsAtPathEnd() {
    return mDirectionCodes[mEnds[mUnk_3f3].mPathIndex] == 0;
}

void UnkStruct_0218ba40::func_ov109_0218b43c() {
    UnkStruct_02039208 *v2 = &mEnds[0].mPos;
    UnkStruct_02039208 v1 = *v2;
    data_ov000_020cad40->WriteTileValueFromTable(v1.x >> 12 & 0xffff, -v1.y >> 12 & 0xffff, 13, 0);
    UnkStruct_02039208 *v3 = &mEnds[1].mPos;
    v1 = *v3;
    data_ov000_020cad40->WriteTileValueFromTable(v1.x >> 12 & 0xffff, -v1.y >> 12 & 0xffff, 13, 0);
    mUnk_408 = 0;
    mUnk_3b4 |= 0x2000;
}

void UnkStruct_0218ba40::func_ov109_0218b3cc() {
    func_ov109_02189ec4();
    mUnk_408 = 0;
    InitElements();
    mEnds[0].func_ov109_0218c050();
    mEnds[1].func_ov109_0218c050();
    mUnk_409 = 0;
    mUnk_498 = func_ov109_021899e0_inline1();
    SetCurrentFunc(func_ov109_021899e0_inline2(), 1);
}

void UnkStruct_0218ba40::func_ov109_0218b224() {
    s32 i;
    s32 v4;
    s32 v3;
    u8 v2;
    UnkStruct_02039208 *a;
    mUnk_3f3 = mUnk_3f3 ^ 1;
    func_ov109_02189ec4();
    for (i = 0; i < 2; i++) {
        u16 v1;
        if (mUnk_3f3 != 0) {
            v1 = mEnds[i].mUnk_030;
        } else {
            v1 = mEnds[i].mUnk_02c;
        }
        mEnds[i].mPathIndex = v1;
    }

    v2 = mInnerCount;
    if (v2 == 0) {
        return;
    }
    if (mPositions == 0) {
        return;
    }
    v3 = v2;
    v4 = 1;
    for (i = 0; i < v2 >> 1; i++) {
        UnkStruct_020030d8 *v8 = &mPositions[v4];
        UnkStruct_020030d8 *v9 = &mPositions[v3];
        UnkStruct_020030d8 v10 = *v8;
        v8->mUnk_04 = v9->mUnk_04;
        v8->mUnk_08 = v9->mUnk_08;
        v9 = &mPositions[v3];
        v9->mUnk_04 = v10.mUnk_04;
        v9->mUnk_08 = v10.mUnk_08;
        v3--;
        v4++;
    }

    UnkStruct_02039208 v6 = mEnds[mUnk_3f3].mPos;
    UnkStruct_02039208 v7 = mEnds[mUnk_3f3 + 1 & 1].mPos;
    mPositions[0].mUnk_04 = v6.x;
    mPositions[0].mUnk_08 = v6.y;
    a = &v7;
    mPositions[v2 + 1].mUnk_04 = a->x;
    mPositions[v2 + 1].mUnk_08 = v7.y;
    func_ov109_02189f60();
}

void UnkStruct_0218ba40::func_ov109_0218b194() {
    func_ov109_02189ec4();
    mUnk_408 = 0;
    InitElements();
    mEnds[0].func_ov109_0218c050();
    mEnds[1].func_ov109_0218c050();
    s32 v1 = (mUnk_08 >> 28) & 7;
    if (v1 == 1) {
        mUnk_409 = 1;
    } else if (v1 == 4) {
        mUnk_409 = 2;
    }
    mUnk_498 = func_ov109_021899e0_inline3();
    SetCurrentFunc(func_ov109_021899e0_inline4(), 1);
}

BOOL UnkStruct_0218ba40::func_ov109_0218b118() {
    if (mCurrentFuncStep == 0) {
        func_ov109_0218b01c();
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        mUnk_41c.RemoveFromList();
    } else if (func_ov109_0218afe8()) {
        SetCurrentFunc(func_ov109_021899e0_inline5(), 0);
    }
    return TRUE;
}

void UnkStruct_0218ba40::func_ov109_0218b01c() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_02039208 *v6 = &mEnds[0].mPos;
    v1 = *v6;
    UnkStruct_02039208 *v7 = &mEnds[1].mPos;
    v2 = *v7;
    UnkStruct_02039208 v4;
    s32 v3 = v1.x + 0x10000 - v2.x;
    if (v3 < 0) {
        v3 = -v3;
    }
    v4.x = v2.x + (v3 >> 1);
    v4.y = v2.y + 0x2000;
    v4.z = v2.z;
    mUnk_5c.x = v4.x;
    mUnk_5c.y = v4.y;
    mUnk_5c.z = v4.z;
    s32 v5 = v3 >> 1;
    mUnk_41c.SetupFromArgs(this, 0, 0, 0, v5, -v5, 0, 0, NULL);
    mUnk_41c.AddToList();
}

BOOL UnkStruct_0218ba40::func_ov109_0218afe8() {
    Unk0201b0e8B *v1 = mUnk_41c.mUnk_10;
    while (v1 != NULL) {
        if (v1->mUnk_04->mUnk_11c == 1) {
            return TRUE;
        }
        v1 = v1->mUnk_0c;
    }
    return FALSE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218ae20() {
    if (mCurrentFuncStep == 0) {
        mUnk_cc.x = 0x1000;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mTimer = 48;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        s32 i;
        mTimer = mTimer - 1;
        if (mTimer < 0) {
            BOOL v2 = mUnk_409 == 1;
            if (v2) {
                SetCurrentFunc(func_ov109_021899e0_inline6(), 1);
            } else {
                BOOL v3 = mUnk_409 == 2;
                if (v3) {
                    SetCurrentFunc(func_ov109_021899e0_inline7(), 1);
                } else {
                    BOOL v4 = mUnk_409 == 0;
                    if (v4) {
                        SetCurrentFunc(func_ov109_021899e0_inline8(), 1);
                    }
                }
            }
            return TRUE;
        }
        if (mTimer & 1) {
            mUnk_cc.x = -mUnk_cc.x;
        }
        UnkStruct_020030d8 v1;
        for (i = 0; i < mInnerCount + 2; i++) {
            UnkStruct_0218ac40 *v5;
            v1.mUnk_04 = mUnk_cc.x;
            v1.mUnk_08 = mUnk_cc.y;
            v5 = &mElements[i];
            v5->mUnk_004.mUnk_04 += v1.mUnk_04;
            v5->mUnk_004.mUnk_08 += v1.mUnk_08;
            mElements[i].func_ov109_0218be3c();
            v5 = &mElements[i];
            v5->mUnk_010.mUnk_04 = v5->mUnk_004.mUnk_04;
            v5->mUnk_010.mUnk_08 = v5->mUnk_004.mUnk_08;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218accc() {
    s32 i;
    if (mCurrentFuncStep == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x2000;
        mUnk_dc.z = 0;
        mUnk_bc = -0x300;
        mTimer = 360;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        mTimer = mTimer - 1;
        if (mTimer < 0) {
            mUnk_3b4 |= 0x2000;
            return TRUE;
        }
        func_ov000_020a08a4();
        UnkStruct_020030d8 v1;
        for (i = 0; i < mInnerCount + 2; i++) {
            UnkStruct_0218ac40 *v2;
            v1.mUnk_04 = mUnk_cc.x;
            v1.mUnk_08 = -mUnk_cc.y;
            v2 = &mElements[i];
            v2->mUnk_004.mUnk_04 += v1.mUnk_04;
            v2->mUnk_004.mUnk_08 += v1.mUnk_08;
            mElements[i].func_ov109_0218be3c();
            v2 = &mElements[i];
            v2->mUnk_010 = v2->mUnk_004;
        }
    }
    return TRUE;
}

UnkStruct_0218ac40::UnkStruct_0218ac40() {
    mPresent = 0;
    mOwner = NULL;
}

UnkStruct_0218ac40::~UnkStruct_0218ac40() {
    func_ov109_0218bd98();
}

void UnkStruct_0218ba40::InitElements() {
    s32 i;
    UnkStruct_0218ac40 *v2;
    if (mInnerCount == 0) {
        return;
    }
    mElements = new UnkStruct_0218ac40[mInnerCount + 2];
    UnkStruct_02039208 *v3 = &mEnds[0].mPos;
    UnkStruct_02039208 v1 = *v3;
    s32 v6 = v1.x;
    s32 v7 = v1.y;
    v2 = mElements;
    v2->mUnk_004.mUnk_04 = v6;
    v2->mUnk_004.mUnk_08 = v7;
    v2 = mElements;
    v2->mUnk_010 = v2->mUnk_004;
    v2 = mElements;
    v2->mUnk_01c.mUnk_04 = 0;
    v2->mUnk_01c.mUnk_08 = 0;
    mElements->mTimer = 240;
    if (mElements->mOwner == NULL) {
        mElements->mOwner = this;
    }
    mElements->func_ov109_0218bf5c();
    mElements->mPresent = 1;
    UnkStruct_02039208 *v4 = &mEnds[1].mPos;
    v1 = *v4;
    v6 = v1.x;
    v7 = v1.y;
    v2 = &mElements[mInnerCount + 1];
    v2->mUnk_004.mUnk_04 = v6;
    v2->mUnk_004.mUnk_08 = v7;
    v2 = &mElements[mInnerCount + 1];
    v2->mUnk_010 = v2->mUnk_004;
    v2 = &mElements[mInnerCount + 1];
    v2->mUnk_01c.mUnk_04 = 0;
    v2->mUnk_01c.mUnk_08 = 0;
    mElements[mInnerCount + 1].mTimer = 240;
    v2 = &mElements[mInnerCount + 1];
    if (v2->mOwner == NULL) {
        v2->mOwner = this;
    }
    mElements[mInnerCount + 1].func_ov109_0218bf5c();
    mElements[mInnerCount + 1].mPresent = 1;
    for (i = 0; i < mInnerCount; i++) {
        UnkStruct_020030d8 *v5 = &mPositions[i + 1];
        s32 v8 = v5->mUnk_08;
        s32 v9 = v5->mUnk_04;
        v2 = &mElements[i + 1];
        v2->mUnk_004.mUnk_04 = v9;
        v2->mUnk_004.mUnk_08 = v8;
        v2 = &mElements[i + 1];
        v2->mUnk_010 = v2->mUnk_004;
        v2 = &mElements[i + 1];
        v2->mUnk_01c.mUnk_04 = 0;
        v2->mUnk_01c.mUnk_08 = 0;
        mElements[i + 1].mTimer = 240;
        v2 = &mElements[i + 1];
        if (v2->mOwner == NULL) {
            v2->mOwner = this;
        }
        mElements[i + 1].func_ov109_0218bf5c();
        mElements[i + 1].mPresent = 1;
    }
}

BOOL UnkStruct_0218ba40::func_ov109_0218a70c() {
    s32 v1;
    s32 v2;
    UnkStruct_0218ac40 *v3;
    s32 i;
    if (mCurrentFuncStep == 0) {
        mUnk_40a = 0;
        mUnk_40a = -1;
        mUnk_40b = -1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        v1 = mInnerCount + 1;
        BOOL v4 = mElements[v1].mTimer < 0;
        if (v4) {
            mUnk_3b4 |= 0x2000;
            return TRUE;
        }
        if (mUnk_40a < v1) {
            mUnk_40b = mUnk_40b + 1;
            mUnk_40b = mUnk_40b & 7;
            BOOL v5 = mUnk_40b == 0;
            if (v5) {
                if (mUnk_40a < mInnerCount + 1) {
                    mUnk_40a = mUnk_40a + 1;
                }
                mElements[mUnk_40a].func_ov109_0218bd98();
                mElements[mUnk_40a].func_ov109_0218bc8c();
            }
        }
        v2 = mDirectionCodeCount;
        v3 = mElements;
        for (i = 0; i < mInnerCount + 2; i++) {
            BOOL v6 = v3->mPresent == 1;
            if (v6) {
                v3->mTimer = v3->mTimer - 1;
                BOOL v7 = v3->mTimer < 0;
                if (v7) {
                    v3->func_ov109_0218bac0();
                    v3->mPresent = 0;
                } else {
                    if (i <= mUnk_40a) {
                        if ((u8) (s8) (mDirectionCodes[mDirectionCodeCount] - 1) <= 1) {
                            v3->mUnk_01c.mUnk_04 = 0x800;
                        }
                        v3->mUnk_01c.mUnk_08 += 0x300;
                        if (v3->mUnk_01c.mUnk_08 > 0x4000) {
                            v3->mUnk_01c.mUnk_08 = 0x4000;
                        }
                        v3->mUnk_004.mUnk_04 += v3->mUnk_01c.mUnk_04;
                        v3->mUnk_004.mUnk_08 -= v3->mUnk_01c.mUnk_08;
                        v3->mTimer = v3->mTimer - 1;
                        v3->func_ov109_0218bb64();
                    } else {
                        s32 v8 = mDirectionCodes[v2];
                        UnkStruct_020030d8 v9(gDirectionOffsetX[v8] << 13, gDirectionOffsetY[v8] << 13);
                        v2--;
                        v3->mUnk_004.mUnk_04 += v9.mUnk_04;
                        v3->mUnk_004.mUnk_08 += v9.mUnk_08;
                        v3->func_ov109_0218be3c();
                    }
                    v3->mUnk_010.mUnk_04 = v3->mUnk_004.mUnk_04;
                    v3->mUnk_010.mUnk_08 = v3->mUnk_004.mUnk_08;
                }
            }
            v3++;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218ba40::func_ov109_0218a534() {
    UnkStruct_0218ac40 *v1;
    s32 i;
    if (mCurrentFuncStep == 0) {
        mUnk_40a = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        BOOL v2 = mElements[mInnerCount + 1].mTimer < 0;
        if (v2) {
            mUnk_3b4 |= 0x2000;
            return TRUE;
        }
        mUnk_40b = mUnk_40b + 1;
        mUnk_40b = mUnk_40b & 7;
        BOOL v3 = mUnk_40b == 0;
        if (v3) {
            if (mUnk_40a < mInnerCount + 1) {
                mUnk_40a = mUnk_40a + 1;
            }
        }
        v1 = mElements;
        for (i = 0; i < mInnerCount + 2; i++) {
            BOOL v4 = v1->mPresent == 1;
            if (v4) {
                v1->mTimer = v1->mTimer - 1;
                BOOL v5 = v1->mTimer < 0;
                if (v5) {
                    v1->func_ov109_0218bd98();
                    v1->mPresent = 0;
                } else {
                    if (i <= mUnk_40a) {
                        v1->mUnk_01c.mUnk_08 += 0x300;
                        if (v1->mUnk_01c.mUnk_08 > 0x4000) {
                            v1->mUnk_01c.mUnk_08 = 0x4000;
                        }
                        v1->mUnk_004.mUnk_04 += v1->mUnk_01c.mUnk_04;
                        v1->mUnk_004.mUnk_08 -= v1->mUnk_01c.mUnk_08;
                        v1->mTimer = v1->mTimer - 1;
                    }
                    v1->func_ov109_0218be3c();
                    v1->mUnk_010.mUnk_04 = v1->mUnk_004.mUnk_04;
                    v1->mUnk_010.mUnk_08 = v1->mUnk_004.mUnk_08;
                }
            }
            v1++;
        }
    }
    return TRUE;
}

s32 UnkStruct_0218ba40::TryInitOnCreate() {
    if (((mUnk_08 >> 16) & 0xff) != 0) {
        if (gInstanceCount > 1) {
            return FALSE;
        }
    }
    if (!func_v13(0x40, data_0208b720)) {
        return FALSE;
    }
    func_ov109_0218a3ec();
    mInnerCount = ((mUnk_08 >> 12) & 0xf) + 1;
    mUnk_3f5 = ((mUnk_08 >> 12) & 0xf) + 3;
    mUnk_3f6 = mInnerCount;
    InitDirectionCodes();
    func_ov109_0218a1e0();
    mElements = NULL;
    mUnk_3fe = -1;
    InitPositions();
    func_ov109_02189f60();
    mUnk_408 = 1;
    func_ov109_0218a340();
    mUnk_498 = func_ov109_021899e0_inline9();
    SetCurrentFunc(func_ov109_021899e0_inline10(), 0);
    return TRUE;
}

void UnkStruct_0218ba40::func_ov109_0218a3ec() {
    s32 v1[2] = {0x1000, 0x800};
    mUnk_418 = v1[(mUnk_08 >> 24) & 1];
}

void UnkStruct_0218ba40::func_ov109_0218a340() {
    Unk0218ba40Fn v1[5] = {func_ov109_021899e0_inline11(), func_ov109_021899e0_inline12(),
                           func_ov109_021899e0_inline13(), func_ov109_021899e0_inline14(),
                           func_ov109_021899e0_inline15()};
    mUnk_40c = v1[(mUnk_08 >> 28) & 7];
}

void UnkStruct_0218ba40::func_ov109_0218a1e0() {
    Path *v1 = FindPathById((mUnk_08 >> 4) & 0xf);
    PathPoint *v2 = &((PathPoint *) data_0208b168[11])[v1->mFirstPointIndex];
    s32 v3 = (mUnk_08 >> 16) & 0xff;
    PathPoint *v13 = &v2[v3];
    s32 v4 = (v13[0].mX << 12) & 0xffff0000;
    s32 v12 = v13[0].mY;
    UnkStruct_02039208 v6;
    UnkStruct_02039208 v7;
    UnkStruct_02039208 v8;
    v6.x = v4;
    v6.y = (-v12 << 12) & 0xffff0000;
    s32 v11 = mUnk_5c.z;
    v6.z = v11;
    v7.x = v4 + ((mInnerCount + 1) << 16);
    v7.y = (-v12 << 12) & 0xffff0000;
    v7.z = v11;
    v8.x = v4;
    v8.y = (-v12 << 12) & 0xffff0000;
    v8.z = v11;
    s32 v9 = mInnerCount + 2;
    s32 v10 = mDirectionCodeCount;
    mEnds[0].InitEnd(this, &v7, (mInnerCount + 2), &v9, &v10);
    v9 = 1;
    v10 = mDirectionCodeCount - (mInnerCount + 1);
    mEnds[1].InitEnd(this, &v8, 1, &v9, &v10);
    mEnds[0].func_ov109_0218c1dc();
    mEnds[1].func_ov109_0218c1dc();
}

void UnkStruct_0218ba40::InitPositions() {
    s32 i;
    s32 v1 = mInnerCount;
    if (v1 == 0) {
        return;
    }
    mPositions = new UnkStruct_020030d8[v1 + 2];
    if (mUnk_3f3 == 0) {
        UnkStruct_02039208 *v4 = &mEnds[0].mPos;
        UnkStruct_02039208 v2 = *v4;
        for (i = 0; i < v1 + 1; i++) {
            mPositions[i].mUnk_04 = v2.x;
            mPositions[i].mUnk_08 = v2.y;
            v2.x -= 0x10000;
        }
    } else {
        UnkStruct_02039208 *v5 = &mEnds[1].mPos;
        UnkStruct_02039208 v3 = *v5;
        for (i = 0; i < (s32) v1 + 1; i++) {
            mPositions[i].mUnk_04 = v3.x;
            mPositions[i].mUnk_08 = v3.y;
            v3.x += 0x10000;
        }
    }
}

void UnkStruct_0218ba40::func_ov109_0218a03c() {
    s32 i;
    s32 v1 = mInnerCount;
    if (v1 == 0) {
        return;
    }
    if (mPositions == NULL) {
        return;
    }
    for (i = 0; i < v1 + 1; i++) {
        UnkStruct_020030d8 *v2 = &mPositions[v1 - i];
        UnkStruct_020030d8 *v3 = &mPositions[v1 + 1 - i];
        v3->mUnk_04 = v2->mUnk_04;
        v3->mUnk_08 = v2->mUnk_08;
    }
    UnkStruct_02039208 v4 = mEnds[mUnk_3f3].mPos;
    mPositions[0].mUnk_04 = v4.x;
    mPositions[0].mUnk_08 = v4.y;
}

void UnkStruct_0218ba40::func_ov109_02189f60() {
    s32 v1 = mInnerCount;
    s32 i;
    if (v1 == 0) {
        return;
    }
    if (mPositions == NULL) {
        return;
    }
    data_ov000_020cad40->WriteTileValueFromTable(mPositions[v1 + 1].mUnk_04 >> 12 & 0xffff,
                                                 -mPositions[v1 + 1].mUnk_08 >> 12 & 0xffff, 0, 0);
    for (i = 0; i < v1 + 1; i++) {
        data_ov000_020cad40->WriteTileValueFromTable(mPositions[i].mUnk_04 >> 12 & 0xffff,
                                                     -mPositions[i].mUnk_08 >> 12 & 0xffff, 13, 0);
    }
}

void UnkStruct_0218ba40::func_ov109_02189ec4() {
    s32 v1 = mInnerCount;
    s32 i;
    if (v1 == 0) {
        return;
    }
    if (mPositions == NULL) {
        return;
    }
    for (i = 0; i < v1 + 2; i++) {
        data_ov000_020cad40->WriteTileValueFromTable(mPositions[i].mUnk_04 >> 12 & 0xffff,
                                                     -mPositions[i].mUnk_08 >> 12 & 0xffff, 0, 0);
    }
}

void UnkStruct_0218ba40::InitDirectionCodes() {
    Path *v1 = FindPathById((mUnk_08 >> 4) & 0xf);
    u8 v2 = (mUnk_08 >> 16) & 0xff;
    PathPoint *v3 = (PathPoint *) data_0208b168[11] + v1->mFirstPointIndex;
    s32 v4 = 0;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v6;
    s8 v9;
    s8 v10;
    s32 v13;
    s32 v12;
    s32 v11;
    for (v5 = v2; v5 < v1->mPointCount - 1; v5++) {
        s32 a2 = v3[v5].mX >> 4;
        s32 a1 = v3[v5 + 1].mX >> 4;
        s32 b2 = v3[v5].mY >> 4;
        s32 b1 = v3[v5 + 1].mY >> 4;
        s32 a = a1 - a2;
        if (a < 0) {
            a = -a;
        }
        s32 b = b1 - b2;
        if (b < 0) {
            b = -b;
        }
        v4 += a + b;
    }
    mDirectionCodeCount = v4;
    mDirectionCodes = (s8 *) func_0204c0c4(v4 + 2);
    v6 = 1;
    for (v5 = v2; v5 < v1->mPointCount - 1; v5++) {
        s32 a = (v3[v5 + 1].mX >> 4) - (v3[v5].mX >> 4);
        s32 b = (v3[v5 + 1].mY >> 4) - (v3[v5].mY >> 4);
        v7 = a;
        if (v7 < 0) {
            v7 = -v7;
        }
        v8 = b;
        if (v8 < 0) {
            v8 = -v8;
        }
        v9 = 0;
        v10 = 0;
        if (a > 0) {
            v9 = 4;
        } else if (a < 0) {
            v9 = 3;
        }
        if (b < 0) {
            v10 = 1;
        } else if (b > 0) {
            v10 = 2;
        }
        v11 = 0;
        if (v7 <= v8) {
            for (v12 = 0; v12 < v7; v12++) {
                mDirectionCodes[v6 + v11] = v9;
                mDirectionCodes[v6 + v11 + 1] = v10;
                v11 += 2;
            }
            v13 = v8 - v7;
            for (v12 = 0; v12 < v13; v12++) {
                mDirectionCodes[v6 + v11] = v10;
                v11++;
            }
        } else {
            for (v12 = 0; v12 < v8; v12++) {
                mDirectionCodes[v6 + v11] = v9;
                mDirectionCodes[v6 + v11 + 1] = v10;
                v11 += 2;
            }
            s32 v14 = v7 - v8;
            for (v12 = 0; v12 < v14; v12++) {
                mDirectionCodes[v6 + v11] = v9;
                v11++;
            }
        }
        v6 += v11;
    }
    mDirectionCodes[0] = 0;
    (mDirectionCodes + v4)[1] = 0;
}

BOOL UnkStruct_0218ba40::AdvanceNormalState() {
    mEnds[0].func_ov109_0218c0e4();
    mEnds[1].func_ov109_0218c0e4();
    AdvanceCurrentFunc(0);
    return TRUE;
}

s32 UnkStruct_0218ba40::DrawObject() {
    (this->*mUnk_498)();
    return TRUE;
}

void UnkStruct_0218ba40::DrawEnds() {
    mEnds[0].DrawEnd();
    mEnds[1].DrawEnd();
}

void UnkStruct_0218ba40::func_ov109_02189b84() {
    DrawElements();
}

void UnkStruct_0218ba40::DrawElements() {
    UnkStruct_0218ac40 *v1 = mElements;
    s32 i;
    for (i = 0; i < mInnerCount + 2; i++) {
        BOOL v2 = v1->mPresent == 1;
        if (v2) {
            v1->DrawElement();
        }
        v1++;
    }
}

void UnkStruct_020391e8::func_ov109_02189aac() {
    UnkStruct_020030d8 v1(0x1000, 0x1000);
    AddMainOamEntriesScrolled(data_ov011_0212f180[14], mUnk_04 + 0x8000, mUnk_08 - 0x8000, 16, 0, 0, &v1, 0, 0, 0);
}

void UnkStruct_02039208::func_ov109_02189a38() {
    UnkStruct_020030d8 v1(0x1000, 0x1000);
    AddMainOamEntriesScrolled(data_ov011_0212f180[14], x + 0x8000, y - 0x8000, 16, 0, 0, &v1, 0, 0, 0);
}

void UnkStruct_0218ba40::NotifyEndRequested() {}

s32 UnkStruct_0218ba40::Release() {
    if (mUnk_408 == 1) {
        func_ov109_02189ec4();
    }
    mEnds[0].func_ov109_0218c050();
    mEnds[1].func_ov109_0218c050();
    return TRUE;
}

void UnkStruct_0218ba40::ReactToStomp() {
    RequestEndAndAdjustEntry(1);
}

BOOL UnkStruct_0218ba40::IsOutsideView() {
    return FALSE;
}

const s32 gDirectionOffsetX[5] = {0, 0, 0, -1, 1};
const s32 gDirectionOffsetY[5] = {0, 1, -1, 0, 0};
Unk0204c9a4W data_ov109_0218c638 = {{func_ov109_0218c558, 0xd6, 0x114}, func_ov109_0218b7e0};
Unk020ab18cA data_ov109_0218c660 = {0, 0, 0x10000, -0x10000, 0, 0, 0};
Unk020ab18cA data_ov109_0218c644 = {0,
                                    0,
                                    0x10000,
                                    -0x10000,
                                    (void *) UnkStruct_0218ba40::func_ov109_0218b764,
                                    0,
                                    (Unk020abcfcFn) UnkStruct_0218ba40::func_ov109_0218b6ec};
s8 gInstanceCount;
