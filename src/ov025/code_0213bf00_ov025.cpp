#include "ov025/code_0213bf00_ov025.h"
#include "ov025/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "main/code_02010094.h"
#include "main/code_0200da60.h"
#include "main/code_0201e64c.h"
#include "main/code_020204d0.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

const u8 data_ov025_021413d4[] = {6, 7, 0, 0};
const u16 data_ov025_021413d8[] = {0x38, 0x18, 0x28, 8};
const u32 data_ov025_021413e0[] = {0x10000, 0, 0, 0xffff0000};

Unk0204c9a4W data_ov025_021416b0 = {{func_ov025_0213cf48, 0x3c, 0x4a}, func_ov025_0213cf30};

UnkStruct_0201325c *func_ov025_0213cf48(void) {
    return new UnkStruct_021416c4;
}

BOOL func_ov025_0213cf30(void) {
    LoadPukupukuFilesAndTexPlttBase();
    return TRUE;
}

BOOL UnkStruct_021416c4::SetCurrentFunc(Unk021416c4Fn *newFuncEntry) {
    if (mCurrentFuncEntry != newFuncEntry) {
        if (mCurrentFuncEntry != 0) {
            mCurrentFuncStep = -1;
            (this->*(*mCurrentFuncEntry))();
        }
        mCurrentFuncEntry = newFuncEntry;
        mCurrentFuncStep = 0;
        (this->*(*mCurrentFuncEntry))();
    }
    return TRUE;
}

void UnkStruct_021416c4::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov025_02141e28);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_021416c4::func_ov025_0213cdec(UnkStruct_021284e8 *a) {
    s32 v1[4];
    func_0201eef8(mUnk_43a, v1);
    s32 v3 = v1[0];
    s32 v4 = v3 + v1[2];
    s32 v5 = v1[1];
    s32 v6 = v5 - v1[3];
    UnkStruct_02039208 *v2 = &a->mUnk_5c;
    if (v3 <= v2->x && v2->x <= v4 && v5 >= v2->y && v2->y >= v6) {
        return TRUE;
    }
    return FALSE;
}

static inline UnkStruct_021284e8 *func_ov025_0213c544_inline(u32 a) {
    return GetObjectBySlot(a);
}

void UnkStruct_021416c4::func_ov025_0213cc8c(UnkStruct_021284e8 *a, s32 b) {
    UnkStruct_02039208 v1(0, 0, 0x80000);
    u8 v2 = 0;
    s8 v3 = a->mUnk_11e;
    if (a->mUnk_b4 <= -0x800) {
        v2 = 1;
    }
    s32 c;
    v1.x = data_ov000_020cae1c[v3] + data_ov000_020cada4[v3] + 0x8000;
    u32 v4;
    if (v2 != 0) {
        v4 = 0;
    } else {
        v4 = (AdvanceRandomAndSetCaller() & 0x7fff) * 2 >> 15;
    }
    u8 v5 = (AdvanceRandomAndSetCaller() & 0x7fff) * 8 >> 15;
    if (mUnk_438 == v5) {
        v5 = v5 + 2;
        v5 = v5 & 7;
    }
    mUnk_438 = v5;
    v1.y = -0x20000 - (data_ov000_020cad94[v3] + (v5 << 16));
    UnkStruct_0201325c *v6 = func_ov000_020a0b64(0x1c, mUnk_43b | 0x80000000 | v4 << 12, &v1, 0, 0, 0);
    if (v6 != 0) {
        mUnk_3f4[b] = v6->mUnk_04;
        c = data_ov000_020cad94[v3];
        v1.x = data_ov000_020cae1c[v3] + 0x80000;
        v1.y = -0x10000 - c;
        ((UnkStruct_020986e0 *) v6)->func_ov000_020988f0(&v1);
    }
}

s32 UnkStruct_021416c4::func_ov025_0213cc3c() {
    s32 v1;
    for (v1 = 0; v1 < 2; v1++) {
        if (mUnk_3f4[v1] == 0) {
            break;
        }
        if (func_0204d6a8(mUnk_3f4[v1]) == 0) {
            mUnk_3f4[v1] = 0;
            break;
        }
    }
    return v1;
}

BOOL UnkStruct_021416c4::func_ov025_0213cb90() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_432 = 8;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_021284e8 *v1 = GetCurrentSlotObject();
        if (func_ov025_0213cdec(v1) != 0) {
            if (mUnk_432 != 0) {
                mUnk_432 = mUnk_432 - 1;
            }
            if (mUnk_432 == 0) {
                mUnk_432 = 0x1f;
                s32 v2 = func_ov025_0213cc3c();
                if (v2 < 2) {
                    func_ov025_0213cc8c(v1, v2);
                }
            }
        }
    }
    return TRUE;
}

