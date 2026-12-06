#include "ov008/code_020daaac.h"
#include "ov008/unk_types.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "main/code_02021d78.h"
#include "ov008/code_020cd6e8.h"
#include "ov008/code_020d2264.h"
#include "code_01ffbcac.h"
#include "code_0205a050.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

typedef void (UnkStruct_020db204::*Unk020db204Fn)();

static inline Unk020db204Fn func_ov008_020db404_inline() {
    return &UnkStruct_020db204::func_ov008_020db404;
}

static inline Unk020db204Fn func_ov008_020db498_inline() {
    return &UnkStruct_020db204::func_ov008_020db498;
}

static inline Unk020db204Fn func_ov008_020db790_inline() {
    return &UnkStruct_020db204::func_ov008_020db790;
}

static inline Unk020db204Fn func_ov008_020db380_inline() {
    return &UnkStruct_020db204::func_ov008_020db380;
}

static inline Unk020db204Fn func_ov008_020db48c_inline() {
    return &UnkStruct_020db204::func_ov008_020db48c;
}

static inline Unk020db204Fn func_ov008_020db3d8_inline() {
    return &UnkStruct_020db204::func_ov008_020db3d8;
}

static inline Unk020db204Fn func_ov008_020db7f4_inline() {
    return &UnkStruct_020db204::func_ov008_020db7f4;
}

static inline Unk020db204Fn func_ov008_020db7c4_inline() {
    return &UnkStruct_020db204::func_ov008_020db7c4;
}

void (UnkStruct_020db204::*data_ov008_020ee79c[])() = {func_ov008_020db7f4_inline(), func_ov008_020db790_inline(),
                                                       func_ov008_020db48c_inline(), func_ov008_020db3d8_inline()};

void (UnkStruct_020db204::*data_ov008_020ee7bc[])() = {func_ov008_020db7c4_inline(), func_ov008_020db498_inline(),
                                                       func_ov008_020db404_inline(), func_ov008_020db380_inline()};

const u16 data_ov008_020e2e54[2] = {0, 0xffff};
Unk020e98d8 data_ov008_020e98d8[2] = {{0x61c, 0x61b}, {0x61e, 0x61d}};

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020d2264::func_ov008_020daaac() {
    Unk020ee424A *p;
    s32 v7;
    s32 w;
    s32 v1;
    s32 v6[2];
    s32 v5[2];
    s32 v4[2];
    u8 v2[48];
    u8 v3[2][12];
    s32 i;
    u8 *q;
    s32 n;
    s32 e;
    s32 r;
    data_ov008_020ee3d8 = data_ov008_020ee3d8 | 0x40;
    v7 = data_02088bdc.mUnk_20;
    q = v2;
    for (i = 0; i < 2; i++) {
        for (n = 0; n < 12; n++) {
            for (e = 0; e < 2; e++) {
                *(q++) = 0xff;
            }

            v3[i][n] = 0xff;
        }

        for (n = 0; n < 2; n++) {
            mUnk_22d8[i][n] = 0xff;
        }

        v4[i] = 0;
    }

    v1 = 1;
    for (i = 0; i < 2; i++) {
        v6[i] = data_02088bdc.mUnk_228.mUnk_00[v7][i][0];
        s32 t1 = v6[i];
        v5[i] = t1;
        w = t1;
        if (w != 0xff) {
            p = data_ov008_020ee424[w].mUnk_00;
            n = 0;
            for (e = 0; e < 4; p++, e++) {
                if (p->mUnk_00 == 0xff) {
                    break;
                }
                if (p->func_ov008_020db0f8() != 0) {
                    if (p->func_ov008_020db164() != 0) {
                        v2[func_ov008_020db0b8(i, n, 0)] = e;
                        v3[i][n] = p->mUnk_00;
                        n++;
                    } else {
                        Unk020ee424A *t = data_ov008_020ee424[p->mUnk_00].mUnk_00;
                        s32 b;
                        for (b = 0; b < 4; t++, b++) {
                            if (t->mUnk_00 == 0xff) {
                                break;
                            }
                            if (t->func_ov008_020db0f8() != 0 && t->func_ov008_020db164() != 0 && t->mUnk_00 != w) {
                                v2[func_ov008_020db0b8(i, n, 0)] = e;
                                v2[func_ov008_020db0b8(i, n, v1)] = b;
                                v3[i][n] = t->mUnk_00;
                                n++;
                            }
                        }
                    }
                }
            }

            v4[i] = n;
        }
    }

    if (v4[0] == 0 || v4[1] == 0) {
        r = -1;
        for (i = 0; i < 2; i++) {
            if (v4[i] > 0) {
                r = i;
                break;
            }
        }

        if (r == -1) {
            return;
        }
        func_ov008_020daf34(mUnk_22d8[r], r, v2, v3[r], v5, 1);
        return;
    }
    if (v4[0] == 1 && v4[1] == 1) {
        for (i = 0; i < 2; i++) {
            func_ov008_020db030(mUnk_22d8[i], i, 0, v2, v3[i], v5, i != 0);
        }

        return;
    }
    if (v4[0] == 1 || v4[1] == 1) {
        r = -1;
        for (i = 0; i < 2; i++) {
            if (v4[i] == 1) {
                r = i;
                break;
            }
        }

        func_ov008_020db030(mUnk_22d8[r], r, 0, v2, v3[r], v5, 0);
        r = r == 0;
        func_ov008_020daf34(mUnk_22d8[r], r, v2, v3[r], v5, 1);
        return;
    }
    for (i = 0; i < 2; i++) {
        func_ov008_020daf34(mUnk_22d8[i], i, v2, v3[i], v5, i != 0);
    }
}

