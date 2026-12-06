#include "ov025/code_0213f074_ov025.h"
#include "ov025/unk_types.h"
#include "autoload_2/code_0204c568.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_0208b320.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_02021d78.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02059220.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov025_02141bb8 = {{func_ov025_02140c70, 0x8f, 0xa6}, func_ov025_02140a60};
Unk0204c9a4W data_ov025_02141ba0 = {{func_ov025_02140ba4, 0x90, 0xa7}, func_ov025_02140a60};
Unk0204c9a4W data_ov025_02141bac = {{func_ov025_02140ad8, 0x91, 0xa8}, func_ov025_02140a60};
const Unk0216c014 data_ov025_021414bc = {0x0, 0x0, 0x8000};
const Unk0216c014 data_ov025_021414c8 = {0x0, 0x0, -0x8000};
const Unk0216c014 data_ov025_021414d4 = {0x0, 0x8000, 0x0};

const Unk020a47a0 data_ov025_02141508 = {0, 0, 0x8000, 0x8000, 4, 0, 0x83, 0xfffe, 0, func_ov025_0213f5fc};
const s32 data_ov025_021414f4[] = {0x8000, 0x4000, 0x4000, 0x4000, 0x4000};
const s32 data_ov025_021414e0[] = {0x8000, 0x4000, 0x4000, 0x4000, 0x4000};

UnkStruct_0201325c *func_ov025_02140c70(void) {
    return new UnkStruct_0213f074;
}

UnkStruct_0201325c *func_ov025_02140ba4(void) {
    return new UnkStruct_0213f074;
}

UnkStruct_0201325c *func_ov025_02140ad8(void) {
    return new UnkStruct_0213f074;
}

void UnkStruct_0213f074::UpdateVerticalVelocityToTarget() {
    s32 v1 = mUnk_cc.y;
    s32 v2 = mUnk_dc.y;
    if (v1 < v2) {
        v1 = v1 + mUnk_bc;
        if (v1 > v2) {
            v1 = v2;
        }
    } else if (v1 > v2) {
        v1 = v1 - mUnk_bc;
        if (v1 < v2) {
            v1 = v2;
        }
    }
    mUnk_cc.y = v1;
}

BOOL func_ov025_02140a60(void) {
    func_02009c64(0x50c, 0);
    func_02009c64(0x50b, 0);
    return TRUE;
}

