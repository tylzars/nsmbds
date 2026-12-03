#include "main/code_02003bf8.h"
#include "main/code_020018ec.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02063894.h"
#include "code_020689fc.h"
#include "code_02061d7c.h"

void func_02004564(void *a, Unk02003bf8E *b, void *c) {
    data_02085894[1] = a;
    data_0208588c[1] = b;
    data_02085884[1] = (Unk02055a0c *) c;
}

void func_020042d8(Unk02003bf8B *a, Unk02003bf8B *b, s32 c, UnkStruct_020391e8 *d, u16 e, s32 v1, s32 v2, u8 f, s32 g) {
    Unk02003bf8F w;
    Unk02003bf8D q;
    s32 i;
    u8 *m;
    Unk02003bf8C *p;
    Unk02003bf8C *r;
    s32 n;
    void *v3;
    s32 z1;
    s32 z2;
    s32 t;
    s32 x;
    s32 y;
    s32 h;
    u32 j;
    u32 k;
    s32 l;
    q.x = 0;
    q.y = 0;
    v3 = data_02085894[1];
    x = a->mX;
    y = a->mY;
    m = (u8 *) func_020559a4((struct Unk02055978 *) v3, a->mUnk_04);
    switch (a->mXMode) {
        case 0:
            x += v1;
            break;

        case 1:
            t = (m[0] + 1) / 2;
            q.x = t;
            l = x - t;
            x = l + v1;
            break;

        case 2:
            t = m[0];
            q.x = t;
            j = x - t;
            x = j + v1;
            break;
    }

    switch (a->mYMode) {
        case 0:
            y += v2;
            break;

        case 1:
            t = (m[1] + 1) / 2;
            q.y = t;
            k = y - t;
            y = k + v2;
            break;

        case 2:
            t = m[1];
            q.y = t;
            h = y - t;
            y = h + v2;
            break;
    }

    n = func_020559f4((struct Unk02055978 *) v3, a->mUnk_04);
    p = (Unk02003bf8C *) func_020559cc((struct Unk02055978 *) v3, a->mUnk_04);
    if (b != 0) {
        r = (Unk02003bf8C *) func_020559cc((struct Unk02055978 *) v3, b->mUnk_04);
    }
    i = 0;
    if (n <= 0) {
        return;
    }
    z1 = 0;
    z2 = 0;
    do {
        w.mUnk_00 = p->mUnk_00;
        w.mUnk_04 = p->mUnk_04;
        if (b == 0) {
            w.mUnk_04 = w.mUnk_04 & ~0x3ff | p->mUnk_08 & 0x3ff;
        } else {
            w.mUnk_04 = w.mUnk_04 & ~0x3ff | r->mUnk_08 & 0x3ff;
        }
        if (c == 0) {
            func_0200d87c((Unk0200bed4A *) (&w), x, y, g, f, z1, (s32 *) d, e, (Unk0200c600 *) (&q), 1);
        } else {
            func_0200c600((Unk0200bed4A *) (&w), x, y, g, f, z2, (s32 *) d, e, (Unk0200c600 *) (&q), 1);
        }
        p++;
        r++;
        i++;
    } while (i < n);
}

void func_0200429c(Unk02003bf8D *v1, s32 v2) {
    Unk02003bf8A *e = data_0208588c[0]->mEntries;
    v1->x = e[v2].mX;
    v1->y = e[v2].mY;
}

void func_0200421c(s32 v1, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 v2, s32 v3) {
    Unk02003bf8A *p = data_0208588c[0]->mEntries;
    s32 x = p[v1].mX;
    s32 y = p[v1].mY;
    func_0200d87c((Unk0200bed4A *) a, x + v2, y + v3, b, c, d, (s32 *) e, f, (Unk0200c600 *) g, h);
}

void func_0200419c(s32 v1, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 v2, s32 v3) {
    Unk02003bf8A *p = data_0208588c[1]->mEntries;
    s32 x = p[v1].mX;
    s32 y = p[v1].mY;
    func_0200c600((Unk0200bed4A *) a, x + v2, y + v3, b, c, d, (s32 *) e, f, (Unk0200c600 *) g, h);
}

