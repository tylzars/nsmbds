#include "ov054/code_02167afc_ov054.h"
#include "ov010/code_02108bec.h"
#include "ov054/code_02167c7c_ov054.h"
#include "ov054/unk_types.h"
#include "ov000/code_020986e0.h"
#include "ov054/code_0216821c_ov054.h"
#include "ov054/code_02168418_ov054.h"
#include "ov054/code_02168bac_ov054.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02010094.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f624.h"
#include "main/code_020204d0.h"

Unk0217084cFn data_ov054_02172644 = &UnkStruct_0217084c::func_ov054_02169290;
Unk0217084cFn data_ov054_02172634 = &UnkStruct_0217084c::func_ov054_0216914c;
Unk0217084cFn data_ov054_0217263c = &UnkStruct_0217084c::func_ov054_02169014;
Unk0217084cFn data_ov054_0217262c = &UnkStruct_0217084c::func_ov054_02168e80;
Unk0217084cFn data_ov054_0217265c = &UnkStruct_0217084c::func_ov054_02168c80;
Unk0217084cFn data_ov054_02172654 = &UnkStruct_0217084c::func_ov054_02168418;
Unk0217084cFn data_ov054_0217264c = &UnkStruct_0217084c::func_ov054_0216821c;

Unk0204c9a4W data_ov054_02170820 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021694e8, 0x14, 0x1b}, 0};
Unk0204c9a4W data_ov054_0217082c = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021694ac, 0x89, 0x71}, 0};
Unk0204c9a4W data_ov054_021707f0 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02169470, 0x8a, 0x72}, 0};
Unk0204c9a4W data_ov054_021707fc = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02169434, 0x8b, 0x73}, 0};
Unk0204c9a4W data_ov054_02170814 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021693f8, 0x8c, 0x74}, 0};
Unk0204c9a4W data_ov054_02170838 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_021693bc, 0x8d, 0x75}, 0};
Unk0204c9a4W data_ov054_02170808 = {{(UnkStruct_0201325c * (*) (void) ) func_ov054_02169380, 0x8e, 0x76}, 0};

extern "C" const u16 data_ov054_0216c43c[6] = {0, 1, 2, 3, 4, 5};

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov054_02168418_inline(s16 *a, s32 b) {
    return a[b] != 0;
}

UnkStruct_0217084c *func_ov054_021694e8(void) {
    return new UnkStruct_0217084c;
}

UnkStruct_02170ec4 *func_ov054_021694ac(void) {
    return new UnkStruct_02170ec4;
}

UnkStruct_02170db0 *func_ov054_02169470(void) {
    return new UnkStruct_02170db0;
}

UnkStruct_02170c9c *func_ov054_02169434(void) {
    return new UnkStruct_02170c9c;
}

UnkStruct_02170b88 *func_ov054_021693f8(void) {
    return new UnkStruct_02170b88;
}

UnkStruct_02170a74 *func_ov054_021693bc(void) {
    return new UnkStruct_02170a74;
}

UnkStruct_02170960 *func_ov054_02169380(void) {
    return new UnkStruct_02170960;
}

BOOL UnkStruct_0217084c::SetCurrentFunc(Unk0217084cFn *a) {
    if (mCurrentFuncEntry != a) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = a;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return 1;
}

