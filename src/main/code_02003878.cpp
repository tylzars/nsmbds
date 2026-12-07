#include "main/code_02003bf8.h"
#include "main/code_020018ec.h"
#include "main/code_02026014.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02063894.h"
#include "code_020689fc.h"
#include "code_02061d7c.h"
#include "autoload_3/data_02085880.h"
#include "main/code_02010094.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_0200bed4.h"
#include "main/code_0200ce10.h"
#include "main/code_020119e8.h"
#include "main/code_02019c88.h"
#include "code_02046644.h"
#include "code_0205582c.h"
#include "main/code_020a0edc.h"

extern OamSourceEntry data_0203970c;
extern OamSourceEntry data_02039714;
extern OamSourceEntry data_0203971c;
extern OamSourceEntry data_02039724;
extern OamSourceEntry data_0203972c[2];
extern Unk02039774 data_02039774[2];
extern Unk02039774 data_020397a8[8];

static inline void (UnkStruct_02003878::*func_02003bf8_inline())();
static inline void (UnkStruct_02003878::*func_02003b14_inline())();

static inline void (UnkStruct_02003878::*func_02003ba0_inline())() {
    return &UnkStruct_02003878::func_02003ba0;
}

static inline void (UnkStruct_02003878::*func_020039ec_inline())() {
    return &UnkStruct_02003878::func_020039ec;
}

static inline void (UnkStruct_02003878::*func_02003904_inline())() {
    return &UnkStruct_02003878::func_02003904;
}

static inline void (UnkStruct_02003878::*func_02003d3c_inline())() {
    return &UnkStruct_02003878::func_02003d3c;
}

OamSourceEntry data_0203973c[2] = {{{0x1f840f8}, {0x24}}, {{0x41f800e8}, {0xffff0026}}};
Unk0203974c data_0203974c = {data_020397a8, 8, data_02039774, 2};
Unk02039774 data_02039774[2] = {{&data_02039714, 0xc, 0}, {&data_02039724, 0xc, 0}};
OamSourceEntry data_0203975c[3] = {{{0x81d040f8}, {0x0}}, {{0x81f040f8}, {0x8}}, {{0x801040f8}, {0xffff0010}}};
Unk02039774 data_020397a8[8] = {{&data_0203971c, 6, 0}, {data_0203972c, 6, 0},  {&data_0203971c, 6, 0},
                                {data_0203972c, 6, 0},  {&data_0203971c, 6, 0}, {data_0203972c, 6, 0},
                                {&data_0203971c, 6, 0}, {data_0203972c, 6, 0}};
OamSourceEntry data_0203972c[2] = {{{0x41f800f0}, {0x1c}}, {{0x41f800e0}, {0xffff0020}}};
OamSourceEntry *data_0203978c[7] = {data_0203975c,  &data_0203971c, data_0203972c, data_0203973c,
                                    &data_0203970c, &data_02039714, &data_02039724};

void func_02004564(Unk02055978 *a, Unk02003bf8E *b, void *c) {
    data_02085894[1] = a;
    data_0208588c[1] = b;
    data_02085884[1] = (Unk02055a0c *) c;
}

void func_020042d8(Unk02003bf8B *a, Unk02003bf8B *b, s32 c, PlaneVector *d, u16 e, s32 v1, s32 v2, u8 f, s32 g) {
    OamSourceEntry w;
    RotationCenter q;
    s32 i;
    u8 *m;
    Unk02003bf8C *p;
    Unk02003bf8C *r;
    s32 n;
    Unk02055978 *v3;
    s32 z1;
    s32 z2;
    s32 t;
    s32 x;
    s32 y;
    s32 h;
    u32 j;
    u32 k;
    s32 l;
    q.mUnk_00 = 0;
    q.mCenterY = 0;
    v3 = data_02085894[1];
    x = a->mX;
    y = a->mY;
    m = (u8 *) func_020559a4(v3, a->mUnk_04);
    switch (a->mXMode) {
        case 0:
            x += v1;
            break;

        case 1:
            t = (m[0] + 1) / 2;
            q.mUnk_00 = t;
            l = x - t;
            x = l + v1;
            break;

        case 2:
            t = m[0];
            q.mUnk_00 = t;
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
            q.mCenterY = t;
            k = y - t;
            y = k + v2;
            break;

        case 2:
            t = m[1];
            q.mCenterY = t;
            h = y - t;
            y = h + v2;
            break;
    }

    n = func_020559f4(v3, a->mUnk_04);
    p = (Unk02003bf8C *) func_020559cc(v3, a->mUnk_04);
    if (b != 0) {
        r = (Unk02003bf8C *) func_020559cc(v3, b->mUnk_04);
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
            AddMainOamEntriesWithScale(&w, x, y, g, f, z1, d, e, &q, 1);
        } else {
            AddSubOamEntriesWithScale(&w, x, y, g, f, z2, (s32 *) d, e, &q, 1);
        }
        p++;
        r++;
        i++;
    } while (i < n);
}