void UnkStruct_021416c4::func_ov025_0213c7ec(UnkStruct_021284e8 *a) {
    s32 v11;
    u8 v1 = 0;
    UnkStruct_02039208 v2(0, 0, 0x80000);
    u8 v6;
    u8 v7;
    u8 i;
    s8 v3 = a->mUnk_11e;
    u8 v4 = a->mUnk_2bd;
    s32 v5 = a->mUnk_b4;
    v6 = (AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15;
    if (mUnk_42e & (1 << v6)) {
        v6 = v6 - 1;
        if ((s8) v6 < 0) {
            v6 = 3;
        }
        for (i = 0; i < 4; i++) {
            if ((mUnk_42e & (1 << v6)) == 0) {
                break;
            }
            v6 = v6 - 1;
            if ((s8) v6 < 0) {
                v6 = 3;
            }
        }
    }
    v7 = (AdvanceRandomAndSetCaller() & 0x7fff) * 9 >> 15;
    if (mUnk_430 & (1 << v7)) {
        v7 = v7 - 1;
        if ((s8) v7 < 0) {
            v7 = 8;
        }
        for (i = 0; i < 8; i++) {
            if ((mUnk_430 & (1 << v7)) == 0) {
                break;
            }
            v7 = v7 - 1;
            if ((s8) v7 < 0) {
                v7 = 8;
            }
        }
    }
    if (mUnk_43b != 6) {
        if (v4 != 0) {
            v11 = 0;
            v2.x = data_ov000_020cae1c[v3] - 0x10000 - (v6 << 16);
        } else {
            v11 = 1;
            v2.x = data_ov000_020cae1c[v3] + data_ov000_020cada4[v3] + 0x8000 + (v6 << 16);
        }
    } else {
        if (v5 <= -0x800) {
            v1 = 1;
        }
        v2.x = data_ov000_020cae1c[v3] + data_ov000_020cada4[v3] + 0x8000 + (v6 << 16);
        v11 = 1;
    }
    u8 v8 = (AdvanceRandomAndSetCaller() & 0x7fff) * 9 >> 15;
    s32 v9;
    if (v1 != 0) {
        v9 = 0;
    } else {
        if (mUnk_428 == 1) {
            v9 = 0;
        } else if (mUnk_428 != 2) {
            v9 = 1;
        } else {
            v9 = (AdvanceRandomAndSetCaller() & 0x7fff) * 2 >> 15;
        }
        if (mUnk_42a & (1 << v8)) {
            v8 = v8 - 2;
            if ((s8) v8 < 0) {
                v8 = 8;
            }
            for (i = 0; i < 9; i++) {
                if ((mUnk_42a & (1 << v8)) == 0) {
                    break;
                }
                v8 = v8 - 1;
                if ((s8) v8 < 0) {
                    v8 = 8;
                }
            }
        }
    }
    mUnk_42e = mUnk_42e | (1 << v6);
    mUnk_430 = mUnk_430 | (1 << v7);
    mUnk_42a = mUnk_42a | (1 << v8);
    v2.y = -0x20000 - (data_ov000_020cad94[v3] + (v7 << 16));
    UnkStruct_0201325c *v10 = func_ov000_020a0b64(0x1c, mUnk_43b | (v11 << 31) | (v9 << 12), &v2, 0, 0, 0);
    if (v10 != 0) {
        v2.x = data_ov000_020cae1c[v3] + 0x80000;
        v2.y = -0x10000 - data_ov000_020cad94[v3];
        ((UnkStruct_020986e0 *) v10)->func_ov000_020988f0(&v2);
    }
    if (mUnk_428 != 0) {
        mUnk_428 = mUnk_428 - 1;
    }
    if (mUnk_428 == 0) {
        mUnk_42c = (mUnk_42c + 1) & 1;
        mUnk_434 = mUnk_434 + 1;
        if (mUnk_42c == 0) {
            mUnk_42a = 0;
        }
    }
}

void UnkStruct_021416c4::func_ov025_0213c628(UnkStruct_021284e8 *a, UnkStruct_021284e8 *b, u8 c) {
    u8 v1 = 0;
    UnkStruct_02039208 v2;
    v2.x = 0;
    v2.y = 0;
    v2.z = 0x80000;
    s8 v5 = b->mUnk_11e;
    u8 v3 = a->mUnk_2bd;
    s8 v4 = a->mUnk_11e;
    if (v3 != 0) {
        v2.x = data_ov000_020cae1c[v4] - 0x10000;
    } else {
        v1 = 1;
        v2.x = data_ov000_020cae1c[v4] + data_ov000_020cada4[v4] + 0x8000;
    }
    if (mUnk_439 != 0) {
        v2.y = a->mUnk_5c.y + a->mUnk_8c.y;
    } else {
        v2.y = ((((func_ov000_0209a0e8() >> 18) & 0x7f) + 0x20) << 12) - data_ov000_020cad94[v4];
    }
    v2.y = v2.y + data_ov025_021413e0[c];
    Unk0200ace4 v6;
    v6.mUnk_00 = mUnk_384.mUnk_04 << 12;
    v6.mUnk_04 = mUnk_384.mUnk_08 << 12;
    v6.mUnk_08 = mUnk_36c.mUnk_04 << 11;
    v6.mUnk_0c = mUnk_36c.mUnk_08 << 11;
    if (func_0200ae9c((Unk0200ace4 *) &v2, &v6, v5) == 0) {
        if (v3 != 0) {
            v2.x = data_ov000_020cae1c[v5] - 0x10000;
        } else {
            v2.x = data_ov000_020cae1c[v5] + data_ov000_020cada4[v5] + 0x8000;
        }
    }
    UnkStruct_0201325c *v7 = func_ov000_020a0b64(0x1c, mUnk_43b | (v1 << 31), &v2, 0, 0, 0);
    if (v7 != 0) {
        v2.x = data_ov000_020cae1c[v4] + 0x80000;
        v2.y = -0x10000 - data_ov000_020cad94[v4];
        ((UnkStruct_020986e0 *) v7)->func_ov000_020988f0(&v2);
    }
}

void UnkStruct_021416c4::func_ov025_0213c544() {
    if (GetSlotCount() == 1) {
        UnkStruct_021284e8 *v4 = GetCurrentSlotObject();
        if (func_ov025_0213cdec(v4) != 0) {
            s32 v2 = mUnk_400.x - v4->mUnk_5c.x;
            if (v2 < 0) {
                v2 = -v2;
            }
            mUnk_420 = mUnk_420 + v2;
        }
        mUnk_400.x = v4->mUnk_5c.x;
        return;
    }
    UnkStruct_021284e8 *v3 = func_ov025_0213c544_inline(0);
    UnkStruct_021284e8 *v1 = GetObjectBySlot(1);
    if (func_ov025_0213cdec(v3) != 0) {
        s32 v2 = mUnk_400.x - v3->mUnk_5c.x;
        if (v2 < 0) {
            v2 = -v2;
        }
        mUnk_420 = mUnk_420 + v2;
    }
    mUnk_400.x = v3->mUnk_5c.x;
    if (func_ov025_0213cdec(v1) != 0) {
        s32 v2 = mUnk_410.x - v1->mUnk_5c.x;
        if (v2 < 0) {
            v2 = -v2;
        }
        mUnk_420 = mUnk_420 + v2;
    }
    mUnk_410.x = v1->mUnk_5c.x;
}

BOOL UnkStruct_021416c4::func_ov025_0213c13c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_432 = 8;
        mUnk_420 = 0;
        mUnk_436 = 0;
    } else if (mCurrentFuncStep != -1) {
        u8 v5 = 0;
        UnkStruct_021284e8 *v4;
        UnkStruct_021284e8 *v6;
        if (GetSlotCount() == 1) {
            v4 = GetCurrentSlotObject();
        } else {
            v4 = GetObjectBySlot(0);
            v6 = GetObjectBySlot(1);
        }
        if (mUnk_428 != 0) {
            if (mUnk_428 == 1) {
                if (mUnk_436 != 0) {
                    mUnk_436 = mUnk_436 - 1;
                    v5 = 1;
                }
            }
            if (v5 == 0) {
                func_ov025_0213c7ec(v4);
            }
        }
        if (v4->mUnk_5c.x - mUnk_400.x >= 0) {
            func_ov025_0213c544();
        } else {
            mUnk_432 = mUnk_432 + 1;
            mUnk_400.x = v4->mUnk_5c.x;
            if (GetSlotCount() != 1) {
                mUnk_410.x = v6->mUnk_5c.x;
            }
        }
        s32 v2;
        if (mUnk_43b != 6) {
            v2 = 0x80000;
        } else {
            v2 = 0xc0000;
        }
        if (mUnk_432 != 0) {
            mUnk_432 = mUnk_432 - 1;
        }
        if (mUnk_432 == 0 || mUnk_420 > v2) {
            v5 = 0;
            if (mUnk_432 == 0) {
                v5 += 1;
            }
            if (mUnk_43b != 6) {
                mUnk_432 = (func_ov000_0209a0e8() >> 16 & 0x3f) + 0x140;
            } else {
                mUnk_432 = (func_ov000_0209a0e8() >> 16 & 0x1f) + 0x240;
            }
            mUnk_420 = 0;
            if (GetSlotCount() == 1) {
                u8 v7 = 1;
                v4 = GetCurrentSlotObject();
                BOOL v8 = (v4->mUnk_7a9 == 6) ? (1) : (0);
                if (v8 != 0) {
                    if (v5 == 0) {
                        v7 = 0;
                    }
                }
                if (v7 != 0) {
                    if (func_ov025_0213cdec(v4) != 0) {
                        if (mUnk_43b != 6) {
                            if ((mUnk_434 & 7) == 5) {
                                mUnk_428 = 2;
                            } else {
                                mUnk_428 = 1;
                            }
                        } else {
                            if ((mUnk_434 & 7) == 5) {
                                mUnk_428 = 2;
                            } else {
                                mUnk_428 = 3;
                            }
                        }
                        mUnk_42e = 0;
                        mUnk_430 = 0;
                        mUnk_436 = data_ov025_021413d8[(AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15];
                        func_ov025_0213c7ec(v4);
                    }
                }
            } else {
                v4 = GetObjectBySlot(0);
                v6 = GetObjectBySlot(1);
                u8 v9 = 0;
                if (func_ov025_0213cdec(v4) != 0) {
                    v9 |= 1;
                }
                if (func_ov025_0213cdec(v6) != 0) {
                    v9 = v9 | 2;
                }
                if (v5 == 0) {
                    BOOL v8 = (v4->mUnk_7a9 == 6) ? (1) : (0);
                    if (v8 != 0) {
                        v9 = v9 & ~1;
                    }
                    v8 = (v6->mUnk_7a9 == 6) ? (1) : (0);
                    if (v8 != 0) {
                        v9 = v9 & ~2;
                    }
                }
                if (v9 != 0) {
                    if (v9 == 3) {
                        v5 = func_ov000_0209a0e8() >> 18 & 2;
                        func_ov025_0213c628(v4, v6, v5);
                        func_ov025_0213c628(v6, v4, v5 + 1);
                    } else {
                        if (v9 == 2) {
                            v4 = v6;
                        }
                        if (mUnk_43b != 6) {
                            if ((mUnk_434 & 7) == 5) {
                                mUnk_428 = 2;
                            } else {
                                mUnk_428 = 1;
                            }
                        } else {
                            if ((mUnk_434 & 7) == 5) {
                                mUnk_428 = 2;
                            } else {
                                mUnk_428 = 3;
                            }
                        }
                        mUnk_42e = 0;
                        mUnk_430 = 0;
                        mUnk_436 = data_ov025_021413d8[(AdvanceRandomAndSetCaller() & 0x7fff) * 4 >> 15];
                        func_ov025_0213c7ec(v4);
                    }
                }
            }
        }
    }
    return TRUE;
}

