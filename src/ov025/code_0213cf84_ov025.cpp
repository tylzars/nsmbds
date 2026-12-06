#include "ov025/code_0213cf84_ov025.h"
#include "ov025/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020d775c.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208b6e8.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_02045760.h"
#include "main/code_02009560.h"
#include "main/code_020204d0.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_02098a10_inline(UnkStruct_020986e0 *a) {
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) a;
    return p->mUnk_79c != 0 || p->mUnk_7c1 != 0;
}

static inline Unk0213cf84Fn func_ov025_0213e398_inline();
static inline Unk0213cf84Fn func_ov025_0213df5c_inline();

const u8 data_ov025_021413f0[] = {0, 1, 2, 3};
const u16 data_ov025_021413f8[] = {0, 2};
const s16 data_ov025_021413fc[] = {0x400, -0x400};
const s16 data_ov025_021413f4[] = {0x4000, -0x4000};
Unk0213cf84Fn data_ov025_02141e54 = func_ov025_0213e398_inline();
const s32 data_ov025_02141410[] = {-0x100, 0x100};
const s32 data_ov025_02141418[] = {0x68000, -0x68000};
const s32 data_ov025_02141400[] = {-0x1c0, 0x1c0};
const s32 data_ov025_02141450[] = {-0x400, 0x400};
const s32 data_ov025_02141448[] = {-0x100, 0x100};
const s32 data_ov025_02141440[] = {0x800, -0x800};
const s32 data_ov025_02141438[] = {-0x20, 0x20};
const s32 data_ov025_02141430[] = {0xc00, -0xc00};
const s32 data_ov025_02141428[] = {0xc00, -0xc00};
const s32 data_ov025_02141420[] = {-0x600, 0x600};
const u16 data_ov025_02141458[] = {0x80, 0x68, 0x50, 0x38, 0x20, 0};
const s32 data_ov025_02141464[] = {0x10000, 0x20000, 0x30000};
const s32 data_ov025_02141470[] = {-1, 0, 0x14000, 0};
const Unk0216c014 data_ov025_02141480 = {0, 0, 0, {0}};
const s32 data_ov025_02141490[] = {0, 0x9000, 0, -0x9000};
const Unk020a47a0 data_ov025_021414a0[] = {{0, 0x2000, 0x8000, 0x6000, 5, 0, 0x93, 0x406, 0, func_ov000_02098c78}};

Unk0204c9a4W data_ov025_0214180c = {{func_ov025_0213edb4, 0x1e, 0x2a}, func_ov025_0213ed3c};
Unk0204c9a4W data_ov025_02141800 = {{func_ov025_0213edf8, 0x1c, 0x28}, func_ov025_0213ed3c};

UnkStruct_0201325c *func_ov025_0213edf8(void) {
    return new UnkStruct_0213cf84;
}

UnkStruct_0201325c *func_ov025_0213edb4(void) {
    return new UnkStruct_0213ee30;
}

BOOL func_ov025_0213ed3c(void) {
    void *v1 = func_02009c64(0x5bc, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResMdl *v3 = OFFSET_PTR(NNSG3dResMdl, v2, *(u32 *) ((u8 *) v2 + v2->mDict.mOfsEntry + 12));
        Unk020207f4A *v4 = OFFSET_PTR(Unk020207f4A, v3, v3->mOfsMat);
        Unk020207f4B *v5 = OFFSET_PTR(Unk020207f4B, v4, *(u32 *) ((u8 *) v4 + v4->mUnk_04.mOfsEntry + 8));
        data_ov025_02141e30 = v5->mUnk_1c;
    }
    func_02009c64(0x5bb, 0);
    return TRUE;
}