void UnkStruct_02003bf8::func_02003f3c() {
    Unk02003bf8D p0;
    Unk02003bf8D p1;
    Unk02003bf8D p2;
    u32 r;
    void *s;
    void *t;
    s32 i;

    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x100;
    r = (u32) func_020087f0(0xc80b);
    data_0208588c[0] = (Unk02003bf8E *) r;
    func_0200429c(&p0, 0);
    mUnk_50 = p0.x;
    mUnk_52 = p0.y;
    func_0200429c(&p1, 1);
    mUnk_40 = p1.x;
    mUnk_42 = p1.y;
    func_0200429c(&p2, 3);
    mUnk_54 = p2.x;
    mUnk_56 = p2.y;
    data_0208588c[0] = 0;
    func_020087c0((void *) r);
    mUnk_42 += 8;
    mUnk_56 += 12;
    mUnk_44 = mUnk_54;
    mUnk_46 = mUnk_56;
    mUnk_44 -= 16;
    mUnk_78 = 0;
    mUnk_64 = 0x1000;
    mUnk_68 = 0x1000;
    mUnk_6c = 0;
    if (func_02046c88() != 0) {
        i = 1;
    } else {
        i = data_020887f0;
    }
    if (data_0208ae54[i] == 1) {
        mUnk_7c = 1;
    } else {
        mUnk_7c = 0;
    }
    mUnk_70 = 0;
    func_02003d74();
    func_02008784(0xc80c, (void *) 0x6600000);
    func_02008784(0xc800, (void *) G2S_GetBG3CharPtr());
    func_02008784(0xc802, (void *) G2S_GetBG3ScrPtr());
    s = func_0200869c(0xc801);
    t = func_0200869c(0xc803);
    GXS_LoadBGPltt(s, 0, 0x200);
    GXS_LoadBGPltt(data_02085880, 0, 2);
    GXS_LoadOBJPltt(t, 0, 0x40);
    func_020087c0(s);
    func_020087c0(t);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

void UnkStruct_02003bf8::func_02003ed8() {
    (this->*mUnk_00)();
    if (func_02046c88() != 0) {
        func_02012314(0x1c2, 0);
    } else {
        func_02012314(0xe4, 0);
    }
}

void UnkStruct_02003bf8::func_02003e20() {
    if (mUnk_08) {
        (this->*mUnk_08)();
    }
    func_0200387c();
    func_0200c600((Unk0200bed4A *) data_0203978c[3], mUnk_54, mUnk_56, 16, 0, 0, 0, 0, 0, 0);
    func_0200c600((Unk0200bed4A *) data_0203978c[0], mUnk_50, mUnk_52, 16, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_02003bf8::func_02003d74() {
    mUnk_58 = 1;
    mUnk_4c = mUnk_44;
    mUnk_4e = mUnk_46;
    ((UnkStruct_0200b39c *) mUnk_28)->func_0200b510(data_0203974c, 1, 1, 0x1000, 0);
    if (mUnk_6c == 0) {
        ((UnkStruct_0200b39c *) mUnk_10)->func_0200b510(data_0203974c, 0, 2, 0x1000, 0);
    }
    mUnk_00 = data_020396f4;
    mUnk_08 = data_020396ec;
}

void UnkStruct_02003bf8::func_02003d3c() {
    if (func_0204354c(&mUnk_4c, (s16) (mUnk_40 + 13), 1)) {
        func_02003cc8();
    }
}

void UnkStruct_02003bf8::func_02003cc8() {
    mUnk_58 = 0;
    mUnk_74 = 0x2c;
    mUnk_5c = 0;
    mUnk_60 = 0;
    func_020434d8(&mUnk_6c, 2, 1);
    if (mUnk_6c == 2) {
        mUnk_68 = 0x2000;
    }
    mUnk_00 = data_020396e4;
    mUnk_08 = 0;
}

void UnkStruct_02003bf8::func_02003bf8() {
    u32 r;

    if (mUnk_6c == 1) {
        ((UnkStruct_0200b39c *) mUnk_10)->func_0200b44c();
    } else if (func_020434d8(&mUnk_60, 5, 1)) {
        mUnk_60 = 0;
        if (!func_020434d8(&mUnk_5c, 8, 1)) {
            if (mUnk_5c & 1) {
                mUnk_64 = 0x2000;
            } else {
                mUnk_64 = 0x1000;
            }
        }
    }
    if (func_020434d8(&mUnk_74, 0, 1)) {
        r = func_0200693c() >> 20;
        if (mUnk_6c == 1 && mUnk_70 != 0 && (mUnk_70 == 1 || (s32) r > 0x800)) {
            func_02003d74();
            return;
        }
        func_02003b54();
    }
}
