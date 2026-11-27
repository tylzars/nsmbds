#include "main/code_0201b518.h"

UnkStruct_0201c0f4::UnkStruct_0201c0f4() {
    mUnk_14.mUnk_00 = data_020391e8;
    mUnk_20.mUnk_00 = data_020391e8;
    mUnk_2c.mUnk_00 = data_020391e8;
    mUnk_38.mUnk_00 = data_020391e8;
    func_0201c0d8();
    mUnk_4e = 0;
}

UnkStruct_0201c0f4::~UnkStruct_0201c0f4() {
    func_0201c01c();
    mUnk_38.mUnk_00 = data_020391e8;
    mUnk_2c.mUnk_00 = data_020391e8;
    mUnk_20.mUnk_00 = data_020391e8;
    mUnk_14.mUnk_00 = data_020391e8;
}

void UnkStruct_0201c0f4::func_0201c0d8() {
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_51 = 0;
    mUnk_52 = 0;
}

void UnkStruct_0201c0f4::func_0201c080() {
    if (mUnk_52 != 0) {
        return;
    }
    mUnk_08 = data_0208ae94;
    data_0208ae94 = this;
    if (mUnk_08 == 0) {
        mUnk_0c = data_0208ae90;
        data_0208ae90 = this;
    } else {
        mUnk_0c = mUnk_08->mUnk_0c;
        mUnk_08->mUnk_0c = this;
    }
    mUnk_52 = 1;
}

void UnkStruct_0201c0f4::func_0201c01c() {
    if (mUnk_52 == 0) {
        return;
    }
    if (mUnk_08 != 0) {
        mUnk_08->mUnk_0c = mUnk_0c;
    } else {
        data_0208ae90 = mUnk_0c;
    }
    if (mUnk_0c != 0) {
        mUnk_0c->mUnk_08 = mUnk_08;
    } else {
        data_0208ae94 = mUnk_08;
    }
    func_0201c0d8();
}

void UnkStruct_0201c0f4::func_v2() {
}

// non-matching: push {r4, r5, r6, r7, r8, r9, sl, fp, lr} and sub sp, sp, #12 with the sign words in r9 and fp (`asr r9, sl, #31`),
// not push {r4, r5, r6, r7, r8, r9, lr} and sub sp, sp, #36 with the sign words stored by `str r3, [sp, #4]` and `str r3, [sp, #12]`; size 0x160 vs 0x17c
void UnkStruct_0201c0f4::func_v3() {
    s32 i;
    s64 s;
    s64 c;
    s32 dx;
    s32 dy;
    Unk0201b518C *n;
    Unk0201b518A *o;

    i = (mUnk_4c >> 4) * 2;
    n = mUnk_10;
    dy = mUnk_20.mUnk_08 - mUnk_38.mUnk_08;
    s = data_02080304[i];
    dx = mUnk_20.mUnk_04 - mUnk_38.mUnk_04;
    c = data_02080304[i + 1];
    if (n == 0) {
        return;
    }
    do {
        if (!(u8) (n->mUnk_32 & 4)) {
            o = n->mUnk_08;
            if (mUnk_51 == 1) {
                if (!(u8) (n->mUnk_32 & 8)) {
                    o->mUnk_04 += dx;
                }
                if (!(mUnk_4e & 0x40)) {
                    o->mUnk_08 += dy;
                }
            } else {
                s32 x;
                s32 y;

                x = (s32) (((s64) n->mUnk_28 * c + 0x800) >> 12);
                y = (s32) (((s64) n->mUnk_28 * s + 0x800) >> 12);
                if (!(u8) (n->mUnk_32 & 8)) {
                    o->mUnk_04 = (o->mUnk_04 & ~data_02085aa4) + ((mUnk_20.mUnk_04 + x) & data_02085aa4);
                }
                if (!(mUnk_4e & 0x40)) {
                    o->mUnk_08 = mUnk_20.mUnk_08 + y;
                }
            }
        }
        n = n->mUnk_0c;
    } while (n != 0);
}

void UnkStruct_0201c0f4::func_v4() {
}

UnkStruct_020030e8::UnkStruct_020030e8() {
    mUnk_58.mUnk_00 = data_020391e8;
    mUnk_50 = 0;
}

