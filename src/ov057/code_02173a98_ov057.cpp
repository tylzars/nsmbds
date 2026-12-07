#include "ov057/code_021730d8_ov057.h"
#include "main/code_020119e8.h"
#include "ov057/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "ov010/code_020cd7e0.h"
#include "ov057/code_021726c0_ov057.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_01ffcedc.h"

static inline u8 func_ov000_02098a10_inline2(UnkStruct_02039208 *b, void *a) {
    return func_ov000_0209acd4(a, b);
}

static inline BOOL func_ov000_02098a10_inline(SlotPlayer *p) {
    return p->mInvulnerableTimer != 0 || p->mUnk_7c1 != 0;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline Unk02175764Fn func_ov057_02175710_inline();
static inline Unk02175764Fn func_ov057_021756b8_inline();
static inline Unk02175764Fn func_ov057_02175700_inline();
static inline Unk02175764Fn func_ov057_021756f8_inline();
static inline Unk02175764Fn func_ov057_021756f0_inline();
static inline Unk02175764Fn func_ov057_021756b0_inline();
static inline void func_ov057_0217501c_inline1(Wanwan *v1);
static inline Unk02175764Fn func_ov057_021756e8_inline();
static inline Unk02175764Fn func_ov057_02175728_inline();
static inline Unk02175764Fn func_ov057_021756e0_inline();
static inline Unk02173200Fn func_ov057_02175738_inline();

static inline void func_ov057_0217501c_inline2(Wanwan *v1) {
    if (v1->mCurrentFunc == &Wanwan::func_ov057_0217416c) {
        return;
    }
    v1->RequestEnd();
}

static inline Unk02175764Fn func_ov057_02175748_inline() {
    return &Wanwan::func_ov057_021749fc;
}

static inline Unk02175764Fn func_ov057_02175718_inline() {
    return &Wanwan::func_ov057_021748b4;
}

static inline Unk02175764Fn func_ov057_02175740_inline() {
    return &Wanwan::func_ov057_021748b4;
}

static inline Unk02175764Fn func_ov057_021756d8_inline() {
    return &Wanwan::func_ov057_021748b4;
}

static inline Unk02175764Fn func_ov057_02175730_inline() {
    return &Wanwan::func_ov057_0217416c;
}

static inline Unk02173200Fn func_ov057_021756d0_inline() {
    return &WanwanChain::func_ov057_0217368c;
}

UnkStruct_021730d8::UnkStruct_021730d8() {}

Process *func_ov057_021753f0(void) {
    return new Wanwan;
}

BOOL LoadWanwanFiles(void) {
    func_02009c64(0x60e, 0);
    func_02009c64(0x60d, 0);
    LoadWanwanChainNsbmd();
    return TRUE;
}

s32 Wanwan::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(0x60e);
    void *v2 = FindSlotFileData(0x60d);
    if (mWanwanNsbmdAndNsbca.TryInitModelAndAnm(v1, v2, 0, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_3f4.TryInitModelRenderObject();
}

BOOL Wanwan::SetCurrentFunc(Unk02175764Fn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        mCurrentFuncStep = 0;
        (this->*mCurrentFunc)(b);
    }
    return TRUE;
}

void Wanwan::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL Wanwan::func_ov057_02175158() {
    s32 v1 = 0;
    mRotation.mUnk_06 = mRotation.mUnk_06 + data_ov057_021754d4[mFacing];
    s32 v2 = mRotation.mUnk_06;
    if (data_ov057_021754e4[0] <= v2 || v2 <= data_ov057_021754e4[1]) {
        v1 = 1;
        mRotation.mUnk_06 = data_ov057_021754e4[mFacing];
    }
    s16 v3 = mUnk_89c;
    s16 v4 = mRotation.mUnk_04;
    s16 v5;
    if ((s16) (v3 - v4) < 0) {
        v5 = v4 - 0x200;
        if ((s16) (v3 - v5) > 0) {
            v5 = v3;
        }
    } else {
        v5 = v4 + 0x200;
        if ((s16) (v3 - v5) < 0) {
            v5 = v3;
        }
    }
    mRotation.mUnk_04 = v5;
    return v1;
}

void Wanwan::func_ov057_02175128() {
    u32 v1 = GetPointValue(mUnk_874.x, mUnk_874.y) | 0x10;
    SetPointValue(mUnk_874.x, mUnk_874.y, v1);
}

void Process::func_ov057_021750b4() {
    Wanwan *v1 = (Wanwan *) this;
    s32 v2 = v1->mPos.x - v1->mUnk_884.x;
    if (v2 < 0) {
        v1->mFacing = 1;
    } else {
        v1->mFacing = 0;
    }
    s32 v3 = data_ov057_021754f4[v1->mFacing];
    v1->mVelocity.x = v3;
    v1->mVelocity.y = 0x4000;
    v1->mVelocity.z = 0;
    v1->mTargetVelocity.x = v3;
    v1->mTargetVelocity.y = -0x8000;
    v1->mTargetVelocity.z = 0;
    v1->SetCurrentFunc(func_ov057_021756b8_inline(), 0);
}

void Process::func_ov057_0217501c() {
    Wanwan *v1 = (Wanwan *) this;
    func_ov057_0217501c_inline1(v1);
}

u16 Wanwan::func_ov057_02174f5c() {
    s32 v1;
    s32 v2;
    u16 v3;
    if (FindNearestSlotObject(&v1, &v2) == 0) {
        v3 = 0;
    } else {
        v3 = FX_Atan2Idx(v2 << 12, v1 << 12);
        if (v3 > 0xc000) {
            v3 = 0;
        } else if (v3 > 0x8000) {
            v3 = 0x8000;
        }
        if (v3 <= 0xe38) {
            v3 = (v3 + (((AdvanceRandomAndSetCaller() & 0x7fff) << 1 >> 15) << 12));
        } else if (v3 >= 0x71c8) {
            v3 = (v3 - (((AdvanceRandomAndSetCaller() & 0x7fff) << 1 >> 15) << 12));
        }
    }
    return v3;
}

void Wanwan::func_ov057_02174ebc() {
    s32 v1 = (u16) -mRotation.mUnk_04 >> 4;
    s32 v2 = (u16) mRotation.mUnk_06 >> 4;
    s32 v3 = mUnk_898;
    s32 v4 = MUL_FIXED12_ROUNDED(v3, data_02080304[v1 * 2 + 1]);
    mCollider.mUnk_14.mUnk_00 = MUL_FIXED12_ROUNDED(v4, data_02080304[v2 * 2]);
    mCollider.mUnk_14.mUnk_04 = MUL_FIXED12_ROUNDED(v3, data_02080304[v1 * 2]);
}

BOOL Wanwan::func_ov057_02174e6c(UnkStruct_02039208 *a, Unk0200ace4 *b) {
    if (func_0200aed8(a, b, mContainingRectId) || func_ov000_0209ae88(a, b, mContainingRectId)) {
        return TRUE;
    }
    return FALSE;
}

BOOL Wanwan::func_ov057_02174d58() {
    if ((data_02085abc & 2) != 0) {
        return FALSE;
    }
    if (func_ov000_020a6c9c(&mUnk_1d0) != 0) {
        return FALSE;
    }
    Unk0200ace4 v1;
    v1.mUnk_00 = 0;
    v1.mUnk_04 = 0;
    v1.mUnk_08 = 0x20000;
    v1.mUnk_0c = 0x20000;
    if (func_ov057_02174e6c(&mPos, &v1) == 0) {
        return FALSE;
    }
    v1.mUnk_08 = 0x8000;
    v1.mUnk_0c = 0x8000;
    s32 i = 0;
    UnkStruct_021730d8 *v2 = mUnk_3f4.mUnk_18;
    for (; i < 7; i++) {
        UnkStruct_02039208 v3;
        UnkStruct_02039208 *v4 = &v2->mUnk_08;
        v3.x = v4->x;
        v3.y = v4->y;
        v3.z = v4->z;
        if (func_ov057_02174e6c(&v3, &v1) == 0) {
            return FALSE;
        }
        v2++;
    }
    RequestEnd();
    return TRUE;
}

BOOL Wanwan::func_ov057_021749fc(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_00 = func_ov057_021756d0_inline();
        mWanwanNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mVelocity.x = data_ov057_02175504[mFacing];
        mVelocity.y = 0xa00;
        mVelocity.z = 0;
        mTargetVelocity.x = data_ov057_02175504[mFacing];
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x80;
    } else if (v1 != -1) {
        s32 v3 = mVelocity.x;
        s32 v2 = mFacing;
        v3 = v3 + data_ov057_021754fc[v2];
        s32 v4 = data_ov057_02175504[v2];
        if (v2 != 0) {
            if (v3 < v4) {
                v3 = v4;
            }
        } else {
            if (v3 > v4) {
                v3 = v4;
            }
        }
        mVelocity.x = v3;
        AdvanceVelocityY();
        AdvancePosByVelocity();
        s32 v5 = mPos.x - mUnk_884.x;
        if (mFacing != 0) {
            if (v5 < -0x3c000) {
                mFacing = 0;
                mPos.x = mPrevPos.x;
                if (mVelocity.x < 0) {
                    mVelocity.x = -mVelocity.x;
                }
                mTargetVelocity.x = data_ov057_02175504[mFacing];
                mTargetVelocity.y = -0x8000;
                mTargetVelocity.z = 0;
            }
        } else if (v5 > 0x3c000) {
            mFacing = 1;
            mPos.x = mPrevPos.x;
            if (mVelocity.x > 0) {
                mVelocity.x = -mVelocity.x;
            }
            mTargetVelocity.x = data_ov057_02175504[mFacing];
            mTargetVelocity.y = -0x8000;
            mTargetVelocity.z = 0;
        }
        s32 v6 = mUnk_894;
        if (mPos.y < v6) {
            mPos.y = v6;
            StartSoundId(5, &mPos);
            if (mFacing != 0) {
                if (mPos.x <= mUnk_874.x) {
                    s32 v7 = func_ov057_02174f5c();
                    if (mUnk_8a4 != 0 || v7 > 0x4000) {
                        if (v7 < 0x5800) {
                            v7 = 0x5800;
                        }
                        mUnk_89e = v7;
                        SetCurrentFunc(func_ov057_021756d8_inline(), 0);
                    } else {
                        mFacing = 0;
                        if (mVelocity.x < 0) {
                            mVelocity.x = -mVelocity.x;
                        }
                        mTargetVelocity.x = data_ov057_02175504[mFacing];
                        mTargetVelocity.y = -0x8000;
                        mTargetVelocity.z = 0;
                    }
                    mUnk_8a4 = 1;
                } else {
                    mVelocity.y = 0xa00;
                }
            } else {
                if (mPos.x >= mUnk_874.x) {
                    s32 v7 = func_ov057_02174f5c();
                    if (mUnk_8a4 != 0 || v7 < 0x4000) {
                        if (v7 > 0x2800) {
                            v7 = 0x2800;
                        }
                        mUnk_89e = v7;
                        SetCurrentFunc(func_ov057_021756f8_inline(), 0);
                    } else {
                        mFacing = 1;
                        if (mVelocity.x > 0) {
                            mVelocity.x = -mVelocity.x;
                        }
                        mTargetVelocity.x = data_ov057_02175504[mFacing];
                        mTargetVelocity.y = -0x8000;
                        mTargetVelocity.z = 0;
                    }
                    mUnk_8a4 = 1;
                } else {
                    mVelocity.y = 0xa00;
                }
            }
        }
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL Wanwan::func_ov057_021748b4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mWanwanNsbmdAndNsbca.StartAnimation(0, 0, 0x1000, 0);
        mUnk_8a5 = 2;
        s32 v2 = mUnk_89e;
        if (v2 < 0x4000) {
            mFacing = 0;
            mUnk_89c = -v2;
        } else {
            mFacing = 1;
            mUnk_89c = v2 + 0x8000;
        }
        mVelocity.x = 0;
        mVelocity.y = 0xa00;
        mVelocity.z = 0;
        mTargetVelocity.x = 0;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x80;
    } else if (v1 != -1) {
        BOOL v3 = func_ov057_02175158();
        AdvanceVelocityY();
        AdvancePosByVelocity();
        s32 v4 = mUnk_894;
        if (mPos.y < v4) {
            mPos.y = v4;
            StartSoundId(5, &mPos);
            if (v3 != 0) {
                mUnk_8a5 = mUnk_8a5 - 1;
                if (mUnk_8a5 != 0) {
                    mVelocity.y = 0xa00;
                } else {
                    SetCurrentFunc(func_ov057_021756e0_inline(), 0);
                }
            } else {
                mVelocity.y = 0xa00;
            }
        }
    }
    return TRUE;
}

