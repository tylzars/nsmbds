#include "ov090/code_02181028_ov090.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02021d78.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_021256bc::~UnkStruct_021256bc() {}

UnkStruct_0218509c::~UnkStruct_0218509c() {}

BOOL UnkStruct_0218509c::func_v3() {
    func_ov090_02181ce4();
    return TRUE;
}

BOOL UnkStruct_0218509c::func_v9() {
    (this->*mUnk_578)();
    return TRUE;
}

BOOL UnkStruct_0218509c::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov090_02181d70(0);
    mUnk_544.func_ov090_0217ee44(mUnk_588);
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    v1[0].func_v2();
    v1[1].func_v2();
    v1[2].func_v2();
    return TRUE;
}

// non-matching: size, frame: sub sp, sp, #36 vs sub sp, sp, #44 at entry and each add sp; v1 in r9 vs r6 (ldr r9, [sl,
// #8]); v2 in r4 vs r5 (lsr r4, r1, #4) and v3 in r5 vs r4 (lsr r5, r0, #8); cmp r5, r4 vs cmp r4, r5; size 0x330 vs
// 0x338
BOOL UnkStruct_0218509c::func_ov010_020dae94() {
    u32 v1 = mUnk_08;
    u32 v2 = (v1 & 0xf0) >> 4;
    u32 v3 = (v1 & 0xf00) >> 8;
    if (v3 < v2) {
        mUnk_59f = 1;
    } else {
        mUnk_59f = 0;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::func_ov010_020dae94() == 0) {
        return FALSE;
    }
    s32 v4 = v2 + 1;
    s32 v5 = v4 << 16;
    mUnk_58c = v5;
    mUnk_588 = v5;
    mUnk_5c.mUnk_08 = mUnk_5c.mUnk_08 - (v4 << 16);
    s32 v6 = ((v3 + 1) << 16) - 0x1000;
    s32 v7 = v1 & 0xf;
    s32 v8 = v7 << 15;
    mUnk_590 = v6;
    s32 v9 = v5 >> 1;
    s32 v10 = v8 + 0x6000;
    mUnk_594 = v10;
    UnkStruct_020030e8 *v11 = mUnk_3f4;
    v11[0].func_0201bd60((Unk0201a834A *) this, 0, v9, v9 + 0x21000, v10, -v10, 0, 0, 0);
    v11[0].mUnk_55 = 11;
    v11[0].mUnk_4e = 0x180;
    v11[0].mUnk_51 = 1;
    v11[0].mUnk_4e = v11[0].mUnk_4e | 0xc00;
    v11[1].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0x1138c, 0, -0x12e4, 0, 0);
    v11[1].mUnk_55 = 11;
    v11[1].mUnk_4e = 0x100;
    v11[1].mUnk_51 = 1;
    v11[1].mUnk_4e = v11[1].mUnk_4e | 0x800;
    v11[2].func_0201bd60((Unk0201a834A *) this, 0, 0, 0, 0, -0x1138c, 0x12e4, 0, 0);
    v11[2].mUnk_55 = 11;
    v11[2].mUnk_4e = 0x80;
    v11[2].mUnk_51 = 1;
    v11[2].mUnk_4e = v11[2].mUnk_4e | 0x400;
    {
        UnkStruct_020391e8 v12(0, v9);
        func_ov090_02181c94(&v12, v9 + 0x21000);
    }
    mUnk_544.func_ov090_0217ef24(v6 > v5 ? v6 : v5, v4 << 16, v7);
    mUnk_598 = 0;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov090_02184bdc, 0);
    if (v6 > (v4 << 16)) {
        mUnk_13c = v8 + 0x9000;
    } else {
        mUnk_13c = v8 + 0x11000;
    }
    mUnk_138 = v5 + 0x1d000;
    u32 v13 = (v1 & 0x1000) >> 12;
    mUnk_59e = 0;
    mUnk_59c = v13;
    mUnk_578 = data_ov090_02185030;
    mUnk_580 = *(Unk0218509cFnB *) &data_020848dc;
    if (data_ov000_020ca2cc.mUnk_00 != 0) {
        mUnk_59b = 1;
        func_ov090_02181da4(data_ov090_02185000, 0);
    } else {
        mUnk_59b = 0;
        if (v13 != 0) {
            func_ov090_02181da4(data_ov090_02185010, 0);
        } else {
            func_ov090_02181da4(data_ov090_02185008, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_02181580(s32 a) {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        mUnk_59d = 16;
        func_ov090_02181a80();
    } else if (v1 != -1) {
        mUnk_59d = mUnk_59d - 1;
        if (mUnk_59d == 0) {
            func_ov090_02181da4(data_ov090_02185018, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_021815f4(s32 a) {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
        func_ov090_02181d08();
        mUnk_578 = data_ov090_02184ff8;
    } else if (v1 != -1) {
        if (mUnk_59b != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov090_02181da4(data_ov090_02185028, 0);
        } else if (func_ov090_02181ad8() != 0) {
            func_ov090_02181da4(data_ov090_02185020, 0);
        } else {
            func_ov090_02181bac(mUnk_58c);
            func_ov090_02181b30();
        }
        mUnk_59e = 0;
        mUnk_138 = mUnk_588 + 0x1d000;
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_021816f8(s32 a) {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
        func_ov090_02181d08();
        mUnk_578 = data_ov090_02185048;
    } else if (v1 != -1) {
        if (mUnk_59b != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov090_02181da4(data_ov090_02185040, 0);
        } else if (func_ov090_02181ad8() != 0) {
            func_ov090_02181bac(mUnk_590);
            func_ov090_02181b30();
        } else if (mUnk_59e != 0) {
            mUnk_598 = 0;
        } else {
            func_ov090_02181da4(data_ov090_02185038, 0);
        }
        mUnk_59e = 0;
        mUnk_138 = mUnk_588 + 0x1d000;
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_02181814(s32 a) {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
    } else if (v1 != -1) {
        if (mUnk_59b != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov090_02181da4(data_ov090_02185050, 0);
        } else {
            func_ov090_02181bac(mUnk_590);
            func_ov090_02181b30();
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_021818ac(s32 a) {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        mUnk_588 = mUnk_58c;
        mUnk_598 = 0;
        func_ov090_02181d08();
        if (mUnk_59b != 0) {
            func_ov090_02181a80();
        }
        mUnk_578 = data_ov090_02185068;
    } else if (v1 != -1) {
        if (mUnk_59b != 0 && (data_0208af3c & mUnk_334) == 0) {
            func_ov090_02181da4(data_ov090_02185060, 0);
        } else if (func_ov090_02181ad8() != 0) {
            func_ov090_02181da4(data_ov090_02185058, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_0218509c::func_ov090_0218199c(s32 a) {
    s8 v1 = mUnk_59a;
    if (v1 == 0) {
        mUnk_59a = v1 + 1;
        func_ov000_020a4658(&mUnk_120);
        func_ov090_02181ce4();
        mUnk_578 = data_ov090_02185080;
    } else if (v1 != -1) {
        if ((data_0208af3c & mUnk_334) != 0) {
            if (mUnk_59c != 0) {
                mUnk_588 = mUnk_58c;
                mUnk_598 = 0;
                ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a46bc();
                func_ov090_02181a80();
                func_ov090_02181da4(data_ov090_02185078, 0);
            } else {
                func_ov090_02181da4(data_ov090_02185070, 0);
            }
        }
    }
    return TRUE;
}

void UnkStruct_0218509c::func_ov090_02181a80() {
    UnkStruct_02039208 v1 = mUnk_5c;
    v1.mUnk_08 = v1.mUnk_08 + mUnk_588;
    v1.mUnk_08 = v1.mUnk_08 + 0x18000;
    func_02022244(v1);
}

s32 UnkStruct_0218509c::func_ov090_02181ad8() {
    UnkStruct_020030e8 *v1 = mUnk_3f4;
    UnkStruct_020030e8 *v2 = v1 + 3;
    do {
        Unk0201b0e8B *v3 = v1->mUnk_10;
        while (v3 != 0) {
            UnkStruct_0209a0f4 *v4 = (UnkStruct_0209a0f4 *) v3->mUnk_04;
            if (v4->mUnk_11c == 1) {
                if (((UnkStruct_020986e0 *) v4)->mUnk_24c & 8000) {
                    return 1;
                }
                return 2;
            }
            v3 = v3->mUnk_0c;
        }
        v1++;
    } while (v1 < v2);
    return 0;
}
