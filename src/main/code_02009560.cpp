#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "autoload_3/data_0208b690.h"
#include "autoload_3/data_02085cfc.h"
#include "main/code_02010094.h"
#include "main/code_02007f70.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_0206b1a8.h"
#include "code_02063894.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"
#include "code_02046644.h"
#include "code_02059220.h"
#include "code_0206320c.h"
#include "code_02066e98.h"
#include "code_0206b180.h"

const s32 data_020262d0[3] = {0x8, 0xa, 0x2f};
const s32 data_020262dc[4] = {0x1b, 0x18, 0xb, 0x2f};

void *func_0200a194(UnkStruct_0203ab60 *a, u32 b, u8 c) {
    u32 t;

    a->mUnk_14 = data_02085e10;
    if (c == 1) {
        a->mUnk_0c = func_02008784(b, a->mUnk_14);
    } else {
        a->mUnk_0c = func_02008934(b, a->mUnk_14);
    }
    t = (a->mUnk_0c + 15) & ~15;
    data_02085e10 = (u8 *) a->mUnk_14 + t;
    data_02085e14 = data_02085e14 - t;
    a->mUnk_08 = b;
    a->mUnk_0a = c;
    a->mUnk_10 = 0;
    DC_StoreRange(a->mUnk_14, a->mUnk_0c);
    return a->mUnk_14;
}

void *func_0200a138(UnkStruct_0203ab60 *a, u32 b) {
    a->mUnk_14 = func_02044a6c(b);
    if (a->mUnk_14 != 0) {
        a->mUnk_08 = 0x7a5;
        a->mUnk_0a = 0;
        a->mUnk_10 = data_0208b72c;
        a->mUnk_0c = func_02044cc8(data_0208b72c, (s32) a->mUnk_14);
    }
    return a->mUnk_14;
}

void func_0200a10c(UnkStruct_0203ab60 *a) {
    if (a->mUnk_10 == 0) {
        return;
    }
    func_02044b20(a->mUnk_10, a->mUnk_14);
}

void func_0200a0b4(void) {
    s16 i;
    UnkStruct_0203ab60 *p;

    p = data_02086a30;
    for (i = 0; i < 128; i++, p++) {
        p->mUnk_04 = i;
    }
    p = data_02085e30;
    for (i = 0; i < 128; i++, p++) {
        p->mUnk_04 = i + 128;
    }
}

UnkStruct_0203ab60 *func_0200a020(u32 a, UnkStruct_0203ab60 *b, s32 c, s32 d, u8 e) {
    UnkStruct_0203ab60 *t;
    s32 i;

    t = 0;
    for (i = 0; i < c; i++, b++) {
        if (b->mUnk_06 != 0) {
            if ((u16) a == b->mUnk_08) {
                return b;
            }
        } else if (d != 0) {
            t = b;
        }
    }
    if (t != 0) {
        if (t->func_0200a234(a, e) == 0) {
            return 0;
        }
    }
    return t;
}

UnkStruct_0203ab60 *func_02009f8c(u32 a, UnkStruct_0203ab60 *b, s32 c, s32 d, u8 e) {
    UnkStruct_0203ab60 *t;
    s32 i;

    t = 0;
    for (i = 0; i < c; i++, b++) {
        if (b->mUnk_06 != 0) {
            if ((u16) a == b->mUnk_08) {
                return b;
            }
        } else if (d != 0) {
            t = b;
        }
    }
    if (t != 0) {
        if (func_0200a194(t, a, e) == 0) {
            return 0;
        }
    }
    return t;
}

UnkStruct_0203ab60 *func_02009f2c(u32 a, UnkStruct_0203ab60 *b, s32 c) {
    UnkStruct_0203ab60 *t;
    s32 i;

    t = 0;
    for (i = 0; i < c; i++, b++) {
        if (b->mUnk_06 == 0) {
            t = b;
            break;
        }
    }
    if (t != 0) {
        if (func_0200a138(t, a) == 0) {
            return 0;
        }
    }
    return t;
}

void *func_02009ed4(u32 a, UnkStruct_0203ab60 *b, s32 c, u8 d) {
    UnkStruct_0203ab60 *t;
    void *r;

    t = func_0200a020(a, b, c, 1, d);
    if (t == 0) {
        return 0;
    }
    r = t->mUnk_14;
    if (t->mUnk_06 == 0) {
        func_02009dec((NNSG3dResFileHeader *) r, 1);
    }
    t->mUnk_06++;
    return r;
}

void *func_02009e7c(u32 a, UnkStruct_0203ab60 *b, s32 c, u8 d) {
    UnkStruct_0203ab60 *t;
    void *r;

    t = func_02009f8c(a, b, c, 1, d);
    if (t == 0) {
        return 0;
    }
    r = t->mUnk_14;
    if (t->mUnk_06 == 0) {
        func_02009dec((NNSG3dResFileHeader *) r, 0);
    }
    t->mUnk_06++;
    return r;
}

