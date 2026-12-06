#include "ov054/code_021629d4_ov054.h"
#include "main/code_020119e8.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_021621a8_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov054/code_021636f0_ov054.h"
#include "ov054/code_02163c0c_ov054.h"
#include "ov054/code_0216f70c_ov054.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_0200da60.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov010/code_020e6320.h"
#include "code_02044cc8.h"
#include "code_0205a094.h"

static inline Unk02170144Fn func_ov054_021629d4_inline9() {
    return (Unk02170144Fn) &WYougan::func_ov054_02163f5c;
}

static inline Unk02170144Fn func_ov054_021629d4_inline7() {
    return (Unk02170144Fn) &WYougan::func_ov054_0216400c;
}

static inline Unk02170144Fn func_ov054_021629d4_inline5() {
    return (Unk02170144Fn) &WYougan::func_ov054_021636f0;
}

static inline Unk02170144Fn func_ov054_021629d4_inline8() {
    return (Unk02170144Fn) &WYougan::func_ov054_0216400c;
}

static inline Unk02170144Fn func_ov054_021629d4_inline6() {
    return (Unk02170144Fn) &WYougan::func_ov054_0216400c;
}

static inline Unk02170144Fn func_ov054_021629d4_inline2() {
    return (Unk02170144Fn) &WYougan::func_ov054_0216400c;
}

static inline Unk02170144Fn func_ov054_021629d4_inline3() {
    return (Unk02170144Fn) &WYougan::func_ov054_02163f5c;
}

static inline Unk02170144Fn func_ov054_021629d4_inline4() {
    return (Unk02170144Fn) &WYougan::func_ov054_0216400c;
}

static inline Unk02170144Fn func_ov054_021629d4_inline1() {
    return (Unk02170144Fn) &WYougan::func_ov054_0216400c;
}

Unk0204c9a4W data_ov054_02170130 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021644ec, 0x79, 0x8c},
                                    LoadWYouganNsbmdAndObjVramFiles};

extern "C" const Unk0216c014 data_ov054_0216c23c = {0x86002000, 0, -32768};
extern "C" const s32 gSlotVelocityY[3] = {-3328, -4864, -6400};
extern "C" const Unk0216c014 data_ov054_0216c254 = {0x86002001, -49152, 0xb000, {-32768}};

extern "C" const u8 gSlotVelocityIndices[3][10] = {
    {8, 3, 6, 0, 4, 7, 2, 5, 9, 1}, {1, 5, 8, 6, 2, 0, 3, 9, 4, 7}, {4, 7, 1, 3, 2, 9, 5, 6, 0, 8}};
extern "C" const u8 gSlotKinds[100] __attribute__((aligned(4))) = {
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0};
extern "C" const u16 gSlotOffsetX[60] = {0x80, 0xa0, 0x40, 0x70, 0xc0, 0x60, 0xb0, 0x30, 0x90, 0x50, 0xf0, 0x60,
                                         0x90, 0x50, 0xc0, 0x20, 0x80, 0xa0, 0x60, 0x70, 0x40, 0xe0, 0x50, 0xf0,
                                         0x70, 0xa0, 0x60, 0xb0, 0xd0, 0xc0, 0x30, 0xb0, 0x80, 0x10, 0xe0, 0x40,
                                         0x60, 0x90, 0x50, 0x20, 0x80, 0x40, 0xe0, 0xc0, 0x90, 0x30, 0x70, 0x60,
                                         0x20, 0x40, 0xb0, 0xa0, 0x60, 0xf0, 0x30, 0xd0, 0xe0, 0x60, 0x30, 0x10};

extern "C" const s16 gSlotVelocityX[10] = {-2176, -896, -512, -128, 0x100, 0x280, 0x400, 0x800, 0x200, 0x80};

inline UnkStruct_02039208::UnkStruct_02039208() {}

const Unk020a47a0 data_ov054_0216c278 = {0, 0,    0x6000, 0x6000, 9,
                                         0, 0x93, 0,      0x8000, (Unk020a4820Fn) func_ov054_021634f4};

static inline BOOL func_ov054_02162c44_inline(Unk02170144Fn *a, Unk02170144Fn b) {
    return *a == b;
}

static inline BOOL func_ov054_021634f4_inline(UnkStruct_021284e8 *a) {
    return a->mPower == 3;
}