BOOL Wanwan::func_ov057_02174698(s32 a) {
    s8 v1 = mCurrentFuncStep;
    s32 b;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_00 = func_ov057_02175738_inline();
        mWanwanNsbmdAndNsbca.StartAnimation(1, 0, 0x800, 0);
        s32 v2 = mUnk_89e >> 4;
        s32 v3 = data_02080304[v2 * 2 + 1] << 3;
        s32 v4 = data_02080304[v2 * 2] << 3;
        mVelocity.x = v3;
        mVelocity.y = v4;
        mVelocity.z = 0;
        mTargetVelocity.x = v3;
        mTargetVelocity.y = v4;
        mTargetVelocity.z = 0;
        mUnk_8a1 = 0;
        mUnk_8a2 = 0;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePosByVelocity();
        if (mUnk_8a2 == 0) {
            s32 v5 = mPos.x - mUnk_884.x;
            s32 v6 = mPos.y - mUnk_884.y;
            b = ((s64) v5 * v5 + 0x800 >> 12);
            b += (s32) ((s64) v6 * (s64) v6 + 0x800 >> 12);
            if (b > 0xe10000) {
                StartSoundId(6, &mPos);
                StartSoundId(5, &mPos);
                mUnk_8a2 = 1;
                mVelocity.x = 0;
                mVelocity.y = 0;
                mVelocity.z = 0;
                mTargetVelocity.x = 0;
                mTargetVelocity.y = 0;
                mTargetVelocity.z = 0;
                mVerticalAcceleration = 0;
                UnkStruct_02039208 *v7 = &mPrevPos;
                mPos.x = v7->x;
                mPos.y = v7->y;
                mPos.z = v7->z;
                mUnk_3f4.func_ov057_021733c0();
            }
        }
        func_ov057_02175158();
        if (mWanwanNsbmdAndNsbca.mUnk_90.func_0201fd1c(3) != 0 || mWanwanNsbmdAndNsbca.mUnk_90.func_0201fd1c(9) != 0) {
            StartSoundId(4, &mPos);
        }
        mUnk_8a1 = mUnk_8a1 + 1;
        if (mUnk_8a1 >= 0x80) {
            mUnk_8a5 = 4;
            SetCurrentFunc(func_ov057_021756f0_inline(), 0);
        }
    }
    return 1;
}