s32 UnkStruct_021416c4::TryInitOnCreate() {
    u32 v1 = mUnk_08;
    mUnk_439 = v1 & 0xf;
    u8 v2 = (v1 >> 4) & 0xf;
    mUnk_43b = data_ov025_021413d4[v2];
    mUnk_43a = v1 >> 8;
    mUnk_428 = 0;
    mUnk_42a = 0;
    mUnk_42e = 0;
    mUnk_430 = 0;
    mUnk_42c = 0;
    mUnk_434 = 0;
    mUnk_438 = 0xff;
    for (s32 i = 0; i < 2; i++) {
        mUnk_3f4[i] = 0;
    }
    mUnk_11d = 0;
    mUnk_3b4 = 1;
    if (mUnk_43b == 6) {
        SetCurrentFunc(&data_ov025_02141e20);
    } else {
        SetCurrentFunc(&data_ov025_02141e28);
    }
    return TRUE;
}

void UnkStruct_021416c4::func_ov025_0213bfec() {
    if (GetSlotCount() == 1) {
        u8 v3 = GetObjectBySlot(data_020887f0)->mUnk_2be;
        if (v3 != mUnk_2be) {
            RequestEndAndAdjustEntry(1);
        }
        return;
    }
    u8 v1 = GetObjectBySlot(0)->mUnk_2be;
    u8 v2 = GetObjectBySlot(1)->mUnk_2be;
    if (v1 == mUnk_2be) {
        return;
    }
    if (v2 == mUnk_2be) {
        return;
    }
    RequestEndAndAdjustEntry(1);
}

s32 UnkStruct_021416c4::AdvanceOnExecute() {
    AdvanceCurrentFuncOrDefault();
    func_ov025_0213bfec();
    return TRUE;
}

inline UnkStruct_021416c4::~UnkStruct_021416c4() {}

Unk021416c4Fn data_ov025_02141e20 = &UnkStruct_021416c4::func_ov025_0213cb90;
Unk021416c4Fn data_ov025_02141e28 = &UnkStruct_021416c4::func_ov025_0213c13c;
