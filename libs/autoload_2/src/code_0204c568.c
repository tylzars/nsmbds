#include "code_0204c568.h"
#include "code_02066e98.h"
#include "code_02044cc8.h"
#include "code_02046644.h"
#include "code_0204d23c.h"

extern u32 func_0206e644(void);
extern s32 OS_GetLockID(void);
extern void func_0206df8c(u16 a);
extern void func_0206df7c(u16 a);
extern void func_02064050(u16 a);
extern s32 func_0206e658(void *a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern s32 func_0206e920(void);
extern s32 func_0206e4fc(void *a);
extern u64 func_01ffa9a0(void);
extern void func_02066544(void);
extern u64 _ll_udiv(u64 a, u64 b);
extern s32 func_01ffd524(void *a, Unk0204cba0 b, Unk0204cba0 c, Unk0204cba0 d);
extern s32 func_02044b48(void *a);
extern void func_02044bf4(void *a);
extern void func_02044ab0(void *a, void *b);

extern u8 data_0208fae0[8];
extern u8 data_0208fae8;
extern u8 data_0208faec;
extern u16 data_0208faf0;
extern u16 data_0208faf4;
extern void *data_0208faf8;
extern s32 (*data_0208fafc)(u16 a);
extern void (*data_0208fb00)(u16 a);
extern u32 data_0208fb04;
extern Unk02043750 data_0208fb0c;
extern Unk02043750 data_0208fb18;
extern Unk02043750 data_0208fb28;
extern Unk02043750 data_0208fb38;
extern Unk02043750 data_0208fb48;
extern Unk0204d0e0 data_0208fb58[];
extern Unk0204c9a4V **data_0208fb98;
extern void *data_0208b720;
extern s32 data_020852a8;
extern Unk0204cba0 data_02085228;
extern Unk0204cba0 data_02085230;
extern Unk0204cba0 data_02085238;
extern Unk0204cba0 data_02085240;
extern Unk0204cba0 data_02085248;
extern Unk0204cba0 data_02085250;

s32 func_0204d234(void) {
    return 1;
}

s32 func_0204d22c(void) {
    return 1;
}

void func_0204d1b8(Unk0204ccec *self, s32 a) {
    u32 b;
    if (a != 2) {
        return;
    }
    func_02043920(&data_0208fb48, &self->mUnk_28);
    b = data_020852a8 == 3;
    if (b) {
        self->mUnk_10 = 1;
        return;
    }
    func_0204d4e4((Unk0204d428 *)&data_0208fb18, (Unk0204d46cN *)&self->mUnk_28);
    func_0204d4e4((Unk0204d428 *)&data_0208fb38, (Unk0204d46cN *)&self->mUnk_38);
    self->mUnk_0e = 1;
}

s32 func_0204d1b0(void) {
    return 1;
}

s32 func_0204d174(Unk0204ccec *self) {
    if (self->mUnk_54 != 0 && func_0204d82c((Unk0204d82c *)self->mUnk_54) == 0 || self->mUnk_14.mUnk_04 != 0) {
        return 0;
    }
    return 1;
}

// non-matching: ldr r1, [r4] before mov r0, r4 ahead of blx r1, not mov r0, r4 before ldr r1, [r0]; 2 words differ
void func_0204d0e0(Unk0204ccec *self, s32 a) {
    if (a != 2) {
        return;
    }
    func_02043a54(&data_0208fb0c, &self->mUnk_14);
    func_02043920((Unk02043750 *)&data_0208fb58[func_0204d6dc((Unk0204d2acN *)&self->mUnk_14)], (Unk02043750 *)self->mUnk_48);
    func_02043920(&data_0208fb28, &self->mUnk_28);
    if (self->mUnk_58 != 0) {
        func_02045128((Unk02044cc8 *)self->mUnk_58);
    }
    if (self->mUnk_54 != 0) {
        func_0204d908((Unk0204d82c *)self->mUnk_54);
    }
    self->mUnk_00->mUnk_40(self);
    func_02044ab0(self, data_0208b720);
}

void func_0204d0dc(void) {
}

void func_0204d08c(Unk0204ccec *self) {
    u32 a;
    if (self->mUnk_0f != 0) {
        return;
    }
    a = self->mUnk_0e == 2;
    if (a) {
        return;
    }
    self->mUnk_0f = 1;
    self->mUnk_00->mUnk_30(self);
}

Unk0204ccec *func_0204d078(Unk0204ccec *self) {
    if (self->mUnk_14.mUnk_00 != 0) {
        return ((Unk0204cac0 *)self->mUnk_14.mUnk_00)->mUnk_10;
    }
    return 0;
}

// non-matching: ldr r1, [sl] before mov fp, r0 with mov r0, sl after it, not mov fp, r0 then mov r0, sl then ldr r1, [r0] (also before mov r4, r0 and mov r6, r0);
// t in r9 (ands r9, r1, #16; cmp r9, #0), not r6; 14 words differ
s32 func_0204cdbc(Unk0204ccec *self, u32 a, void *b) {
    s32 f;
    Unk0204cdbc *r7;
    u32 r6;
    Unk0204cdbc *r4;
    s32 r5;
    u32 c;
    u32 t;
    s32 d;
    r7 = 0;
    if (self->mUnk_58 != 0) {
        return 1;
    }
    if (a != 0) {
        r7 = func_02045240(a, (Unk02044cc8 *)b, 32);
        if (r7 != 0) {
            t = r7->mUnk_04 & 0x10;
            if (t != 0) {
                func_02045040((Unk02044cc8 *)r7, 16, 16);
            }
            f = func_02044b48(r7);
            r5 = self->mUnk_00->mUnk_3c(self);
            func_02044b48((void *) f);
            if (t == 0) {
                if (func_02045040((Unk02044cc8 *)r7, 16, 16) == 0) {
                    r5 = 0;
                }
            }
            if (r5 == 0) {
                func_02045134((Unk02044cc8 *)r7);
                r7 = 0;
            } else {
                t = r7->mUnk_08;
                r6 = t - func_02044f34((Unk02044cc8 *)r7) + 31 & ~31;
                if (a == r6) {
                    func_02044bf4(r7);
                    self->mUnk_58 = r7;
                    return 1;
                }
            }
        }
    }
    if (r7 == 0) {
        r7 = func_02045240(-1, (Unk02044cc8 *)b, 32);
        a = r7->mUnk_04 & 0x10;
        if (a != 0) {
            func_02045040((Unk02044cc8 *)r7, 16, 16);
        }
        d = func_02044b48(r7);
        r5 = self->mUnk_00->mUnk_3c(self);
        func_02044b48((void *) d);
        if (a == 0) {
            if (func_02045040((Unk02044cc8 *)r7, 16, 16) == 0) {
                r5 = 0;
            }
        }
        if (r5 == 0) {
            func_02045134((Unk02044cc8 *)r7);
            func_0204d08c(self);
            return 0;
        }
        a = r7->mUnk_08;
        r6 = a - func_02044f34((Unk02044cc8 *)r7) + 31 & ~31;
    }
    if (r7 != 0) {
        r4 = 0;
        c = *((volatile u32 *) (&r7->mUnk_08));
        r5 = c - func_02044f34((Unk02044cc8 *)r7);
        if ((r5 + 15 & ~15) + 0x30 < func_02044f34((Unk02044cc8 *)b)) {
            r4 = func_02045240(r6, (Unk02044cc8 *)b, 32);
        }
        if (r4 != 0) {
            if (r4 < r7) {
                func_02045134((Unk02044cc8 *)r7);
                r7 = 0;
                f = func_02044b48(r4);
                r5 = self->mUnk_00->mUnk_3c(self);
                func_02044b48((void *) f);
                if (r5 == 0) {
                    func_02045134((Unk02044cc8 *)r4);
                    r4 = r7;
                }
            } else {
                func_02045134((Unk02044cc8 *)r4);
                r4 = 0;
            }
        }
        if (r4 != 0) {
            func_02044bf4(r4);
            self->mUnk_58 = r4;
            return 1;
        }
        if (r7 != 0) {
            func_02044bf4(r7);
            self->mUnk_58 = r7;
            return 1;
        }
    }
    func_0204d08c(self);
    return 0;
}

static inline s32 func_0204ccec_inline(Unk0204ccec *self, Unk0204cdbc *blk) {
    s32 r;
    s32 f;
    u32 t = blk->mUnk_04 & 0x10;

    if (t != 0) {
        func_02045040((Unk02044cc8 *)blk, 16, 16);
    }
    f = func_02044b48(blk);
    r = self->mUnk_00->mUnk_3c(self);
    func_02044b48((void *)f);
    if (t == 0) {
        if (func_02045040((Unk02044cc8 *)blk, 16, 16) == 0) {
            r = 0;
        }
    }
    return r;
}

// non-matching: mov r5, r0, movs r4, r0 (str r4, [r5, #88]) and ands r7, r1, #16, not mov r4, r0, movs r8, r0 (str r8, [r4, #88]) and ands r6, r1, #16;
// mov r6, r0 and mov r8, r0 after the calls, not mov r5, r0 and mov r7, r0;
// ldr r1, [r5] before mov r6, r0, not ldr r1, [r0] after mov r0, r4; 20 words differ
s32 func_0204ccec(Unk0204ccec *self, u32 a, void *b) {
    Unk0204cdbc *r8;
    s32 r7;

    if (self->mUnk_58 != 0) {
        return 1;
    }
    if (a != 0) {
        r8 = func_02045240(a, (Unk02044cc8 *)b, 32);
        if (r8 != 0) {
            r7 = func_0204ccec_inline(self, r8);
            func_02044f34((Unk02044cc8 *)r8);
            if (r7 == 0) {
                func_02045134((Unk02044cc8 *)r8);
            } else {
                self->mUnk_58 = r8;
                return 1;
            }
        }
    }
    func_0204d08c(self);
    return 0;
}

s32 func_0204cce4(void) {
    return 1;
}

void *_ZN18UnkStruct_0201325cnwEm(u32 size) {
    void *p = func_02045040((Unk02044cc8 *)data_0208b720, size, -4);
    if (p == 0) {
        return 0;
    }
    MI_CpuFill8(p, 0, size);
    return p;
}

void _ZN18UnkStruct_0201325cdlEPv(void *p) {
    func_02044d94((Unk02044cc8 *)data_0208b720, p);
}

void func_0204cc04(Unk0204ccec *self) {
    u32 a;
    func_0204cba0(self);
    if (self->mUnk_0f != 0) {
        return;
    }
    if (self->mUnk_10 == 0 && (s64) ((s32) (self->mUnk_0e == 0))) {
        a = data_020852a8 == 2;
        if (a) {
            self->mUnk_11 = 1;
            return;
        }
        func_020438e8(&data_0208fb48, &self->mUnk_28);
    }
}

s32 func_0204cba0(void *p) {
    return func_01ffd524(p, data_02085240, data_02085238, data_02085228);
}

s32 func_0204cb20(Unk0204cb20 *p) {
    u16 a = p->mUnk_0c;
    s32 r = func_01ffd524(p, data_02085230, data_02085248, data_02085250);
    if (r == 1) {
        func_0204c948(a);
    }
    return r;
}

s32 func_0204cac0(Unk0204ccec *self) {
    Unk02043750 *h = &self->mUnk_14;
    Unk02043750 *e = func_020439f0(h);
    Unk0204cac0 *n = (Unk0204cac0 *) h->mUnk_04;
    u32 a;
    while (n != 0 && (Unk02043750 *) n != e) {
        a = n->mUnk_10->mUnk_0e == 0;
        if (a) {
            return 1;
        }
        n = (Unk0204cac0 *) func_02043a2c((Unk02043750 *) n);
    }

    return 0;
}

void func_0204ca80(u16 a, void *b, u32 c, u32 d) {
    data_0208fb04 = c;
    data_0208faf4 = a;
    data_0208faec = d;
    data_0208faf8 = b;
}

Unk0204ccec *func_0204c9a4(u16 a, void *b, u32 c, u32 d) {
    Unk0204ccec *r;

    data_0208faf0 = a;
    data_0208fae8 = 1;
    if (func_0204c974(a) == 3) {
        return 0;
    }
    data_0208fae8 = 2;
    func_0204ca80(a, b, c, d);
    data_0208fae8 = 3;
    r = data_0208fb98[a]->mUnk_00();
    if (r == 0) {
        data_0208fae8 = 0;
        data_0208faf0 = 0xffff;
        return 0;
    }
    data_0208fae8 = 4;
    func_0204cc04(r);
    data_0208fae8 = 0;
    data_0208faf0 = 0xffff;
    return r;
}

s32 func_0204c974(u16 a) {
    if (data_0208fafc == 0) {
        return 2;
    }
    return data_0208fafc(a);
}

void func_0204c948(u16 a) {
    if (data_0208fb00 == 0) {
        return;
    }
    data_0208fb00(a);
}

Unk0204ccec *func_0204c920(u16 a, Unk0204ccec *b, u32 c, u32 d) {
    if (b == 0) {
        return 0;
    }
    return func_0204c9a4(a, &b->mUnk_14, c, d);
}

Unk0204ccec *func_0204c908(u16 a, u32 b, u32 c) {
    return func_0204c9a4(a, 0, b, c);
}

void func_0204c8fc(void) {
    func_02066544();
}

u64 func_0204c8c0(void) {
    return func_01ffa9a0() * 64000 / 0x82ea;
}

s32 func_0204c7f4(void *a, u8 *b) {
    s32 r5;
    u32 i;
    u8 *p;
    u8 v;

    if (func_02046c88() != 0) {
        return 1;
    }
    func_0206e920();
    r5 = OS_GetLockID();
    if (r5 == -3) {
        return 1;
    }
    func_0206df8c((u16)r5);
    if (func_0206e4fc(a) == 0) {
        func_0206df7c((u16)r5);
        func_02064050((u16)r5);
        return 1;
    }
    func_0206df7c((u16)r5);
    func_02064050((u16)r5);
    MI_CpuFill8(data_0208fae0, 0, 8);
    p = data_0208fae0;
    for (i = 0; i < 8; i++) {
        v = b[i];
        if (v == 0) {
            break;
        }
        *p++ = v;
    }
    return 0;
}

// non-matching: regs: r6 and r8 swapped: lsl r6, r6, #7, asr r8, r3, #8 and add r8, sp, #20, not lsl r8, r6, #7, asr r6, r3, #8 and add r6, sp, #20; 11 words differ
s32 func_0204c568(u8 *a, u32 b, u32 c) {
    u8 buf[10];
    s32 r7;
    u32 r8;
    u32 i;
    u16 s;
    s32 id;
    u8 *p;
    u32 d;
    u32 e;
    if (func_02046c88() != 0) {
        return 1;
    }
    r7 = func_0206e644() >> 1;
    r8 = c << 7;
    r8 = (u32) r8;
    if (r7 <= r8) {
        return 1;
    }
    if (b > r7 - r8 - 10) {
        return 1;
    }
    s = 0;
    for (d = 0; d < 8; d++) {
        s += data_0208fae0[d];
    }

    i = 0;
    while (i < b) {
        s = s << 1 & 0xfffe | s >> 15 & 1;
        r8 = *((volatile u8 *) (&a[i]));
        s = s ^ r8 & 0xff;
        i++;
    }

    buf[0] = s;
    buf[1] = s >> 8;
    MI_CpuCopy8(data_0208fae0, &buf[2], 8);
    id = OS_GetLockID();
    if (id == -3) {
        return 1;
    }
    func_0206df8c(id);
    r7 = (u32) (r7 + r8);
    p = buf;
    if (func_0206e658(p, r7, 10, 0, 0, 0, 8, 10, 2) != 1 || func_0206e658(a, r7 + 10, b, 0, 0, 0, 8, 10, 2) != 1) {
        func_0206df7c(id);
        func_02064050(id);
        return 1;
    }
    func_0206df7c(id);
    func_0206df8c(id);
    if (func_0206e658(p, r8, 10, 0, 0, 0, 8, 10, 2) != 1 || func_0206e658(a, r8 + 10, b, 0, 0, 0, 8, 10, 2) != 1) {
        func_0206df7c(id);
        func_02064050(id);
        return 1;
    }
    func_0206df7c(id);
    func_02064050(id);
    return 0;
}