s32 UnkStruct_0213f074::TryCreateModelsOrLocateTex() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        NNSG3dResFileHeader *v1 = func_02009cb4(0x50c);
        void *v2 = func_02009cb4(0x50b);
        if (mUnk_3f4[i].func_02019530(v1, v2, 0, 0, 0) == 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL UnkStruct_0213f074::SetCurrentFunc(Unk0213f074Fn newFunc, s32 b) {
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

void UnkStruct_0213f074::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

BOOL UnkStruct_0213f074::func_ov025_02140728(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_3f4[0].func_02019440(1, 0x40000000, 0x800, 0);
        mScale.x = 0;
        mScale.y = 0;
        mScale.z = 0;
        mUnk_1048 = 0;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if ((mUnk_334 & data_0208af3c) != 0) {
            if (mUnk_11d == 0) {
                mUnk_11d = 1;
                UnkStruct_02039208 v1(mUnk_5c.x + mUnk_8c.x, mUnk_5c.y + mUnk_8c.y, 0x200000);
                func_02022244(v1);
            }
            mUnk_1048 += 0x100;
            s32 v2 = mUnk_1048;
            if (v2 >= 0x1000) {
                mUnk_1048 = 0x1000;
                v2 = mUnk_1048;
                mScale.x = v2;
                mScale.y = v2;
                mScale.z = v2;
                func_ov025_021401b4();
                SetCurrentFunc(&UnkStruct_0213f074::func_ov025_021404c0, 0);
                return TRUE;
            }
            mScale.x = v2;
            mScale.y = v2;
            mScale.z = v2;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

BOOL UnkStruct_0213f074::func_ov025_021404c0(s32 a) {
    UnkStruct_02039208 v1;
    if (mCurrentFuncStep == 0) {
        mUnk_3f4[0].func_02019440(1, 0x40000000, 0x800, 0);
        mUnk_dc.x = 0;
        mUnk_dc.y = -0x800;
        mUnk_dc.z = 0;
        mUnk_104f = 0x12;
        mUnk_1050 = 0;
        mUnk_1054 = 0x20;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_1056 != 0) {
            mUnk_3f4[0].mUnk_90.func_0201feb8();
            return TRUE;
        }
        func_ov000_020a08c4();
        UpdateVerticalVelocityToTarget();
        func_ov000_020a0a70();
        if (mUnk_1d0.func_01fff93c(0) != 0) {
            if (mUnk_1050 == 0) {
                mUnk_3f4[0].func_02019440(2, 0x40000000, 0x800, 0);
            }
        }
        mUnk_1050 = mUnk_1d0.mUnk_7c & 0x1f40;
        mUnk_1d0.func_01ffe778(0, 0);
        if (mUnk_cc.x == 0 && mUnk_cc.y == -0x800) {
            if (mUnk_104f != 0) {
                mUnk_104f = mUnk_104f - 1;
            } else {
                if (mUnk_1050 != 0) {
                    if (mUnk_1054 != 0) {
                        mUnk_1054 = mUnk_1054 - 1;
                    }
                } else {
                    mUnk_1054 = 0x20;
                }
                s32 v2;
                UnkStruct_021284e8 *v3 = func_ov000_020a069c(0, &v2);
                {
                    UnkStruct_02039208 v4 = func_ov011_0212bbdc(v3);
                    v1.x = v4.x;
                    v1.y = v4.y;
                    v1.z = v4.z;
                }
                s32 v5 = v2;
                if (v5 < 0) {
                    v5 = -v5;
                }
                if ((v5 < 0x30 && mUnk_1050 != 0 && mUnk_1054 == 0) || mUnk_5c.y < v1.y + 0x10000) {
                    SetCurrentFunc(&UnkStruct_0213f074::func_ov025_021402fc, 0);
                    return TRUE;
                }
            }
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

static inline BOOL func_0213f5fc_inline(s32 a, s32 b) {
    return a == b;
}

BOOL UnkStruct_0213f074::func_ov025_021402fc(s32 a) {
    if (mCurrentFuncStep == 0) {
        mUnk_1055 = mUnk_1055 + 1;
        mUnk_3f4[0].func_02019440(0, 0x40000000, 0x800, 0);
        u32 v1;
        UnkStruct_021284e8 *v2 = func_ov000_020a069c(&v1, 0);
        if ((mUnk_08 & 1) != 0) {
            mUnk_2bd = v2->mUnk_2bd;
        } else if (mUnk_1055 <= 2) {
            mUnk_2bd = (v1 & 0x80000000) >> 31;
        } else {
            mUnk_1055 = 0;
            mUnk_2bd = ((func_0200e6f4() & 0x7fff) << 1) >> 15;
        }
        mUnk_dc.x = data_ov000_020c4ec4[mUnk_2bd] * 0x2400;
        mUnk_dc.y = 0x2400;
        mCurrentFuncStep = mCurrentFuncStep + 1;
    } else if (mCurrentFuncStep != -1) {
        if (mUnk_1056 != 0) {
            mUnk_3f4[0].mUnk_90.func_0201feb8();
            return TRUE;
        }
        func_ov000_020a08c4();
        UpdateVerticalVelocityToTarget();
        func_ov000_020a0a70();
        mUnk_1d0.func_ov000_020aa990(0);
        mUnk_1d0.func_01ffe778(0, 0);
        s32 v3 = mUnk_cc.y;
        if (v3 <= 0 && mUnk_dc.y == -0x800) {
            SetCurrentFunc(&UnkStruct_0213f074::func_ov025_021404c0, 0);
            return TRUE;
        }
        if (v3 == 0x2400) {
            mUnk_dc.x = 0;
            mUnk_dc.y = -0x800;
            mUnk_dc.z = 0;
        }
        mUnk_3f4[0].mUnk_90.func_0201feb8();
    }
    return TRUE;
}

void UnkStruct_0213f074::func_ov025_021401b4() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_744 = data_ov025_02141508;
        mUnk_744.mUnk_08 = data_ov025_021414f4[i];
        mUnk_744.mUnk_0c = data_ov025_021414e0[i];
        if (i != 0) {
            mUnk_744.mUnk_10 = 5;
            mUnk_744.mUnk_12 = mUnk_744.mUnk_12 | 0x10;
        }
        mUnk_760[i].func_ov000_020a47a0(this, &mUnk_744, 0);
        mUnk_760[i].mUnk_9c = i;
        mUnk_760[i].func_ov000_020a46bc();
    }
}

void UnkStruct_0213f074::func_ov025_02140004() {
    mUnk_1d0.func_ov000_020ab010(this, &data_ov025_021414c8, &data_ov025_021414bc, &data_ov025_021414d4, 0);
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_8c.x = 0;
    mUnk_8c.y = 0x6000;
    mUnk_8c.z = 0;
    mUnk_c4 = 0x200;
    mUnk_bc = 0x200;
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = 0;
    mUnk_dc.z = 0;
    for (s32 i = 0; i < 0x30; i++) {
        mUnk_ae0[i].x = mUnk_5c.x;
        mUnk_ae0[i].y = mUnk_5c.y;
        mUnk_ae0[i].z = mUnk_5c.z;
    }
    s32 k;
    s32 j;
    for (j = 0; j < 0x30; j++) {
        mUnk_ea0[j] = 1;
        mUnk_de0[j] = 0;
    }
    for (k = 0; k < 0x30; k++) {
        mUnk_f60[k] = mUnk_9c.mUnk_08;
    }
    if (mUnk_11d != 0) {
        func_ov025_021401b4();
    }
    u8 v1;
    if (mUnk_0c == 0x91) {
        v1 = mUnk_104e;
        mUnk_104e = 5;
    }
    for (s32 i = 0; i < mUnk_104e; i++) {
        if (i != 0) {
            u8 v2 = 0x28 - ((i - 1) << 3);
            mUnk_1038[i] = v2;
            mUnk_103d[i] = v2;
            mUnk_1042[i] = v2;
        } else {
            mUnk_1038[i] = 0;
            mUnk_103d[i] = 0;
            mUnk_1042[i] = 0;
        }
    }
    if (mUnk_0c == 0x91) {
        mUnk_104e = v1;
    }
    mUnk_1055 = 0;
    mUnk_105a = 0;
    mUnk_104c = 0x3f;
}

s32 UnkStruct_0213f074::TryInitOnCreate() {
    s32 v1;
    if (mUnk_0c == 0x8f) {
        mUnk_104e = 1;
        v1 = 0x60;
    } else {
        mUnk_104e = 5;
        v1 = 0xe0;
    }
    if (func_v13(v1, data_0208b720) == 0) {
        return FALSE;
    }
    if (mUnk_0c == 0x91) {
        mUnk_104e = 3;
    }
    if (data_ov000_020ca2a4.mUnk_00b[0] != 0) {
        if ((data_ov000_020ca2cc.mUnk_00 & data_0208af3c) == 0) {
            mUnk_11d = 0;
        }
    }
    func_ov025_02140004();
    func_ov025_0213fc84();
    if (mUnk_11d != 0) {
        SetCurrentFunc(&UnkStruct_0213f074::func_ov025_021404c0, 0);
    } else {
        SetCurrentFunc(&UnkStruct_0213f074::func_ov025_02140728, 0);
    }
    return TRUE;
}

void UnkStruct_0213f074::func_ov025_0213fe40() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_1038[i] = mUnk_1038[i] + 1;
        if (mUnk_1038[i] >= 0x30) {
            mUnk_1038[i] = 0;
        }
        mUnk_103d[i] = mUnk_103d[i] + 1;
        if (mUnk_103d[i] >= 0x30) {
            mUnk_103d[i] = 0;
        }
        mUnk_1042[i] = mUnk_1042[i] + 1;
        if (mUnk_1042[i] >= 0x30) {
            mUnk_1042[i] = 0;
        }
    }
}

void UnkStruct_0213f074::func_ov025_0213fcd0() {
    UnkStruct_02003080 *v1 = &mUnk_ae0[mUnk_1038[0]];
    s32 a;
    v1->x = mUnk_5c.x;
    v1->y = mUnk_5c.y;
    v1->z = mUnk_5c.z;
    mUnk_ea0[mUnk_103d[0]] = mUnk_3f4[0].mUnk_a4;
    mUnk_de0[mUnk_103d[0]] = mUnk_3f4[0].mUnk_90.mUnk_04;
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_760[i].func_ov000_020a4714();
        UnkStruct_02003080 *v2 = &mUnk_ae0[mUnk_1038[i]];
        mUnk_fc0[i].x = v2->x;
        mUnk_fc0[i].y = v2->y;
        mUnk_fc0[i].z = v2->z;
        mUnk_1024[i] = mUnk_ea0[mUnk_103d[i]];
        mUnk_1010[i] = mUnk_de0[mUnk_103d[i]];
        a = mUnk_fc0[i].y - mUnk_fc0[0].y;
        mUnk_760[i].mUnk_14.mUnk_00 = mUnk_fc0[i].x - mUnk_fc0[0].x;
        mUnk_760[i].mUnk_14.mUnk_04 = a;
        mUnk_3f4[i].func_02019440(mUnk_1024[i], 0x40000000, 0x800, 0);
        mUnk_3f4[i].mUnk_90.mUnk_04 = mUnk_1010[i];
    }
}

void UnkStruct_0213f074::func_ov025_0213fc84() {
    u8 v1;
    if (mUnk_0c == 0x91) {
        v1 = mUnk_104e;
        mUnk_104e = 5;
    }
    func_ov025_0213fcd0();
    func_ov025_0213fe40();
    if (mUnk_0c == 0x91) {
        mUnk_104e = v1;
    }
}

BOOL UnkStruct_0213f074::AdvanceNormalState() {
    s32 v1 = 0x800;
    if (mUnk_11d != 0) {
        s32 v2 = mScale.y;
        mScale.y = (data_02088bd8 & 0x20) != 0 ? v2 + 0x20 : v2 - 0x20;
        if (mUnk_0c == 0x91) {
            if (mUnk_1056 != 0) {
                mUnk_1056 = mUnk_1056 - 1;
                if (mUnk_1056 == 0) {
                    mUnk_1059 = mUnk_1057;
                    mUnk_105a = 0;
                    mUnk_ad0.x = mUnk_fc0[0].x;
                    mUnk_ad0.y = mUnk_fc0[0].y;
                    mUnk_ad0.z = mUnk_fc0[0].z;
                    for (s32 i = 1; i < 5; i++) {
                        if ((mUnk_1059 & (1 << i)) == 0) {
                            mUnk_105a++;
                        }
                        mUnk_760[i].func_ov000_020a4658();
                    }
                    mUnk_104e = 1;
                    mUnk_1057 = 0;
                }
            } else {
                mUnk_104c = mUnk_104c - 1;
                if (mUnk_104c == 0) {
                    mUnk_104c = 0x80;
                    if (mUnk_104e == 5) {
                        mUnk_1056 = 0x40;
                    } else {
                        mUnk_744 = data_ov025_02141508;
                        mUnk_744.mUnk_08 = data_ov025_021414f4[mUnk_104e];
                        mUnk_744.mUnk_0c = data_ov025_021414e0[mUnk_104e];
                        mUnk_760[mUnk_104e].func_ov000_020a47a0(this, &mUnk_744, 0);
                        mUnk_760[mUnk_104e].mUnk_9c = mUnk_104e;
                        mUnk_760[mUnk_104e].func_ov000_020a46bc();
                        mUnk_104e = mUnk_104e + 1;
                    }
                }
            }
            if (mUnk_105a != 0) {
                mUnk_105a = mUnk_105a - 1;
                for (s32 i = 1; i < 5; i++) {
                    if ((mUnk_1059 & (1 << i)) == 0) {
                        mUnk_1059 |= (u8) (1 << i);
                        func_ov000_020a0b64(0x92, (i - 1) | 0xff0, &mUnk_ad0, 0, &v1, 0);
                    }
                }
            }
        }
    }
    AdvanceCurrentFunc(0);
    func_ov025_0213fc84();
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0213f074::DrawObject() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    UnkStruct_020391f8 v3;
    for (s32 i = 0; i < mUnk_104e; i++) {
        if ((mUnk_1057 & (1 << i)) == 0) {
            v1.x = mUnk_fc0[i].x;
            v1.y = mUnk_fc0[i].y;
            v1.z = mUnk_fc0[i].z;
            v3.mUnk_04 = mUnk_9c.mUnk_04;
            v3.mUnk_06 = mUnk_9c.mUnk_06;
            v3.mUnk_08 = mUnk_9c.mUnk_08;
            func_ov000_020a04c0(&v1, &v3, 1);
            func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
            func_020448e0(&data_0208b6e8, v3.mUnk_04, v3.mUnk_06, v3.mUnk_08);
            mUnk_3f4[i].mUnk_60 = data_0208b6e8;
            if (i == 0) {
                func_ov000_02099440();
                v2.x = mUnk_35c.x;
                v2.y = mUnk_35c.y;
                v2.z = mUnk_35c.z;
            } else {
                v2.func_ov010_02105640_inline(mScale.x >> 1, mScale.y >> 1, mScale.z >> 1);
            }
            if (mUnk_1056 != 0) {
                NNS_G3dMdlSetMdlPolygonModeAll(mUnk_3f4[i].mUnk_58, 2);
                mUnk_3f4[i].DrawWithScale(&v2);
                NNS_G3dMdlSetMdlPolygonModeAll(mUnk_3f4[i].mUnk_58, 0);
            } else {
                mUnk_3f4[i].DrawWithScale(&v2);
            }
        }
    }
    return TRUE;
}

void UnkStruct_0213f074::NotifyEndRequested() {}

s32 UnkStruct_0213f074::Release() {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_760[i].func_ov000_020a4658();
    }
    return TRUE;
}

