#include "code_020494f8.h"
#include "code_0208b7c4.h"
#include "code_020696d0.h"
#include "code_0206a284.h"
#include "code_0206a300.h"
#include "code_0206a778.h"

extern Unk0208b7c4 *data_0208b7c4;
extern u8 data_02085220[];
extern Unk0208b838 data_0208b838;
extern u8 data_0208b920[];
extern u8 data_0208b936[];
extern u8 data_0208b937[];
extern u8 data_0208b938[];
extern u8 data_0208b939[];
extern u8 data_0208b93a[];
extern u8 data_0208b93b[];
extern u8 data_0208b93c[];
extern s32 data_0208b824;
extern u16 *data_02085208[];

extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32 a);
extern void MI_CpuCopy8(const void *a, void *b, u32 c);
extern void DC_FlushRange(const void *a, s32 b);
extern void func_02065d0c(void);
extern void func_020045ec(void);
extern void func_020492a0(void);
extern void func_02048ed4(FSFile *a);
extern BOOL func_0207439c(u16 a, void *b, s32 c, void (*d)(Unk02049578 *));
extern FSArchive *func_02069c50(void *a, s32 b);
extern void func_0206aac4(s32 a, u32 b, u32 c);
extern void func_0206a7e4(FSFile *a, s32 b, s32 c);
extern s32 func_0206a2f0(FSFile *a, void *b, s32 c);
extern void func_02078794(void);
extern u8 *func_02075d34(u32 a);
extern void func_0204a3a8(u32 a);
extern void func_0204a46c(u32 a);
extern void func_0204a2e4(void);
extern s32 func_02075bdc(u32 a, s32 b);
extern void func_020785e8(u32 a);

BOOL func_020494f8(u8 a, u16 b, u32 c, s32 d)
{
  Unk020494f8 s;
  Unk0208b7c4 *g = data_0208b7c4;
  s.mUnk_00.f.mUnk_a = a;
  s.mUnk_04 = c;
  s.mUnk_00.f.mUnk_c = d;
  s.mUnk_00.f.mUnk_b = (u8) (g->mUnk_28 >> 8);
  s.mUnk_08 = g->mUnk_28;
  return func_0207439c(b, &s, 9, func_02049578);
}

void func_02049578(Unk02049578 *a) {
    Unk0208b7c4 *g = data_0208b7c4;

    if (g == 0) {
        return;
    }
    if (g->mUnk_0c == 0) {
        return;
    }
    if (g->mUnk_00 == 0) {
        return;
    }
    if (a->mUnk_08 != 0) {
        return;
    }
    g->mUnk_3994 = 0;
    func_020492a0();
}

u32 func_020495e0(u32 *a) {
    u32 r;
    FSArchive *h;
    Unk020495e0 v[4];
    s32 i;

    h = func_02069c50(data_02085220, 3);
    FS_UnloadArchive(h);
    FS_SetArchiveProc(h, func_02049a74, -1);
    r = *a++;
    for (i = 0; i < 4; i++) {
        v[i].mUnk_00 = (u32)(a + 1);
        v[i].mUnk_04 = *a;
        a = (u32 *)(v[i].mUnk_00 + ((v[i].mUnk_04 + 31) & ~31));
    }
    FS_LoadArchive(h, 0, v[0].mUnk_00, v[0].mUnk_04, v[1].mUnk_00, v[1].mUnk_04, func_02049b00, func_02049af8);
    func_0206aac4(0, v[2].mUnk_00, v[2].mUnk_04);
    func_0206aac4(1, v[3].mUnk_00, v[3].mUnk_04);
    return r;
}

