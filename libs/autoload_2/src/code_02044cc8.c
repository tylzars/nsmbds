#include "code_02044cc8.h"
#include "code_0206605c.h"
#include "code_01ffc9dc.h"
#include "code_02065c28.h"

extern void func_020045ec(void);
extern s32 func_01ffa6a0(void);
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 state);

extern void func_02056830(void *a, s32 b);
extern void func_02055e20(void *a, void (*b)(void *, void *), s32 c);
extern void func_02055f30(void *a, void *b);
extern u32 func_02056694(void *a);
extern u32 func_02055f6c(void *a);
extern u32 func_020567f4(void *a, s32 b);
extern u32 NNS_FndGetTotalFreeSizeForExpHeap(void *a);
extern u32 func_02055e84(void *a, s32 b);
extern void func_02056868(void *a, void *b, s32 c);
extern void func_020560e0(void *a, void *b, s32 c);
extern void func_020568a8(void *a);
extern void func_0205611c(void *a);
extern void func_02065a70(OSMutex *a);
extern void func_02065b2c(OSMutex *a);
extern void func_02065b9c(OSMutex *a);
extern void *func_020568b4(void *a, s32 b, u16 c);
extern void *func_02056128(void *a, s32 b, u16 c);
extern void func_0204c0b8(Unk02044cc8 *a);
extern void *func_02065d90(OSArenaId a, s32 b, s32 c);
extern void *func_02064e60(void (*a)(void *, void *));
extern void func_02064de0(void *a, void *b);
extern void *func_02064dd8(void *a);
extern void func_02044b48(void *a);

extern Unk0208514c data_0208514c;
extern Unk0208514c data_020850f4;
extern Unk0208514c data_020851a4;
extern u16 data_020850e8;
extern u32 data_02039208;
extern s16 data_02080304[];
extern void (*data_0208b734)(Unk02044cc8 *a, void *b);
extern void (*data_0208b738)(Unk02044cc8 *a, void *b, u32 c, s32 d);
extern s32 data_0208b71c;
extern OSArenaId data_0208b724;
extern void (*data_0208b728)(void *a, void *b);
extern Unk02044cc8 *data_0208b72c;
extern Unk02044cc8 *data_0208b730;
extern u8 data_0208b718;
extern void *data_020942b4[];

// non-matching: ldr r1, [r5] before mov r0, r5 and ldr r2, [r1, #48], not mov r0, r5 then ldr r2, [r0] and ldr r2, [r2, #48]; 4 words differ
u32 func_02044cc8(Unk02044cc8 *self, s32 a) {
    u32 r;

    func_020451f8(self);
    r = self->mUnk_00->mUnk_30(self, a);
    func_020451dc(self);
    return r;
}

void func_02044d08(Unk02044cc8 *self) {
    func_02056830(self->mUnk_14, 3);
}

void func_02044d1c(Unk02044cc8 *self) {
    func_02055e20(self->mUnk_14, (void (*)(void *, void *)) func_02044d38, 0);
}

void func_02044d38(void *a, void *b) {
    func_02055f30(b, a);
}

void func_02044d50(Unk02044cc8 *self, void *a) {
    if (a != NULL) {
        func_020045ec();
    }
}

void func_02044d70(Unk02044cc8 *self, void *a) {
    if (a != NULL) {
        func_02055f30(self->mUnk_14, a);
    }
}

// non-matching: ldr r1, [r5] before mov r0, r5 and ldr r2, [r1, #28], not mov r0, r5 then ldr r2, [r0] and ldr r2, [r2, #28]; 4 words differ
void func_02044d94(Unk02044cc8 *self, void *a) {
    if (a == NULL) {
        return;
    }
    func_020451f8(self);
    if (data_0208b734 != NULL && (self->mUnk_10 & 0x800)) {
        data_0208b734(self, a);
    }
    self->mUnk_00->mUnk_1c(self, a);
    func_020451dc(self);
}

u32 func_02044e00(Unk02044cc8 *self) {
    return func_02056694(self->mUnk_14);
}

u32 func_02044e10(Unk02044cc8 *self) {
    return func_02055f6c(self->mUnk_14);
}

// non-matching: ldr r1, [r6] before mov r0, r6 and ldr r3, [r1, #44], not mov r0, r6 then ldr r3, [r0] and ldr r3, [r3, #44]; 4 words differ
u32 func_02044e20(Unk02044cc8 *self, s32 a, s32 b) {
    u32 r;

    func_020451f8(self);
    r = self->mUnk_00->mUnk_2c(self, a, b);
    func_020451dc(self);
    return r;
}

u32 func_02044e60(Unk02044cc8 *self) {
    return func_020567f4(self->mUnk_14, 4);
}

