#include "ov098/code_02188920_ov098.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020030e8::~UnkStruct_020030e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_02189884::UnkStruct_02189884() {}

UnkStruct_02189884::~UnkStruct_02189884() {}

void func_ov098_02188a40(UnkStruct_020a4820 *a, UnkStruct_020a4820 *b) {
    UnkStruct_02189884 *v2 = (UnkStruct_02189884 *) a->mUnk_04;
    Unk021894a8A *v1 = (Unk021894a8A *) b->mUnk_04;
    if (v1->mUnk_11c != 1) {
        return;
    }
    if ((v1->mUnk_778 & 0x800000) != 0) {
        v2->mUnk_508 = 1;
        return;
    }
    if (v1->mUnk_d4 > 0) {
        v2->mUnk_507 = 1;
    }
}

BOOL UnkStruct_02189884::func_v3() {
    mUnk_48c.func_0201c01c();
    return TRUE;
}

BOOL UnkStruct_02189884::func_v9() {
    func_02044814(&data_0208b6e8, mUnk_5c.mUnk_04, mUnk_5c.mUnk_08, mUnk_5c.mUnk_0c);
    func_020448b4(&data_0208b6e8, mUnk_9c.mUnk_04);
    mUnk_3fc.mUnk_60 = data_0208b6e8;
    mUnk_3fc.func_v3((Vec3 *) &mUnk_f0);
    return TRUE;
}

BOOL UnkStruct_02189884::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov098_02189198(0);
    mUnk_507 = 0;
    mUnk_508 = 0;
    return TRUE;
}

BOOL UnkStruct_02189884::func_ov098_02188b4c() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_3b4 = 1;
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x30;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x20;
    mUnk_378.mUnk_08 = 0x30;
    mUnk_f0 = 0x1000;
    mUnk_f4 = 0x1000;
    mUnk_f8 = 0x1000;
    mUnk_9c.mUnk_04 = -0x4000;
    mUnk_48c.func_0201bd60((Unk0201a834A *) this, 0, 0, 0x3000, 0x10000, -0x10000, 0, 0, 0);
    func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov098_02189358, 0);
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    mUnk_4fc = 0;
    mUnk_500 = 0;
    mUnk_502 = 0;
    mUnk_507 = 0;
    mUnk_508 = 0;
    mUnk_509 = 0;
    mUnk_50a = 0;
    mUnk_bc = 0;
    mUnk_3f4 = *(Unk02189884Fn *) &data_020848dc;
    func_ov098_021891cc(data_ov098_02189850, 0);
    return TRUE;
}

