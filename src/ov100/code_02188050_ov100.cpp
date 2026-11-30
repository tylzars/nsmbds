#include "ov100/code_02188050_ov100.h"
#include "ov000/code_0209b040.h"
#include "ov000/code_0209dab8.h"
#include "main/code_02009560.h"
#include "main/code_0200b8c8.h"
#include "main/code_02013c00.h"
#include "autoload_2/code_0204d23c.h"
#include "code_01ffef50.h"

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_021897a0::~UnkStruct_021897a0() {}

Unk021897a0Fn data_ov100_021899c8 = &UnkStruct_021897a0::func_ov100_0218871c;
Unk021897a0Fn data_ov100_021899c0 = &UnkStruct_021897a0::func_ov100_02188050;

BOOL UnkStruct_021897a0::func_ov100_02188050() {
    if (mUnk_700 == 0) {
        mUnk_700++;
        mUnk_6f4 = 0;
        mUnk_6f0 = 0;
        if (mUnk_6ec != 0) {
            func_02012398(0xf4, (Unk02012038 *) &mUnk_5c);
        } else {
            func_02012398(0xf3, (Unk02012038 *) &mUnk_5c);
        }
    } else if (mUnk_700 != -1) {
        if (mUnk_6ec != 0) {
            mUnk_6f4 += data_ov100_02188f38[mUnk_6f8];
            mUnk_9c.mUnk_06 += data_ov100_02188f38[mUnk_6f8];
            s16 v1 = data_ov100_02188f38[mUnk_6f8];
            if (v1 < 0) {
                v1 = -v1;
            }
            mUnk_6f0 += v1;
        } else {
            mUnk_6f4 += data_ov100_02188f3c[mUnk_6f8];
            mUnk_9c.mUnk_06 += data_ov100_02188f3c[mUnk_6f8];
            s16 v1 = data_ov100_02188f3c[mUnk_6f8];
            if (v1 < 0) {
                v1 = -v1;
            }
            mUnk_6f0 += v1;
        }
        if (mUnk_6ec != 0) {
            mUnk_3f4.mUnk_34 = mUnk_6f4;
        }
        func_ov100_021882d0();
        func_ov100_02188524(mUnk_6f4);
        s32 v2 = 0;
        if (mUnk_6ec != 0) {
            s16 v3 = mUnk_6f4;
            if (v3 < 0) {
                v3 = -v3;
            }
            if ((u16) v3 >= 0x8000) {
                v2 = 1;
            }
        } else {
            if ((u32) mUnk_6f0 >= 0x8000) {
                v2 = 1;
            }
        }
        if (v2 != 0) {
            mUnk_6f4 = -0x8000;
            mUnk_6f0 = 0;
            func_ov100_02188284();
            func_ov100_021884c0(mUnk_6f4);
            s16 v4 = mUnk_9c.mUnk_06;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v4 >= 0x4000) {
                mUnk_9c.mUnk_06 = -0x8000;
            } else {
                mUnk_9c.mUnk_06 = 0;
            }
            func_ov100_021889dc(&data_ov100_021899c8);
        }
    }
    return TRUE;
}

void UnkStruct_021897a0::func_ov100_02188284() {
    if (mUnk_6fc[0] != 0) {
        func_ov010_0210dab4(func_02020608(0), mUnk_6f4);
    }
    if (mUnk_6fc[1] != 0) {
        func_ov010_0210dab4(func_02020608(1), mUnk_6f4);
    }
}

void UnkStruct_021897a0::func_ov100_021882d0() {
    UnkStruct_02039208 v1;
    UnkStruct_02039208 v2;
    if (mUnk_6ec != 0) {
        if (mUnk_6fc[0] != 0) {
            v2.mUnk_04 = mUnk_5f0[0];
            v2.mUnk_08 = mUnk_5f8[0];
            v2.mUnk_0c = mUnk_600[0];
            mUnk_3f4.func_ov010_020f601c(&v2, &v1);
            v1.mUnk_04 += mUnk_5e0.mUnk_04;
            v1.mUnk_08 += mUnk_5e0.mUnk_08;
            v1.mUnk_0c += mUnk_5e0.mUnk_0c;
            func_ov010_0210db4c(func_02020608(0), mUnk_6f4, func_ov100_02188770(mUnk_5f0[0], mUnk_9c.mUnk_06), &v1);
        }
        if (mUnk_6fc[1] != 0) {
            v2.mUnk_04 = mUnk_5f0[1];
            v2.mUnk_08 = mUnk_5f8[1];
            v2.mUnk_0c = mUnk_600[1];
            mUnk_3f4.func_ov010_020f601c(&v2, &v1);
            v1.mUnk_04 += mUnk_5e0.mUnk_04;
            v1.mUnk_08 += mUnk_5e0.mUnk_08;
            v1.mUnk_0c += mUnk_5e0.mUnk_0c;
            func_ov010_0210db4c(func_02020608(1), mUnk_6f4, func_ov100_02188770(mUnk_5f0[1], mUnk_9c.mUnk_06), &v1);
        }
    } else {
        if (mUnk_6fc[0] != 0) {
            func_ov010_0210db78(func_02020608(0), mUnk_6f4, func_ov100_02188770(mUnk_5f0[0], mUnk_9c.mUnk_06), 0);
        }
        if (mUnk_6fc[1] != 0) {
            func_ov010_0210db78(func_02020608(1), mUnk_6f4, func_ov100_02188770(mUnk_5f0[1], mUnk_9c.mUnk_06), 0);
        }
    }
}