u32 func_02044e74(Unk02044cc8 *self) {
    return NNS_FndGetTotalFreeSizeForExpHeap(self->mUnk_14);
}

u32 func_02044e84(Unk02044cc8 *self, s32 a) {
    return func_020567f4(self->mUnk_14, a);
}

u32 func_02044e94(Unk02044cc8 *self, s32 a) {
    return func_02055e84(self->mUnk_14, a);
}

// non-matching: ldr r1, [r5] before mov r0, r5 and ldr r2, [r1, #60], not mov r0, r5 then ldr r2, [r0] and ldr r2, [r2, #60]; 4 words differ
u32 func_02044ea4(Unk02044cc8 *self, s32 a) {
    u32 r;

    func_020451f8(self);
    r = self->mUnk_00->mUnk_3c(self, a);
    func_020451dc(self);
    return r;
}

u32 func_02044ee4(Unk02044cc8 *self) {
    return func_020567f4(self->mUnk_14, 4);
}

u32 func_02044ef8(Unk02044cc8 *self) {
    return func_02055e84(self->mUnk_14, 4);
}

u32 func_02044f0c(Unk02044cc8 *self) {
    return func_020567f4(self->mUnk_14, 4);
}

u32 func_02044f20(Unk02044cc8 *self) {
    return func_02055e84(self->mUnk_14, 4);
}

// non-matching: ldr r1, [r5] before mov r0, r5, not mov r0, r5 then ldr r1, [r0]; 2 words differ
u32 func_02044f34(Unk02044cc8 *self) {
    u32 r;

    func_020451f8(self);
    r = self->mUnk_00->mUnk_34(self);
    func_020451dc(self);
    return r;
}

void func_02044f6c(void) {
}

void func_02044f70(void) {
}

// non-matching: ldr r1, [r4] before mov r0, r4, not mov r0, r4 then ldr r1, [r0]; 2 words differ
void func_02044f74(Unk02044cc8 *self) {
    func_020451f8(self);
    self->mUnk_00->mUnk_28(self);
    func_020451dc(self);
}

s32 func_02044f9c(void) {
    return 1;
}

s32 func_02044fa4(void) {
    return 1;
}

void func_02044fac(Unk02044cc8 *self, void *a, s32 b) {
    func_02056868(self->mUnk_14, a, func_02045014(b, 4));
}

void func_02044fe0(Unk02044cc8 *self, void *a, s32 b) {
    func_020560e0(self->mUnk_14, a, func_02045014(b, 4));
}

s32 func_02045014(s32 a, u32 b) {
    s32 s;
    u32 m;

    if (a >= 0) {
        s = 1;
    } else {
        s = -1;
    }
    m = a * s;
    while (b < m) {
        b <<= 1;
    }
    return b * s;
}

// non-matching: ldr r1, [r7] before mov r0, r7 and ldr r3, [r1, #24], not mov r0, r7 then ldr r3, [r0] and ldr r3, [r3, #24]; 4 words differ
void *func_02045040(Unk02044cc8 *self, u32 a, s32 b) {
    void *r;

    func_020451f8(self);
    if (a == -1) {
        a = func_02044ea4(self, b);
    }
    r = self->mUnk_00->mUnk_18(self, a, b);
    if (data_0208b738 != NULL && (self->mUnk_10 & 0x400)) {
        data_0208b738(self, r, a, b);
    }
    if (r == NULL && (self->mUnk_10 & 0x4000)) {
        func_020045ec();
    }
    func_020451dc(self);
    return r;
}

void func_020450f0(Unk02044cc8 *self) {
    func_020568a8(self->mUnk_14);
    self->mUnk_14 = NULL;
}

void func_0204510c(Unk02044cc8 *self) {
    func_0205611c(self->mUnk_14);
    self->mUnk_14 = NULL;
}

void func_02045128(Unk02044cc8 *self) {
    func_02045134(self);
}

// non-matching: ldr r1, [r5] before mov r0, r5 at +0x10 and ldr r0, [r5] before ldr r4, [r5, #12] at +0x34, not mov r0, r5 first then ldr r1, [r0]; 6 words differ
void func_02045134(Unk02044cc8 *self) {
    Unk02044cc8 *p;

    func_020451f8(self);
    self->mUnk_00->mUnk_14(self);
    self->mUnk_04 = NULL;
    self->mUnk_08 = NULL;
    func_020451dc(self);
    p = self->mUnk_0c;
    self->mUnk_00->mUnk_00(self);
    if (p != NULL) {
        func_02044d94(p, self);
    }
}

void func_0204519c(Unk02044cc8 *self) {
    func_02065a70(&self->mUnk_18);
}

void func_020451ac(Unk02044cc8 *self) {
    func_02065b2c(&self->mUnk_18);
}