static inline BOOL func_ov054_021634f4_inline2(UnkStruct_021284e8 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

WYougan *func_ov054_021644ec(void) {
    return new WYougan;
}

BOOL WYougan::SetCurrentFunc(Unk02170144Fn a) {
    if (mCurrentFunc != a) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)();
        }
        mCurrentFunc = a;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)();
    }
    return TRUE;
}

void WYougan::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFunc == 0) {
        SetCurrentFunc(func_ov054_021629d4_inline2());
    }
    (this->*mCurrentFunc)();
}

s32 WYougan::GetFreeSlotIndex() {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mPresentMask & (u16) (1 << i)) == 0 && (u16) (mUnk_d54 & (u16) (1 << i)) == 0) {
            return i;
        }
    }
    return -1;
}

void WYougan::SetupSlotAtOwner(s32 a) {
    if (((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15 != 0) {
        mSlotScales[a].mUnk_04 = 0x200;
        mSlotScales[a].mUnk_08 = 0x200;
    } else {
        mSlotScales[a].mUnk_04 = 0x400;
        mSlotScales[a].mUnk_08 = 0x400;
    }
    mSlotPositions[a].mUnk_04 = mUnk_5c.x;
    mSlotPositions[a].mUnk_08 = mUnk_5c.y;
    mSlotVelocities[a].mUnk_04 = gSlotVelocityX[gSlotVelocityIndices[mUnk_d57][a]];
    mSlotVelocities[a].mUnk_08 = ((((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15) << 9) + 0x2000;
    mSlotAngles[a].mAngleX = (((AdvanceRandomAndSetCaller() & 0x7fff) << 4) >> 15) << 12;
    mUnk_d5c[a] = 0x30;
    mSlotTimers[a] = 8;
    mPresentMask |= (u16) (1 << a);
    mHiddenMask &= (u16) ~(1 << a);
}

BOOL WYougan::IsOutsideView() {
    return mPresentMask == mHiddenMask;
}

BOOL WYougan::func_ov054_0216400c() {
    s32 i;
    if (mCurrentFuncStep == 0) {
        mTimer = 0;
        mUnk_d57 = ((AdvanceRandomAndSetCaller() & 0x7fff) * 3) >> 15;
        mPresentMask = 0;
        mHiddenMask = 0xffff;
        mKindMask = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mPresentMask != 0 && mHiddenMask == 0xffff) {
            mPresentMask = 0;
            SetCurrentFunc(func_ov054_021629d4_inline9());
            return 1;
        }
        if (mTimer != 0) {
            mTimer--;
        } else {
            mTimer = (((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15) + 2;
            s32 v1 = GetFreeSlotIndex();
            if (v1 != -1 && v1 < 10) {
                SetupSlotAtOwner(v1);
            }
        }
        for (i = 0; i < 10; i++) {
            if ((u16) (mPresentMask & (u16) (1 << i)) != 0) {
                if (mSlotTimers[i] != 0) {
                    mSlotTimers[i]--;
                    if (mSlotTimers[i] == 0) {
                        mUnk_d5c[i] = 0x20;
                    }
                }
                mSlotPositions[i].mUnk_04 += mSlotVelocities[i].mUnk_04;
                mSlotPositions[i].mUnk_08 += mSlotVelocities[i].mUnk_08;
                mSlotAngles[i].mAngleX += (s16) (mSlotVelocities[i].mUnk_04 >> 2);
                mSlotScales[i].mUnk_04 += 16;
                if (mSlotScales[i].mUnk_04 > 0x800) {
                    mSlotScales[i].mUnk_04 = 0x800;
                }
                mSlotScales[i].mUnk_08 = mSlotScales[i].mUnk_04;
                mHiddenMask &= (u16) ~(1 << i);
                if (mSlotPositions[i].mUnk_08 - 0x20000 > -data_ov000_020cad94[mUnk_d5b]) {
                    mHiddenMask |= (u16) (1 << i);
                }
            }
        }
    }
    return 1;
}

BOOL WYougan::func_ov054_02163f5c() {
    if (mCurrentFuncStep == 0) {
        if (data_ov000_020ca294 != 0) {
            RequestEndAndAdjustEntry(1);
            return 1;
        }
        data_ov000_020ca294++;
        mUnk_2cc = 0x20;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep == -1) {
        data_ov000_020ca294--;
    } else if (mUnk_2cc == 0) {
        SetCurrentFunc(func_ov054_021629d4_inline5());
        return 1;
    }
    return 1;
}

void WYougan::SetupSlotAtOffset(s32 a) {
    UnkStruct_021284e8 *v1 = GetObjectBySlot(mUnk_d5b);
    s32 v2;
    s32 b;
    if (gSlotKinds[mKindIndex * 10 + a] != 0) {
        mKindMask |= (u16) (1 << a);
        mSlotScales[a].mUnk_04 = 0x1000;
        mSlotScales[a].mUnk_08 = 0x1000;
        v2 = 0x10000;
    } else {
        mSlotScales[a].mUnk_04 = 0x800;
        mSlotScales[a].mUnk_08 = 0x800;
        v2 = 0x8000;
    }
    u16 v8 = gSlotOffsetX[mOffsetIndex * 10 + a];
    b = data_ov000_020cae1c[mUnk_d5b];
    mSlotPositions[a].mUnk_04 = b + (v1->mUnk_cc.x << 5) + (v8 << 12);
    mSlotPositions[a].mUnk_08 = v2 - data_ov000_020cad94[mUnk_d5b];
    UnkStruct_020986e0 *v3 = (UnkStruct_020986e0 *) FindNextObjectOfKind(0x24, 0);
    if (v3 != 0 && mUnk_2be == v3->mUnk_2be && mSlotPositions[a].mUnk_04 > v3->mUnk_5c.x - 0x20000) {
        mUnk_d54 |= (u16) (1 << a);
        return;
    }
    mSlotVelocities[a].mUnk_04 = 0;
    u32 v4 = (AdvanceRandomAndSetCaller() & 0x7fff) * 3 >> 15;
    if ((u16) (mKindMask & (u16) (1 << a)) != 0 && v4 == 2) {
        if (mUnk_d5a != 0) {
            mUnk_d5a--;
        } else {
            v4 = (AdvanceRandomAndSetCaller() & 0x7fff) << 2 >> 15;
            if (v4 != 0) {
                v4 = 1;
            }
        }
    }
    mSlotVelocities[a].mUnk_08 = gSlotVelocityY[v4];
    mSlotAngles[a].mAngleX = (AdvanceRandomAndSetCaller() & 0x7fff) << 4 >> 15 << 12;
    mSlotAngles[a].mAngleY = (AdvanceRandomAndSetCaller() & 0x7fff) << 4 >> 15 << 12;
    mSlotAngles[a].mAngleZ = (AdvanceRandomAndSetCaller() & 0x7fff) << 4 >> 15 << 12;
    mUnk_d5c[a] = 0;
    mContactMask &= (u16) (~(1 << a));
    mPresentMask |= (u16) (1 << a);
    mHiddenMask &= (u16) (~(1 << a));
    mUnk_48c[a].func_ov000_020a47a0(this, &data_ov054_0216c278, 0);
    mUnk_48c[a].func_ov000_020a46bc();
    s32 v6 = mSlotPositions[a].mUnk_04 - mUnk_5c.x;
    s32 v7 = mSlotPositions[a].mUnk_08 - mUnk_5c.y;
    mUnk_48c[a].mUnk_14.mUnk_00 = v6;
    mUnk_48c[a].mUnk_14.mUnk_04 = v7;
    if ((u16) (mKindMask & (u16) (1 << a)) != 0) {
        mUnk_48c[a].mUnk_14.mUnk_08 = 0x8000;
        mUnk_48c[a].mUnk_14.mUnk_0c = 0x8000;
    } else {
        mUnk_48c[a].mUnk_14.mUnk_08 = 0x4000;
        mUnk_48c[a].mUnk_14.mUnk_0c = 0x4000;
    }
}

BOOL WYougan::func_ov054_021636f0() {
    UnkStruct_02039208 v1;
    s32 i;
    u16 v4;
    if (mCurrentFuncStep == 0) {
        mTimer = 0;
        mUnk_d54 = 0;
        mKindMask = 0;
        mUnk_d57 = (((AdvanceRandomAndSetCaller() & 0x7fff) << 2) >> 15) + 7;
        mOffsetIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 6) >> 15;
        mKindIndex = ((AdvanceRandomAndSetCaller() & 0x7fff) * 10) >> 15;
        mUnk_d5a = 1;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mPresentMask != 0 && mHiddenMask == 0xffff) {
            RequestEndAndAdjustEntry(1);
            return 1;
        }
        if (mUnk_d57 != 0) {
            if (mTimer != 0) {
                mTimer--;
            } else {
                mTimer = (((AdvanceRandomAndSetCaller() & 0x7fff) << 3) >> 15) + 16;
                s32 v2 = GetFreeSlotIndex();
                if (v2 != -1) {
                    SetupSlotAtOffset(v2);
                    mUnk_d57--;
                }
            }
        }
        for (i = 0; i < 10; i++) {
            v4 = 1 << i;
            if ((u16) (mPresentMask & v4) != 0) {
                if ((u16) (mContactMask & v4) != 0) {
                    func_ov054_02162c44(i);
                    mUnk_48c[i].func_ov000_020a4658();
                    mPresentMask &= (u16) ~(1 << i);
                    mHiddenMask |= (u16) (1 << i);
                    if (mHiddenMask == 0xffff) {
                        RequestEndAndAdjustEntry(1);
                        return 1;
                    }
                } else {
                    mSlotPositions[i].mUnk_04 += mSlotVelocities[i].mUnk_04;
                    mSlotPositions[i].mUnk_08 += mSlotVelocities[i].mUnk_08;
                    s32 y = mSlotPositions[i].mUnk_08;
                    v1.x = mSlotPositions[i].mUnk_04;
                    v1.y = y;
                    v1.z = 0x80000;
                    if ((u16) (mKindMask & v4) != 0) {
                        func_020225fc(v1.x, v1.y, v1.z);
                    } else {
                        func_02022674(v1.x, v1.y, v1.z);
                    }
                    if ((u16) (mKindMask & v4) != 0) {
                        mUnk_1d0.func_ov000_020ab010(this, &data_ov054_0216c254, 0, 0, 0);
                    } else {
                        mUnk_1d0.func_ov000_020ab010(this, &data_ov054_0216c23c, 0, 0, 0);
                    }
                    {
                        UnkStruct_02039208 v5 = mUnk_5c;
                        mUnk_5c.x = mSlotPositions[i].mUnk_04;
                        mUnk_5c.y = mSlotPositions[i].mUnk_08;
                        mUnk_cc.y = -0x800;
                        mUnk_1d0.mUnk_8e = -1;
                        u32 v6 = mUnk_1d0.func_ov000_020a917c();
                        if (v6 != 0) {
                            func_ov054_02162c44(i);
                            if ((u16) (mKindMask & v4) != 0) {
                                func_0202245c(v1.x, v1.y, v1.z);
                            } else {
                                func_02022528(v1.x, v1.y, v1.z);
                            }
                            if ((v6 & 0x10000000) == 0) {
                                StartSoundId(0x42, &v1);
                            }
                            mUnk_48c[i].func_ov000_020a4658();
                            mPresentMask &= (u16) ~(1 << i);
                            mHiddenMask |= (u16) (1 << i);
                            if (mHiddenMask == 0xffff) {
                                RequestEndAndAdjustEntry(1);
                                return 1;
                            }
                        }
                        mUnk_cc.y = 0;
                        mUnk_5c.x = v5.x;
                        mUnk_5c.y = v5.y;
                        mUnk_5c.z = v5.z;
                    }
                    mSlotAngles[i].mAngleX += 0x80;
                    mSlotAngles[i].mAngleZ += 0x700;
                    s32 v7 = mSlotPositions[i].mUnk_08 - mUnk_5c.y;
                    s32 v8 = mSlotPositions[i].mUnk_04 - mUnk_5c.x;
                    mUnk_48c[i].mUnk_14.mUnk_00 = v8;
                    mUnk_48c[i].mUnk_14.mUnk_04 = v7;
                    if ((u16) (mHiddenMask & v4) == 0) {
                        if (mSlotPositions[i].mUnk_08 <
                            -0x20000 - (data_ov000_020cad94[mUnk_d5b] + data_ov000_020cada4[mUnk_d5b])) {
                            mHiddenMask |= (u16) (1 << i);
                            mUnk_48c[i].func_ov000_020a4658();
                        }
                    }
                }
            }
        }
    }
    return 1;
}

BOOL func_ov054_021634f4(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    WYougan *v2 = (WYougan *) a->mUnk_04;
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) b->mUnk_04;
    s32 y;
    UnkStruct_020030d8 *c;
    if (v1->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v2->mUnk_5c.y, a, v1->mUnk_11e) != 0) {
            return 1;
        }
        if (func_ov054_021634f4_inline(v1) || func_ov054_021634f4_inline2(v1)) {
            s32 v3 = v2->GetColliderSlotIndex(a);
            if (v3 != -1) {
                UnkStruct_020030d8 *v5 = &v2->mSlotPositions[v3];
                UnkStruct_02039208 v4;
                v2->mContactMask |= (u16) (1 << v3);
                c = &v2->mSlotPositions[v3];
                y = c->mUnk_08;
                v4.x = v5->mUnk_04;
                v4.y = y;
                v4.z = 0x80000;
                StartSoundId(0x178, &v4);
                StartSoundId(0x42, &v4);
                v4.x -= v2->mUnk_5c.x;
                v4.y -= v2->mUnk_5c.y;
                v2->func_ov000_0209ab90(1, v4.x, v4.y, v1->mUnk_11e);
            }
            a->mUnk_a6 |= 2;
            return 1;
        }
        v1->TryTakeDamage(v2, 0, 0x4000, 0);
    } else if (v1->mUnk_11c == 2) {
        if (v1->mUnk_0c == 0xf0 || v1->mUnk_0c == 0x95) {
            s32 v3 = v2->GetColliderSlotIndex(a);
            if (v3 != -1) {
                v2->mContactMask |= (u16) (1 << v3);
                StartSoundId(0x42, &v2->mUnk_5c);
            }
        }
    }
    return 1;
}