BOOL Wanwan::func_ov057_0217430c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_3f4.mUnk_00 = func_ov057_021756d0_inline();
        mWanwanNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mUnk_8a3 = 0;
        mVelocity.x = 0;
        mVelocity.y = 0;
        mVelocity.z = 0;
        mTargetVelocity.x = data_ov057_02175504[mFacing];
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
    } else if (v1 != -1) {
        s32 v3 = mVelocity.x;
        s32 v2 = mFacing;
        v3 = v3 + data_ov057_021754fc[v2];
        s32 v4 = data_ov057_02175504[v2];
        if (v2 != 0) {
            if (v3 < v4) {
                v3 = v4;
            }
        } else {
            if (v3 > v4) {
                v3 = v4;
            }
        }
        mVelocity.x = v3;
        AdvanceVelocityY();
        AdvancePosByVelocity();
        s32 v5 = mPos.x - mUnk_884.x;
        if (mFacing != 0) {
            if (v5 < -0x3c000) {
                mFacing = 0;
                mPos.x = mPrevPos.x;
                if (mVelocity.x < 0) {
                    mVelocity.x = -mVelocity.x;
                }
                mTargetVelocity.x = data_ov057_02175504[mFacing];
                mTargetVelocity.y = -0x8000;
                mTargetVelocity.z = 0;
            }
        } else if (v5 > 0x3c000) {
            mFacing = 1;
            mPos.x = mPrevPos.x;
            if (mVelocity.x > 0) {
                mVelocity.x = -mVelocity.x;
            }
            mTargetVelocity.x = data_ov057_02175504[mFacing];
            mTargetVelocity.y = -0x8000;
            mTargetVelocity.z = 0;
        }
        s32 v6 = mUnk_894;
        if (mPos.y < v6) {
            mPos.y = v6;
            StartSoundId(5, &mPos);
            if (mUnk_8a3 != 0) {
                if (mFacing != 0) {
                    if (mPos.x <= mUnk_874.x - 0x8000) {
                        s32 v7 = func_ov057_02174f5c();
                        if (v7 <= 0x4000) {
                            mFacing = 0;
                            mUnk_8a4 = 1;
                            SetCurrentFunc(func_ov057_02175700_inline(), 0);
                        } else {
                            if (v7 < 0x5800) {
                                v7 = 0x5800;
                            }
                            mUnk_89e = v7;
                            SetCurrentFunc(func_ov057_02175718_inline(), 0);
                        }
                    } else {
                        mVelocity.y = 0x2000;
                    }
                } else {
                    if (mPos.x >= mUnk_874.x + 0x8000) {
                        s32 v7 = func_ov057_02174f5c();
                        if (v7 >= 0x4000) {
                            mFacing = 1;
                            mUnk_8a4 = 1;
                            SetCurrentFunc(func_ov057_02175748_inline(), 0);
                        } else {
                            if (v7 > 0x2800) {
                                v7 = 0x2800;
                            }
                            mUnk_89e = v7;
                            SetCurrentFunc(func_ov057_02175740_inline(), 0);
                        }
                    } else {
                        mVelocity.y = 0x2000;
                    }
                }
            } else {
                mUnk_8a3 = 1;
                if (mPos.x < mUnk_874.x) {
                    mFacing = 0;
                    if (mVelocity.x < 0) {
                        mVelocity.x = -mVelocity.x;
                    }
                } else {
                    mFacing = 1;
                    if (mVelocity.x > 0) {
                        mVelocity.x = -mVelocity.x;
                    }
                }
                mVelocity.y = 0x2000;
                mTargetVelocity.x = data_ov057_02175504[mFacing];
                mTargetVelocity.y = -0x8000;
                mTargetVelocity.z = 0;
            }
        }
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL Wanwan::func_ov057_02174224(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov057_02175128();
        mUnk_3f4.func_ov057_02173248(&mPos);
        mWanwanNsbmdAndNsbca.StartAnimation(0, 0, 0x800, 0);
        mUnk_89c = 0;
        mVerticalAcceleration = -0x300;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePosByVelocity();
        if (mVelocity.y < 0 && mPos.y < mUnk_894) {
            mPos.y = mUnk_894;
            mVelocity.y = 0x4000;
            mUnk_894 = mUnk_894 + 0x20000;
            StartSoundId(6, &mPos);
            StartSoundId(5, &mPos);
        }
        func_ov057_02175158();
    }
    return TRUE;
}