void UnkStruct_020030e8::func_0201bd60(Unk0201b518B *a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, u8 h, Unk0201b518A *i) {
    mUnk_04 = a;
    if (i == 0) {
        mUnk_58.mUnk_04 = b;
        mUnk_58.mUnk_08 = c;
        mUnk_64 = d;
        mUnk_68 = e;
        mUnk_6c = f;
    } else {
        mUnk_58.mUnk_04 = (s32) (((s64) b * i->mUnk_04 + 0x800) >> 12);
        mUnk_58.mUnk_08 = (s32) (((s64) c * i->mUnk_08 + 0x800) >> 12);
        mUnk_64 = (s32) (((s64) d * i->mUnk_08 + 0x800) >> 12);
        mUnk_68 = (s32) (((s64) e * i->mUnk_04 + 0x800) >> 12);
        mUnk_6c = (s32) (((s64) f * i->mUnk_04 + 0x800) >> 12);
    }
    mUnk_4c = g;
    mUnk_53 = h;
    mUnk_44 = mUnk_68 - mUnk_6c;
    func_v2();
}

void UnkStruct_020030e8::func_0201bc50(Unk0201b518B *a, Unk0201bc50A *b, Unk0201b518A *c) {
    mUnk_04 = a;
    if (c == 0) {
        mUnk_58.mUnk_04 = b->mUnk_00;
        mUnk_58.mUnk_08 = b->mUnk_04;
        mUnk_64 = b->mUnk_08;
        mUnk_68 = b->mUnk_0c;
        mUnk_6c = b->mUnk_10;
    } else {
        mUnk_58.mUnk_04 = (s32) (((s64) b->mUnk_00 * c->mUnk_04 + 0x800) >> 12);
        mUnk_58.mUnk_08 = (s32) (((s64) b->mUnk_04 * c->mUnk_08 + 0x800) >> 12);
        mUnk_64 = (s32) (((s64) b->mUnk_08 * c->mUnk_08 + 0x800) >> 12);
        mUnk_68 = (s32) (((s64) b->mUnk_0c * c->mUnk_04 + 0x800) >> 12);
        mUnk_6c = (s32) (((s64) b->mUnk_10 * c->mUnk_04 + 0x800) >> 12);
    }
    mUnk_4c = b->mUnk_14;
    mUnk_53 = b->mUnk_16;
    mUnk_44 = mUnk_68 - mUnk_6c;
    func_v2();
}

void UnkStruct_020030e8::func_0201bc30(s32 a, s32 b) {
    mUnk_64 = (s32) (((s64) a * b + 0x800) >> 12);
}

void UnkStruct_020030e8::func_0201bc18(s32 a) {
    mUnk_68 = a;
    mUnk_44 = mUnk_68 - mUnk_6c;
}

void UnkStruct_020030e8::func_0201bc00(s32 a) {
    mUnk_6c = a;
    mUnk_44 = mUnk_68 - mUnk_6c;
}

void UnkStruct_020030e8::func_0201bbe4(s32 a, s32 b) {
    mUnk_6c = a;
    mUnk_68 = b;
    mUnk_44 = mUnk_68 - mUnk_6c;
}

void UnkStruct_020030e8::func_v2() {
    s32 i;
    s32 s;
    s32 c;
    s32 m;
    Unk0201b518A *p;

    i = (mUnk_4c >> 4) * 2;
    p = &mUnk_04->mUnk_5c;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    s = data_02080304[i];
    c = data_02080304[i + 1];
    m = p->mUnk_04 & data_02085aa4;
    mUnk_14.mUnk_04 = m + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_68 * c + 0x800) >> 12) - (s32) (((s64) mUnk_64 * s + 0x800) >> 12)));
    mUnk_14.mUnk_08 = p->mUnk_08 + (mUnk_58.mUnk_08 + ((s32) (((s64) mUnk_68 * s + 0x800) >> 12) + (s32) (((s64) mUnk_64 * c + 0x800) >> 12)));
    mUnk_20.mUnk_04 = m + (mUnk_58.mUnk_04 + ((s32) (((s64) mUnk_6c * c + 0x800) >> 12) - (s32) (((s64) mUnk_64 * s + 0x800) >> 12)));
    mUnk_20.mUnk_08 = p->mUnk_08 + (mUnk_58.mUnk_08 + ((s32) (((s64) mUnk_6c * s + 0x800) >> 12) + (s32) (((s64) mUnk_64 * c + 0x800) >> 12)));
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    func_v3();
    mUnk_10 = 0;
    mUnk_54 = 0;
    mUnk_48 = mUnk_20.mUnk_08 - mUnk_38.mUnk_08;
}