BOOL UnkStruct_0213cf84::SetCurrentFunc(Unk0213cf84Fn *newFuncEntry) {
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

void UnkStruct_0213cf84::AdvanceCurrentFuncOrDefault() {
    if (mCurrentFuncEntry == 0) {
        SetCurrentFunc(&data_ov025_02141e54);
    }
    (this->*(*mCurrentFuncEntry))();
}

BOOL UnkStruct_0213cf84::func_ov025_0213ec24() {
    s32 v1 = data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[mUnk_d18];
    if (mUnk_5c.y >= v1) {
        mUnk_5c.y = v1;
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_0213cf84::func_ov025_0213ebc4() {
    if (mUnk_d14 - 4 > 1) {
        return;
    }
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_4bc[i] != 0) {
            UnkStruct_0201325c *v1 = func_0204d6a8(mUnk_4bc[i]);
            if (v1 != 0) {
                ((UnkStruct_ov010_02125228 *) v1)->func_ov010_020d81dc(mUnk_2bd, i);
            }
        }
    }
}

void UnkStruct_0213cf84::ResolveEnemyContact(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    UnkStruct_0213cf84 *v1 = (UnkStruct_0213cf84 *) a->mUnk_04;
    if (b->mUnk_0c == 0xe2) {
        v1->mUnk_d3e = 1;
    }
}

void UnkStruct_0213cf84::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    BOOL v1 = mCurrentFuncEntry == &data_ov025_02141e34;
    if (v1) {
        if (mUnk_340 == 2) {
            return;
        }
        s32 v3 = func_ov000_0209a80c(a, 0x480, 1, 0);
        if (v3 != 0) {
            if (v3 == 2) {
                return;
            }
            StartDefeatedFlight(0, 0, -0x300, 1);
            func_ov000_0209cfc4(b);
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v2 = func_ov000_020a0444(b);
        mUnk_3d2 = 2;
        mUnk_49e = data_ov025_021413f4[v2];
    } else {
        if (func_02098a10_inline(b)) {
            return;
        }
        if (func_ov011_0212bba4(b) == 1) {
            return;
        }
        if (b->func_v25(this, 0, 0x4000, 0) == 0) {
            return;
        }
        u8 v2 = func_ov000_020a0444(b);
        mUnk_3d2 = 2;
        mUnk_49e = data_ov025_021413f4[v2];
    }
}

void UnkStruct_0213cf84::ReactToStomp() {
    mUnk_120.func_ov000_020a4658();
}

s32 UnkStruct_0213cf84::ReactToHazard() {
    if (mUnk_d14 == 2) {
        UnkStruct_020986e0::ReactToHazard();
        return;
    }
    mUnk_120.func_ov000_020a4658();
    mUnk_dc.y = -0x1000;
    StartDefeatedFlight(data_ov025_02141440[mUnk_3e2], 0x1800, -0x100, 0);
    func_02012398(0x70, &mUnk_5c);
}

void UnkStruct_0213cf84::ReactToPlayerAttack() {
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    UnkStruct_020986e0::ReactToPlayerAttack();
    if (mUnk_d14 == 2) {
        mUnk_dc.y = -0x4000;
        mUnk_cc.y = 0x3000;
        mUnk_bc = -0x300;
    } else {
        mUnk_dc.y = -0x1000;
        mUnk_cc.y = 0x1800;
        mUnk_bc = -0x100;
    }
}

void UnkStruct_0213cf84::ReactToEnemyContact() {
    mUnk_120.func_ov000_020a4658();
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        mUnk_dc.y = -0x4000;
        StartDefeatedFlight(data_ov025_02141440[mUnk_2bd], 0x3000, -0x300, 0);
    } else {
        mUnk_dc.y = -0x1000;
        StartDefeatedFlight(data_ov025_02141440[mUnk_2bd], 0x1800, -0x100, 0);
    }
}

void UnkStruct_0213cf84::ReactToProjectile() {
    mUnk_120.func_ov000_020a4658();
    mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        func_ov000_0209d694();
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_02012398(0x70, &mUnk_5c);
        mUnk_dc.y = -0x4000;
        StartDefeatedFlight(data_ov025_02141440[mUnk_2bd], 0x3000, -0x300, 0);
    } else {
        func_ov000_0209d694();
        func_ov000_0209ab90(1, 0, 0x18000, mUnk_11e);
        func_02012398(0x70, &mUnk_5c);
        mUnk_dc.y = -0x1000;
        StartDefeatedFlight(data_ov025_02141440[mUnk_2bd], 0x1800, -0x100, 0);
    }
}