void func_020451bc(Unk02044cc8 *self) {
    func_02065b9c(&self->mUnk_18);
}

s32 func_020451cc(void) {
    return 1;
}

void func_020451d4(void) {
}

void func_020451d8(void) {
}

void func_020451dc(Unk02044cc8 *self) {
    self->mUnk_00->mUnk_0c(self);
}

// non-matching: ldr r1, [r4] before mov r0, r4, not mov r0, r4 then ldr r1, [r0]; 2 words differ
void func_020451f8(Unk02044cc8 *self) {
    if (func_01ffa6a0() != 31 && !(self->mUnk_10 & 0x2000)) {
        func_020045ec();
    }
    self->mUnk_00->mUnk_08(self);
}

void func_02045230(s32 a, Unk02044cc8 *b) {
    func_02045240(a, b, 4);
}

// non-matching: same code with the locals in other registers (b in r6, c in r5, n in r7, d in r4, p in r8)
void *func_02045240(s32 a, Unk02044cc8 *b, s32 c) {
    Unk02044cc8 *h;
    u32 n;
    s32 d;
    u32 t;
    void *p;
    void *q;
    void *e;

    h = b;
    if (h == NULL) {
        h = data_0208b72c;
    }
    if (c < 0) {
        c = -c;
    }
    if (c < 4) {
        c = 4;
    }
    n = ~(c - 1) & (c + 0x47);
    if (a == -1) {
        t = func_02044ea4(h, c);
        if (t < n) {
            return NULL;
        }
        d = t - n + 0x30;
    } else {
        t = n + a;
        d = a + 0x30;
    }
    p = func_02045040(h, t, c);
    if (p != NULL) {
        q = (u8 *) p + n - 0x30;
        e = func_020568b4(q, d, data_020850e8);
        if (e == NULL) {
            func_02044d94(h, p);
            p = NULL;
        } else if (p != NULL) {
            func_02045548(p, q, d, h, e);
        }
    }
    return p;
}

void *func_02045338(s32 a, Unk02044cc8 *b) {
    Unk02044cc8 *h;
    u32 t;
    s32 n;
    void *p;
    void *q;
    void *e;

    h = b;
    if (h == NULL) {
        h = data_0208b72c;
    }
    if (a == -1) {
        t = func_02044ea4(h, 4);
        if (t < 0x7c) {
            return NULL;
        }
        n = t - 0x30;
    } else {
        n = ((a + 3) & ~3) + 0x4c;
        t = n + 0x30;
    }
    p = func_02045040(h, t, 4);
    if (p != NULL) {
        q = (u8 *) p + 0x30;
        e = func_02056128(q, n, data_020850e8);
        if (e == NULL) {
            func_02044d94(h, p);
            p = NULL;
        } else if (p != NULL) {
            func_02045570(p, q, n, h, e);
        }
    }
    return p;
}

void *func_0204540c(void *a, s32 b) {
    s32 n;
    void *q;
    void *e;

    n = b - 0x30;
    q = (u8 *) a + 0x30;
    e = func_02056128(q, n, data_020850e8);
    if (e != NULL) {
        if (a != NULL) {
            func_02045570(a, q, n, NULL, e);
        }
        return a;
    }
    return NULL;
}

Unk02044cc8 *func_02045478(Unk02044cc8 *self) {
    self->mUnk_00 = &data_0208514c;
    func_02045508(self);
    func_0204c0b8(self);
    return self;
}

Unk02044cc8 *func_020454a0(Unk02044cc8 *self) {
    self->mUnk_00 = &data_0208514c;
    func_02045508(self);
    return self;
}

Unk02044cc8 *func_020454c0(Unk02044cc8 *self) {
    self->mUnk_00 = &data_020850f4;
    func_02045508(self);
    func_0204c0b8(self);
    return self;
}

Unk02044cc8 *func_020454e8(Unk02044cc8 *self) {
    self->mUnk_00 = &data_020850f4;
    func_02045508(self);
    return self;
}

void func_02045508(Unk02044cc8 *self) {
    self->mUnk_00 = &data_020851a4;
}

Unk02044cc8 *func_02045518(Unk02044cc8 *self) {
    self->mUnk_00 = &data_020851a4;
    func_0204c0b8(self);
    return self;
}

void func_02045538(Unk02044cc8 *self) {
    self->mUnk_00 = &data_020851a4;
}

Unk02044cc8 *func_02045548(Unk02044cc8 *self, void *a, s32 b, Unk02044cc8 *c, void *d) {
    func_020455a0(self, a, (void *) b, c);
    self->mUnk_00 = &data_0208514c;
    self->mUnk_14 = d;
    return self;
}