BOOL LoadWYouganNsbmdAndObjVramFiles(void) {
    func_02009c64(0x60a, 0);
    LoadFileTableToObjVramOnce(0x14);
    return 1;
}

s32 WYougan::TryCreateModelsOrLocateTex() {
    return mWYouganNsbmd.InitModelRenderObject(FindSlotFileData(0x60a), 0, 0) != 0;
}

s32 WYougan::TryInitOnCreate() {
    UnkStruct_020391e8 v1;
    UnkStruct_020391e8 v2;
    s32 v3 = gCurrentSlot;
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    func_0205a2d8(mWYouganNsbmd.mUnk_58, 1, 0x80);
    func_0205a2d8(mWYouganNsbmd.mUnk_58, 1, 0x400);
    mUnk_d5b = func_ov000_020a069c(0, 0)->mUnk_11e;
    v1.mUnk_04 = data_ov000_020caf18[v3].mUnk_08;
    v1.mUnk_08 = data_ov000_020caf38[v3].mUnk_08;
    v2.mUnk_04 = data_ov000_020caf18[v3].mUnk_0c;
    v2.mUnk_08 = data_ov000_020caf38[v3].mUnk_0c;
    mUnk_5c.x = v2.mUnk_04 + (mUnk_5c.x - v1.mUnk_04);
    mUnk_5c.y = -(v2.mUnk_08 - (mUnk_5c.y + v1.mUnk_08));
    SetCurrentFunc(func_ov054_021629d4_inline8());
    return 1;
}