BOOL UnkStruct_02189884::func_ov098_02188c88(s32 a) {
    s8 v1 = mUnk_506;
    if (v1 == 0) {
        mUnk_506 = v1 + 1;
        mUnk_4fc = (mUnk_4fc & 0xffff) + 0x20000;
        mUnk_504 = mUnk_9c.mUnk_04;
        mUnk_509 = 0x10;
    } else if (v1 != -1) {
        s32 v2 = mUnk_4fc;
        s32 v3 = (v2 >> 6) + 0x400;
        if (v3 > 0xa00) {
            v3 = 0xa00;
        }
        v2 = v2 - v3;
        if (v2 < 0) {
            v2 = 0;
        }
        mUnk_4fc = v2;
        mUnk_9c.mUnk_04 = v2 + 0xc000;
        func_ov098_021890d8();
        mUnk_504 = mUnk_9c.mUnk_04;
        if (v2 != 0) {
            u8 v4 = 0;
            u8 v5 = 0;
            if (mUnk_509 != 0) {
                mUnk_509 = mUnk_509 - 1;
            } else {
                v5 = mUnk_508;
                v4 = mUnk_507;
            }
            if (v5 != 0) {
                func_ov098_021891cc(data_ov098_02189840, 0);
            } else if (v4 != 0) {
                mUnk_509 = 0x10;
                mUnk_4fc = (v2 & 0xffff) + 0x20000;
            }
        } else {
            mUnk_502 = 0x3000;
            mUnk_509 = 0x10;
            func_ov098_021891cc(data_ov098_02189848, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02189884::func_ov098_02188dc4(s32 a) {
    s8 v1 = mUnk_506;
    if (v1 == 0) {
        mUnk_506 = v1 + 1;
        mUnk_4fc = (mUnk_4fc & 0xffff) - 0x70000;
        mUnk_504 = mUnk_9c.mUnk_04;
        mUnk_509 = 0x10;
    } else if (v1 != -1) {
        s32 v2 = mUnk_4fc;
        s32 v3 = (v2 >> 6) - 0x400;
        if (v3 < -0x1000) {
            v3 = -0x1000;
        }
        v2 = v2 - v3;
        if (v2 > 0) {
            v2 = 0;
        }
        mUnk_4fc = v2;
        mUnk_9c.mUnk_04 = v2 + 0xc000;
        func_ov098_021890d8();
        mUnk_504 = mUnk_9c.mUnk_04;
        if (v2 != 0) {
            u8 v4 = 0;
            u8 v5 = 0;
            if (mUnk_509 != 0) {
                mUnk_509 = mUnk_509 - 1;
            } else {
                v4 = mUnk_507;
                v5 = mUnk_508;
            }
            if (v4 != 0) {
                func_ov098_021891cc(data_ov098_02189860, 0);
            } else if (v5 != 0) {
                mUnk_509 = 0x10;
                mUnk_4fc = (v2 & 0xffff) - 0x70000;
            }
        } else {
            mUnk_502 = 0x3000;
            mUnk_509 = 0x10;
            func_ov098_021891cc(data_ov098_02189858, 0);
        }
    }
    return TRUE;
}

BOOL UnkStruct_02189884::func_ov098_02188f0c(s32 a) {
    s8 v1 = mUnk_506;
    if (v1 == 0) {
        mUnk_506 = v1 + 1;
        mUnk_48c.func_0201c080();
        mUnk_4fc = 0;
        mUnk_500 = 0;
        mUnk_50a = 0;
    } else if (v1 == -1) {
        mUnk_48c.func_0201c01c();
    } else {
        if (mUnk_509 != 0) {
            mUnk_509 = mUnk_509 - 1;
            if (mUnk_509 == 0) {
                mUnk_4fc = 0;
            } else {
                u32 v2 = mUnk_502;
                s32 v3 = v2 - ((v2 >> 3) + 16);
                if (v3 < 0) {
                    v3 = 0;
                }
                mUnk_502 = v3;
                u16 v4 = mUnk_500 + 0x1000;
                mUnk_500 = v4;
                mUnk_4fc = MUL_FIXED12_ROUNDED(v3, data_02080304[(v4 >> 4) << 1]);
            }
        }
        mUnk_9c.mUnk_04 = mUnk_4fc + 0xc000;
        if (mUnk_507 != 0) {
            func_ov098_021891cc(data_ov098_02189838, 0);
        } else {
            switch (func_ov098_02189150()) {
                case 1:
                    if (mUnk_50a == 0 && mUnk_509 == 0) {
                        mUnk_509 = 0x10;
                        mUnk_500 = 0;
                        mUnk_502 = 0x3000;
                        mUnk_4fc = 0;
                        func_02012398(0xad, (Unk02012038 *) &mUnk_5c);
                    }
                    mUnk_50a = 1;
                    break;
                case 2:
                    func_ov098_021891cc(data_ov098_02189868, 0);
                    break;
                default:
                    mUnk_50a = 0;
                    break;
            }
        }
        mUnk_48c.func_v2();
    }
    return TRUE;
}

void UnkStruct_02189884::func_ov098_021890d8() {
    s32 v1 = mUnk_9c.mUnk_04 - 0xc000;
    s32 v2 = mUnk_504 - 0xc000;
    s32 v3;
    s32 v4;
    if ((s16) v2 > (s16) v1) {
        v3 = (s16) v1;
        v4 = (s16) v2;
    } else {
        v3 = (s16) v2;
        v4 = (s16) v1;
    }
    if (v3 >= 0 || v4 < 0) {
        if (v3 > 0) {
            return;
        }
        if (v4 <= 0) {
            return;
        }
    }
    func_02012398(0xae, (Unk02012038 *) &mUnk_5c);
}

s32 UnkStruct_02189884::func_ov098_02189150() {
    Unk0201b0e8B *v1 = mUnk_48c.mUnk_10;
    s32 v2 = 0;
    while (v1 != 0) {
        Unk021894a8A *v3 = (Unk021894a8A *) v1->mUnk_04;
        if (v3->mUnk_11c == 1) {
            if ((v3->mUnk_778 & 0x800000) != 0) {
                return 2;
            }
            v2 = 1;
        }
        v1 = v1->mUnk_0c;
    }
    return v2;
}

void UnkStruct_02189884::func_ov098_02189198(s32 a) {
    (this->*mUnk_3f4)(a);
}

BOOL UnkStruct_02189884::func_ov098_021891cc(Unk02189884Fn a, s32 b) {
    if (mUnk_3f4 != a) {
        if (mUnk_3f4 != 0) {
            mUnk_506 = -1;
            (this->*mUnk_3f4)(b);
        }
        mUnk_3f4 = a;
        mUnk_506 = 0;
        (this->*mUnk_3f4)(b);
    }
    return TRUE;
}

BOOL UnkStruct_02189884::func_v15() {
    return mUnk_3fc.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x58a), 0, 0) != 0;
}

BOOL func_ov098_021892d8(void) {
    func_02009c64(0x58a, 0);
    return TRUE;
}

UnkStruct_02189884 *func_ov098_021892fc(void) {
    return new UnkStruct_02189884();
}