BOOL Wanwan::func_ov057_0217416c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        func_ov057_02175128();
        mPos.z = mUnk_874.z;
        mUnk_3f4.func_ov057_02173200();
        mAlwaysInView = 1;
        mCollider.func_ov000_020a4658();
        s32 v2 = (((mFacing ^ 1) * 2) - 1) << 12;
        mVelocity.x = v2;
        mVelocity.y = 0x4000;
        mVelocity.z = 0;
        mTargetVelocity.x = v2;
        mTargetVelocity.y = -0x8000;
        mTargetVelocity.z = 0;
        mVerticalAcceleration = -0x300;
    } else if (v1 != -1) {
        AdvanceVelocityY();
        AdvancePosByVelocity();
        func_ov057_02175158();
    }
    return TRUE;
}

s32 Wanwan::TryInitOnCreate() {
    mUnk_874.x = mPos.x;
    mUnk_874.y = mPos.y;
    mUnk_874.z = mPos.z;
    if ((GetPointValue(mUnk_874.x, mUnk_874.y) & 0x10) != 0) {
        return FALSE;
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mPendingReactions = 1;
    mEndBoundsSize.mUnk_04 = 0x100;
    mEndBoundsSize.mUnk_08 = 0x100;
    mBoundsOffset.mUnk_04 = 0;
    mBoundsOffset.mUnk_08 = 0;
    mViewBoundsSize.mUnk_04 = 0x100;
    mViewBoundsSize.mUnk_08 = 0x100;
    mFlags = 0x220;
    mUnk_2c8 = 0;
    mRotation.mUnk_04 = 0;
    mRotation.mUnk_06 = 0;
    mUnk_89c = 0;
    s32 v1 = data_ov057_021754ec;
    mScale.x = v1;
    mScale.y = v1;
    mScale.z = v1;
    mUnk_894 = mUnk_874.y + data_ov057_021754e0;
    mUnk_884.x = mUnk_874.x;
    mUnk_884.y = mUnk_874.y;
    mUnk_884.z = mUnk_874.z;
    mUnk_884.y = mUnk_884.y + data_ov057_021754f0;
    mUnk_898 = data_ov057_021754dc;
    mPos.y = mPos.y + data_ov057_021754d8;
    mCollider.func_ov000_020a47a0(this, &data_ov057_0217550c, 0);
    mCollider.mUnk_aa = 1;
    mCollider.func_ov000_020a46bc();
    mFacing = func_ov000_0209acd4(this, &mPos);
    mUnk_3f4.func_ov057_021734ec(&mUnk_884);
    mUnk_8a6 = 0;
    mCurrentFunc = 0;
    mUnk_8a5 = 0;
    mUnk_8a3 = 0;
    mUnk_8a4 = 0;
    SetCurrentFunc(func_ov057_02175710_inline(), 0);
    return TRUE;
}

BOOL Wanwan::AdvanceNormalState() {
    if (mCurrentFunc == &Wanwan::func_ov057_02174224) {
        if (RequestEndIfOutOfBounds(0) != 0) {
            return TRUE;
        }
    } else if (mCurrentFunc == &Wanwan::func_ov057_0217416c) {
        if (func_ov057_02174d58() != 0) {
            return TRUE;
        }
    }
    AdvanceCurrentFunc(0);
    mUnk_3f4.func_ov057_02173490(&mPos);
    func_ov057_02174ebc();
    mWanwanNsbmdAndNsbca.mUnk_90.func_0201feb8();
    if (mUnk_8a6 != 0) {
        mUnk_8a6 = mUnk_8a6 - 1;
    }
    return TRUE;
}

static inline Unk02175764Fn func_ov057_02175710_inline() {
    return &Wanwan::func_ov057_021749fc;
}

static inline Unk02175764Fn func_ov057_021756b8_inline() {
    return &Wanwan::func_ov057_02174224;
}

static inline Unk02175764Fn func_ov057_02175700_inline() {
    return &Wanwan::func_ov057_021749fc;
}

static inline Unk02175764Fn func_ov057_021756f8_inline() {
    return &Wanwan::func_ov057_021748b4;
}

static inline Unk02175764Fn func_ov057_021756f0_inline() {
    return &Wanwan::func_ov057_0217430c;
}

s32 Wanwan::DrawObject() {
    RefreshDrawScale();
    func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
    func_02044888(&data_0208b6e8, mRotation.mUnk_06);
    func_020448b4(&data_0208b6e8, mRotation.mUnk_04);
    mWanwanNsbmdAndNsbca.mUnk_60 = data_0208b6e8;
    mWanwanNsbmdAndNsbca.DrawWithScale(&mDrawScale);
    mUnk_3f4.func_ov057_021733f0();
    return TRUE;
}

void Wanwan::ResolveContactWithPlayer(UnkStruct_020a4820 *a, ReactiveObject *b) {
    if (mUnk_8a6 != 0) {
        return;
    }
    SlotPlayer *v2 = (SlotPlayer *) b;
    if (func_ov000_02098a10_inline(v2) != 0) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        UnkStruct_020391e8 v3(data_ov057_021754e8[func_ov000_02098a10_inline2(&mPos, this)], 0x4000);
        v2->KnockBackOrNudgeLight(&v3);
        mUnk_8a6 = 0x40;
    } else {
        v2->TryTakeDamage(this, 0, 0x4000, 0);
    }
}

