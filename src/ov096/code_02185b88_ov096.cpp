#include "ov096/code_02185b88_ov096.h"
#include "ov000/code_020986e0.h"
#include "main/code_0201a834.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"
#include "code_0204430c.h"
#include "main/code_02009560.h"
#include "autoload_3/data_0208af3c.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk0204c9a4W data_ov096_02188040 = {{func_ov096_02186bf8, 0xb7, 0xde}, func_ov096_02186bc8};

UnkStruct_02185d68::UnkStruct_02185d68() {}

UnkStruct_0201325c *func_ov096_02186bf8(void) {
    return new UnkStruct_02188054();
}

BOOL func_ov096_02186bc8(void) {
    func_02009c64(0x587, 0);
    func_ov010_020db1e0(0x588);
    return func_ov010_020daecc();
}

s32 UnkStruct_02188054::func_v15() {
    if (mUnk_3f4.func_02019948(func_02009cb4(0x587), 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.func_ov010_020db1b4(0x588);
}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

BOOL UnkStruct_02188054::func_ov096_02186b50(UnkStruct_020391e8 *a) {
    return (func_ov000_020a6d18(a->mUnk_04, a->mUnk_08) & 0x10000) != 0;
}

void UnkStruct_02188054::func_ov096_02186ab8() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_0201bd60(this, 0, 0, 0x8000, 0x14000, -0x14000, 0, 0, 0);
        s32 v3 = mUnk_5c.y;
        s32 v4 = mUnk_5c.x;
        v1->mUnk_70.mUnk_04 = v4;
        v1->mUnk_70.mUnk_08 = v3;
        v1->mUnk_7c.mUnk_04 = v1->mUnk_70.mUnk_04;
        v1->mUnk_7c.mUnk_08 = v1->mUnk_70.mUnk_08;
        v1->mUnk_88 = 0;
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186a7c() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_0201c01c();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186a38() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_v2();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186930() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v4 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        UnkStruct_02039208 v2;
        v2.x = v1->mUnk_70.mUnk_04;
        v2.y = v1->mUnk_70.mUnk_08;
        v2.z = mUnk_5c.z;
        v2.x = v2.x & -0x1000;
        v2.y = v2.y & -0x1000;
        G3_LoadMtx43(&data_02085b20);
        static UnkStruct_02039208 v3(-0x10000, 0x8000, 0);
        mUnk_484.func_ov010_020daf10(&v2, &v3, 0x20000, 0);
        v1++;
    } while (v1 < v4);
}

void UnkStruct_02188054::func_ov096_02186888() {
    s32 v1 = (u16) mUnk_780;
    UnkStruct_02185d68 *v2 = mUnk_4b8;
    UnkStruct_02185d68 *v3 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        s32 v4 = (u16) v1;
        s32 v5 = v4 >> 4;
        v2->mUnk_70.mUnk_04 = data_02080304[v5 * 2 + 1] << 5;
        v2->mUnk_70.mUnk_08 = data_02080304[v5 * 2] << 5;
        v1 += 0x4000;
        v2->mUnk_00.mUnk_58.mUnk_04 = v2->mUnk_70.mUnk_04;
        v2->mUnk_00.mUnk_58.mUnk_08 = v2->mUnk_70.mUnk_08;
        v2->mUnk_70.mUnk_04 = v2->mUnk_70.mUnk_04 + mUnk_5c.x;
        v2->mUnk_70.mUnk_08 = v2->mUnk_70.mUnk_08 + mUnk_5c.y;
        v2->mUnk_88 = v4;
        v2++;
    } while (v2 < v3);
}

void UnkStruct_02188054::func_ov096_02186850() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_7c.mUnk_04 = v1->mUnk_70.mUnk_04;
        v1->mUnk_7c.mUnk_08 = v1->mUnk_70.mUnk_08;
        v1++;
    } while (v1 < v2);
}

