#include "code_020472a8.h"
#include "code_0208b7c4.h"
#include "code_0206a300.h"
#include "code_02066e98.h"
#include "code_0204430c.h"
#include "code_02044cc8.h"
#include "code_02046644.h"
#include "code_02047f30.h"
#include "code_020494f8.h"
#include "code_0204a1cc.h"
#include "code_0204ae54.h"
#include "code_0206a2f0.h"
#include "code_0206a7a8.h"
#include "code_02070ccc.h"
#include "code_01ffa438.h"

typedef struct Unk02065528 Unk02065528;
extern void OS_SleepThread(Unk02065528 *a);
extern s32 func_0207ce20(struct Unk0207ce20 *a);
extern u64 func_01ffa9a0(void);
extern u32 OS_GetTickLo(void);
extern void func_020480a4(void);
extern void func_0204a7bc(void);
extern void func_0204a8b0(void);
extern s32 func_02070504(s32 a);
extern s32 func_02065054(struct Unk02064dd8 *a);
extern void func_02064fcc(struct Unk02064dd8 *a);
extern void func_02065068(struct Unk02064dd8 *a);
extern void func_020651e4(struct Unk02064dd8 *a, void (*b)(u32), u32 c, u8 *d, u32 e, u32 f);
typedef struct Unk02048890 Unk02048890;
typedef struct Unk02048890N Unk02048890N;
extern void func_020491b4(Unk02048890 *a, Unk02048890N *b, u32 c);
extern void func_02048f3c(Unk02048890 *a, Unk02048890N *b);

extern u32 data_0208b7b8;
extern u16 data_0208b798;
extern Unk0208c0c0 data_0208c0c0[];
extern u32 data_0208b7dc;
extern u32 data_0208b7d4;
extern u8 data_020851f4;
extern u16 data_020851f8;
extern u32 data_0208b7d0;
extern u32 data_0208b7c0;
extern u32 data_0208b800;
extern u16 data_0208b794;
extern u64 data_0208b830;
extern u32 data_0208b820;
extern u32 data_0208b7f4;
extern Unk02044ba0 *data_0208b72c;
extern Unk02044ba0 *data_0208b7fc;
extern u32 data_0208b81c;
extern u32 data_0208b7c8;
extern u8 data_0208b848[];
extern u32 data_0208b7e8;
extern u32 data_0208b7e4;
extern u16 data_0208b7a0;
extern u16 data_02085200;
extern u32 data_0208b7ec;
extern Unk0208b7c4 *data_0208b7c4;
extern Unk0208c3c0 data_0208c3c0;
extern u8 data_0208c7c0[];