void Wanwan::ReactToEnemyContact() {
    ReactiveObject::ReactToEnemyContact();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov057_021756e8_inline(), 0);
}

void Wanwan::ReactToPlayerAttack() {
    ReactiveObject::ReactToPlayerAttack();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov057_02175728_inline(), 0);
}

void Wanwan::ReactToBlueShellSlide() {
    ReactiveObject::ReactToBlueShellSlide();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov057_021756b0_inline(), 0);
}

void Wanwan::ReactToPowerThreeContact() {
    ReactiveObject::ReactToPowerThreeContact();
    mBehaviorState = 0;
    SetCurrentFunc(func_ov057_02175730_inline(), 0);
}

UnkStruct_021730d8::~UnkStruct_021730d8() {}

Unk0204c9a4W data_ov057_02175750 = {{func_ov057_021753f0, 0x2d, 0x3b}, LoadWanwanFiles};
const s16 data_ov057_021754e8[2] = {0x4000, -0x4000};
const s32 data_ov057_021754e0 = 0x8000;
const s32 data_ov057_021754d8 = 0x8000;
const s16 data_ov057_021754e4[2] = {0x4000, -0x4000};
const s16 data_ov057_021754d4[2] = {0x200, -0x200};
const s32 data_ov057_021754ec = 0x1000;
const s32 data_ov057_021754f0 = 0x2000;
const s32 data_ov057_021754dc = 0x10000;
const s32 data_ov057_021754f4[2] = {0x4000, -0x4000};
const s32 data_ov057_021754fc[2] = {0x20, -0x20};
const s32 data_ov057_02175504[2] = {0x999, -0x999};
const Unk020a47a0 data_ov057_0217550c = {0, 0, 0xc000, 0xc000, 5, 0, 0x91, 0x400, 0, func_ov000_02098c78};

static inline Unk02175764Fn func_ov057_021756b0_inline() {
    return &Wanwan::func_ov057_0217416c;
}

static inline void func_ov057_0217501c_inline1(Wanwan *v1) {
    if (v1->mCurrentFunc == &Wanwan::func_ov057_02174224) {
        return;
    }
    func_ov057_0217501c_inline2(v1);
}

static inline Unk02175764Fn func_ov057_021756e8_inline() {
    return &Wanwan::func_ov057_0217416c;
}

static inline Unk02175764Fn func_ov057_02175728_inline() {
    return &Wanwan::func_ov057_0217416c;
}

static inline Unk02175764Fn func_ov057_021756e0_inline() {
    return &Wanwan::func_ov057_02174698;
}

static inline Unk02173200Fn func_ov057_02175738_inline() {
    return &WanwanChain::func_ov057_02173790;
}