BOOL WYougan::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    return 1;
}

s32 WYougan::DrawObject() {
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    UnkStruct_020391e8 v4;
    UnkStruct_020391e8 v5;
    UnkStruct_020391e8 v6;
    s32 v7 = gCurrentSlot;
    if (func_ov054_02162c44_inline(&mCurrentFunc, func_ov054_021629d4_inline3())) {
        return 1;
    }
    if (func_ov054_02162c44_inline(&mCurrentFunc, func_ov054_021629d4_inline4())) {
        v5.mUnk_04 = data_ov000_020caf18[v7].mUnk_08;
        v5.mUnk_08 = data_ov000_020caf38[v7].mUnk_08;
        v6.mUnk_04 = data_ov000_020caf18[v7].mUnk_0c;
        v6.mUnk_08 = data_ov000_020caf38[v7].mUnk_0c;
    }
    s32 i;
    for (i = 0; i < 10; i++) {
        u16 v13 = 1 << i;
        if ((u16) (mHiddenMask & v13) == 0) {
            if (func_ov054_02162c44_inline(&mCurrentFunc, func_ov054_021629d4_inline6())) {
                v4.mUnk_04 = mSlotPositions[i].mUnk_04 - v6.mUnk_04 + v5.mUnk_04;
                s32 k = mSlotPositions[i].mUnk_08;
                v4.mUnk_08 = -(v5.mUnk_08 - (k + v6.mUnk_08));
                AddMainOamEntriesScrolled(&data_ov054_0216f838, v4.mUnk_04, v4.mUnk_08, mUnk_d5c[i], 0, 0,
                                          &mSlotScales[i], mSlotAngles[i].mAngleX, 0, 0);
            } else {
                v2.func_ov010_02105640_inline(mSlotPositions[i].mUnk_04, mSlotPositions[i].mUnk_08, 0x80000);
                v3.mUnk_04 = mSlotAngles[i].mAngleX;
                v3.mUnk_06 = mSlotAngles[i].mAngleY;
                v3.mUnk_08 = mSlotAngles[i].mAngleZ;
                mScale.func_ov010_02105640_inline(mSlotScales[i].mUnk_04, mSlotScales[i].mUnk_04,
                                                  mSlotScales[i].mUnk_04);
                func_ov000_020a04c0(&v2, &v3, 1);
                func_02044814(&data_0208b6e8, v2.x, v2.y, v2.z);
                ConcatRotationsYXZ(&data_0208b6e8, v3.mUnk_04, v3.mUnk_06, v3.mUnk_08);
                mWYouganNsbmd.mUnk_60 = data_0208b6e8;
                mWYouganNsbmd.DrawWithScale(&mScale);
            }
        }
    }
    return 1;
}