BOOL func_02009dec(NNSG3dResFileHeader *a, s32 b) {
    NNSG3dResTex *t;

    if (a->mSigVal == 0x30444d42 || a->mSigVal == 0x30585442) {
        if (NNS_G3dResDefaultSetup((u32 *) a) == 0) {
            return 0;
        }
        t = NNS_G3dGetTex(a);
        if (t != 0) {
            u32 z = (u8 *) t + t->mTexInfo.mOfsTex - (u8 *) a;
            if (b != 0) {
                func_02044af8(data_0208b72c, a, z);
            }
        }
    }
    return 1;
}

void *func_02009dc0(u32 a, UnkStruct_0203ab60 *b, s32 c) {
    UnkStruct_0203ab60 *t;

    t = func_02009f2c(a, b, c);
    if (t == 0) {
        return 0;
    }
    t->mUnk_06++;
    return t->mUnk_14;
}

BOOL func_02009d6c(u32 a, UnkStruct_0203ab60 *b, s32 c) {
    UnkStruct_0203ab60 *t;

    t = func_0200a020(a, b, c, 0, 0);
    if (t == 0) {
        return 0;
    }
    t->mUnk_06--;
    if (t->mUnk_06 == 0) {
        t->~UnkStruct_0203ab60();
    }
    return 1;
}

void func_02009d30(UnkStruct_0203ab60 *a, s32 b) {
    s32 i;

    for (i = 0; i < b; i++, a++) {
        a->~UnkStruct_0203ab60();
    }
}

UnkStruct_0203ab60 *func_02009cd4(u32 a) {
    UnkStruct_0203ab60 *t;

    t = func_0200a020(a, data_02086a30, 128, 0, 0);
    if (t != 0) {
        return t;
    }
    t = func_0200a020(a, data_02085e30, 128, 0, 0);
    if (t == 0) {
        return 0;
    }
    return t;
}

NNSG3dResFileHeader *func_02009cb4(u32 a) {
    UnkStruct_0203ab60 *t;

    t = func_02009cd4(a);
    if (t != 0) {
        return (NNSG3dResFileHeader *) t->mUnk_14;
    }
    return 0;
}

Unk02022cb4 *func_02009c64(u32 a, u8 b) {
    if (data_02085e0c == 0) {
        return (Unk02022cb4 *) func_02009ed4(a, data_02086a30, 128, b);
    }
    return (Unk02022cb4 *) func_02009ed4(a, data_02085e30, 128, b);
}

void *func_02009c14(u32 a, u8 b) {
    if (data_02085e0c == 0) {
        return func_02009e7c(a, data_02086a30, 128, b);
    }
    return func_02009e7c(a, data_02085e30, 128, b);
}

void *func_02009bc8(u32 a) {
    if (data_02085e0c == 0) {
        return func_02009dc0(a, data_02086a30, 128);
    }
    return func_02009dc0(a, data_02085e30, 128);
}

BOOL func_02009b94(u32 a) {
    func_02009d6c(a, data_02085e30, 128);
    func_02009d6c(a, data_02086a30, 128);
    return 1;
}

void func_02009b64(void) {
    func_02009d30(data_02085e30, 128);
    func_02009d30(data_02086a30, 128);
}

u32 func_02009af0(u32 a) {
    FSFile f;
    u32 r;

    r = 0;
    FS_InitFile(&f);
    FSFileID id = func_02008e2c(func_02009394(a));
    if (func_0200860c(&f, id) != 0) {
        r = f.mProp.p.mUnk_08 - f.mProp.p.mUnk_04;
        FS_CloseFile(&f);
    }
    return r;
}

u32 func_02009acc(u32 a) {
    u32 v;

    func_020088fc(a, &v, 4);
    return v >> 8;
}

void func_02009a98(u32 a, u32 b) {
    void *t;

    t = func_02009cb4(a);
    if (t == 0) {
        return;
    }
    MI_CpuCopy8(t, (void *) (b + 0x6400000), func_02009cd4(a)->mUnk_0c);
}

void func_02009a30(u32 a, u32 b, s32 c) {
    void *p;

    if (c != 0) {
        p = func_0200869c(a);
    } else {
        p = func_020087f0(a);
    }
    if (p == 0) {
        return;
    }
    GX_LoadOBJPltt(p, b, func_02044cc8(data_0208b72c, (s32) p));
    func_020087c0(p);
}