void func_ov025_0213f5fc(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_0213f074 *v1 = (UnkStruct_0213f074 *) a->mUnk_04;
    UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) b->mUnk_04;
    u8 v3 = a->mUnk_9c;
    a->mUnk_a6 = a->mUnk_a6 | 2;
    if (v2->mUnk_11c == 1) {
        if (func_ov000_02098dd8(v1->mUnk_5c.y, a, v2->mUnk_11e) != 0) {
            return;
        }
        if (func_0213f5fc_inline(((UnkStruct_021284e8 *) v2)->mPower, 3)) {
            if (v1->func_ov000_0209d3d0(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        }
        BOOL v4 = data_0208b350[v2->mUnk_11e] != 0;
        if (v4) {
            if (v1->func_ov000_0209d7e0(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        }
        if (func_ov011_0212bba4(v2) == 2) {
            if (v1->func_ov000_0209ccd0(v2) != 0) {
                v1->mUnk_1058 = v3;
                return;
            }
        } else if (func_ov011_0212bba4(v2) == 1) {
            return;
        }
        if (b->mUnk_14.mUnk_10 == 1) {
            v1->mUnk_1058 = v3;
            return;
        }
        v2->func_v25(v1, 0, 0x4000, 0);
    } else if (v2->mUnk_11c == 2) {
        if (b->mUnk_14.mUnk_11 == 10) {
            v1->mUnk_1058 = v3;
        }
    } else {
        if (b->mUnk_14.mUnk_11 == 1) {
            v1->mUnk_1058 = v3;
        }
    }
}

void UnkStruct_0213f074::StartDefeatedFlight(s32 a, s32 b, s32 c, u8 d) {
    for (s32 i = 0; i < mUnk_104e; i++) {
        mUnk_760[i].func_ov000_020a4658();
    }
    UnkStruct_020986e0::StartDefeatedFlight(0, b, c, d);
    mUnk_1056 = 0;
    mUnk_dc.y = -0x4000;
    mUnk_bc = -0x300;
    mUnk_9c.mUnk_06 = 0;
    mUnk_9c.mUnk_04 = -0x8000;
}

void UnkStruct_0213f074::StartDefeatedFlightWithSound(s32 a, s32 b, s32 c) {
    StartDefeatedFlight(a, b, c, 0);
    func_02012398(0x178, &mUnk_5c);
}

void UnkStruct_0213f074::ReactToEnemyContact() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        mUnk_760[v1].func_ov000_020a4658();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::ReactToEnemyContact();
    }
}

void UnkStruct_0213f074::ReactToPlayerAttack() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        mUnk_760[v1].func_ov000_020a4658();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::ReactToPlayerAttack();
    }
}