BOOL UnkStruct_02188054::func_ov096_021867f0(s16 *a) {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        Unk0201b0e8B *v3 = v1->mUnk_00.mUnk_10;
        while (v3 != 0) {
            if (v3->mUnk_04->mUnk_11c == 1) {
                *a = v1->mUnk_88;
                return TRUE;
            }
            v3 = v3->mUnk_0c;
        }
        v1++;
    } while (v1 < v2);
    return FALSE;
}

BOOL UnkStruct_02188054::func_ov096_02186734() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        UnkStruct_020391e8 v3;
        v3.mUnk_04 = v1->mUnk_70.mUnk_04;
        v3.mUnk_08 = v1->mUnk_70.mUnk_08;
        v3.mUnk_04 = v3.mUnk_04 - 0x10000;
        if (func_ov096_02186b50(&v3) != 0) {
            return TRUE;
        }
        v3.mUnk_04 = v3.mUnk_04 + 0x20000;
        if (func_ov096_02186b50(&v3) != 0) {
            return TRUE;
        }
        v1++;
    } while (v1 < v2);
    return FALSE;
}

void UnkStruct_02188054::func_ov096_02186690() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        s32 v5 = mUnk_5c.z;
        UnkStruct_02039208 v3(v1->mUnk_70.mUnk_04, v1->mUnk_70.mUnk_08 - 0x8000, v5);
        UnkStruct_02039208 v4(v1->mUnk_7c.mUnk_04, v1->mUnk_7c.mUnk_08 - 0x8000, v5);
        v3.func_ov000_0209c590(&v4, 1, 1);
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186654() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_0201c01c();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186618() {
    UnkStruct_02185d68 *v1 = mUnk_4b8;
    UnkStruct_02185d68 *v2 = (UnkStruct_02185d68 *) &mUnk_6e8;
    do {
        v1->mUnk_00.func_0201c080();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_02188054::func_ov096_02186614() {}

void UnkStruct_02188054::func_ov096_0218650c() {
    NNS_G3dGeFlushBuffer();
    func_ov096_02186930();
    {
        UnkStruct_02039208 v1 = mUnk_5c;
        v1.z = v1.z - 0x400;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    }
    func_0204485c(&data_0208b6e8, mUnk_780);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    static UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    mUnk_3f4.func_v3(&v2);
}

BOOL UnkStruct_02188054::SetCurrentFunc(Unk02188054FnA newFunc, s32 b) {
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

void UnkStruct_02188054::AdvanceCurrentFunc(s32 a) {
    (this->*mCurrentFunc)(a);
}

void UnkStruct_02188054::func_ov096_021863d0() {
    s32 v1 = mUnk_782;
    if (v1 < 0) {
        v1 = v1 + 4;
        if (v1 > 0) {
            v1 = 0;
        }
    } else {
        v1 = v1 - 4;
        if (v1 < 0) {
            v1 = 0;
        }
    }
    mUnk_782 = v1;
}

void UnkStruct_02188054::func_ov096_0218626c() {
    s16 v1;
    if (func_ov096_021867f0(&v1) != 0) {
        v1 = v1 + 0x4000;
        if (v1 < -0x200 && v1 > -0x7e00) {
            mUnk_782 = mUnk_782 + 12;
            func_ov096_021863d0();
            return;
        }
        if (v1 > 0x200 && v1 < 0x7e00) {
            mUnk_782 = mUnk_782 - 12;
            func_ov096_021863d0();
            return;
        }
        if ((u16) (s16) (v1 - 0x7e00) <= 0x400) {
            func_ov096_021863d0();
            return;
        }
        if ((u16) (s16) (mUnk_782 + 0x48) > 0x90) {
            return;
        }
        s16 v2;
        if (v1 < 0) {
            v2 = 0x48;
            v1 += 0x48;
            if (v1 > 0) {
                v2 -= v1;
            }
        } else {
            v2 = -0x48;
            v1 -= 0x48;
            if (v1 < 0) {
                v2 = v2 - v1;
            }
        }
        mUnk_782 = v2;
    } else {
        func_ov096_021863d0();
    }
}

BOOL UnkStruct_02188054::func_ov096_021861d4(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_6e8 = &UnkStruct_02188054::func_ov096_02186614;
        func_ov096_02186654();
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            SetCurrentFunc(&UnkStruct_02188054::func_ov096_02185f3c, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02188054::func_ov096_02185f3c(s32 a) {
    s8 v1 = mCurrentFuncStep;
    if (v1 == 0) {
        mCurrentFuncStep = v1 + 1;
        mUnk_5c.x = mUnk_76c.x;
        mUnk_5c.y = mUnk_76c.y;
        mUnk_5c.z = mUnk_76c.z;
        mUnk_780 = -0x1000;
        mUnk_782 = 0;
        if (mUnk_785 != 0) {
            {
                UnkStruct_020391e8 v2(mUnk_5c.x, mUnk_5c.y);
                mUnk_6f8.func_ov010_020ea18c(&v2, 0, 1);
            }
            mUnk_6f8.func_ov010_020ea010();
        }
        func_ov096_02186618();
        mUnk_6e8 = &UnkStruct_02188054::func_ov096_0218650c;
    } else if (v1 != -1) {
        if (mUnk_77c != 0 && (data_0208af3c & mUnk_334) == 0) {
            SetCurrentFunc(&UnkStruct_02188054::func_ov096_021861d4, 0);
        } else {
            UnkStruct_02039208 v3 = mUnk_5c;
            s16 v4 = mUnk_780;
            u8 v5 = mUnk_785;
            func_ov096_0218626c();
            if (mUnk_782 < -0x100) {
                mUnk_782 = -0x100;
            } else if (mUnk_782 > 0x100) {
                mUnk_782 = 0x100;
            }
            mUnk_780 = mUnk_780 + mUnk_782;
            s32 v6 = -mUnk_782 << 3;
            if (v5 == 0) {
                mUnk_5c.x = mUnk_5c.x + v6;
            } else {
                mUnk_6f8.func_ov010_020ea0f4(v6);
                mUnk_6f8.func_ov010_020ea140();
                UnkStruct_020030d8 v7 = mUnk_6f8.func_ov010_020ea120();
                mUnk_5c.x = v7.mUnk_04;
                mUnk_5c.y = v7.mUnk_08;
            }
            func_ov096_02186888();
            if (func_ov096_02186734() != 0) {
                mUnk_780 = v4;
                mUnk_782 = 0;
                mUnk_5c.x = v3.x;
                mUnk_5c.y = v3.y;
                mUnk_5c.z = v3.z;
                func_ov096_02186888();
                if (v5 != 0) {
                    UnkStruct_020391e8 v8(v3.x, v3.y);
                    mUnk_6f8.func_ov010_020ea10c(&v8);
                }
            }
            func_ov096_02186690();
            func_ov096_02186850();
        }
    }
    return TRUE;
}

s32 UnkStruct_02188054::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bcD::func_v66() == 0) {
        return FALSE;
    }
    mUnk_484.func_ov010_020db118(0);
    mUnk_76c.x = mUnk_5c.x;
    mUnk_76c.y = mUnk_5c.y;
    mUnk_76c.z = mUnk_5c.z;
    mUnk_780 = -0x1000;
    mUnk_782 = 0;
    func_ov096_02186ab8();
    func_ov096_02186888();
    func_ov096_02186850();
    u32 v1 = mUnk_08;
    mUnk_785 = (v1 & 0x100000) >> 20;
    mCurrentFunc = 0;
    u32 v2 = v1 & 0x10000000;
    mUnk_77c = v2;
    if (v2 != 0) {
        SetCurrentFunc(&UnkStruct_02188054::func_ov096_021861d4, 0);
    } else {
        SetCurrentFunc(&UnkStruct_02188054::func_ov096_02185f3c, 0);
    }
    return TRUE;
}

BOOL UnkStruct_02188054::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    AdvanceCurrentFunc(0);
    func_ov096_02186a38();
    return TRUE;
}

s32 UnkStruct_02188054::func_v9() {
    (this->*mUnk_6e8)();
    return TRUE;
}

s32 UnkStruct_02188054::func_v3() {
    func_ov096_02186a7c();
    return TRUE;
}