static inline BOOL func_020473bc_inline(u64 t) {
    BOOL r;

    if (func_01ffa9a0() - t > data_0208b830) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline BOOL func_0204785c_inline(u64 t) {
    BOOL r;

    if (func_01ffa9a0() - t > 0x4fe752) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline BOOL func_020472a8_inline(Unk0208c0c0 *a, Unk0208c0c0 *b) {
    BOOL r;

    if (a->mUnk_04[0] == b->mUnk_04[0] && a->mUnk_04[1] == b->mUnk_04[1] && a->mUnk_04[2] == b->mUnk_04[2] && a->mUnk_04[3] == b->mUnk_04[3] && a->mUnk_04[4] == b->mUnk_04[4] && a->mUnk_04[5] == b->mUnk_04[5]) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_020472a8(Unk0208c0c0 *a) {
    u32 i;

    if (func_0207ce20((struct Unk0207ce20 *) a) != 0) {
        data_0208b7b8 = 1;
        return;
    }
    for (i = 0; i < data_0208b798; i++) {
        if (func_020472a8_inline(&data_0208c0c0[i], a)) {
            MI_CpuCopy8(a, &data_0208c0c0[i], 0xc0);
            return;
        }
    }
    if (data_0208b798 < 4) {
        MI_CpuCopy8(a, &data_0208c0c0[data_0208b798], 0xc0);
        data_0208b798++;
    }
}

u32 func_020473bc(u32 a, u8 b, u32 c, u16 d) {
    u64 t;

    if (data_0208b7dc != 0) {
        return 0;
    }
    data_0208b7d0 = 1;
    data_0208b7c0 = 0;
    data_0208b7d4 = a;
    data_020851f4 = b;
    func_0204b000(a);
    if (data_0208b800 == 0) {
        if (func_0204785c() == 0) {
            return 0;
        }
    }
    if (func_02047a94(data_0208b800) == 0) {
        return 0;
    }
    if (data_0208b800 == 0) {
        data_0208b794 = OS_GetTickLo();
    }
    func_0204afec(c, d);
    data_0208b794++;
    if (func_0204aa18(4, data_0208b794, data_020851f8) == 0) {
        func_02046ca4();
        return 0;
    }
    if (data_0208b800 != 0) {
        t = func_01ffa9a0();
        while (func_02070e48((void (*)(void *))func_020476ec, 0) != 2) {
            if (func_020473bc_inline(t)) {
                func_02046ca4();
                return 0;
            }
        }
        func_02048204(1, (void (*)(s32 a))func_02047c00, func_02047c0c, (void *)0, 0xfc, 0, 1);
        func_02047ea8(0);
        t = func_01ffa9a0();
        while (func_02047694() == 0) {
            if (func_020473bc_inline(t)) {
                func_02046ca4();
                return 0;
            }
        }
        func_020480a4();
        t = func_01ffa9a0();
        while (func_02047f14() != 2) {
            if (func_020473bc_inline(t)) {
                func_02046ca4();
                return 0;
            }
        }
    }
    data_0208b820 = 1;
    return 1;
}

u32 func_02047694(void) {
    return data_0208b7f4;
}

u32 func_020476a4(void) {
    if (data_0208b800 != 0) {
        func_02047ea8(func_02047ed4());
    }
    if (func_02070e48((void (*)(void *))func_020476ec, 0) != 2) {
        return 0;
    } else {
        return 1;
    }
}

void func_020476ec(u16 *a) {
    if (a[1] == 0) {
        data_0208b7f4 = 1;
    }
}

u32 func_02047708(void) {
    if (data_0208b800 != 0) {
        func_02047ea8(0);
    }
    if (func_02070e48((void (*)(void *))func_02047750, 1) != 2) {
        return 0;
    } else {
        return 1;
    }
}

void func_02047750(u16 *a) {
    if (a[1] == 0) {
        data_0208b7f4 = 0;
    }
}

void func_0204776c(u64 a) {
    Unk02044ba0 *p = data_0208b72c;

    data_0208b7fc = p;
    data_0208b820 = 0;
    data_0208b794 = 0;
    data_020851f8 = 0xffff;
    data_0208b7d0 = 0;
    data_0208b7c0 = 0;
    data_0208b7f4 = 0;
    data_0208b81c = 0;
    if (func_02046c88() != 0) {
        data_0208b800 = 1;
    } else {
        data_0208b800 = 0;
    }
    data_0208b830 = a;
    data_020851f4 = 3;
    data_0208b7dc = 0;
    data_0208b7c8 = 0;
}

u32 func_0204785c(void) {
    u32 n;
    u32 r = 0;
    u64 t;

    if (func_0204abc0() == 0) {
        return 0;
    }
    t = func_01ffa9a0();
    while (func_0204aef8() == 0) {
        if (func_020473bc_inline(t)) {
            goto L_done;
        }
    }
    t = func_01ffa9a0();
    while (func_0204afcc() != 7) {
        if (func_0204785c_inline(t)) {
            goto L_done;
        }
    }
    data_020851f8 = func_0204ad28();
    r = 1;
L_done:
    func_0204a7bc();
    n = 1;
    t = func_01ffa9a0();
    while (func_0204afcc() != 1) {
        if (func_020473bc_inline(t)) {
            if (n != 0) {
                func_0204a8b0();
                n--;
                t = func_01ffa9a0();
            } else {
                return 0;
            }
        }
    }
    t = func_01ffa9a0();
    while (func_0204a77c() == 0) {
        if (func_020473bc_inline(t)) {
            return 0;
        }
    }
    t = func_01ffa9a0();
    while (func_0204afcc() != 0) {
        if (func_020473bc_inline(t)) {
            return 0;
        }
    }
    return r;
}

u32 func_02047a94(s32 a)
{
  u64 t;
  data_0208b7dc = 1;
  MI_CpuFill8(data_0208b848, 0, 16);
  MI_CpuFill8(data_0208c0c0, 0, 0x300);
  data_0208b7b8 = 0;
  data_0208b798 = 0;
  data_0208b7e8 = 0;
  data_02085200 = 1;
  data_0208b7e4 = 0;
  data_0208b7a0 = 0;
  if (func_0204abc0() == 0)
  {
    return 0;
  }
  if (a != 0)
  {
    func_0204a960((s32) func_02047bdc);
  }
  if (func_02070504((s32) (func_02047c90)) != 0)
  {
    func_02046ca4();
    return 0;
  }
  t = func_01ffa9a0();
  while (func_0204afcc() != 1)
  {
    if (func_020473bc_inline(t))
    {
      func_02046ca4();
      return 0;
    }
  }

  return 1;
}

u32 func_02047bdc(u8 *a) {
    return func_02049b5c(a + 10) != 0;
}

void func_02047c00(void) {
    func_02047f14();
}

void *func_02047c0c(void *a, s32 b, void *c) {
    u32 s;

    s = func_02044b78(data_0208b7fc, 0x8000);
    func_02044b78(data_0208b7fc, s | 0x2000);
    if (c == 0) {
        c = func_02045040((Unk02044cc8 *) data_0208b7fc, b, 0x20);
    } else {
        func_02044d94((Unk02044cc8 *) data_0208b7fc, c);
        c = 0;
    }
    func_02044b78(data_0208b7fc, s);
    return c;
}

void func_02047c90(u16 *a) {
    if (a[2] == 0x10) {
        data_0208b7e8 = 2;
    }
}

void func_02047cac(void) {
    u8 *p = (u8 *)&data_0208c3c0;

    if (func_02065054((Unk02064dd8 *) (p + 0x400)) == 0) {
        p += 0x400;
        do {
            func_02064fcc((struct Unk02064dd8 *) p);
            func_02065068((Unk02064dd8 *) p);
        } while (func_02065054((Unk02064dd8 *) p) == 0);
    }
}

void func_02047cf0(void)
{
  Unk0208c3c0 * const p = &data_0208c3c0;
  p->mUnk_4c4 = 0;
  p->mUnk_4c0 = p->mUnk_4c4;
  func_020651e4((struct Unk02064dd8 *) p->mUnk_400, (void (*)(u32)) func_02047d48, (u32) p, (u8 *) p->mUnk_400, 0x400, 15);
  func_02064fcc((struct Unk02064dd8 *) p->mUnk_400);
}

// non-matching: zero in r7, q+0x3000 in r6, r in sl, i in r9, not zero in r6, q+0x3000 in r7, r in r9, i in sl; the i loop forms &r->mUnk_c0[off] by add
// r1, r5, r8, not a pointer stepped by add r7, r7, #1024; size 0x148 vs 0x14c
void func_02047d48(void *a) {
    Unk02047d48q *q = (Unk02047d48q *) data_0208b7c4->mUnk_440;
    u32 l1 = 1;
    u32 l2 = 2;
    s32 i;
    u32 s;
    Unk02047d48 *r;
    u32 off;

    for (;;) {
        s = OS_DisableInterrupts();
        r = q->mUnk_3548;
        while (r == 0) {
            if (data_0208b7c4->mUnk_0c == 0) {
                OS_RestoreInterrupts(s);
                return;
            }
            OS_SleepThread(0);
            r = q->mUnk_3548;
        }
        OS_RestoreInterrupts(s);
        if (r->mUnk_80 == 1) {
            func_0206a7e4((FSFile *)r->mUnk_38, r->mUnk_90, r->mUnk_94);
            off = 0;
            for (i = 0; i < 2; i++) {
                r->mUnk_a4[i] = off;
                func_0206a2f0((FSFile *)r->mUnk_38, &r->mUnk_c0[off], 0x400);
                off += 0x400;
            }
            r->mUnk_98 = 0;
            r->mUnk_a0 = l1;
            r->mUnk_9c = l2;
            s = OS_DisableInterrupts();
            func_020491b4((Unk02048890 *) q, (Unk02048890N *) r, l1);
            OS_RestoreInterrupts(s);
        } else {
            FS_CloseFile((FSFile *)r->mUnk_38);
            s = OS_DisableInterrupts();
            func_02048f3c((Unk02048890 *)q, (Unk02048890N *)r);
            OS_RestoreInterrupts(s);
        }
    }
}

void func_02047e94(void) {
    func_02064fcc((struct Unk02064dd8 *) data_0208c7c0);
}

void func_02047ea8(u32 a) {
    u32 s = OS_DisableInterrupts();

    ((Unk02047d48q *) data_0208b7c4->mUnk_440)->mUnk_3550 = a & ~1;
    OS_RestoreInterrupts(s);
}

u32 func_02047ed4(void) {
    if (data_0208b7ec == 0 || data_0208b7c4->mUnk_00 == 0) {
        return 0;
    }
    return ((Unk02047d48q *) data_0208b7c4->mUnk_440)->mUnk_3558;
}

u32 func_02047f14(void) {
    if (data_0208b7c4 != 0) {
        return data_0208b7c4->mUnk_0c;
    }
    return 0;
}