UnkStruct_020030a4::UnkStruct_020030a4() {
    mUnk_58.mUnk_00 = data_020391e8;
    mUnk_64.mUnk_00 = data_020391e8;
    mUnk_50 = 2;
}

void UnkStruct_020030a4::func_0201b964(Unk0201b518B *a, Unk0201b518A *b, Unk0201b518A *c) {
    Unk0201b518A t;
    Unk0201b518A u;

    mUnk_04 = a;
    t.mUnk_00 = data_020391e8;
    t.mUnk_04 = b->mUnk_04;
    t.mUnk_08 = b->mUnk_08;
    u.mUnk_00 = data_020391e8;
    u.mUnk_04 = c->mUnk_04;
    u.mUnk_08 = c->mUnk_08;
    func_0201b8c0(&t, &u);
    u.mUnk_00 = data_020391e8;
    t.mUnk_00 = data_020391e8;
    func_v2();
    mUnk_44 = func_02045e10(&mUnk_2c);
}

void UnkStruct_020030a4::func_0201b918(Unk0201b518B *a, s32 b, s32 c, s32 d, s32 e) {
    mUnk_04 = a;
    func_0201b88c(b, c, d, e);
    func_v2();
    mUnk_44 = func_02045e10(&mUnk_2c);
}

// non-matching: `ldr ip, [r2, #4]`, `ldr r3, [r1, #4]` and `cmp r3, ip` with `str r3, [r0, #92]` and `str ip, [r0, #92]` taking the loaded registers,
// not `ldr ip, [r1, #4]`, `ldr r3, [r2, #4]` and `cmp ip, r3` with `ldr r3, [r1, #4]` and `ldr r3, [r2, #4]` reloaded before each `str r3, [r0, #92]`;
// size 0x50 vs 0x58
void UnkStruct_020030a4::func_0201b8c0(Unk0201b518A *a, Unk0201b518A *b) {
    if (a->mUnk_04 < b->mUnk_04) {
        mUnk_58.mUnk_04 = a->mUnk_04;
        mUnk_58.mUnk_08 = a->mUnk_08;
        mUnk_64.mUnk_04 = b->mUnk_04;
        mUnk_64.mUnk_08 = b->mUnk_08;
    } else {
        mUnk_58.mUnk_04 = b->mUnk_04;
        mUnk_58.mUnk_08 = b->mUnk_08;
        mUnk_64.mUnk_04 = a->mUnk_04;
        mUnk_64.mUnk_08 = a->mUnk_08;
    }
}

void UnkStruct_020030a4::func_0201b88c(s32 a, s32 b, s32 c, s32 d) {
    if (a < c) {
        mUnk_58.mUnk_04 = a;
        mUnk_58.mUnk_08 = b;
        mUnk_64.mUnk_04 = c;
        mUnk_64.mUnk_08 = d;
    } else {
        mUnk_58.mUnk_04 = c;
        mUnk_58.mUnk_08 = d;
        mUnk_64.mUnk_04 = a;
        mUnk_64.mUnk_08 = b;
    }
}

void UnkStruct_020030a4::func_v2() {
    s32 m;
    Unk0201b518A *p;

    p = &mUnk_04->mUnk_5c;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    m = p->mUnk_04 & data_02085aa4;
    mUnk_20.mUnk_04 = mUnk_58.mUnk_04 + m;
    mUnk_20.mUnk_08 = mUnk_58.mUnk_08 + p->mUnk_08;
    mUnk_14.mUnk_04 = mUnk_64.mUnk_04 + m;
    mUnk_14.mUnk_08 = mUnk_64.mUnk_08 + p->mUnk_08;
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    mUnk_4c = func_01ffcedc(mUnk_2c.mUnk_08, mUnk_2c.mUnk_04);
    func_v3();
    mUnk_10 = 0;
    mUnk_54 = 0;
    mUnk_48 = mUnk_20.mUnk_08 - mUnk_38.mUnk_08;
}

UnkStruct_0201afec::UnkStruct_0201afec() {
    mUnk_58.mUnk_00 = data_020391e8;
    mUnk_64.mUnk_00 = data_020391e8;
    mUnk_70.mUnk_00 = data_020391e8;
    mUnk_7c.mUnk_00 = data_020391e8;
    mUnk_88.mUnk_00 = data_020391e8;
    mUnk_94.mUnk_00 = data_020391e8;
    mUnk_50 = 4;
}