BOOL UnkStruct_0213cf84::AdvanceDefeatedFlightState() {
    func_ov025_0213ebc4();
    if (mUnk_d14 == 2) {
        if (mUnk_5c.y <= data_ov000_020cae0c[data_02085a7c] - data_ov025_02141464[mUnk_d18]) {
            if (mUnk_d4e == 0) {
                mUnk_dc.y = -0x1000;
                mUnk_cc.y = 0x1800;
                mUnk_bc = -0x100;
                mUnk_d4e = 1;
            }
        }
    }
    UnkStruct_020986e0::AdvanceDefeatedFlightState();
    return TRUE;
}

void UnkStruct_0213cf84::func_ov025_0213e670() {
    if (mUnk_d4b != 1) {
        if (mUnk_d3e != 0) {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x2000;
        } else {
            mUnk_3f4.mUnk_90.mUnk_08 = 0x800;
        }
    }
}

BOOL UnkStruct_0213cf84::func_ov025_0213e62c() {
    if (mUnk_d38 != 0) {
        if (func_ov000_020993ec(data_ov025_021413f4, data_ov025_021413fc) != 0) {
            mUnk_d38 = 0;
        }
    }
    return FALSE;
}

void UnkStruct_0213cf84::func_ov025_0213e604() {
    if ((s32) data_02088b94[2] > 0) {
        mUnk_d40 = 1;
        mUnk_d28 = 0;
    }
}