void WYougan::NotifyEndRequested() {}

s32 WYougan::Release() {
    s32 i;
    for (i = 0; i < 10; i++) {
        mUnk_48c[i].func_ov000_020a4658();
    }
    return 1;
}

s32 UnkStruct_02039208::func_ov054_02162f00(u8 b) {
    Unk0200ace4 v1;
    v1.mUnk_00 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0x8000;
    v1.mUnk_0c = 0x8000;
    if (func_0200aed8(this, &v1, b) != 0) {
        return 0;
    }
    StartSoundId(0x43, this);
    return (s32) func_ov000_020a0b64(0x79, 0, this, NULL, NULL, NULL);
}

void WYougan::RequestEndOnEvent(UnkStruct_020986e0 *a) {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mPresentMask & (u16) (1 << i)) != 0 && (u16) (mHiddenMask & (u16) (1 << i)) == 0) {
            func_ov054_02162c44(i);
            mUnk_48c[i].func_ov000_020a4658();
            mHiddenMask |= (u16) (1 << i);
            mPresentMask &= (u16) ~(1 << i);
        }
    }
    this->RequestEnd();
}

void WYougan::func_ov054_02162c44(s32 a) {
    UnkStruct_02039208 v1;
    UnkStruct_020391e8 v2;
    UnkStruct_020391e8 v3;
    s32 v5 = gCurrentSlot;
    v1.z = 0x200000;
    if (func_ov054_02162c44_inline(&mCurrentFunc, func_ov054_021629d4_inline1())) {
        v2.mUnk_04 = data_ov000_020caf18[v5].mUnk_08;
        v2.mUnk_08 = data_ov000_020caf38[v5].mUnk_08;
        v3.mUnk_04 = data_ov000_020caf18[v5].mUnk_0c;
        v3.mUnk_08 = data_ov000_020caf38[v5].mUnk_0c;
    }
    if (func_ov054_02162c44_inline(&mCurrentFunc, func_ov054_021629d4_inline7())) {
        v1.x = v2.mUnk_04 + (mSlotPositions[a].mUnk_04 - v3.mUnk_04);
        s32 k = mSlotPositions[a].mUnk_08;
        v1.y = -(v2.mUnk_08 - (k + v3.mUnk_08));
    } else {
        v1.x = mSlotPositions[a].mUnk_04;
        v1.y = mSlotPositions[a].mUnk_08;
    }
    AddTransientToPool(0x17, &v1, 0, 0, -1, (u16) (mKindMask & (u16) (1 << a)) != 0);
}

s32 WYougan::GetColliderSlotIndex(UnkStruct_020a4820 *a) {
    s32 i;
    for (i = 0; i < 10; i++) {
        if ((u16) (mPresentMask & (u16) (1 << i)) != 0 && a == &mUnk_48c[i]) {
            return i;
        }
    }
    return -1;
}

s32 WYougan::ReactToHazard() {}

inline WYougan::~WYougan() {}