void func_0200429c(Unk02003bf8D *v1, s32 v2) {
    Unk02003bf8B *e = data_0208588c[0]->mEntries;
    v1->x = e[v2].mX;
    v1->y = e[v2].mY;
}

void func_0200421c(s32 v1, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 v2, s32 v3) {
    Unk02003bf8B *p = data_0208588c[0]->mEntries;
    s32 x = p[v1].mX;
    s32 y = p[v1].mY;
    AddMainOamEntriesWithScale((OamSourceEntry *) a, x + v2, y + v3, b, c, d, (PlaneVector *) e, f,
                               (RotationCenter *) g, h);
}

void func_0200419c(s32 v1, void *a, s32 b, u8 c, u8 d, s32 e, u16 f, void *g, u8 h, s32 v2, s32 v3) {
    Unk02003bf8B *p = data_0208588c[1]->mEntries;
    s32 x = p[v1].mX;
    s32 y = p[v1].mY;
    AddSubOamEntriesWithScale((OamSourceEntry *) a, x + v2, y + v3, b, c, d, (s32 *) e, f, (RotationCenter *) g, h);
}

void UnkStruct_02003878::LoadSubScreen() {
    Unk02003bf8D p0;
    Unk02003bf8D p1;
    Unk02003bf8D p2;
    Unk02003bf8E *r;
    void *s;
    void *t;
    s32 i;

    GXS_SetGraphicsMode(0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x100;
    r = (Unk02003bf8E *) LoadFileToHeapAndStoreCache(0xc80b);
    data_0208588c[0] = r;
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
    FreeBlockIfNotNull(r);
    mUnk_42 += 8;
    mUnk_56 += 12;
    mUnk_44 = mUnk_54;
    mUnk_46 = mUnk_56;
    mUnk_44 -= 16;
    mUnk_78 = 0;
    mUnk_64 = 0x1000;
    mUnk_68 = 0x1000;
    mUnk_6c = 0;
    if (ConnectionMB_IsMultiBootChild() != 0) {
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
    LoadCompressedFileInto(0xc80c, SUB_OBJ_VRAM_PTR);
    LoadCompressedFileInto(0xc800, G2S_GetBG3CharPtr());
    LoadCompressedFileInto(0xc802, G2S_GetBG3ScrPtr());
    s = LoadCompressedFileToHeap(0xc801);
    t = LoadCompressedFileToHeap(0xc803);
    GXS_LoadBGPltt(s, 0, 0x200);
    GXS_LoadBGPltt(data_02085880, 0, 2);
    GXS_LoadOBJPltt(t, 0, 0x40);
    FreeBlockIfNotNull(s);
    FreeBlockIfNotNull(t);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

void UnkStruct_02003878::func_02003ed8() {
    (this->*mUnk_00)();
    if (ConnectionMB_IsMultiBootChild() != 0) {
        StartSoundIdUnlessRunning(0x1c2, 0);
    } else {
        StartSoundIdUnlessRunning(0xe4, 0);
    }
}

void UnkStruct_02003878::func_02003e20() {
    if (mUnk_08) {
        (this->*mUnk_08)();
    }
    func_0200387c();
    AddSubOamEntriesWithScale(data_0203978c[3], mUnk_54, mUnk_56, 16, 0, 0, 0, 0, 0, 0);
    AddSubOamEntriesWithScale(data_0203978c[0], mUnk_50, mUnk_52, 16, 0, 0, 0, 0, 0, 0);
}

OamSourceEntry data_0203970c = {{0x41f800f0}, {0xffff002a}};

static inline void (UnkStruct_02003878::*func_02003940_inline())() {
    return &UnkStruct_02003878::func_02003940;
}

void UnkStruct_02003878::func_02003d74() {
    mUnk_58 = 1;
    mUnk_4c = mUnk_44;
    mUnk_4e = mUnk_46;
    mUnk_28.SetupEntryTable(&data_0203974c, 1, 1, 0x1000, 0);
    if (mUnk_6c == 0) {
        mUnk_10.SetupEntryTable(&data_0203974c, 0, 2, 0x1000, 0);
    }
    mUnk_00 = func_02003d3c_inline();
    mUnk_08 = func_02003ba0_inline();
}

void UnkStruct_02003878::func_02003d3c() {
    if (func_0204354c(&mUnk_4c, (s16) (mUnk_40 + 13), 1)) {
        func_02003cc8();
    }
}

OamSourceEntry data_02039714 = {{0x41f800f0}, {0xffff002e}};

void UnkStruct_02003878::func_02003cc8() {
    mUnk_58 = 0;
    mUnk_74 = 0x2c;
    mUnk_5c = 0;
    mUnk_60 = 0;
    func_020434d8(&mUnk_6c, 2, 1);
    if (mUnk_6c == 2) {
        mUnk_68 = 0x2000;
    }
    mUnk_00 = func_02003bf8_inline();
    mUnk_08 = 0;
}

void UnkStruct_02003878::func_02003bf8() {
    u32 r;

    if (mUnk_6c == 1) {
        mUnk_10.AdvanceEntryTable();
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

void UnkStruct_02003878::func_02003ba0() {
    if (mUnk_58 == 0) {
        return;
    }
    AddSubOamEntriesWithScale(data_0203978c[4], mUnk_4c, mUnk_4e, 16, 0, 0, 0, 0, NULL, 0);
}

OamSourceEntry data_02039724 = {{0x51f800f0}, {0xffff002e}};

OamSourceEntry data_0203971c = {{0x41f800f0}, {0xffff0018}};

void UnkStruct_02003878::func_02003b54() {
    mUnk_58 = 1;
    mUnk_48 = mUnk_44;
    mUnk_4a = mUnk_46;
    mUnk_00 = func_02003b14_inline();
    mUnk_08 = func_02003904_inline();
}

void UnkStruct_02003878::func_02003b14() {
    if (func_0204354c(&mUnk_48, (s16) (mUnk_40 + 15), 1) != 0) {
        func_02003a80();
    }
    mUnk_28.AdvanceEntryTable();
}

static inline void (UnkStruct_02003878::*func_02003bf8_inline())() {
    return &UnkStruct_02003878::func_02003bf8;
}

void UnkStruct_02003878::func_02003a80() {
    mUnk_58 = 1;
    if (func_020434d8(&mUnk_6c, 0, 1) != 0) {
        mUnk_10.SetupEntryTable(&data_0203974c, 0, 4, 0x1000, 0);
    } else {
        mUnk_68 = 0x1000;
    }
    mUnk_00 = func_020039ec_inline();
    mUnk_74 = 0x28;
    mUnk_78 = mUnk_74 + 0x20;
    mUnk_5c = 0;
    mUnk_60 = 0;
}

void UnkStruct_02003878::func_020039ec() {
    if (mUnk_6c == 0) {
        mUnk_10.AdvanceEntryTable();
    } else if (func_020434d8(&mUnk_60, 5, 1) != 0) {
        mUnk_60 = 0;
        if (func_020434d8(&mUnk_5c, 8, 1) == 0) {
            if (mUnk_5c & 1) {
                mUnk_64 = 0x1000;
            } else {
                mUnk_64 = 0x2000;
            }
        }
    }
    if (func_020434d8(&mUnk_74, 0, 1) != 0) {
        func_020039c8();
    }
}

static inline void (UnkStruct_02003878::*func_02003b14_inline())() {
    return &UnkStruct_02003878::func_02003b14;
}

void UnkStruct_02003878::func_020039c8() {
    mUnk_58 = 1;
    mUnk_00 = func_02003940_inline();
}

void UnkStruct_02003878::func_02003940() {
    s32 v;

    if (func_0204354c(&mUnk_48, -8, 1) == 0) {
        return;
    }
    if (mUnk_6c == 0) {
        func_020434d8(&mUnk_70, 2, 1);
        func_02003d74();
        return;
    }
    if (mUnk_70 == 2) {
        v = (u32) func_0200693c() >> 20;
        if (v > 0x800) {
            func_02003d74();
            return;
        }
        func_02003b54();
        return;
    }
    func_02003b54();
}

void UnkStruct_02003878::func_02003904() {
    mUnk_28.func_0200b39c(mUnk_48, mUnk_4a, 0, 0, 0, NULL, 0, 0, 0);
}

void UnkStruct_02003878::func_0200387c() {
    func_020434d8(&mUnk_78, 0, 1);
    if (mUnk_78 & 1) {
        return;
    }
    PlaneVector l(mUnk_64, mUnk_64);
    mUnk_10.func_0200b39c(mUnk_40, mUnk_42, 0, mUnk_7c, 0, &l, 0, 0, 0);
}

UnkStruct_02026014::~UnkStruct_02026014() {}

u8 data_02085880[4];
Unk02055978 *data_02085894[2];
Unk02055a0c *data_02085884[2];
Unk02003bf8E *data_0208588c[2];