// non-matching: d set by moveq r0, #0 / streq r0, [sp], not bne then mov r0, #0 / str r0, [sp]; extra add r0, sp, #188 @ 0xbc after the first bl before mov r1, #0;
// no movne r9, sl after movne sl, #0 and no mov r9, sl before the func_0206a2f0 call (and sl, r3, #255 instead); str r7, [r0], not str r9, [r0]; the loops after
// differ in registers (add r9, r0, #4, not add r7, r0, #4) and str r0, [sp, #12], not [sp, #4]; size 0x3c4 vs 0x3b4
void func_020496c0(FSFile *a, s32 b) {
    Unk020496c0 hd;
    FSFile f;
    u32 s;
    Unk020496c0B v[4];
    u32 z[4];
    u32 m;
    s32 total;
    u32 *buf;
    s32 d;
    u8 *e;
    u32 *t;
    u32 *q[4];
    s32 i;
    s32 y;
    Unk020496c0 *h;
    u32 o;
    u32 intr;
    u32 *p;
    Unk020496c0C *w;
    BOOL c;
    u32 g;
    s32 x;
    s32 n;
    u32 j;
    u32 *r;
    total = 0;
    c = a == 0;
    d = (!c) ? ((b != 0) ? (1) : (0)) : (0);
    FS_InitFile(&f);
    func_0206a7e4(&f, 0, 0x7fffffff);
    if (c) {
        s = 0;
        g = 0;
        h = (Unk020496c0 *) 0x027ffe00;
    } else {
        h = &hd;
        n = a->mPosition - a->mProp.w.mUnk_04;
        s = n + a->mProp.w.mUnk_04;
        s = (u8) s;
        func_0206a2f0(a, h, 0x60);
        g = s;
        FS_SeekFile(a, n, 0);
    }
    if (!d) {
        v[0].mUnk_00 = h->mUnk_48;
        v[0].mUnk_04 = h->mUnk_4c;
        v[1].mUnk_00 = h->mUnk_40;
        v[1].mUnk_04 = h->mUnk_44;
        v[2].mUnk_00 = h->mUnk_50;
        v[2].mUnk_04 = h->mUnk_54;
        v[3].mUnk_00 = h->mUnk_58;
        v[3].mUnk_04 = h->mUnk_5c;
    } else {
        u32 u;
        u = 0;
        v[0].mUnk_00 = ((u32 *) 0x027ffe48)[0];
        v[0].mUnk_04 = ((u32 *) 0x027ffe48)[1];
        v[1].mUnk_00 = ((u32 *) 0x027ffe40)[0];
        v[1].mUnk_04 = ((u32 *) 0x027ffe40)[1];
        v[2].mUnk_00 = h->mUnk_50 + s;
        v[2].mUnk_04 = h->mUnk_54;
        v[3].mUnk_00 = h->mUnk_58 + s;
        v[3].mUnk_04 = h->mUnk_5c;
    }
    total += 4;
    for (x = 0; x < 4; x++) {
        z[x] = v[x].mUnk_04 + 31 & ~31;
        total += z[x] + 4;
    }

    if (d) {
        for (i = 2; i < 4; i++) {
            j = (v[i].mUnk_04 >> 5 << 3) + 31 & ~31;
            z[0] += j;
            total += j;
        }
    }
    intr = OS_DisableInterrupts();
    buf = data_0208b7c4->mUnk_14(data_0208b7c4->mUnk_18, total, 0);
    OS_RestoreInterrupts(intr);
    *buf = o;
    t = buf + 1;
    for (i = 0; i < 4; i++) {
        q[i] = t;
        p = q[i];
        *p = v[i].mUnk_04;
        FS_SeekFile(&f, o + v[i].mUnk_00, 0);
        func_0206a2f0(&f, p + 1, *p);
        t = (u32 *) ((u8 *) t + z[i] + 4);
    }

    if (d) {
        s32 k;
        enum { K0 } l;
        m = s + h->mUnk_48;
        k = 2;
        r = *((u32 *volatile *) (&q[0]));
        t = r + 1;
        l = *q[0] >> 3;
        for (; k < 4; k++) {
            p = q[k];
            n = 0;
            w = (Unk020496c0C *) (p + 1);
            y = *p >> 5;
            for (; n < y; n++) {
                FS_SeekFile(&f, m + (w[n].mUnk_18 << 3), 0);
                func_0206a2f0(&f, e = (u8 *) (t + l * 2), 8);
                t[l * 2] += s;
                (t + 1)[l * 2] += s;
                w[n].mUnk_18 = l;
                l++;
                e += 8;
            }
        }

        *q[0] = l << 3;
    }
    DC_FlushRange(buf, total);
    func_02065d0c();
    FS_CloseFile(&f);
    data_0208b7c4->mUnk_20 = buf;
    data_0208b7c4->mUnk_24 = total;
}