void UnkStruct_0217084c::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov054_02172644);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0217084c::func_ov054_02169290() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_0216914c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u32 v3 = (mUnk_408 >> 4) & 0xf;
        u64 v2 = mUnk_3f8 & data_0208af3c;
        if (v2 == mUnk_3f8) {
            if (mUnk_400 != v2) {
                mUnk_400 = v2;
                if ((mUnk_408 & 1) != 0) {
                    func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                } else {
                    func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                }
                if (v3 == 0) {
                    this->RequestEnd();
                }
            }
        } else {
            if (v3 == 2) {
                if (mUnk_400 != v2) {
                    if ((mUnk_408 & 1) != 0) {
                        func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                    } else {
                        func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                    }
                }
            }
            mUnk_400 = v2;
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02169014() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u32 v3 = (mUnk_408 >> 4) & 0xf;
        u64 v2 = mUnk_3f8 & data_0208af3c;
        if (v2 != 0) {
            if (mUnk_400 != v2) {
                mUnk_400 = v2;
                if ((mUnk_408 & 1) != 0) {
                    func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                } else {
                    func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                }
                if (v3 == 0) {
                    this->RequestEnd();
                }
            }
        } else {
            if (v3 == 2) {
                if (mUnk_400 != v2) {
                    if ((mUnk_408 & 1) != 0) {
                        func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                    } else {
                        func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                    }
                }
            }
            mUnk_400 = v2;
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02168e80() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u64 v2 = mUnk_3f8 & data_0208af3c;
        u32 v3 = (mUnk_408 >> 4) & 0xf;
        if ((data_0208af3c & ((u64) 1 << mUnk_414)) != 0) {
            if (mUnk_400 != v2) {
                mUnk_400 = v2;
                u32 v4 = (func_ov000_0209a0e8() >> 16) & 3;
                u8 i;
                u8 v11;
                u8 v6[4];
                u8 v7 = mUnk_415;
                v6[0] = v7;
                u8 v8 = mUnk_416;
                v6[1] = v8;
                u8 v9 = mUnk_417;
                v6[2] = v9;
                u8 v10 = mUnk_418;
                v6[3] = v10;
                for (i = 0; i < 4; i++) {
                    if (v6[i] != 0xff) {
                        v11 = v6[i];
                    }
                }
                if (v4 == 1) {
                    v7 = v8;
                } else if (v4 == 2) {
                    v7 = v9;
                } else if (v4 == 3) {
                    v7 = v10;
                }
                if (v7 != 0xff) {
                    v11 = v7;
                }
                if ((mUnk_408 & 1) != 0) {
                    func_ov000_020995a4(v11, 0, 0, 0, 0);
                } else {
                    func_ov000_020995a4(v11, 0, 1, 0, 0);
                }
                if (v3 == 0) {
                    this->RequestEnd();
                }
            }
        } else {
            mUnk_400 = v2;
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02168c80() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u64 v3 = mUnk_3f8 & data_0208af3c;
        u32 v4 = (mUnk_408 >> 4) & 0xf;
        u8 v2 = mUnk_416 ^ 1;
        u8 v5 = 0;
        if (mUnk_417 == 0) {
            if ((data_0208af3c & ((u64) 1 << mUnk_415)) != 0) {
                v5++;
            }
        } else {
            if ((data_0208af3c & ((u64) 1 << mUnk_415)) == 0) {
                v5++;
            }
        }
        if (v5 != 0) {
            if (mUnk_400 != v3) {
                mUnk_400 = v3;
                if ((mUnk_408 & 1) != 0) {
                    func_ov000_020995a4(mUnk_414, (u8) mUnk_40c, 0, v2, 0);
                } else {
                    func_ov000_020995a4(mUnk_414, (u8) mUnk_40c, 1, v2, 0);
                }
                if (v4 == 0) {
                    this->RequestEnd();
                }
            }
        } else {
            if (v4 == 2) {
                if (mUnk_400 != v3) {
                    if ((mUnk_408 & 1) != 0) {
                        func_ov000_020995a4(mUnk_414, (u8) mUnk_40c, 1, v2, 0);
                    } else {
                        func_ov000_020995a4(mUnk_414, (u8) mUnk_40c, 0, v2, 0);
                    }
                }
            }
            mUnk_400 = v3;
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02168bac() {
    s32 v1[4];
    Unk0209b040A *v2 = (Unk0209b040A *) data_0208b168[6];
    u8 *v3 = gEntryFlagTable;
    func_0201eef8(mUnk_416, v1);
    s32 v4 = v1[0] + v1[2];
    s32 v5 = v1[1] - v1[3];
    for (; v2->mUnk_00 != 0xffff; v2++, v3++) {
        s32 v6 = v2->mUnk_02 << 16;
        s32 v7 = -(v2->mUnk_04 << 16);
        if ((data_ov000_020c529c[v2->mUnk_00].mUnk_10 & 0x2000) == 0 && v1[0] <= v6 && v6 <= v4 && v1[1] >= v7 &&
            v7 >= v5) {
            if ((*v3 & 8) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_02168418() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
    } else if (v1 != -1) {
        u8 v2 = 0;
        if (mUnk_415 == 0xff) {
            v2 |= 1;
        } else {
            s32 v3[4];
            u8 v6;
            UnkStruct_021284e8 *v7;
            UnkStruct_021284e8 *v8;
            UnkStruct_02039208 *v9;
            UnkStruct_02039208 *v10;
            func_0201eef8(mUnk_415, v3);
            s32 v4 = v3[0] + v3[2];
            s32 v5 = v3[1] - v3[3];
            if (mUnk_419 != 0) {
                v6 = mUnk_419 - 1;
                if (GetSlotCount() == 2) {
                    v7 = GetObjectBySlot(0);
                    v8 = GetObjectBySlot(1);
                    if (v6 == v7->mUnk_11e || v6 == v8->mUnk_11e) {
                        if (v6 == v8->mUnk_11e) {
                            v7 = v8;
                        }
                        v9 = &v7->mUnk_5c;
                        if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                            v2 |= 1;
                        }
                    }
                } else {
                    v7 = GetCurrentSlotObject();
                    if (v6 == v7->mUnk_11e) {
                        v9 = &v7->mUnk_5c;
                        if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                            v2 |= 1;
                        }
                    }
                }
            } else {
                if (GetSlotCount() == 2) {
                    v7 = GetObjectBySlot(v2);
                    v8 = GetObjectBySlot(1);
                    v9 = &v7->mUnk_5c;
                    v10 = &v8->mUnk_5c;
                    if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                        v2 |= 1;
                    }
                    if (v3[0] <= v10->x && v10->x <= v4 && v3[1] >= v10->y && v10->y >= v5) {
                        v2 |= 1;
                    }
                } else {
                    v7 = GetCurrentSlotObject();
                    v9 = &v7->mUnk_5c;
                    if (v3[0] <= v9->x && v9->x <= v4 && v3[1] >= v9->y && v9->y >= v5) {
                        v2 |= 1;
                    }
                }
            }
        }
        if (mUnk_416 == 0xff) {
            v2 |= 2;
        } else if (func_ov054_02168bac() != 0) {
            v2 |= 2;
        }
        if (mUnk_417 == 0) {
            v2 |= 4;
        } else {
            if (mUnk_419 != 0) {
                u8 v6 = mUnk_419 - 1;
                if (GetSlotCount() == 2) {
                    UnkStruct_021284e8 *v7 = GetObjectBySlot(0);
                    UnkStruct_021284e8 *v8 = GetObjectBySlot(1);
                    if (v6 == v7->mUnk_11e || v6 == v8->mUnk_11e) {
                        if (v6 == v8->mUnk_11e) {
                            v7 = v8;
                        }
                        u16 v13 = data_ov054_0216c43c[mUnk_417 - 1];
                        if (v13 == v7->mPower) {
                            v2 |= 4;
                        }
                    }
                } else {
                    UnkStruct_021284e8 *v7 = GetCurrentSlotObject();
                    if (mUnk_417 >= 7) {
                        if (func_ov054_02168418_inline(data_0208b350, v7->mUnk_11e)) {
                            v2 |= 4;
                        }
                    } else if (v6 == v7->mUnk_11e) {
                        u16 v13 = data_ov054_0216c43c[mUnk_417 - 1];
                        if (v13 == v7->mPower) {
                            v2 |= 4;
                        }
                    }
                }
            } else {
                if (GetSlotCount() == 2) {
                    UnkStruct_021284e8 *v7 = GetObjectBySlot(0);
                    UnkStruct_021284e8 *v8 = GetObjectBySlot(1);
                    u16 v9 = data_ov054_0216c43c[mUnk_417 - 1];
                    if (v9 == v7->mPower) {
                        v2 |= 4;
                    }
                    if (v9 == v8->mPower) {
                        v2 |= 4;
                    }
                } else {
                    UnkStruct_021284e8 *v7 = GetCurrentSlotObject();
                    if (mUnk_417 >= 7) {
                        if (func_ov054_02168418_inline(data_0208b350, v7->mUnk_11e)) {
                            v2 |= 4;
                        }
                    } else {
                        u16 v13 = data_ov054_0216c43c[mUnk_417 - 1];
                        if (v13 == v7->mPower) {
                            v2 |= 4;
                        }
                    }
                }
            }
        }
        if (mUnk_418 == 0) {
            v2 |= 8;
        } else {
            if (mUnk_419 != 0) {
                u8 v6 = mUnk_419 - 1;
                if (GetSlotCount() == 2) {
                    UnkStruct_021284e8 *v7 = GetObjectBySlot(0);
                    UnkStruct_021284e8 *v8 = GetObjectBySlot(1);
                    if (v6 == v7->mUnk_11e || v6 == v8->mUnk_11e) {
                        if (v6 == v8->mUnk_11e) {
                            v7 = v8;
                        }
                        u8 v9 = mUnk_418;
                        if (v9 == 1) {
                            if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                                v2 |= 8;
                            }
                        }
                        if (v9 == 2) {
                            if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                                v2 |= 8;
                            }
                        } else if (v9 == 3) {
                            if ((v7->mUnk_778 & 0x10000) != 0) {
                                v2 |= 8;
                            }
                        }
                    }
                } else {
                    UnkStruct_021284e8 *v7 = GetCurrentSlotObject();
                    if (v6 == v7->mUnk_11e) {
                        u8 v9 = mUnk_418;
                        if (v9 == 1) {
                            if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                                v2 |= 8;
                            }
                        }
                        if (v9 == 2) {
                            if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                                v2 |= 8;
                            }
                        } else if (v9 == 3) {
                            if ((v7->mUnk_778 & 0x10000) != 0) {
                                v2 |= 8;
                            }
                        }
                    }
                }
            } else {
                if (GetSlotCount() == 2) {
                    UnkStruct_021284e8 *v7 = GetObjectBySlot(0);
                    UnkStruct_021284e8 *v8 = GetObjectBySlot(1);
                    u8 v9 = mUnk_418;
                    if (v9 == 1) {
                        if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                            v2 |= 8;
                        }
                        if ((v8->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 2) {
                        if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                            v2 |= 8;
                        }
                        if ((v8->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 3) {
                        if ((v7->mUnk_778 & 0x10000) != 0) {
                            v2 |= 8;
                        }
                        if ((v8->mUnk_778 & 0x10000) != 0) {
                            v2 |= 8;
                        }
                    }
                } else {
                    UnkStruct_021284e8 *v7 = GetCurrentSlotObject();
                    u8 v9 = mUnk_418;
                    if (v9 == 1) {
                        if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) != 0) {
                            v2 |= 8;
                        }
                    }
                    if (v9 == 2) {
                        if ((v7->mUnk_1d0.mUnk_7c & 0x1f40) == 0) {
                            v2 |= 8;
                        }
                    } else if (v9 == 3) {
                        if ((v7->mUnk_778 & 0x10000) != 0) {
                            v2 |= 8;
                        }
                    }
                }
            }
        }
        u64 v10 = mUnk_3f8 & data_0208af3c;
        u8 v12 = 0;
        u32 v11 = (mUnk_408 >> 4) & 0xf;
        if (v2 == 0xf) {
            if ((mUnk_408 & 1) != 0) {
                if (v10 != 0) {
                    func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                    v12++;
                }
            } else {
                if (v10 == 0) {
                    func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                    v12++;
                }
            }
            if (v11 == 0 && v12 != 0) {
                this->RequestEnd();
            }
        } else if (v11 == 2) {
            if ((mUnk_408 & 1) != 0) {
                if (v10 == 0) {
                    func_ov000_020995a4(mUnk_414, 0, 1, 0, 0);
                }
            } else {
                if (v10 != 0) {
                    func_ov000_020995a4(mUnk_414, 0, 0, 0, 0);
                }
            }
        }
    }
    return 1;
}