void UnkStruct_021897a0::func_ov100_021884c0(s32 a) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_590[v1] != 0) {
            UnkStruct_020986e0 *v2 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_590[v1]);
            if (v2 != 0) {
                v2->mUnk_9c.mUnk_06 = a + mUnk_6c8[v1];
                v2->func_ov000_020a01b4();
            }
        }
    }
    data_ov000_020ca29c = 0;
}

void UnkStruct_021897a0::func_ov100_02188524(s32 a) {
    for (s32 v1 = 0; v1 < 16; v1++) {
        if (mUnk_590[v1] == 0) {
            return;
        }
        func_ov100_02188564(a, v1);
    }
}

void UnkStruct_021897a0::func_ov100_02188564(s32 a, s32 b) {
    UnkStruct_020986e0 *v1 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_590[b]);
    if (v1 == 0) {
        return;
    }
    v1->mUnk_9c.mUnk_06 = a + mUnk_6c8[b];
    if (mUnk_6ec != 0) {
        UnkStruct_02039208 v2(mUnk_608[b], mUnk_648[b], mUnk_688[b]);
        UnkStruct_02039208 v3;
        mUnk_3f4.func_ov010_020f601c(&v2, &v3);
        v1->mUnk_5c.mUnk_04 = mUnk_5e0.mUnk_04 + v3.mUnk_04;
        v1->mUnk_5c.mUnk_08 = mUnk_5e0.mUnk_08 + v3.mUnk_08;
        v1->mUnk_5c.mUnk_0c = mUnk_5e0.mUnk_0c + v3.mUnk_0c;
        s32 v4 = func_ov100_02188770(mUnk_608[b], mUnk_9c.mUnk_06);
        v1->mUnk_f0 = v4;
        v1->mUnk_f4 = v4;
        v1->mUnk_f8 = v4;
    } else {
        s32 v5 = (u16) a >> 4;
        s32 v6 = data_02080304[v5 * 2];
        s32 v7 = data_02080304[v5 * 2 + 1];
        s32 v12 = mUnk_608[b];
        s32 v13 = mUnk_688[b];
        s32 v8 = (s32) (((s64) v6 * v12 + 0x800) >> 12);
        s32 v9 = (s32) (((s64) v7 * v12 + 0x800) >> 12);
        s32 v10 = (s32) (((s64) v6 * v13 + 0x800) >> 12);
        s32 v11 = (s32) (((s64) v7 * v13 + 0x800) >> 12);
        v1->mUnk_5c.mUnk_04 = mUnk_5e0.mUnk_04 + (v9 + v10);
        v1->mUnk_5c.mUnk_0c = mUnk_5e0.mUnk_0c + (v11 - v8);
        s32 v4 = func_ov100_02188770(v12, mUnk_9c.mUnk_06);
        v1->mUnk_f0 = v4;
        v1->mUnk_f4 = v4;
        v1->mUnk_f8 = v4;
    }
}

BOOL UnkStruct_021897a0::func_ov100_0218871c() {
    if (mUnk_700 == 0) {
        mUnk_700++;
        mUnk_6fa = 0;
        mUnk_6fc[0] = 0;
        mUnk_6fc[1] = 0;
    } else if (mUnk_700 != -1) {
        func_ov100_021887c8();
    }
    return TRUE;
}

s32 UnkStruct_021897a0::func_ov100_02188770(s32 a, s16 b) {
    s32 v1 = (s32) (((s64) a * data_02080304[((u16) (s16) -b >> 4) * 2] + 0x800) >> 12);
    s32 v2 = (v1 >> 8) + 0x1000;
    if (v2 > 0x1000) {
        v2 = (v1 >> 7) + 0x1000;
    }
    return v2;
}

