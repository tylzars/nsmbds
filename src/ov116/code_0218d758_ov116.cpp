#include "ov116/code_0218d758_ov116.h"
#include "ov116/code_0218c7c0_ov116.h"
#include "registers.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_020cc2e0_ov010.h"
#include "ov010/code_020d9fe4.h"
#include "ov010/code_020f51f0.h"
#include "ov011/code_0212b160.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_02006b64.h"
#include "code_0204430c.h"
#include "code_02066e98.h"
#include "code_0205a094.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "ov116/unk_types.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "main/code_0201da28.h"
#include "main/code_02022a50.h"
#include "code_01ffef50.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "code_02044cc8.h"
UnkStruct_0201325c *func_ov116_0218ee90(void) {
    return new UnkStruct_0218f17c;
}

BOOL func_ov116_0218ee3c(void) {
    func_02009c64(0x549, 0);
    func_02009c64(0x54a, 0);
    func_02009c64(0x54b, 0);
    func_02009c64(0x54c, 0);
    return TRUE;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov116_0218ec28_inline(UnkStruct_021284e8 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

static inline BOOL func_ov116_0218ec28_inlineB(UnkStruct_021284e8 *a) {
    return a->mPower == 3;
}

static inline void func_ov116_0218ec28_inlineC(UnkStruct_0218f17c *p);
static inline Unk0218f17cFn func_ov116_0218f158_inline();
static inline Unk0218f17cFn func_ov116_0218f150_inline();
static inline Unk0218f17cFn func_ov116_0218f148_inline();
static inline Unk0218f17cFn func_ov116_0218f140_inline();
static inline Unk0218f17cFn func_ov116_0218f138_inline();
static inline Unk0218f17cFn func_ov116_0218f130_inline();
static inline Unk0218f17cFn func_ov116_0218f128_inline();
static inline Unk0218f17cFn func_ov116_0218f120_inline();
static inline Unk0218f17cFn func_ov116_0218f118_inline();
static inline Unk0218f17cFn func_ov116_0218f110_inline();
static inline Unk0218f17cFn func_ov116_0218f108_inline();
static inline Unk0218f17cFn func_ov116_0218f100_inline();
static inline Unk0218f17cFn func_ov116_0218f0f8_inline();

static inline Unk0218f17cFn func_ov116_0218f0f0_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218dd6c;
}

static inline Unk0218f17cFn func_ov116_0218f0e0_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218dd6c;
}