BOOL UnkStruct_0217084c::func_ov054_0216821c() {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_412 = 0;
    } else if (v1 != -1) {
        if (mUnk_40c != 0) {
            mUnk_40c -= 1;
        }
        if (mUnk_412 == 0) {
            if ((data_0208af3c & ((u64) 1 << mUnk_419)) != 0) {
                mUnk_412 = 1;
                mUnk_40c = mUnk_40e;
                mUnk_413 = mUnk_419 + 1;
            }
        } else if (mUnk_412 == 1) {
            if (mUnk_40c == 0) {
                mUnk_40c = mUnk_40e;
                func_ov000_020995a4(mUnk_413, 0, 1, 0, 0);
                mUnk_413 = mUnk_413 + 1;
                if (mUnk_413 > mUnk_414) {
                    if (mUnk_416 != 0) {
                        mUnk_412 = 2;
                    } else {
                        this->RequestEnd();
                    }
                }
            }
        } else if (mUnk_412 == 2) {
            if ((data_0208af3c & ((u64) 1 << mUnk_419)) == 0) {
                mUnk_412 = 3;
                mUnk_40c = mUnk_40e;
                mUnk_413 = mUnk_419 + 1;
            }
        } else {
            if (mUnk_40c == 0) {
                mUnk_40c = mUnk_40e;
                func_ov000_020995a4(mUnk_413, 0, 0, 0, 0);
                mUnk_413 = mUnk_413 + 1;
                if (mUnk_413 > mUnk_414) {
                    mUnk_412 = 0;
                }
            }
        }
    }
    return 1;
}