void UnkStruct_021897a0::func_ov100_021887c8() {
    if (mUnk_6fa == 0) {
        return;
    }
    if (mUnk_6fe[0] != -1) {
        func_ov100_02188930(0);
    }
    if (mUnk_6fe[1] != -1) {
        func_ov100_02188930(1);
    }
    s32 v1 = 0;
    for (s32 v2 = 0; v2 < 16; v2++) {
        mUnk_590[v2] = v1;
    }
    for (s32 v3 = 0; v3 < 16; v3++) {
        if (mUnk_550[v3] != 0) {
            UnkStruct_020986e0 *v4 = (UnkStruct_020986e0 *) func_0204d6a8(mUnk_550[v3]);
            if (v4 != 0) {
                mUnk_590[v1] = mUnk_550[v3];
                s32 v5 = 0;
                if (v4->mUnk_0c == 0x6e) {
                    v5 = 1;
                }
                if (v4->mUnk_3f0 != 0) {
                    v4->mUnk_5c.mUnk_0c = -data_ov100_02188f40[v5];
                } else {
                    v4->mUnk_5c.mUnk_0c = data_ov100_02188f40[v5];
                }
                mUnk_608[v1] = v4->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04;
                mUnk_648[v1] = v4->mUnk_5c.mUnk_08 - mUnk_5c.mUnk_08;
                mUnk_688[v1] = v4->mUnk_5c.mUnk_0c - mUnk_5c.mUnk_0c;
                mUnk_6c8[v1] = v4->mUnk_9c.mUnk_06;
                v4->func_ov000_020a020c();
                v1++;
            }
        }
    }
    mUnk_5e0.mUnk_04 = mUnk_5c.mUnk_04;
    mUnk_5e0.mUnk_08 = mUnk_5c.mUnk_08;
    mUnk_5e0.mUnk_0c = mUnk_5c.mUnk_0c;
    func_ov100_021889dc(&data_ov100_021899c0);
}

void UnkStruct_021897a0::func_ov100_02188930(s32 a) {
    Unk02020608 *v1 = func_02020608(a);
    func_ov010_0210dc3c(v1, &mUnk_5c);
    mUnk_5f0[a] = v1->mUnk_5c.mUnk_04 - mUnk_5c.mUnk_04;
    mUnk_5f8[a] = v1->mUnk_5c.mUnk_08 - mUnk_5c.mUnk_08;
    mUnk_600[a] = v1->mUnk_5c.mUnk_0c - mUnk_5c.mUnk_0c;
    mUnk_6fc[a] = 1;
}

void UnkStruct_021897a0::func_ov100_02188994() {
    if (mUnk_54c == 0) {
        func_ov100_021889dc(&data_ov100_021899c8);
    }
    (this->*(*mUnk_54c))();
}

BOOL UnkStruct_021897a0::func_ov100_021889dc(Unk021897a0Fn *a) {
    if (mUnk_54c != a) {
        if (mUnk_54c != 0) {
            mUnk_700 = -1;
            (this->*(*mUnk_54c))();
        }
        mUnk_54c = a;
        mUnk_700 = 0;
        (this->*(*mUnk_54c))();
    }
    return TRUE;
}

BOOL func_ov100_02188a68(void) {
    func_02009c64(0x55a, 0);
    func_02009c64(0x545, 0);
    func_02009c64(0x52e, 0);
    func_ov010_020f6304();
    return TRUE;
}

static inline BOOL func_ov100_02188ab0_inline(s32 a, s32 b) {
    return a == b;
}

void func_ov100_02188ab0(UnkStruct_02098c78 *a, UnkStruct_02098c78 *b) {
    UnkStruct_021897a0 *v2;
    Unk02020608 *v1 = (Unk02020608 *) b->mUnk_04;
    v2 = (UnkStruct_021897a0 *) a->mUnk_04;
    if (v1->mUnk_11c == 1) {
        if (a->func_ov000_020a3cc0((UnkStruct_02098c78 *) &v1->mUnk_120) == 0) {
            return;
        }
        s8 v3 = v1->mUnk_11e;
        v2->mUnk_6fe[v3] = v3;
        if (v2->mUnk_6fa != 0) {
            return;
        }
        if (func_ov010_0210dd18(v1) == 0) {
            return;
        }
        s32 v4 = v1->mUnk_5c.mUnk_04 - v2->mUnk_5c.mUnk_04;
        if (func_ov100_02188ab0_inline(v1->mUnk_9b0, 0x8000) == 0) {
            if (v4 >= 0) {
                v2->mUnk_6f8 = 1;
            } else {
                v2->mUnk_6f8 = 0;
            }
        } else {
            if (v4 >= 0) {
                v2->mUnk_6f8 = 0;
            } else {
                v2->mUnk_6f8 = 1;
            }
        }
        v2->mUnk_6fa = 1;
        data_ov000_020ca29c = 1;
    } else if (v1->mUnk_11c == 2) {
        if (a->func_ov000_020a3cc0(b) == 0) {
            return;
        }
        UnkStruct_020986e0 *v5 = b->mUnk_04;
        if (v5->mUnk_0c == 0x60 || v5->mUnk_0c == 0x6e) {
            v2->mUnk_550[v2->mUnk_6f6] = v5->mUnk_04;
            v2->mUnk_6f6++;
        }
    }
}

BOOL UnkStruct_021897a0::func_v7() {
    if (func_ov000_020a1154() == 0 || ((data_ov000_020ca28c | mUnk_3ef) != 0 && mUnk_3e6 == 0)) {
        mUnk_6f6 = 0;
    }
    return func_ov000_0209dab8();
}

UnkStruct_021898b4 *func_ov100_02188c28(void) {
    return new UnkStruct_021898b4();
}

UnkStruct_021897a0 *func_ov100_02188c9c(void) {
    return new UnkStruct_021897a0();
}

UnkStruct_021898b4::~UnkStruct_021898b4() {}