s32 UnkStruct_0218f17c::TryCreateModelsOrLocateTex() {
    if (mUnk_3f4[0].InitModelRenderObject(FindSlotFileData(0x54b), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_3f4[1].InitModelRenderObject(FindSlotFileData(0x549), 0, 0) == 0) {
        return FALSE;
    }
    if (mUnk_3f4[2].InitModelRenderObject(FindSlotFileData(0x54a), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_3f4[3].InitModelRenderObject(FindSlotFileData(0x54c), 0, 0) != 0;
}

void UnkStruct_0218f17c::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    mUnk_634 = (UnkStruct_021284e8 *) b;
    if (!func_ov116_0218ec28_inline(mUnk_634) && !func_ov116_0218ec28_inlineB(mUnk_634)) {
        mUnk_634->TryEnterStruggleState();
        mUnk_120.func_ov000_020a4658();
        mUnk_648.z = 0x200000;
        func_ov116_0218ec28_inlineC(this);
    } else {
        UnkStruct_02039208 v1(mUnk_648.x, mUnk_648.y, 0x200000);
        CreateEmitterAt(150, &v1);
        CreateEmitterAt(151, &v1);
        SetCurrentFunc(func_ov116_0218f150_inline(), 0);
    }
}

void UnkStruct_0218f17c::ReactToBlueShellSlide() {
    UnkStruct_02039208 v1(mUnk_648.x, mUnk_648.y, 0x200000);
    CreateEmitterAt(150, &v1);
    CreateEmitterAt(151, &v1);
    SetCurrentFunc(func_ov116_0218f148_inline(), 0);
}

BOOL UnkStruct_0218f17c::SetCurrentFunc(Unk0218f17cFn newFunc, s32 b) {
    if (mCurrentFunc != newFunc) {
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = -1;
            (this->*mCurrentFunc)(b);
        }
        mCurrentFunc = newFunc;
        if (mCurrentFunc != 0) {
            mCurrentFuncStep = 0;
            (this->*mCurrentFunc)(b);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218ea24(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_020391e8 v1;
        func_ov000_020a069c(&v1.mUnk_04, &v1.mUnk_08);
        s32 v2 = v1.mUnk_04;
        if (v2 < 0) {
            v2 = -v2;
        }
        if (v2 < 0x50) {
            SetCurrentFunc(func_ov116_0218f140_inline(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218e850(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_6ac = 46;
        mUnk_6b4 = 0;
        mUnk_6c5 = 0;
        StartSoundId(0xb5, &mUnk_648);
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mUnk_6ac--;
        if (mUnk_6ac == 0) {
            if (mUnk_6c4 != 0) {
                mUnk_688.mUnk_08 = -0xc00;
            } else {
                mUnk_688.mUnk_08 = 0xc00;
            }
            mUnk_648.x = mUnk_658.x;
            mUnk_648.y = mUnk_658.y;
            mUnk_648.z = mUnk_658.z;
            SetCurrentFunc(func_ov116_0218f138_inline(), 0);
        } else {
            if (mUnk_6c5 == 0) {
                mUnk_6b4 += 0xc0;
                if (mUnk_6b4 >= 0x200) {
                    mUnk_6c5 = 1;
                }
                if (mUnk_6c4 != 0) {
                    mUnk_648.y = mUnk_658.y - (mUnk_6b4 << 3);
                    mUnk_688.mUnk_08 = mUnk_6b4 - 0xc00;
                } else {
                    mUnk_648.y = mUnk_658.y + (mUnk_6b4 << 3);
                    mUnk_688.mUnk_08 = mUnk_6b4 + 0xc00;
                }
            } else {
                mUnk_6b4 -= 0xc0;
                if (mUnk_6b4 <= -0x200) {
                    mUnk_6c5 = 0;
                }
                if (mUnk_6c4 != 0) {
                    mUnk_648.y = mUnk_658.y + (mUnk_6b4 << 3);
                    mUnk_688.mUnk_08 = -0xc00 - mUnk_6b4;
                } else {
                    mUnk_648.y = mUnk_658.y - (mUnk_6b4 << 3);
                    mUnk_688.mUnk_08 = 0xc00 - mUnk_6b4;
                }
            }
        }
        mUnk_9c.mUnk_08 = mUnk_688.mUnk_08;
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218e730(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_6ac = 16;
        mUnk_6a8 = 0x80;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        mUnk_9c.mUnk_08 = mUnk_688.mUnk_08;
        mScale.y += 0x20;
        mUnk_cc.y -= mUnk_6a8;
        UnkStruct_02039208 v1(mUnk_5c);
        mUnk_5c.x = mUnk_648.x;
        mUnk_5c.y = mUnk_648.y;
        mUnk_5c.z = mUnk_648.z;
        AdvancePositionByAngle();
        mUnk_648.x = mUnk_5c.x;
        mUnk_648.y = mUnk_5c.y;
        mUnk_648.z = mUnk_5c.z;
        mUnk_5c.x = v1.x;
        mUnk_5c.y = v1.y;
        mUnk_5c.z = v1.z;
        mUnk_6ac--;
        if (mUnk_6ac == 0) {
            SetCurrentFunc(func_ov116_0218f130_inline(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218e2c4(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_6b4 = 0;
        mUnk_6c5 = 0;
        mUnk_6ac = 20;
        mUnk_9c.mUnk_08 = 0;
        mUnk_cc.y = 0;
        mUnk_6a8 = 0x300;
        mUnk_6b0 = 14;
        mUnk_6c6 = 0;
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_6b0 == 0) {
            if (mUnk_6c6 < 13) {
                mUnk_6c6 += 3;
                if (mUnk_6c4 == 0) {
                    mUnk_688.mUnk_08 = (mUnk_6c6 << 8) + 0xc00;
                } else {
                    mUnk_688.mUnk_08 = -0xc00 - (mUnk_6c6 << 8);
                }
            } else if (mUnk_6ac == 0) {
                if (mUnk_6c4 != 0) {
                    mUnk_688.mUnk_08 = -0x1800;
                } else {
                    mUnk_688.mUnk_08 = 0x1800;
                }
            } else {
                if (mUnk_6c5 == 0) {
                    mUnk_6b4 += 0x120;
                    if (mUnk_6b4 >= 0x200) {
                        mUnk_6c5 = 1;
                    }
                    if (mUnk_6c4 != 0) {
                        mUnk_688.mUnk_08 = mUnk_6b4 - 0x1800;
                    } else {
                        mUnk_688.mUnk_08 = mUnk_6b4 + 0x1800;
                    }
                } else {
                    mUnk_6b4 -= 0x120;
                    if (mUnk_6b4 <= -0x200) {
                        mUnk_6c5 = 0;
                    }
                    if (mUnk_6c4 == 0) {
                        mUnk_688.mUnk_08 = 0x1800 - mUnk_6b4;
                    } else {
                        mUnk_688.mUnk_08 = -0x1800 - mUnk_6b4;
                    }
                }
                mUnk_6ac--;
            }
        } else {
            mUnk_6b0--;
        }
        if (mUnk_9c.mUnk_08 != 0) {
            if (mUnk_6c4 == 0) {
                mUnk_9c.mUnk_08 -= 0x200;
            } else {
                mUnk_9c.mUnk_08 += 0x200;
            }
        }
        mScale.y += 0xc0;
        UnkStruct_02039208 v1(mUnk_5c);
        mUnk_5c.x = mUnk_648.x;
        mUnk_5c.y = mUnk_648.y;
        mUnk_5c.z = mUnk_648.z;
        if (mUnk_634 != 0) {
            mUnk_5c.y = mUnk_634->mUnk_5c.y;
        } else {
            mUnk_cc.y -= mUnk_6a8;
            AdvancePositionByAngle();
        }
        mUnk_648.x = mUnk_5c.x;
        mUnk_648.y = mUnk_5c.y;
        mUnk_648.z = mUnk_5c.z;
        if (mUnk_1d0.func_ov000_020a917c() != 0) {
            if (mUnk_634 == 0) {
                UnkStruct_02039208 z(mUnk_5c);
                mUnk_648.y = z.y - 0x4000;
            }
            SetCurrentFunc(func_ov116_0218f128_inline(), 0);
        } else if (mUnk_634 != 0) {
            if ((mUnk_634->mUnk_788 & 1) != 0) {
                SetCurrentFunc(func_ov116_0218f0f8_inline(), 0);
            } else if ((mUnk_634->mUnk_780 & 0x10000) == 0) {
                {
                    UnkStruct_02039208 v2(mUnk_648.x, mUnk_648.y, 0x200000);
                    CreateEmitterAt(150, &v2);
                    CreateEmitterAt(151, &v2);
                }
                SetCurrentFunc(func_ov116_0218f0e0_inline(), 0);
            }
        }
        mUnk_5c = v1;
        mUnk_698 = mUnk_648.y - mUnk_658.y + 0x5000;
        mUnk_120.mUnk_14.mUnk_00 = mUnk_694;
        mUnk_120.mUnk_14.mUnk_04 = mUnk_698;
        mUnk_120.mUnk_14.mUnk_08 = mUnk_69c;
        mUnk_120.mUnk_14.mUnk_0c = mUnk_6a0;
        s32 v3[4];
        s32 v4 = mUnk_384.mUnk_08 << 12;
        s32 v5 = mUnk_36c.mUnk_08 << 11;
        if (FindRectById(mUnk_2be, v3) == 0) {
            return TRUE;
        }
        UnkStruct_020391e8 v6;
        UnkStruct_020391e8 v7;
        UnkStruct_020391e8 v8;
        s32 v9 = v5 + 0x30000;
        v8.mUnk_08 = v9;
        s32 v10 = mUnk_648.y + v4;
        v10 = -(v10 + v9);
        v7.mUnk_08 = v10;
        v6.mUnk_08 = v10 + v3[1];
        if ((u32) (v6.mUnk_08 + v9) >= (u32) v3[3]) {
            mUnk_5c.x = mUnk_638.x;
            mUnk_5c.y = mUnk_638.y;
            mUnk_5c.z = mUnk_638.z;
            mUnk_648.x = mUnk_638.x;
            mUnk_648.y = mUnk_638.y;
            mUnk_648.z = mUnk_638.z;
            SetCurrentFunc(func_ov116_0218f110_inline(), 1);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218e058(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_120.func_ov000_020a4658();
        mUnk_648.z = 0x200000;
        StartSoundId(0xb6, &mUnk_648);
        mUnk_6c2 = 4;
        if (mUnk_634 != 0) {
            mUnk_648.y -= 0x4000;
        }
        {
            UnkStruct_02039208 v1(mUnk_648.x, mUnk_648.y + 0x8000, mUnk_648.z + 0x40000);
            CreateEmitterAt(0xe1, &v1);
        }
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_6b0 == 0) {
            if (mUnk_6c6 < 13) {
                mUnk_6c6 += 3;
                if (mUnk_6c4 == 0) {
                    mUnk_688.mUnk_08 = (mUnk_6c6 << 8) + 0xc00;
                } else {
                    mUnk_688.mUnk_08 = -0xc00 - (mUnk_6c6 << 8);
                }
            } else if (mUnk_6ac == 0) {
                if (mUnk_6c4 != 0) {
                    mUnk_688.mUnk_08 = -0x1800;
                } else {
                    mUnk_688.mUnk_08 = 0x1800;
                }
            } else {
                if (mUnk_6c5 == 0) {
                    mUnk_6b4 += 0x120;
                    if (mUnk_6b4 >= 0x200) {
                        mUnk_6c5 = 1;
                    }
                    if (mUnk_6c4 != 0) {
                        mUnk_688.mUnk_08 = mUnk_6b4 - 0x1800;
                    } else {
                        mUnk_688.mUnk_08 = mUnk_6b4 + 0x1800;
                    }
                } else {
                    mUnk_6b4 -= 0x120;
                    if (mUnk_6b4 <= -0x200) {
                        mUnk_6c5 = 0;
                    }
                    if (mUnk_6c4 == 0) {
                        mUnk_688.mUnk_08 = 0x1800 - mUnk_6b4;
                    } else {
                        mUnk_688.mUnk_08 = -0x1800 - mUnk_6b4;
                    }
                }
                mUnk_6ac--;
            }
        } else {
            mUnk_6b0--;
        }
        if (mScale.y > 0) {
            mScale.y -= 0x800;
            if (mScale.y < 0) {
                mScale.y = 0;
                SetCurrentFunc(func_ov116_0218f108_inline(), 0);
            }
        } else {
            mScale.y = 0;
            SetCurrentFunc(func_ov116_0218f100_inline(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218ddc4(s32 a) {
    if (mCurrentFuncStep == 0) {
        if (mUnk_634 != 0) {
            mUnk_6b0 = 0;
        } else {
            mUnk_6b0 = 0xa0;
        }
        mCurrentFuncStep++;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_6ac == 0) {
            if (mUnk_6c4 != 0) {
                mUnk_688.mUnk_08 = -0x1800;
            } else {
                mUnk_688.mUnk_08 = 0x1800;
            }
        } else {
            if (mUnk_6c5 == 0) {
                mUnk_6b4 += 0x120;
                if (mUnk_6b4 >= 0x200) {
                    mUnk_6c5 = 1;
                }
                if (mUnk_6c4 != 0) {
                    mUnk_688.mUnk_08 = mUnk_6b4 - 0x1800;
                } else {
                    mUnk_688.mUnk_08 = mUnk_6b4 + 0x1800;
                }
            } else {
                mUnk_6b4 -= 0x120;
                if (mUnk_6b4 <= -0x200) {
                    mUnk_6c5 = 0;
                }
                if (mUnk_6c4 == 0) {
                    mUnk_688.mUnk_08 = 0x1800 - mUnk_6b4;
                } else {
                    mUnk_688.mUnk_08 = -0x1800 - mUnk_6b4;
                }
            }
            mUnk_6ac--;
        }
        if (mUnk_634 == 0 && mUnk_6b0 < 70 && mUnk_678.y > 0) {
            mUnk_678.y -= 0x40;
            if (mUnk_678.y < 0) {
                mUnk_678.y = 0;
            }
        }
        if (mUnk_634 != 0) {
            if ((mUnk_634->mUnk_780 & 0x10000) == 0) {
                UnkStruct_02039208 v1(mUnk_648.x, mUnk_648.y, 0x200000);
                CreateEmitterAt(150, &v1);
                CreateEmitterAt(151, &v1);
                SetCurrentFunc(func_ov116_0218f0f0_inline(), 0);
            } else if (mUnk_6b0 == 0) {
                if ((mUnk_634)->func_ov011_0212c52c() != 0) {
                    mUnk_6b0 = 1;
                }
            } else {
                if (mUnk_6b0 < 3) {
                    mUnk_678.y += mUnk_6b0 * 0xc0;
                } else {
                    mUnk_678.y -= (mUnk_6b0 - 3) * 0xc0;
                }
                mUnk_6b0++;
                if (mUnk_6b0 >= 6) {
                    mUnk_6b0 = 0;
                }
            }
        } else if (mUnk_6b0 != 0) {
            mUnk_6b0--;
        } else {
            SetCurrentFunc(func_ov116_0218f118_inline(), 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::func_ov116_0218dd6c(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_120.func_ov000_020a4658();
        if (a == 0) {
            StartSoundId(0xb6, &mUnk_5c);
        }
        mCurrentFuncStep++;
    }
    return TRUE;
}

BOOL UnkStruct_0218f17c::AdvanceNormalState() {
    (this->*mCurrentFunc)(0);
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

s32 UnkStruct_0218f17c::DrawObject() {
    UnkStruct_02039208 v1(mUnk_648);
    if (mCurrentFunc != &UnkStruct_0218f17c::func_ov116_0218dd6c) {
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        ConcatRotationsYXZ(&data_0208b6e8, mUnk_9c.mUnk_04, mUnk_9c.mUnk_06, mUnk_9c.mUnk_08);
        if (mUnk_6c2 == 4) {
            if (mUnk_678.y > 0) {
                mUnk_3f4[3].mUnk_60 = data_0208b6e8;
                mUnk_3f4[3].DrawWithScale(&mUnk_678);
            }
        } else if (mScale.y > 0) {
            mUnk_3f4[0].mUnk_60 = data_0208b6e8;
            mUnk_3f4[0].DrawWithScale(&mScale);
        }
    }
    v1 = mUnk_668;
    v1.z = -0x1000;
    UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    ConcatRotationsYXZ(&data_0208b6e8, mUnk_688.mUnk_04, mUnk_688.mUnk_06, mUnk_688.mUnk_08);
    mUnk_3f4[mUnk_6c4 + 1].mUnk_60 = data_0208b6e8;
    mUnk_3f4[mUnk_6c4 + 1].DrawWithScale(&v2);
    return TRUE;
}

s32 UnkStruct_0218f17c::TryInitOnCreate() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    for (s32 v1 = 0; v1 < 4; v1++) {
        func_0205a2d8(mUnk_3f4[v1].mUnk_58, 1, 0x80);
        func_0205a2d8(mUnk_3f4[v1].mUnk_58, 1, 0x400);
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_120.func_ov000_020a47a0(this, &data_ov116_0218ef98, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_1d0.func_ov000_020ab010(this, &data_ov116_0218ef8c, 0, 0, 0);
    mUnk_1d0.mUnk_24 = 0;
    mUnk_6c4 = (mUnk_08 & 1) != 0;
    mUnk_688.mUnk_04 = mUnk_9c.mUnk_04;
    mUnk_688.mUnk_06 = mUnk_9c.mUnk_06;
    mUnk_688.mUnk_08 = mUnk_9c.mUnk_08;
    mUnk_638.x = mUnk_5c.x;
    mUnk_638.y = mUnk_5c.y;
    mUnk_638.z = mUnk_5c.z;
    mUnk_648.x = mUnk_5c.x;
    mUnk_648.y = mUnk_5c.y;
    mUnk_648.z = mUnk_5c.z;
    mUnk_668.x = mUnk_5c.x;
    mUnk_668.y = mUnk_5c.y;
    mUnk_668.z = mUnk_5c.z;
    if (mUnk_6c4 == 0) {
        mUnk_668.x += 0x5000;
        mUnk_648.x += 0x17000;
        mUnk_648.y += 0x5000;
        mUnk_688.mUnk_08 = 0xc00;
        mUnk_694 = 0x17000;
        mUnk_698 = 0x5000;
    } else {
        mUnk_668.x -= 0x5000;
        mUnk_648.x -= 0x17000;
        mUnk_648.y += 0x5000;
        mUnk_688.mUnk_08 = -0xc00;
        mUnk_694 = -0x17000;
        mUnk_698 = 0x5000;
    }
    mUnk_69c = 0xc000;
    mUnk_6a0 = 0x6000;
    mUnk_120.mUnk_14.mUnk_00 = mUnk_694;
    mUnk_120.mUnk_14.mUnk_04 = mUnk_698;
    mUnk_120.mUnk_14.mUnk_08 = mUnk_69c;
    mUnk_120.mUnk_14.mUnk_0c = mUnk_6a0;
    mUnk_9c.mUnk_08 = mUnk_688.mUnk_08;
    mUnk_658.x = mUnk_648.x;
    mUnk_658.y = mUnk_648.y;
    mUnk_658.z = mUnk_648.z;
    mUnk_6c6 = 0;
    mUnk_634 = 0;
    mUnk_678.x = mScale.x;
    mUnk_678.y = mScale.y;
    mUnk_678.z = mScale.z;
    mUnk_6c2 = 0;
    SetCurrentFunc(func_ov116_0218f120_inline(), 0);
    return TRUE;
}

static inline void func_ov116_0218ec28_inlineC(UnkStruct_0218f17c *p) {
    if (p->mCurrentFunc != &UnkStruct_0218f17c::func_ov116_0218e2c4) {
        p->SetCurrentFunc(func_ov116_0218f158_inline(), 0);
    }
}

static inline Unk0218f17cFn func_ov116_0218f158_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218e2c4;
}

static inline Unk0218f17cFn func_ov116_0218f150_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218dd6c;
}

static inline Unk0218f17cFn func_ov116_0218f148_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218dd6c;
}

static inline Unk0218f17cFn func_ov116_0218f140_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218e850;
}

static inline Unk0218f17cFn func_ov116_0218f138_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218e730;
}

static inline Unk0218f17cFn func_ov116_0218f130_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218e2c4;
}

static inline Unk0218f17cFn func_ov116_0218f128_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218e058;
}

static inline Unk0218f17cFn func_ov116_0218f120_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218ea24;
}

static inline Unk0218f17cFn func_ov116_0218f118_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218dd6c;
}

static inline Unk0218f17cFn func_ov116_0218f110_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218dd6c;
}

static inline Unk0218f17cFn func_ov116_0218f108_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218ddc4;
}

static inline Unk0218f17cFn func_ov116_0218f100_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218ddc4;
}

static inline Unk0218f17cFn func_ov116_0218f0f8_inline() {
    return &UnkStruct_0218f17c::func_ov116_0218e058;
}

Unk0204c9a4W data_ov116_0218f168 = {{func_ov116_0218ee90, 0xd4, 0x102}, func_ov116_0218ee3c};
const Unk0216c014 data_ov116_0218ef8c = {0, 0x8000, 0};
const Unk020a47a0 data_ov116_0218ef98 = {0, 0, 0xc000, 0x6000, 4, 0, 3, 0, 0, func_ov000_02098c78};