void UnkStruct_0201afec::func_0201b6d4(Unk0201b518B *a, Unk0201b518A *b, Unk0201b518A *c, Unk0201b518A *d, Unk0201b518A *e) {
    Unk0201b518A t;
    Unk0201b518A u;

    mUnk_04 = a;
    t.mUnk_00 = data_020391e8;
    t.mUnk_04 = b->mUnk_04;
    t.mUnk_08 = b->mUnk_08;
    u.mUnk_00 = data_020391e8;
    u.mUnk_04 = c->mUnk_04;
    u.mUnk_08 = c->mUnk_08;
    func_0201b67c(&t, &u);
    u.mUnk_00 = data_020391e8;
    t.mUnk_00 = data_020391e8;
    mUnk_88.mUnk_04 = d->mUnk_04;
    mUnk_88.mUnk_08 = d->mUnk_08;
    mUnk_94.mUnk_04 = e->mUnk_04;
    mUnk_94.mUnk_08 = e->mUnk_08;
    func_v2();
    mUnk_44 = func_02045e10(&mUnk_2c);
}

// non-matching: `ldr ip, [r2, #4]`, `ldr r3, [r1, #4]` and `cmp r3, ip` with `str r3, [r0, #92]` and `str ip, [r0, #92]` taking the loaded registers,
// not `ldr ip, [r1, #4]`, `ldr r3, [r2, #4]` and `cmp ip, r3` with `ldr r3, [r1, #4]` and `ldr r3, [r2, #4]` reloaded before each `str r3, [r0, #92]`;
// size 0x50 vs 0x58
void UnkStruct_0201afec::func_0201b67c(Unk0201b518A *a, Unk0201b518A *b) {
    if (a->mUnk_04 < b->mUnk_04) {
        mUnk_58.mUnk_04 = a->mUnk_04;
        mUnk_58.mUnk_08 = a->mUnk_08;
        mUnk_64.mUnk_04 = b->mUnk_04;
        mUnk_64.mUnk_08 = b->mUnk_08;
    } else {
        mUnk_58.mUnk_04 = b->mUnk_04;
        mUnk_58.mUnk_08 = b->mUnk_08;
        mUnk_64.mUnk_04 = a->mUnk_04;
        mUnk_64.mUnk_08 = a->mUnk_08;
    }
}

void UnkStruct_0201afec::func_v2() {
    Unk0201b518A *p;
    s32 d;

    p = &mUnk_04->mUnk_5c;
    mUnk_38.mUnk_04 = mUnk_20.mUnk_04;
    mUnk_38.mUnk_08 = mUnk_20.mUnk_08;
    mUnk_20.mUnk_04 = mUnk_58.mUnk_04 + p->mUnk_04;
    mUnk_20.mUnk_08 = mUnk_58.mUnk_08 + p->mUnk_08;
    mUnk_14.mUnk_04 = mUnk_64.mUnk_04 + p->mUnk_04;
    mUnk_14.mUnk_08 = mUnk_64.mUnk_08 + p->mUnk_08;
    mUnk_2c.mUnk_04 = mUnk_14.mUnk_04 - mUnk_20.mUnk_04;
    mUnk_2c.mUnk_08 = mUnk_14.mUnk_08 - mUnk_20.mUnk_08;
    mUnk_4c = func_01ffcedc(mUnk_2c.mUnk_08, mUnk_2c.mUnk_04);
    mUnk_70.mUnk_04 = mUnk_20.mUnk_04 + mUnk_88.mUnk_04;
    mUnk_70.mUnk_08 = mUnk_20.mUnk_08 + mUnk_88.mUnk_08 + func_01ffc9c0((s32) (((s64) mUnk_88.mUnk_04 * mUnk_2c.mUnk_08 + 0x800) >> 12), mUnk_2c.mUnk_04);
    mUnk_7c.mUnk_04 = mUnk_70.mUnk_04 + mUnk_94.mUnk_04 - mUnk_88.mUnk_04;
    d = mUnk_94.mUnk_04 - mUnk_88.mUnk_04;
    mUnk_7c.mUnk_08 = mUnk_70.mUnk_08 + mUnk_94.mUnk_08 - mUnk_88.mUnk_08 + func_01ffc9c0((s32) (((s64) d * mUnk_2c.mUnk_08 + 0x800) >> 12), mUnk_2c.mUnk_04);
    mUnk_10 = 0;
    mUnk_54 = 0;
    mUnk_48 = mUnk_20.mUnk_08 - mUnk_38.mUnk_08;
}

void UnkStruct_0201afec::func_v4() {
}