void func_ov008_020daf34(u8 *a, s32 b, u8 *c, u8 *d, s32 *e, s32 f) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (f != 0) {
        for (v1 = 0; v1 < 12; v1++) {
            if (d[v1] != 0xff) {
                if (func_ov008_020db0c8(d[v1], b, e) != 0) {
                    d[v1] = 0xff;
                }
            }
        }
    }
    v2 = 0;
    for (v3 = 0; v3 < 12; v3++) {
        if (d[v3] != 0xff) {
            v2++;
        }
    }
    if (v2 == 0) {
        return;
    }
    v4 = (v2 * (func_0200e6f4() & 0x7fff)) >> 15;
    for (v5 = 0; v5 < 12; v5++) {
        if (d[v5] != 0xff) {
            if (v4 > 0) {
                v4--;
            } else {
                func_ov008_020db030(a, b, v5, c, d, e, 0);
                return;
            }
        }
    }
}

void func_ov008_020db030(u8 *a, s32 b, s32 c, u8 *d, u8 *e, s32 *f, s32 g) {
    s32 v1;
    s32 v2;

    v1 = e[c];
    if (v1 == 0xff) {
        return;
    }
    if (g != 0) {
        if (func_ov008_020db0c8(v1, b, f) != 0) {
            return;
        }
    }
    for (v2 = 0; v2 < 2; v2++) {
        a[v2] = d[func_ov008_020db0b8(b, c, v2)];
    }
    f[b] = v1;
}

s32 func_ov008_020db0b8(s32 a, s32 b, s32 c) {
    return c + (a * 12 + b) * 2;
}