void UnkStruct_0213f074::ReactToProjectile() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        UnkStruct_02003080 *v4 = &mUnk_fc0[v1];
        UnkStruct_02039208 v2;
        v2.x = v4->x;
        v2.y = v4->y;
        v2.z = v4->z;
        UnkStruct_020986e0 *v3 = (UnkStruct_020986e0 *) func_ov000_020a0b64(0x42, 5, &v2, 0, 0, 0);
        if (v3 != 0) {
            v3->mUnk_5c.x = v3->mUnk_5c.x - 0x8000;
        }
        mUnk_760[mUnk_1058].func_ov000_020a4658();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::ReactToProjectile();
    }
}

void UnkStruct_0213f074::ReactToPowerThreeContact() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        mUnk_760[v1].func_ov000_020a4658();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::ReactToPowerThreeContact();
    }
}

void UnkStruct_0213f074::func_v47() {
    u8 v1 = mUnk_1058;
    if (v1 != 0) {
        mUnk_760[v1].func_ov000_020a4658();
        mUnk_1057 = mUnk_1057 | (u8) (1 << mUnk_1058);
        func_02022220(mUnk_fc0[mUnk_1058]);
        func_02012398(0x70, &mUnk_fc0[mUnk_1058]);
    } else {
        UnkStruct_020986e0::func_v47();
    }
}

BOOL UnkStruct_0213f074::AdvanceDefeatedFlightState() {
    func_ov000_020a08a4();
    func_ov000_0209c85c();
    func_ov025_0213fc84();
    func_ov000_0209c820(-0x300);
    func_ov000_0209adb0(0);
    return TRUE;
}

s32 UnkStruct_0213f074::ReactToHazard() {}

inline UnkStruct_0213f074::~UnkStruct_0213f074() {}