Unk02044cc8 *func_02045570(Unk02044cc8 *self, void *a, s32 b, Unk02044cc8 *c, void *d) {
    func_020455a0(self, a, (void *) b, c);
    self->mUnk_00 = &data_020850f4;
    self->mUnk_14 = d;
    OS_InitMutex(&self->mUnk_18);
    return self;
}

void func_020455a0(Unk02044cc8 *self, void *a, void *b, Unk02044cc8 *c) {
    self->mUnk_00 = &data_020851a4;
    self->mUnk_04 = a;
    self->mUnk_08 = b;
    self->mUnk_0c = c;
    self->mUnk_10 = 0;
    self->mUnk_10 = 0x4000;
}

// non-matching: data_0208b71c loaded twice, once before and once after the store to data_0208b724 (size 0x74 vs 0x78)
void func_020455d8(void) {
    s32 s;
    void *r;

    data_0208b724 = 0;
    s = data_0208b71c;
    if (data_0208b71c == 0) {
        r = OS_GetArenaLo(0);
        s = (s32) OS_GetArenaHi(data_0208b724) - (((s32) r + 31) & ~31);
    }
    if (func_02045650(func_02065d90(data_0208b724, s, 32), s) != NULL) {
        func_02045690();
    }
}

void *func_02045650(void *a, s32 b) {
    void *r;

    r = func_0204540c(a, b);
    if (r != NULL) {
        data_0208b730 = r;
        data_0208b72c = r;
    }
    data_0208b718 = 1;
    return r;
}

void func_02045690(void) {
    u32 i;

    i = OS_DisableInterrupts();
    data_0208b728 = (void (*)(void *, void *)) func_02064e60(func_020456f8);
    OS_RestoreInterrupts(i);
}

void func_020456c0(void *a, void *b) {
    if (a == data_020942b4[1]) {
        func_02044b48(b);
    } else {
        func_02064de0(a, b);
    }
}

void func_020456f8(void *a, void *b) {
    func_02064de0(a, data_0208b72c);
    data_0208b72c = func_02064dd8(b);
    func_02064de0(b, NULL);
    if (data_0208b728 != NULL) {
        data_0208b728(a, b);
    }
}

#define FXMUL(x, y) ((s32) (((s64) (x) * (y) + 0x800) >> 12))

void func_02045760(Unk02039208 *self, s32 a) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 x;
    s32 z;

    i = (u16) a >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    x = self->mUnk_04.x;
    z = self->mUnk_04.z;
    self->mUnk_04.x = FXMUL(cs, x) + FXMUL(sn, z);
    self->mUnk_04.z = FXMUL(cs, z) - FXMUL(sn, x);
}

void func_02045808(Unk02039208 *self, s32 a) {
    s32 i;
    s32 sn;
    s32 cs;
    s32 y;
    s32 z;

    i = (u16) a >> 4;
    sn = data_02080304[i * 2];
    cs = data_02080304[i * 2 + 1];
    y = self->mUnk_04.y;
    z = self->mUnk_04.z;
    self->mUnk_04.y = FXMUL(cs, y) - FXMUL(sn, z);
    self->mUnk_04.z = FXMUL(sn, y) + FXMUL(cs, z);
}

s32 func_020458b0(Unk02039208 *self) {
    Unk02039208 t;

    if (self->mUnk_04.x == 0 && self->mUnk_04.y == 0 && self->mUnk_04.z == 0) {
        return 0;
    }
    func_02045908(&t, self);
    t.mUnk_00 = &data_02039208;
    return 1;
}

// non-matching: addne r1, r4, #4, not addne r1, r1, #4; 1 words differ
void func_02045908(Unk02039208 *out, Unk02039208 *in) {
    Vec3 *v;
    Vec3 *u;

    v = (Vec3 *) in;
    if (in != NULL) {
        v = &in->mUnk_04;
    }
    u = (Vec3 *) in;
    if (in != NULL) {
        u = &in->mUnk_04;
    }
    VEC_Normalize(u, v);
    out->mUnk_00 = &data_02039208;
    out->mUnk_04.x = in->mUnk_04.x;
    out->mUnk_04.y = in->mUnk_04.y;
    out->mUnk_04.z = in->mUnk_04.z;
}

// non-matching: addne ip, r4, #4, not addne ip, ip, #4; 1 words differ
void func_02045958(Unk02039208 *out, Unk02039208 *a, Vec3 *b, Vec3 *c) {
    Vec3 *v;

    v = (Vec3 *) a;
    if (a != NULL) {
        v = &a->mUnk_04;
    }
    VEC_CrossProduct(b, c, v);
    out->mUnk_00 = &data_02039208;
    out->mUnk_04.x = a->mUnk_04.x;
    out->mUnk_04.y = a->mUnk_04.y;
    out->mUnk_04.z = a->mUnk_04.z;
}