s32 UnkStruct_0217084c::TryInitOnCreate() {
    u16 v1 = mUnk_0c;
    mUnk_408 = mUnk_08;
    mUnk_3f8 = 0;
    mUnk_400 = 0;
    mUnk_414 = data_ov000_020ca2a4.mUnk_00b[0] - 1;
    mUnk_3b4 = 1;
    if (v1 == 0x89) {
        if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            mUnk_3f8 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
        }
        u8 v2 = mUnk_408 >> 24;
        if (v2 != 0) {
            mUnk_3f8 |= (u64) 1 << (v2 - 1);
        }
        u8 v3 = mUnk_408 >> 16;
        if (v3 != 0) {
            mUnk_3f8 |= (u64) 1 << (v3 - 1);
        }
        u8 v4 = mUnk_408 >> 8;
        if (v4 != 0) {
            mUnk_3f8 |= (u64) 1 << (v4 - 1);
        }
        SetCurrentFunc(&data_ov054_02172634);
    } else if (v1 == 0x8a) {
        if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            mUnk_3f8 |= (u64) 1 << (data_ov000_020ca2a4.mUnk_00b[1] - 1);
        }
        u8 v5 = mUnk_408 >> 24;
        if (v5 != 0) {
            mUnk_3f8 |= (u64) 1 << (v5 - 1);
        }
        u8 v6 = mUnk_408 >> 16;
        if (v6 != 0) {
            mUnk_3f8 |= (u64) 1 << (v6 - 1);
        }
        u8 v7 = mUnk_408 >> 8;
        if (v7 != 0) {
            mUnk_3f8 |= (u64) 1 << (v7 - 1);
        }
        SetCurrentFunc(&data_ov054_0217263c);
    } else if (v1 == 0x8b) {
        mUnk_415 = mUnk_416 = mUnk_417 = mUnk_418 = 0xff;
        if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
            mUnk_415 = data_ov000_020ca2a4.mUnk_00b[1] - 1;
        }
        u8 v8 = mUnk_408 >> 24;
        if (v8 != 0) {
            mUnk_416 = v8 - 1;
        }
        u8 v9 = mUnk_408 >> 16;
        if (v9 != 0) {
            mUnk_417 = v9 - 1;
        }
        u8 v10 = mUnk_408 >> 8;
        if (v10 != 0) {
            mUnk_418 = v10 - 1;
        }
        mUnk_3f8 |= (u64) 1 << mUnk_414;
        SetCurrentFunc(&data_ov054_0217262c);
    } else if (v1 == 0x8c) {
        mUnk_40c = (u8) (mUnk_408 >> 24);
        mUnk_417 = (mUnk_408 >> 16) & 0xf;
        mUnk_416 = (mUnk_408 >> 20) & 0xf;
        mUnk_415 = data_ov000_020ca2a4.mUnk_00b[1] - 1;
        mUnk_3f8 |= (u64) 1 << mUnk_415;
        SetCurrentFunc(&data_ov054_0217265c);
    } else if (v1 == 0x8d) {
        mUnk_419 = data_ov000_020ca2a4.mUnk_00b[1];
        mUnk_415 = mUnk_408 >> 24;
        mUnk_416 = mUnk_408 >> 16;
        mUnk_417 = (mUnk_408 >> 12) & 0xf;
        mUnk_418 = (mUnk_408 >> 8) & 0xf;
        mUnk_3f8 |= (u64) 1 << mUnk_414;
        SetCurrentFunc(&data_ov054_02172654);
    } else if (v1 == 0x8e) {
        mUnk_419 = data_ov000_020ca2a4.mUnk_00b[1] - 1;
        mUnk_415 = mUnk_408 >> 24;
        mUnk_413 = mUnk_419;
        mUnk_416 = (mUnk_408 >> 4) & 0xf;
        mUnk_40e = mUnk_415 * 10;
        SetCurrentFunc(&data_ov054_0217264c);
    } else {
        u32 v11 = mUnk_408;
        s32 v12 = 0;
        BOOL v13 = 0;
        if ((v11 & 1) == 0) {
            if ((v11 & 0x10) != 0) {
                v13 = 1;
                v12 = (u8) (mUnk_08 >> 24);
            }
            if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
                func_ov000_020995a4((data_ov000_020ca2a4.mUnk_00b[0] - 1), v12, v13, 0, 0);
            }
            if (data_ov000_020ca2a4.mUnk_00b[1] != 0) {
                func_ov000_020995a4((data_ov000_020ca2a4.mUnk_00b[1] - 1), v12, v13, 0, 0);
            }
        }
        this->RequestEnd();
    }
    return 1;
}

void UnkStruct_0217084c::func_ov054_02167be4() {
    if (GetSlotCount() == 1) {
        UnkStruct_021284e8 *v1 = GetObjectBySlot(data_020887f0);
        if (v1->mUnk_2be == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(0);
    } else {
        u8 v2 = GetObjectBySlot(0)->mUnk_2be;
        u8 v3 = GetObjectBySlot(1)->mUnk_2be;
        if (v2 == mUnk_2be) {
            return;
        }
        if (v3 == mUnk_2be) {
            return;
        }
        RequestEndAndAdjustEntry(0);
    }
}

BOOL UnkStruct_0217084c::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    func_ov054_02167be4();
    return 1;
}

void UnkStruct_0217084c::NotifyEndRequested() {}

s32 UnkStruct_0217084c::Release() {
    return 1;
}