s32 func_02049a74(FSFile *a, u32 b) {
    switch (b) {
    case 0:
        if (data_0208b7c4 == 0 || data_0208b7c4->mUnk_0c != 2) {
            return 5;
        }
        if (a->mArg.w.mUnk_08 == 0) {
            return 0;
        }
        func_02048ed4(a);
        return 6;
    case 1:
        return 4;
    default:
        return 8;
    }
}

s32 func_02049af8(FSArchive *a, const void *b, u32 c, u32 d) {
    return 1;
}

s32 func_02049b00(FSArchive *a, void *b, u32 c, u32 d) {
    MI_CpuCopy8((const void *)c, b, d);
    return 0;
}

u8 *func_02049b20(u32 a)
{
  if (!(data_0208b838.mUnk_02 & 1 << a))
  {
    return 0;
  }
  return data_0208b920 + (a - 1) * 30 + 22;
}

u16 func_02049b5c(u8 *a)
{
  u16 i;
  u16 m = data_0208b838.mUnk_02;
  s32 o;
  s32 f4;
  s32 f3;
  s32 f2;
  s32 f1;
  s32 f0;
  for (i = 1; i < 4; i++)
  {
    if (m & 1 << i)
    {
      o = (i - 1) * 30;
      f4 = 0;
      f3 = 0;
      f2 = 0;
      f1 = 0;
      f0 = 0;
      if (a[0] == ((u8 *) (data_0208b920 + o))[22])
      {
        if (a[1] == ((u8 *) (data_0208b920 + o))[23])
        {
          f0 = 1;
        }
      }
      if (f0)
      {
        if (a[2] == ((u8 *) (data_0208b920 + o))[24])
        {
          f1 = 1;
        }
      }
      if (f1)
      {
        if (a[3] == ((u8 *) (data_0208b920 + o))[25])
        {
          f2 = 1;
        }
      }
      if (f2)
      {
        if (a[4] == ((u8 *) (data_0208b920 + o))[26])
        {
          f3 = 1;
        }
      }
      if (f3)
      {
        if (a[5] == ((u8 *) (data_0208b920 + o))[27])
        {
          f4 = 1;
        }
      }
      if (f4)
      {
        return *((u16 *) (data_0208b93c + o));
      }
    }
  }

  return 0;
}

u8 *func_02049c84(u32 a) {
    if (data_0208b838.mUnk_02 & (1 << a)) {
        return data_0208b920 + (a - 1) * 30;
    }
    return 0;
}

s32 func_02049cb8(u32 a) {
    Unk0208b838 s;
    u32 intr;
    u16 m;

    intr = OS_DisableInterrupts();
    m = 1 << a;
    if ((data_0208b838.mUnk_02 & m) == 0) {
        OS_RestoreInterrupts(intr);
        return 0;
    }
    MI_CpuCopy8(&data_0208b838, &s, 14);
    OS_RestoreInterrupts(intr);
    if (s.mUnk_04 & m) {
        return 2;
    }
    if (s.mUnk_06 & m) {
        return 3;
    }
    if (s.mUnk_08 & m) {
        return 4;
    }
    if (s.mUnk_0a & m) {
        return 5;
    }
    if (s.mUnk_0c & m) {
        return 6;
    }
    return 1;
}

u16 func_02049d80(u32 a) {
    return *data_02085208[a];
}

u16 func_02049d94(void) {
    return data_0208b838.mUnk_00;
}

void func_02049da4(u16 a) {
    data_0208b838.mUnk_00 = a;
}