void func_020099c8(u32 a, u32 b, s32 c) {
    void *p;
    u32 s;

    if (c != 0) {
        p = func_0200869c(a);
    } else {
        p = func_020087f0(a);
    }
    if (p == 0) {
        return;
    }
    s = func_02044cc8(data_0208b72c, (s32) p);
    GX_BeginLoadOBJExtPltt();
    GX_LoadOBJExtPltt(p, b, s);
    GX_EndLoadOBJExtPltt();
    func_020087c0(p);
}

void func_02009980(u32 a, u32 b) {
    void *p;
    u32 s;

    p = func_02009cb4(a);
    if (p == 0) {
        return;
    }
    s = func_02044cc8(data_0208b72c, (s32) p);
    GX_BeginLoadOBJExtPltt();
    GX_LoadOBJExtPltt(p, b, s);
    GX_EndLoadOBJExtPltt();
}

void func_02009918(u32 a, u32 b, s32 c) {
    void *p;

    if (c != 0) {
        p = func_0200869c(a);
    } else {
        p = func_020087f0(a);
    }
    if (p == 0) {
        return;
    }
    GX_LoadBGPltt(p, b, func_02044cc8(data_0208b72c, (s32) p));
    func_020087c0(p);
}

void func_020098cc(u32 a, u32 b) {
    void *p;
    u32 s;

    p = func_02009cb4(a);
    s = func_02044cc8(data_0208b72c, (s32) p);
    if (p == 0) {
        return;
    }
    GX_BeginLoadBGExtPltt();
    GX_LoadBGExtPltt(p, b, s);
    GX_EndLoadBGExtPltt();
}

void func_02009878(u32 a, u32 b) {
    void *p;
    u32 s;

    p = func_020087f0(a);
    s = func_02044cc8(data_0208b72c, (s32) p);
    if (p == 0) {
        return;
    }
    GXS_LoadBGPltt(p, b, s);
    func_020087c0(p);
}

void *func_02009864(void *a, u32 b) {
    func_02009828(a, b);
    return a;
}

void func_0200984c(void) {
    data_0208b690 = func_0200981c;
}

void func_02009828(void *a, u32 b) {
    func_02044418((struct Unk0204430c *) a, func_02009394(b));
}

void *func_0200981c(u32 a) {
    return func_020087e0(a);
}

BOOL func_02009800(void) {
    return func_02009134(data_020262dc, 0, 0);
}

void func_020097ec(void) {
    func_020090d0(data_020262dc);
}

void func_020097d0(void) {
    func_02009134(data_020262d0, 0, 0);
}

void func_02009798(FSOverlayInfo *a) {
    u8 *p;
    s32 e;

    p = a->mRamAddress;
    e = a->mRamSize + a->mBssSize;
    IC_InvalidateRange(p, e);
    DC_InvalidateRange(p, e);
}

static inline BOOL func_02009560_inline(u32 d) {
    if ((data_020887f8 != 0 && func_02046bb4() != 0) || (data_0208883c & 0x2000) != 0) {
        return 1;
    }
    return d;
}

BOOL func_02009560(u32 a) {
    Unk02085d0c *t;
    u32 i;
    u32 s;
    u32 j;
    Unk02085d0c *q;
    u32 r;
    u32 z;
    u32 e;
    Unk02085d0c *p;
    FSOverlayInfo info;
    FSFileID id;

    p = data_02085d0c;
    t = 0;
    for (i = 0; i < 16; i++, p++) {
        if (p->mUnk_00 == a) {
            p->mUnk_0c++;
            return 1;
        }
        if (p->mUnk_00 == -1 && t == 0) {
            t = p;
        }
    }
    func_020085a0(&info, 0, a);
    if (func_02009560_inline(0) != 0) {
        return 0;
    }
    FS_GetOverlayFileID(&id, &info);
    s = (u32) info.mRamAddress;
    z = info.mRamSize + info.mBssSize;
    e = s + z;
    q = data_02085d0c;
    for (j = 0; j < 16; q++, j++) {
        if (q->mUnk_00 == a || q->mUnk_00 == -1) {
            continue;
        }
        if (q->mUnk_04 + q->mUnk_08 <= s || e <= q->mUnk_04) {
            continue;
        }
        if (q->mUnk_0c == 0) {
            func_02008588(0, q->mUnk_00);
            func_020085a0(&info, 0, q->mUnk_00);
            if (func_02009560_inline(0) != 0) {
                return 0;
            }
            func_02009798(&info);
            q->mUnk_00 = -1;
            q->mUnk_04 = 0;
            q->mUnk_08 = 0;
            if (t == 0) {
                t = q;
            }
        } else {
            func_020045ec();
        }
    }
    if (t != 0) {
        t->mUnk_00 = a;
        t->mUnk_04 = s;
        t->mUnk_08 = z;
        t->mUnk_0c++;
    }
    r = func_02008594(0, a);
    if (data_020887f8 != 0) {
        func_02046bb4();
    }
    return r != 0;
}