BOOL func_ov008_020db0c8(s32 a, s32 b, s32 *c) {
    s32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (v1 != b) {
            if (a == c[v1]) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL Unk020ee424A::func_ov008_020db0f8() {
    if ((mUnk_02 & 0x10) != 0) {
        return FALSE;
    }
    if ((u8) (data_02088bdc.mUnk_138.mUnk_00[data_02088bdc.mUnk_20][mUnk_01] & 0x40) == 0) {
        if ((u8) (data_ov008_020ee3b4[mUnk_01].mUnk_02 & 1) != 0) {
            return FALSE;
        }
    }
    return TRUE;
}

BOOL Unk020ee424A::func_ov008_020db164() {
    u16 v1 = data_ov008_020ee424[mUnk_00].mUnk_08;
    if ((u16) (v1 & 8) == 0) {
        return FALSE;
    }
    if ((u16) (v1 & 1) == 0) {
        return FALSE;
    }
    if ((u16) (v1 & 4) != 0 || (u16) (v1 & 0x40) != 0) {
        return FALSE;
    }
    return TRUE;
}

UnkStruct_020d2264 *func_ov008_020db1d8(void) {
    return new UnkStruct_020d2264();
}

UnkStruct_020db204::~UnkStruct_020db204() {}

BOOL func_ov008_020db28c(void) {
    func_02009c64(0x61c, 0);
    func_02009c64(0x61b, 0);
    func_02009c64(0x61e, 0);
    func_02009c64(0x61d, 0);
    return TRUE;
}

void UnkStruct_020db204::func_ov008_020db2e0() {
    if (mUnk_290 != 0) {
        (this->*data_ov008_020ee79c[mUnk_28c])();
        mUnk_290 = 0;
    }
    (this->*mUnk_284)();
}

void UnkStruct_020db204::func_ov008_020db354(s32 a) {
    mUnk_28c = a;
    mUnk_284 = data_ov008_020ee7bc[a];
    mUnk_290 = 1;
}

void UnkStruct_020db204::func_ov008_020db380() {
    if (mUnk_2a8 != 0) {
        return;
    }
    mUnk_294 = mUnk_294 - 1;
    if (mUnk_294 != 0) {
        return;
    }
    data_ov008_020ee3e8 = data_ov008_020ee48c.x;
    this->func_0204d08c();
}

void UnkStruct_020db204::func_ov008_020db3d8() {
    if (mUnk_2a0 == 0) {
        data_ov008_020ee388 = 1;
    }
    mUnk_2a8 = 1;
    mUnk_294 = 10;
}

void UnkStruct_020db204::func_ov008_020db404() {
    mUnk_120.mUnk_90.func_0201feb8();
    mUnk_294 = mUnk_294 - 1;
    if (mUnk_294 != 0) {
        return;
    }
    mUnk_29c = 0;
    if ((data_ov008_020ee3d8 & 8) != 0) {
        data_ov008_020ee3e8 = data_ov008_020ee48c.x;
        data_ov008_020ee3ac = 1;
        this->func_0204d08c();
    } else {
        func_ov008_020db354(3);
    }
}

void UnkStruct_020db204::func_ov008_020db48c() {
    mUnk_294 = 60;
}

void UnkStruct_020db204::func_ov008_020db498() {
    u8 v1 = mUnk_270[1];
    if ((v1 & 4) != 0) {
        if (mScale.x != 0) {
            mScale.x = mScale.x - 0x40;
            mScale.y = mScale.y - 0x40;
            mScale.z = mScale.z - 0x40;
        }
    } else if ((v1 & 8) != 0) {
        if (mScale.x < 0x1000) {
            mScale.x = mScale.x + 0x40;
            mScale.y = mScale.y + 0x40;
            mScale.z = mScale.z + 0x40;
        }
    } else {
        s32 v2 = mUnk_274.y;
        s32 v3 = mUnk_2ac;
        mUnk_2ac = v2;
        u8 v4 = mUnk_2b0;
        v3 = v2 - v3;
        if (v4 != 0) {
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 < 16) {
                func_02022b64(13, &mUnk_274);
                mUnk_2b0 = 0;
            }
        } else {
            if (v3 > 16) {
                func_02022b64(13, &mUnk_274);
                mUnk_2b0 = 1;
            } else {
                mUnk_2a4 = func_02022890(mUnk_2a4, 21, mUnk_274, 0, 0, 0, 0);
            }
            if (mUnk_2b1 == 0) {
                if (mUnk_120.mUnk_90.func_0201fd1c(3) != 0 || mUnk_120.mUnk_90.func_0201fd1c(18) != 0) {
                    func_02012398(26, 0);
                }
            }
        }
    }
    mUnk_120.mUnk_90.func_0201feb8();
    mUnk_1c8.mUnk_90.func_0201feb8();
    if (mUnk_1c8.mUnk_90.func_0201fe34() == 0) {
        return;
    }
    u8 v5 = mUnk_270[1];
    if ((v5 & 4) != 0) {
        data_ov008_020ee3b0 = v5 & 3;
        data_ov008_020ee3d8 = data_ov008_020ee3d8 | 0x10;
    } else if ((v5 & 8) != 0) {
        mScale.x = 0x1000;
        mScale.y = 0x1000;
        mScale.z = 0x1000;
    }
    mUnk_270 = mUnk_270 + 2;
    if ((mUnk_270[1] & 4) != 0 && mUnk_2b1 != 0) {
        func_02012398(27, 0);
    }
    if ((mUnk_270[1] & 0x20) != 0 && mUnk_2b1 != 0) {
        func_02012398(39, 0);
    }
    if (mUnk_270[0] == 0xff) {
        if ((u16) (data_ov008_020ee424[data_02088bdc.mUnk_28].mUnk_08 & 0x10) != 0) {
            this->func_0204d08c();
            return;
        }
        func_ov008_020db354(2);
        return;
    }
    mUnk_298 = 0;
    s32 v6 = 0x1000;
    if ((mUnk_270[1] & 0x10) != 0) {
        mUnk_298 = 1;
        v6 = -v6;
    }
    mUnk_1c8.func_02019440(data_ov008_020ee3b4[mUnk_270[0]].mUnk_00, 0x40000000, v6, 0);
    if (mUnk_298 != 0) {
        mUnk_1c8.mUnk_90.mUnk_04 = mUnk_1c8.mUnk_90.func_0201fe88() << 12;
    }
}

void UnkStruct_020db204::func_ov008_020db790() {
    mUnk_2a4 = 0;
    mUnk_2ac = mUnk_274.y;
    mUnk_2b0 = 0;
    u8 v1 = mUnk_270[1];
    if ((v1 & 4) != 0) {
        data_ov008_020ee3b0 = v1 & 3;
    }
}

void UnkStruct_020db204::func_ov008_020db7c4() {
    if (data_ov008_020ee3d0 == 0) {
        return;
    }
    func_ov008_020db354(1);
}

void UnkStruct_020db204::func_ov008_020db7f4() {}

s32 UnkStruct_020db204::func_v6() {
    if (data_ov008_020ee384 != 0) {
        return 1;
    }
    if ((data_ov008_020ee3d8 & 1) != 0) {
        func_ov008_020db2e0();
    }
    return 1;
}

s32 UnkStruct_020db204::func_v9() {
    if ((data_ov008_020ee3d8 & 1) != 0) {
        if (mUnk_29c != 0) {
            UnkStruct_02039208 v1(0x1000, 0x1000, 0x1000);
            func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
            mUnk_1c8.func_v4(&data_0208b6e8, &v1);
            mUnk_1c8.func_0201972c(0, &data_0208b6e8);
            mUnk_274.x = data_0208b6e8.mRows[3].x;
            mUnk_274.y = data_0208b6e8.mRows[3].y;
            mUnk_274.z = data_0208b6e8.mRows[3].z;
            if ((data_ov008_020ee3d8 & 1) != 0) {
                if (mUnk_298 != 0) {
                    func_02044888(&data_0208b6e8, -0x8000);
                }
                MtxFx43 v2 = data_0208b6e8;
                if (mUnk_28c == 2) {
                    v2.mRows[0].x = 0x1000;
                    v2.mRows[0].y = 0;
                    v2.mRows[0].z = 0;
                    v2.mRows[1].x = 0;
                    v2.mRows[1].y = 0x1000;
                    v2.mRows[1].z = 0;
                    v2.mRows[2].x = 0;
                    v2.mRows[2].y = 0;
                    v2.mRows[2].z = 0x1000;
                }
                mUnk_120.func_v4(&v2, &mScale);
            }
        } else {
            UnkStruct_02039208 v3(data_ov008_020ee48c.x, data_ov008_020ee48c.y, data_ov008_020ee48c.z);
            mUnk_2a8 = func_020437f4(&mUnk_274.x, v3.x, 0x200, 0x10000, 0x4400);
        }
        data_ov008_020ee48c.x = mUnk_274.x;
        data_ov008_020ee48c.y = 0;
        data_ov008_020ee48c.z = 0;
    }
    return 1;
}

void UnkStruct_020db204::func_v12() {}

s32 UnkStruct_020db204::func_v3() {
    data_ov008_020ee3d8 = data_ov008_020ee3d8 | 4;
    return 1;
}

s32 UnkStruct_020db204::func_v15() {
    Unk020daaacA v1 = *(Unk020daaacA *) &mUnk_08;
    s32 v2 = data_02088bdc.mUnk_20;
    mUnk_2b1 = (v1.mUnk_00 >> 28) & 1;
    void *v3 = func_02009cb4(data_ov008_020e98d8[mUnk_2b1].mUnk_00);
    void *v4 = func_02009cb4(data_ov008_020e98d8[mUnk_2b1].mUnk_04);
    if (mUnk_120.func_02019530((NNSG3dResFileHeader *) v3, v4, 0, 0, 0) == 0) {
        return 0;
    }
    void *v5 = func_02009cb4(0x629);
    void *v6 = func_02009cb4(func_ov008_020ce214(v2, 1));
    if (mUnk_1c8.func_02019530((NNSG3dResFileHeader *) v5, v6, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020db204::func_v0() {
    if (func_v13(0xa0, data_0208b720) == 0) {
        return 0;
    }
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_29c = 1;
    mUnk_120.func_02019440(0, 0, 0x1000, 0);
    Unk020daaacB v1 = *(Unk020daaacB *) &mUnk_08;
    mUnk_2a0 = v1.mUnk_00;
    mUnk_270 = data_ov008_020ee3c8[mUnk_2a0];
    mUnk_298 = 0;
    s32 v3 = 0x1000;
    if ((mUnk_270[1] & 0x10) != 0) {
        mUnk_298 = 1;
        v3 = -v3;
    }
    mUnk_1c8.func_02019440(data_ov008_020ee3b4[mUnk_270[0]].mUnk_00, 0x40000000, v3, 0);
    mUnk_1c8.mUnk_04.mFlag = mUnk_1c8.mUnk_04.mFlag | 4;
    if (mUnk_298 != 0) {
        mUnk_1c8.mUnk_90.mUnk_04 = mUnk_1c8.mUnk_90.func_0201fe88() << 12;
    }
    if ((mUnk_270[1] & 8) != 0) {
        s32 v2 = mUnk_1c8.mUnk_90.func_0201fe88() << 6;
        v2 = 0x1000 - v2;
        if (v2 < 0) {
            v2 = 0;
        }
        mScale.x = v2;
        mScale.y = v2;
        mScale.z = v2;
    }
    func_ov008_020db354(1);
    return 1;
}

UnkStruct_020db204 *func_ov008_020dbc40(void) {
    return new UnkStruct_020db204();
}

BOOL func_ov008_020dbc88(void) {
    Unk02022cb4 *v1 = func_02009c64(0x514, 0);
    if (v1 != 0) {
        NNSG3dResMdlSet *v2 = NNS_G3dGetMdlSet((NNSG3dResFileHeader *) v1);
        NNSG3dResMdl *v3 = OFFSET_PTR(NNSG3dResMdl, v2, *(u32 *) ((u8 *) v2 + v2->mDict.mOfsEntry + 12));
        Unk020207f4A *v4 = OFFSET_PTR(Unk020207f4A, v3, v3->mOfsMat);
        Unk020207f4B *v5 = OFFSET_PTR(Unk020207f4B, v4, *(u32 *) ((u8 *) v4 + v4->mUnk_04.mOfsEntry + 8));
        data_ov008_020ee7dc = v5->mUnk_1c;
    }
    func_02009c64(0x513, 0);
    func_02009c64(0x61f, 0);
    func_02009c64(0x5b4, 0);
    func_02009c64(0x5b5, 0);
    func_02009c64(0x628, 0);
    func_02009c64(0x627, 0);
    func_02009c64(0x626, 0);
    return TRUE;
}

void UnkStruct_020dc13c::func_ov008_020dbd60(s32 b) {
    mUnk_004.func_02019440(data_ov008_020ee7e8[mUnk_194][b], 0, 0x800, 0);
    if (mUnk_194 != 1) {
        return;
    }
    mUnk_168.func_02018c74(data_ov008_020ee7e0[b], 0, 0x800, 0);
}

void UnkStruct_020dc13c::func_ov008_020dbdd0() {
    mUnk_004.mUnk_90.func_0201feb8();
    if (mUnk_194 != 1) {
        return;
    }
    mUnk_168.func_02018c54();
}

void UnkStruct_020dc13c::func_ov008_020dbdf8(MtxFx43 *a, UnkStruct_02039208 *b, UnkStruct_02039208 *c) {
    u16 v1 = data_ov008_020e2e54[mUnk_194];
    if (v1 != 0xffff) {
        NNSG3dResMatData *v2 = mUnk_004.func_0201980c(0);
        u16 v6 = data_ov008_020e2e54[mUnk_194];
        v2->mTexPlttBase = v6 + data_ov008_020ee7dc;
    }
    mUnk_004.mUnk_60 = *a;
    mUnk_004.func_v3(b);
    if (mUnk_194 == 0) {
        MtxFx43 v3;
        if (mUnk_004.func_0201972c(3, &v3) == 0) {
            return;
        }
        data_0208b6e8 = v3;
        func_020448b4(&data_0208b6e8, -0x4000);
        func_02044888(&data_0208b6e8, -0x8000);
        func_02044a24(&data_0208b6e8, 0, 0x5000, 0);
        mUnk_0d8.mUnk_60 = data_0208b6e8;
        mUnk_0d8.func_v3(b);
    } else if (mUnk_194 == 1) {
        MtxFx43 v4;
        MtxFx43 v5;
        func_02044814(&v4, 0, -c->y, 0);
        MTX_Concat43(&v4, a, &v5);
        mUnk_0d8.mUnk_60 = v5;
        mUnk_0d8.func_v3(b);
    }
}

Unk0204c9a4W data_ov008_020e98cc = {{(UnkStruct_0201325c * (*) (void) ) func_ov008_020dbc40, 0x140, 0x127},
                                    func_ov008_020db28c};