// non-matching: regs: in case 14 the data_0208b838 address is in r0 (ldr r0, [pc, #252]), the constant 1 in r4 (mov r4, #1) and the halfwords in r1 and r3,
// not r1 (ldr r1), ip (mov ip, #1), r2 and r4; 9 words differ
void func_02049db4(u32 a, u32 b, Unk02049db4 *c) {
    u32 intr;
    u16 m;
    s32 o;
    u8 *p;

    switch (b) {
    case 2:
        if (func_02049d94() != 2) {
            return;
        }
        intr = OS_DisableInterrupts();
        data_0208b838.mUnk_02 |= 1 << a;
        OS_RestoreInterrupts(intr);
        o = (a - 1) * 30;
        data_0208b936[o] = c->mUnk_0a[0];
        data_0208b937[o] = c->mUnk_0a[1];
        data_0208b938[o] = c->mUnk_0a[2];
        data_0208b939[o] = c->mUnk_0a[3];
        data_0208b93a[o] = c->mUnk_0a[4];
        data_0208b93b[o] = c->mUnk_0a[5];
        *(u16 *)(data_0208b93c + o) = a;
        break;
    case 3:
        if (func_02049cb8(a) == 6) {
            return;
        }
        m = ~(1 << a);
        intr = OS_DisableInterrupts();
        data_0208b838.mUnk_02 &= m;
        data_0208b838.mUnk_04 &= m;
        data_0208b838.mUnk_06 &= m;
        data_0208b838.mUnk_08 &= m;
        data_0208b838.mUnk_0a &= m;
        data_0208b838.mUnk_0c &= m;
        OS_RestoreInterrupts(intr);
        func_0204a090();
        break;
    case 10:
        if (func_02049d94() != 2) {
            func_0204a3a8(a);
            return;
        }
        data_0208b838.mUnk_04 |= 1 << a;
        func_0204a46c(a);
        p = func_02075d34(a);
        if (p != 0) {
            MI_CpuCopy8(p, data_0208b920 + (a - 1) * 30, 22);
        }
        break;
    case 14:
        data_0208b838.mUnk_04 &= ~(1 << a);
        data_0208b838.mUnk_06 |= 1 << a;
        func_0204a2e4();
        break;
    case 7:
        data_0208b838.mUnk_08 &= ~(1 << a);
        data_0208b838.mUnk_0a |= 1 << a;
        break;
    case 9:
        data_0208b838.mUnk_0a &= ~(1 << a);
        data_0208b838.mUnk_0c |= 1 << a;
        func_0204a090();
        break;
    case 12:
        if (func_02049d94() == 4) {
            func_02049da4(5);
        } else {
            func_02049da4(0);
        }
        data_0208b824 = 1;
        break;
    case 13:
        switch (c->mUnk_00) {
        case 1:
        case 2:
        case 9:
            func_02049da4(7);
            break;
        case 8:
            break;
        }
        break;
    case 1:
    case 4:
    case 5:
    case 6:
    case 8:
    case 11:
        break;
    default:
        func_020045ec();
        break;
    }
}

void func_0204a090(void) {
    if (data_0208b838.mUnk_00 != 4) {
        return;
    }
    if (data_0208b838.mUnk_02 != data_0208b838.mUnk_0c) {
        return;
    }
    func_02078794();
}

void func_0204a0d0(void) {
    func_02049da4(6);
    func_02078794();
}

void func_0204a0ec(void) {
    u16 i;
    u16 r = 0;
    u32 m;
    u16 n;
    u32 intr;
    for (i = 1; i < 16; i++) {
        m = 1 << i;
        if (data_0208b838.mUnk_0a & m) {
            if (func_02075bdc(i, 3) == 0) {
                n = ~m;
                intr = OS_DisableInterrupts();
                data_0208b838.mUnk_02 &= n;
                data_0208b838.mUnk_04 &= n;
                data_0208b838.mUnk_06 &= n;
                data_0208b838.mUnk_08 &= n;
                data_0208b838.mUnk_0a &= n;
                data_0208b838.mUnk_0c &= n;
                OS_RestoreInterrupts(intr);
                func_020785e8(i);
            } else {
                r = r | m;
            }
        }
    }

    if (r == 0) {
        func_02049da4(7);
    } else {
        func_02049da4(4);
    }
}