BOOL UnkStruct_0213cf84::func_ov025_0213e398() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 v1 = mUnk_d4c & 1;
            if (mUnk_d43 != 0) {
                mUnk_cc.y = mUnk_cc.y + data_ov025_02141400[v1];
                if (v1 == 0) {
                    if (mUnk_cc.y <= data_ov025_02141420[v1]) {
                        mUnk_cc.y = data_ov025_02141420[v1];
                        mUnk_d4c = mUnk_d4c + 1;
                    }
                } else {
                    if (mUnk_cc.y >= data_ov025_02141420[v1]) {
                        mUnk_cc.y = data_ov025_02141420[v1];
                        mUnk_d4c = mUnk_d4c + 1;
                    }
                }
            } else if (mUnk_d20 != 0) {
                mUnk_cc.y = mUnk_cc.y + data_ov025_02141438[v1];
                if (mUnk_cc.y == data_ov025_02141448[v1]) {
                    mUnk_d4c = mUnk_d4c + 1;
                }
            } else {
                mUnk_cc.y = mUnk_cc.y + data_ov025_02141410[v1];
                if (mUnk_cc.y == data_ov025_02141450[v1]) {
                    mUnk_d4c = mUnk_d4c + 1;
                }
            }
        }
        if (mUnk_d3c == 0) {
            if (mUnk_d43 == 0) {
                mUnk_cc.y = 0;
            }
        }
        if (mUnk_d4b == 0) {
            UnkStruct_02039208 v2(mUnk_cc);
            v2.z = 0;
            {
                UnkStruct_02039208 v3 = func_ov000_02098814(v2);
                v2.x = v3.x;
                v2.y = v3.y;
                v2.z = v3.z;
            }
            s16 v4;
            if (mUnk_2bd != 0) {
                v4 = func_02043b6c(v2.x, -v2.y) + 0x4000;
            } else {
                v4 = func_02043b6c(v2.x, v2.y) - 0x4000;
            }
            if (mUnk_d18 == 0) {
                func_020433f8(&mUnk_9c.mUnk_04, v4, 0x100);
            } else {
                func_020433f8(&mUnk_9c.mUnk_04, v4, 0x40);
            }
            func_ov025_0213e604();
        }
        func_ov000_020a0a70();
        func_ov025_0213e670();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213df5c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_d4d = 0;
    } else if (mCurrentFuncStep != -1) {
        UnkStruct_021284e8 *v1 = func_ov000_020a069c(0, 0);
        if (mUnk_d4b == 0 || mUnk_d4b == 2) {
            if (mUnk_d4d != 0) {
                mUnk_d4d = mUnk_d4d - 1;
            }
            if (mUnk_d4b == 2) {
                UnkStruct_02039208 v2(mUnk_cc);
                v2.z = 0;
                v2 = func_ov000_02098814(v2);
                s16 v4;
                if (mUnk_2bd != 0) {
                    v4 = func_02043b6c(v2.x, -v2.y) + 0x4000;
                } else {
                    v4 = func_02043b6c(v2.x, v2.y) - 0x4000;
                }
                if (func_020433f8(&mUnk_9c.mUnk_04, v4, 0x100) != 0) {
                    mUnk_d4b = 0;
                }
            }
            UnkStruct_02039208 v5(0, mUnk_5c.y - 0x60000, 0);
            UnkStruct_02039208 v6(0, mUnk_5c.y + 0x60000, 0);
            UnkStruct_02039208 *v7 = &v1->mUnk_5c;
            if (mUnk_2bd == 0) {
                v5.x = mUnk_5c.x + data_ov025_02141418[mUnk_2bd];
                v6.x = mUnk_5c.x + 0xd000;
            } else {
                v6.x = mUnk_5c.x + data_ov025_02141418[mUnk_2bd];
                v5.x = mUnk_5c.x - 0xd000;
            }
            if (v5.x >= v7->x && v6.x <= v7->x && v5.y <= v7->y && v6.y >= v7->y && mUnk_d4d == 0) {
                mUnk_d4b = 1;
                mUnk_3f4.func_02019440(0, 0, 0x2000, 0);
            }
            func_ov025_0213e398();
            func_ov025_0213ec24();
        } else {
            UnkStruct_02039208 v8;
            UnkStruct_02039208 *v13 = &v1->mUnk_5c;
            v8.x = v13->x;
            v8.y = v13->y;
            v8.z = v13->z;
            UnkStruct_02039208 v9 = func_02045b90(&v8, &mUnk_5c);
            s16 v10;
            if (mUnk_2bd != 0) {
                v10 = func_02043b6c(v9.x, -v9.y) + 0x4000;
            } else {
                v10 = func_02043b6c(v9.x, v9.y) - 0x4000;
            }
            func_020433f8(&mUnk_9c.mUnk_04, v10, 0x100);
            v9.z = 0;
            v9 = func_ov000_02098814(v9);
            v9.func_02045abc(0xc00);
            mUnk_cc.func_ov010_02105640_inline(v9.x, v9.y, 0);
            func_ov000_020a0a70();
            UnkStruct_020391e8 v12;
            s32 v14 = v8.x - mUnk_5c.x;
            if (v14 < 0) {
                v14 = -v14;
            }
            v12.mUnk_04 = v14;
            s32 v15 = v8.y - mUnk_5c.y;
            if (v15 < 0) {
                v15 = -v15;
            }
            v12.mUnk_08 = v15;
            if (v12.mUnk_04 < 0x2000 && v12.mUnk_08 < 0x2000) {
                mUnk_d4d = 8;
                mUnk_d4b = 2;
            }
            func_ov025_0213ec24();
            if (mUnk_2bd == 0) {
                if (mUnk_5c.x + 0xd000 >= v8.x) {
                    mUnk_d4b = 2;
                }
            } else {
                if (mUnk_5c.x - 0xd000 < v8.x) {
                    mUnk_d4b = 2;
                }
            }
            if (mUnk_d4b == 2) {
                mUnk_cc.x = data_ov025_02141440[mUnk_2bd];
                mUnk_cc.y = 0;
                mUnk_cc.z = 0;
                mUnk_d4c = 0;
                mUnk_3f4.func_02019440(0, 0, 0x800, 0);
            }
            func_ov025_0213e670();
            mUnk_3f4.mUnk_90.func_0201feb8();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213ddf0() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_4e8 = data_ov000_020c4ec4[mUnk_2bd] << 11;
        mUnk_d3a = 0;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_d3a == 0) {
            u16 v1 = mUnk_1d0.mUnk_8c;
            mUnk_cc.x = MUL_FIXED12_ROUNDED(mUnk_4e8, data_02080304[(v1 >> 4) * 2 + 1]);
            mUnk_cc.y = MUL_FIXED12_ROUNDED(mUnk_4e8, data_02080304[(v1 >> 4) * 2]);
            mUnk_cc.z = 0;
            func_ov000_020a0a70();
            mUnk_d42 = (((u16) mUnk_9c.mUnk_04 + 0x2000) & 0xc000) >> 14;
            if (mUnk_1d0.func_ov000_020a8d20() == 0) {
                mUnk_d3a = 1;
            }
            func_02043674(&mUnk_9c.mUnk_04, (s16) v1, 8, 0x2000, 0x100);
            mUnk_120.func_ov000_020a4758(mUnk_9c.mUnk_04, 0, 0x8000);
        } else {
            if (mUnk_1d0.func_ov000_020a8d20() != 0) {
                mUnk_d3a = 0;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213dc38() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_bc = -0x300;
        mUnk_cc.x = data_ov025_02141440[mUnk_2bd];
        mUnk_cc.y = 0x3000;
        mUnk_cc.z = 0;
        mUnk_dc.y = -0x4000;
    } else if (mCurrentFuncStep != -1) {
        s32 v1;
        s32 v2;
        UnkStruct_02039208 v3(mUnk_cc);
        v3.z = 0;
        {
            UnkStruct_02039208 v4 = func_ov000_02098814(v3);
            v3.x = v4.x;
            v3.y = v4.y;
            v3.z = v4.z;
        }
        s16 v5;
        if (mUnk_2bd != 0) {
            v5 = func_02043b6c(v3.x, -v3.y) + 0x4000;
        } else {
            v5 = func_02043b6c(v3.x, v3.y) - 0x4000;
        }
        if (mUnk_d18 == 0) {
            func_020433f8(&mUnk_9c.mUnk_04, v5, 0x100);
        } else {
            func_020433f8(&mUnk_9c.mUnk_04, v5, 0x40);
        }
        func_ov000_020a08a4();
        func_ov000_0209c85c();
        s32 v6 = data_ov000_020cae0c[data_02085a7c];
        if (mUnk_5c.y <= v6) {
            mUnk_5c.y = v6;
            func_ov000_020a069c(&v1, &v2);
            s32 v7 = v1;
            if (v7 < 0) {
                v7 = -v7;
            }
            if (v7 + 0x40 < 0x80) {
                mUnk_cc.y = 0x6000;
            } else {
                mUnk_cc.y = 0x3000;
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213db80() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_9c.mUnk_06 = 0;
        mUnk_d38 = 0;
    } else if (mCurrentFuncStep != -1) {
        s32 v1;
        s32 v2;
        func_ov000_020a069c(&v1, &v2);
        s32 v3 = v1 < 0 ? -v1 : v1;
        if (v3 <= 0x58) {
            s32 v4 = v2;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 <= 0x60) {
                if (v1 < 0) {
                    mUnk_2bd = 0;
                } else {
                    mUnk_2bd = 1;
                }
                SetCurrentFunc(&data_ov025_02141e5c);
            }
        }
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213cf84::func_ov025_0213d98c() {
    if (mCurrentFuncStep == 0) {
        mCurrentFuncStep = mCurrentFuncStep + 1;
        mUnk_d38 = 1;
        mUnk_cc.x = 0;
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        mUnk_dc.x = data_ov025_02141430[mUnk_2bd];
        mUnk_c4 = 0x80;
    } else if (mCurrentFuncStep != -1) {
        if ((data_02088bd8 & 7) == 0) {
            u8 v1 = mUnk_d4c & 1;
            mUnk_cc.y = mUnk_cc.y + data_ov025_02141400[v1];
            if (v1 == 0) {
                if (mUnk_cc.y <= data_ov025_02141420[v1]) {
                    mUnk_cc.y = data_ov025_02141420[v1];
                    mUnk_d4c = mUnk_d4c + 1;
                }
            } else {
                if (mUnk_cc.y >= data_ov025_02141420[v1]) {
                    mUnk_cc.y = data_ov025_02141420[v1];
                    mUnk_d4c = mUnk_d4c + 1;
                }
            }
        }
        UnkStruct_02039208 v2(mUnk_cc);
        v2.z = 0;
        {
            UnkStruct_02039208 v3 = func_ov000_02098814(v2);
            v2.x = v3.x;
            v2.y = v3.y;
            v2.z = v3.z;
        }
        s16 v4;
        if (mUnk_2bd != 0) {
            v4 = func_02043b6c(v2.x, -v2.y) + 0x4000;
        } else {
            v4 = func_02043b6c(v2.x, v2.y) - 0x4000;
        }
        if (mUnk_d18 == 0) {
            func_020433f8(&mUnk_9c.mUnk_04, v4, 0x100);
        } else {
            func_020433f8(&mUnk_9c.mUnk_04, v4, 0x40);
        }
        func_ov000_020a08c4();
        func_ov000_020a0a70();
        func_ov025_0213e62c();
        func_ov025_0213ec24();
        func_ov025_0213e604();
        mUnk_3f4.mUnk_90.func_0201feb8();
    }
    return TRUE;
}

s32 UnkStruct_0213cf84::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = func_02009cb4(0x5bc);
    void *v2 = func_02009cb4(0x5bb);
    return mUnk_3f4.func_02019530(v1, v2, 0, 0, 0) != 0;
}

s32 UnkStruct_0213cf84::TryInitOnCreate() {
    u32 v2 = mUnk_08;
    mUnk_d14 = v2 & 0xf;
    mUnk_d1c = (v2 >> 8) & 0xf;
    mUnk_d20 = (v2 >> 12) & 0xf;
    if (mUnk_0c == 0x1c) {
        mUnk_d18 = 0;
        mUnk_8c.x = 0;
        mUnk_8c.y = 0x2000;
        mUnk_8c.z = 0;
    } else {
        mUnk_d18 = 0;
        mUnk_8c.x = 0;
        mUnk_8c.y = 0x2000;
        mUnk_8c.z = 0;
        if (mUnk_d14 != 0) {
            mUnk_d14 = 5;
        } else {
            mUnk_d14 = 4;
        }
    }
    if (func_v13(0x80, data_0208b720) == 0) {
        return FALSE;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_120.func_ov000_020a47a0(this, data_ov025_021414a0, 0);
    mUnk_120.func_ov000_020a46bc();
    u8 v1 = 0;
    mUnk_4a0.mUnk_04 = 0;
    mUnk_4a0.mUnk_08 = 0;
    mUnk_4ac.mUnk_04 = 0;
    mUnk_4ac.mUnk_08 = 0;
    mUnk_4b9 = 0xff;
    mUnk_4b8 = 0;
    mUnk_49c = -1;
    mUnk_4e4 = mUnk_5c.y;
    mUnk_d4a = 0;
    mUnk_d2c = 0;
    mUnk_d24 = 0;
    mUnk_d40 = 0;
    mUnk_d28 = 0;
    for (s32 i = 0; i < 0x100; i++) {
        mUnk_4ec[i] = mUnk_5c.x;
        mUnk_8ec[i] = mUnk_5c.y;
    }
    for (s32 i = 0; i < 5; i++) {
        mUnk_4bc[i] = 0;
        mUnk_d2e[i] = data_ov025_02141458[i];
        mUnk_cec[i] = 0;
        mUnk_d44[i] = v1;
        if (v1 != 0) {
            mUnk_d00[i] = -0x400;
        } else {
            mUnk_d00[i] = 0x400;
        }
        v1 = v1 ^ 1;
    }
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x10;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x20;
    mUnk_3f4.func_02019440(0, 0, 0x800, 0);
    if (mUnk_d14 == 6 || mUnk_d14 == 7 || mUnk_d14 - 3 <= 1) {
        mUnk_2bd = mUnk_08 >> 31;
    } else {
        mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    }
    mUnk_9c.mUnk_06 = data_ov025_021413f4[mUnk_2bd];
    if (mUnk_d20 != 0) {
        mUnk_cc.x = data_ov025_02141408[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    } else {
        mUnk_cc.x = data_ov025_02141440[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
    }
    mUnk_d4c = 0;
    mUnk_d4e = 0;
    mUnk_d43 = 0;
    mUnk_d4b = 0;
    mUnk_d3c = 0;
    mUnk_d3e = 0;
    if (mUnk_d14 == 0) {
        SetCurrentFunc(&data_ov025_02141e54);
    } else if (mUnk_d14 == 3) {
        mUnk_36c.mUnk_04 = 0x20;
        mUnk_36c.mUnk_08 = 0x40;
        mUnk_384.mUnk_04 = 0;
        mUnk_384.mUnk_08 = 0;
        mUnk_378.mUnk_04 = 0x20;
        mUnk_378.mUnk_08 = 0x40;
        mUnk_5c.x = mUnk_5c.x + data_ov025_02141490[mUnk_d1c];
        mUnk_5c.y = mUnk_5c.y + data_ov025_02141470[mUnk_d1c];
        mUnk_4a0.mUnk_04 = 0;
        mUnk_4a0.mUnk_08 = -0x8000;
        mUnk_4ac.mUnk_04 = 0;
        mUnk_4ac.mUnk_08 = 0;
        mUnk_1d0.func_ov000_020ab010(this, &data_ov025_02141480, &data_ov025_02141480, &data_ov025_02141480, 0);
        mUnk_1d0.func_ov000_020a9030(data_ov025_021413f0[mUnk_d1c], mUnk_2bd);
        mUnk_9c.mUnk_04 = mUnk_1d0.mUnk_8c;
        SetCurrentFunc(&data_ov025_02141e4c);
    } else if (mUnk_d14 == 1) {
        mUnk_d3c = 1;
        mUnk_d20 = 0;
        mUnk_cc.x = data_ov025_02141440[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        SetCurrentFunc(&data_ov025_02141e44);
    } else if (mUnk_d14 == 4) {
        mUnk_d4a = 5;
        mUnk_d43 = 1;
        mUnk_cc.x = data_ov025_02141440[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        SetCurrentFunc(&data_ov025_02141e54);
    } else if (mUnk_d14 == 5) {
        mUnk_d43 = 1;
        mUnk_d4a = 5;
        SetCurrentFunc(&data_ov025_02141e3c);
    } else if (mUnk_d14 == 2) {
        mUnk_cc.x = data_ov025_02141428[mUnk_2bd];
        SetCurrentFunc(&data_ov025_02141e34);
    } else if (mUnk_d14 == 7) {
        mUnk_d3c = 1;
        mUnk_d20 = 0;
        mUnk_cc.x = data_ov025_02141440[mUnk_2bd];
        mUnk_cc.y = 0;
        mUnk_cc.z = 0;
        SetCurrentFunc(&data_ov025_02141e44);
    } else {
        SetCurrentFunc(&data_ov025_02141e54);
    }
    return TRUE;
}

void UnkStruct_0213cf84::func_ov025_0213d2c4() {
    UnkStruct_02039208 v1;
    if (mUnk_d4a != 0) {
        v1.x = mUnk_5c.x;
        v1.y = mUnk_5c.y;
        v1.z = mUnk_5c.z;
        UnkStruct_0201325c *v2 = func_ov000_020a0b64(0x42, 8, &v1, 0, 0, 0);
        if (v2 != 0) {
            mUnk_4bc[mUnk_d4a - 1] = v2->mUnk_04;
        }
        mUnk_d4a = mUnk_d4a - 1;
    }
    if (mUnk_d14 - 4 <= 1) {
        mUnk_4ec[mUnk_d2c] = mUnk_5c.x;
        mUnk_8ec[mUnk_d2c] = mUnk_5c.y;
        mUnk_d2c = mUnk_d2c + 1;
        if (mUnk_d2c >= 0x100) {
            mUnk_d2c = 0;
        }
        for (s32 i = 0; i < 5; i++) {
            if (mUnk_4bc[i] != 0) {
                UnkStruct_020986e0 *v3 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_4bc[i]);
                if (v3 == 0) {
                    mUnk_4bc[i] = 0;
                } else {
                    u16 v4 = mUnk_d2c - mUnk_d2e[i];
                    if ((s16) v4 < 0) {
                        v4 = v4 + 0x100;
                    }
                    v1.x = mUnk_4ec[v4];
                    v1.y = mUnk_8ec[v4] - 0x8000;
                    v1.z = mUnk_5c.z;
                    v3->mUnk_5c.x = v1.x;
                    v3->mUnk_5c.y = v1.y;
                    v3->mUnk_5c.z = v1.z;
                }
            }
        }
        if (IsOutsideView() == 0) {
            mUnk_3e4 = 1;
        }
    }
}

void UnkStruct_0213cf84::func_ov025_0213d280() {
    for (s32 i = 0; i < 5; i++) {
        if (mUnk_4bc[i] != 0) {
            UnkStruct_0201325c *v1 = func_0204d6a8(mUnk_4bc[i]);
            if (v1 != 0) {
                v1->func_0204d08c();
            }
        }
    }
}

BOOL UnkStruct_0213cf84::AdvanceNormalState() {
    AdvanceCurrentFuncOrDefault();
    if (mUnk_d14 == 0 || mUnk_d14 - 4 <= 2) {
        if (mUnk_d40 != 0) {
            mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x555;
            mUnk_d28 = mUnk_d28 + 0x555;
            if (mUnk_d28 >= 0x10000) {
                mUnk_9c.mUnk_08 = 0;
                mUnk_d28 = 0;
                mUnk_d40 = 0;
            }
        }
    }
    func_ov025_0213d2c4();
    if (func_ov000_0209adb0(0) != 0) {
        if (mUnk_d14 - 4 <= 1) {
            func_ov025_0213d280();
        }
    }
    mUnk_d3e = 0;
    if (mUnk_3d2 != 0) {
        mUnk_3d2 = mUnk_3d2 - 1;
    }
    return TRUE;
}

s32 UnkStruct_0213cf84::DrawObject() {
    if (mUnk_d14 != 3) {
        UnkStruct_020cee34::DrawObject();
    } else {
        UnkStruct_02039208 v1(mUnk_5c);
        UnkStruct_020391f8 v2(mUnk_9c);
        if (mUnk_3d2 != 0) {
            v2.mUnk_06 = mUnk_49e;
        }
        v1.y = v1.y + 0x8000;
        func_ov000_02099440();
        func_ov000_020a04c0(&v1, &v2, 1);
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
        func_02044888(&data_0208b6e8, v2.mUnk_06);
        func_02044a24(&data_0208b6e8, 0, mUnk_4a0.mUnk_08, 0);
        if (mUnk_2bd != 0) {
            func_020448b4(&data_0208b6e8, v2.mUnk_04);
        } else {
            func_020448b4(&data_0208b6e8, -v2.mUnk_04);
        }
        func_02044a24(&data_0208b6e8, 0, -mUnk_4a0.mUnk_08, 0);
        func_0204485c(&data_0208b6e8, v2.mUnk_08);
        mUnk_3f4.mUnk_60 = data_0208b6e8;
        mUnk_3f4.DrawWithScale(&mUnk_35c);
    }
    return TRUE;
}

void UnkStruct_0213cf84::func_v67() {
    NNSG3dResMatData *v1 = mUnk_3f4.func_0201980c(0);
    u16 v2 = data_ov025_021413f8[mUnk_d3c];
    v1->mTexPlttBase = v2 + data_ov025_02141e30;
}

void UnkStruct_0213cf84::NotifyEndRequested() {}

s32 UnkStruct_0213cf84::Release() {
    return TRUE;
}

Unk0213cf84Fn data_ov025_02141e44 = func_ov025_0213df5c_inline();
const s32 data_ov025_02141408[] = {0x400, -0x400};
static inline Unk0213cf84Fn func_ov025_0213ddf0_inline() {
    return &UnkStruct_0213cf84::func_ov025_0213ddf0;
}

static inline Unk0213cf84Fn func_ov025_0213dc38_inline() {
    return &UnkStruct_0213cf84::func_ov025_0213dc38;
}

Unk0213cf84Fn data_ov025_02141e4c = func_ov025_0213ddf0_inline();
static inline Unk0213cf84Fn func_ov025_0213df5c_inline() {
    return &UnkStruct_0213cf84::func_ov025_0213df5c;
}

static inline Unk0213cf84Fn func_ov025_0213db80_inline() {
    return &UnkStruct_0213cf84::func_ov025_0213db80;
}

static inline Unk0213cf84Fn func_ov025_0213d98c_inline() {
    return &UnkStruct_0213cf84::func_ov025_0213d98c;
}

Unk0213cf84Fn data_ov025_02141e34 = func_ov025_0213dc38_inline();
Unk0213cf84Fn data_ov025_02141e3c = func_ov025_0213db80_inline();
Unk0213cf84Fn data_ov025_02141e5c = func_ov025_0213d98c_inline();
static inline Unk0213cf84Fn func_ov025_0213e398_inline() {
    return &UnkStruct_0213cf84::func_ov025_0213e398;
}

u16 data_ov025_02141e30;
