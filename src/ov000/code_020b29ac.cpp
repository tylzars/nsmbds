#include "ov000/code_020b2408.h"
#include "ov000/code_020b16a0.h"
#include "ov000/code_020adc74.h"
#include "code_0204baf0.h"
#include "code_02066e64.h"

// non-matching: `add r7, r1, r0` and `add r6, r1, r0` in r7 and r6 with `lsl fp, r1, #1` and `add r8, r1, fp`, not `add r8, r1, r0` and `add fp, r1, r0` with `lsl r7, r1, #1`, `lsl r4, r1, #1` and `add r5, r1, r7`; size 0x140 vs 0x144
void UnkStruct_020b2408::func_ov000_020b37e0(u16 b, u16 c, u16 d, u16 e) {
    u16 i;
    u16 j;
    u16 *p;
    u16 *q;
    u32 k;
    u32 o;
    u32 m;

    if (mUnk_46a < b) {
        mUnk_46a = b;
    }
    for (i = 0; i < 0x200; i += 16) {
        for (j = 0; j < 0xc0; j += 16) {
            k = func_ov000_020b0308((Unk020af0cc *) this, b + i, c + j);
            m = (u16) (c + j) & 0xf0;
            p = data_ov000_020cafe0[k] + (((u16) (b + i) & 0xf0) >> 4);
            k = func_ov000_020b0308((Unk020af0cc *) this, d + i, e + j);
            q = data_ov000_020cafe0[k] + (((u16) (d + i) & 0xf0) >> 4);
            o = (u16) (e + j) & 0xf0;
            p[m] = q[o];
        }
    }
}

void UnkStruct_020b2408::func_ov000_020b3744() {
    u16 i;
    u8 v;

    for (i = 0; i < 0x200; i++) {
        v = mUnk_264[i];
        if (v != 0) {
            if (v >= 0xf1 && v <= 0xf4) {
                if (v == 0xf1) {
                    mUnk_264[i] = 2;
                }
                if (v == 0xf2) {
                    mUnk_264[i] = 3;
                }
                if (v == 0xf3) {
                    mUnk_264[i] = 4;
                }
                if (v == 0xf4) {
                    mUnk_264[i] = 5;
                }
            } else {
                mUnk_264[i] = 0;
            }
        } else {
            mUnk_264[i] = 1;
        }
    }
    mUnk_466 = 6;
}

u32 UnkStruct_020b2408::func_ov000_020b3684(u16 b, u16 c) {
    u32 r = 1;
    u16 t;
    u8 k;
    u32 v1;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        b &= mUnk_470;
    }
    v1 = (b >> 8) + (c >> 8 << 5);
    if (b < 0x2000 && c < 0x1000) {
        r = mUnk_264[(s64) v1];
        if (r != 1 && r < 6) {
            t = mUnk_466;
            k = t;
            r = k;
            mUnk_264[v1] = k;
            if (data_ov000_020cb1e0[k] == 0) {
                data_ov000_020cb1e0[k] = (u16 *) func_0204c0c4(0x200);
            }
            MIi_CpuClear16(0, data_ov000_020cb1e0[k], 0x200);
            mUnk_466 = t + 1;
        }
    }
    return r;
}

void UnkStruct_020b2408::func_ov000_020b35e4(u16 b, u16 c, u16 d, u16 e) {
    u16 *t;
    u32 k;
    s32 x;

    if (d < c) {
        return;
    }
    x = (e >> 4) & 15;
    do {
        k = func_ov000_020b3684(e, d);
        if (k >= 6) {
            t = data_ov000_020cb1e0[k];
            u16 v1 = x + (d & 0xf0);
            t[v1] &= 0xff80;
            t[v1] |= b;
        }
        d -= 16;
    } while (d >= c);
}

void UnkStruct_020b2408::func_ov000_020b3454(Unk020b3124A *b) {
    s16 y;
    s16 x;
    u16 *t;
    u32 k;
    u16 f;
    u16 g;
    s32 c;
    s16 e;
    u32 h;
    u32 i;
    y = b->mUnk_04;
    x = b->mUnk_00;
    f = (y & 15) + 0x8000;
    if ((f & 15) == 0) {
        f = 0x8010;
    }
    c = b->mUnk_14;
    if (c & 8) {
        f |= 0x80;
    }
    for (; x < b->mUnk_02; x += 16) {
        k = func_ov000_020b3684(x, y);
        if (k >= 6) {
            t = data_ov000_020cb1e0[k];
            e = (s16) 4;
            h = x >> e & 15;
            i = h + (y & 0xf0);
            t[i] |= f;
        }
    }

    if (b->mUnk_14 & 0x100) {
        g = (f & 0xff80) + 16;
        y -= 16;
        if (y < b->mUnk_0c) {
            return;
        }
        do {
            for (x = b->mUnk_00; x < b->mUnk_02; x += 16) {
                k = func_ov000_020b3684(x, y);
                if (k >= 6) {
                    t = data_ov000_020cb1e0[k];
                    i = t[(x >> 4 & 15) + (y & 0xf0)];
                    t[(x >> 4 & 15) + (y & 0xf0)] = i | g;
                }
            }

            y -= 16;
        } while (y >= b->mUnk_0c);
    }
}

void UnkStruct_020b2408::func_ov000_020b32b8(Unk020b3124A *b) {
  s16 y;
  s16 z;
  u16 f;
  u16 g = 0;
  u16 *t;
  u32 k;
  u32 c;
  u32 d;
  y = b->mUnk_06;
  f = (y & 15) + 0x4010;
  if (b->mUnk_14 & 8)
  {
    f |= 0x80;
  }
  for (z = b->mUnk_00; z < b->mUnk_02; z += 16)
  {
    k = func_ov000_020b3684(z, y);
    if (k >= 6)
    {
      t = data_ov000_020cb1e0[k];
      g = *((volatile u16 *) (&t[(z >> 4 & 15) + (y & 0xf0)]));
      t[(z >> 4 & 15) + (y & 0xf0)] = g | f;
    }
  }

  if (b->mUnk_14 & 0x200)
  {
    g = (f & 0xff80) + 16;
    y += 16;
    if (y >= b->mUnk_0e)
    {
      return;
    }
    do
    {
      for (z = b->mUnk_00; z < b->mUnk_02; z = (s16) (z + 16))
      {
        c = func_ov000_020b3684(z, y);
        if (c >= 6)
        {
          t = data_ov000_020cb1e0[c];
          t[(z >> 4 & 15) + (y & 0xf0)] |= g;
          if (g & 0x80)
          {
            g &= ~0x80;
          }
        }
      }

      y += 16;
    }
    while (y < b->mUnk_0e);
  }
}

void UnkStruct_020b2408::func_ov000_020b3124(Unk020b3124A *b) {
    u16 f;
    u16 x;
    u16 y;
    u16 g;
    u32 k;
    u16 *t;

    if (b->mUnk_14 & 0x10) {
        func_ov000_020b3454(b);
    }
    if (b->mUnk_14 & 0x20) {
        func_ov000_020b32b8(b);
    }
    f = 0x800;
    x = b->mUnk_00;
    if (b->mUnk_14 & 8) {
        f |= 0x80;
    }
    for (; x < (u16) b->mUnk_02; x += 16) {
        y = b->mUnk_08;
        if (y < b->mUnk_0a) {
            g = (x >> 4) & 15;
            do {
                k = func_ov000_020b3684(x, y);
                if (k >= 6) {
                    t = data_ov000_020cb1e0[k];
                    t[(u16) (g + (u16) (y & 0xf0))] |= f;
                }
                y += 16;
            } while (y < b->mUnk_0a);
        }
    }
    if (b->mUnk_14 & 0x40) {
        b->mUnk_00 -= 1;
        func_ov000_020b35e4((b->mUnk_00 & 15) + 0x2030, b->mUnk_04, b->mUnk_06, b->mUnk_00);
    }
    if (b->mUnk_14 & 0x80) {
        func_ov000_020b35e4((b->mUnk_02 & 15) + 0x1020, b->mUnk_04, b->mUnk_06, b->mUnk_02);
    }
}

u32 UnkStruct_020b2408::func_ov000_020b30e8(s32 b, s32 c) {
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20)) {
        b &= mUnk_470;
    }
    return mUnk_264[(b >> 8) + ((c >> 8) << 5)];
}

// non-matching: `mul r2, r1, r2` with `ldr r1, [pc, #88]` and `add r1, r0, r1` before `ldr r0, [r1, r2]`, and `mov r3, #40` with `mla r3, r1, r3, r0` before `ldr r2, [r3, #4]`, not `mla r0, r1, r2, r0` and `add r0, r0, #28672` before `ldr r1, [r0, #580]` and `ldr r3, [r0, #584]`; size 0x80 vs 0x70
void UnkStruct_020b2408::func_ov000_020b3078(u32 b) {
    Unk020bbbdcB *p;
    s32 v;

    if (data_ov000_020caccc[b] != 0) {
        p = &mUnk_7244[b];
        v = p->mUnk_00;
        if (v != 0) {
            p->mUnk_04 = v;
            p->mUnk_00 = 0;
        }
    } else {
        p = &mUnk_7244[b];
        v = p->mUnk_04;
        if (v == 0) {
            return;
        }
        if (v <= data_ov000_020caf40[b].mUnk_00) {
            p->mUnk_00 = v;
            p->mUnk_04 = 0;
        }
    }
}

s32 UnkStruct_020b2408::func_ov000_020b303c(s32 b, s32 c, s32 d) {
    if (c != b) {
        if (c > b) {
            b += d;
            if (c < b) {
                return c;
            }
        } else {
            b -= d;
            if (c > b) {
                return c;
            }
        }
    }
    return b;
}

void UnkStruct_020b2408::func_ov000_020b2f98(Unk01fffe10B *b) {
    u32 k;

    if (b->mUnk_14 < b->mUnk_10 || b->mUnk_14 >= b->mUnk_12 || b->mUnk_16 < b->mUnk_c || b->mUnk_16 >= b->mUnk_e) {
        b->mUnk_1a = 0;
        b->mUnk_1c = 1;
        return;
    }
    k = func_ov000_020b30e8((u16) b->mUnk_14, (u16) b->mUnk_16);
    b->mUnk_1c = k;
    b->mUnk_1a = data_ov000_020cb1e0[k][(u16) (((b->mUnk_14 >> 4) & 15) + (b->mUnk_16 & 0xf0))];
}

void UnkStruct_020b2408::func_ov000_020b2c58(Unk01fffe10B *b, s32 c, u32 d, s32 e) {
    s32 f;
    s32 g;
    s32 h;

    if ((!(b->mUnk_1a & 0x800) && !(b->mUnk_1a & 0xc000)) || data_ov000_020cacd4[d] > 1) {
        if (mUnk_722c[d] & 0x8000) {
            mUnk_722c[d] &= ~0x8000;
        }
        f = mUnk_a8f4[d].mUnk_00;
        if (f == 0) {
            if (b->mUnk_1c == 0) {
                b->mUnk_18 = 0x8000;
                func_01fffd5c((Unk01fffe10 *) this, b, 0, 0, -16, 1);
                f = b->mUnk_16 << 12;
            } else if (b->mUnk_1c == 1) {
                f = data_ov000_020cad74[d];
            } else {
                f = -data_ov000_020cae70[d][0];
            }
        }
    } else {
        f = mUnk_a8f4[d].mUnk_00;
        if (f == 0) {
            if (b->mUnk_1a & 0x80) {
                b->mUnk_18 |= 0x80;
                if (data_ov000_020cacc8[d] != 0) {
                    mUnk_722c[d] |= 0x8000;
                }
            } else {
                if (mUnk_722c[d] & 0x8000) {
                    mUnk_722c[d] &= ~0x8000;
                }
            }
            if (e != 0) {
                while (func_01fffe10((Unk01fffe10 *) this, b) == 1) {
                    b->mUnk_16 += 1;
                }
                f = b->mUnk_16 << 12;
            } else if (func_01fffe10((Unk01fffe10 *) this, b) != 0) {
                f = data_ov000_020cad74[d];
            } else {
                func_01fffd5c((Unk01fffe10 *) this, b, 0, 0, -16, 1);
                f = b->mUnk_16 << 12;
            }
        }
    }
    if (mUnk_7244[d].mUnk_24 >= b->mUnk_08 || data_ov000_020cadb4[d] != 0x1000) {
        g = mUnk_7244[d].mUnk_04;
        func_ov000_020b3078(d);
        if (mUnk_7244[d].mUnk_04 == 0 && g != 0 && data_ov000_020cadb4[d] == 0x1000) {
            e++;
        }
    }
    if (f < mUnk_7244[d].mUnk_00) {
        f = mUnk_7244[d].mUnk_00;
    }
    if (mUnk_7244[d].mUnk_04 == 0) {
        if (f != mUnk_584[d]) {
            if (mUnk_584[d] < f) {
                data_ov000_020cad74[d] = data_ov000_020cad94[d];
            }
            mUnk_584[d] = f;
        }
    }
    h = func_ov000_020b303c(data_ov000_020cad74[d], f, c);
    if (e != 0) {
        while (h != f) {
            h = func_ov000_020b303c(h, f, c);
        }
    }
    data_ov000_020cad74[d] = h;
}

void UnkStruct_020b2408::func_ov000_020b29ac(Unk01fffe10B *b, s32 c, u32 d, s32 e) {
    s32 f;
    s32 h;

    if (!(b->mUnk_1a & 0x800) && !(b->mUnk_1a & 0xc000)) {
        if (mUnk_722c[d] & 0x4000) {
            mUnk_722c[d] &= ~0x4000;
        }
        if (b->mUnk_1c == 0) {
            f = mUnk_a8f4[d].mUnk_04;
            if (f == 0) {
                b->mUnk_18 = 0x4000;
                func_01fffd5c((Unk01fffe10 *) this, b, 0, 0, 16, -1);
                b->mUnk_16 += 1;
                f = b->mUnk_16 << 12;
            }
        } else if (b->mUnk_1c == 1) {
            f = mUnk_57c[d];
        } else {
            b->mUnk_18 = 0x4000;
            func_01fffd5c((Unk01fffe10 *) this, b, 0, 0, 16, -1);
            b->mUnk_16 += 1;
            f = b->mUnk_16 << 12;
        }
    } else {
        if (data_ov000_020cacd4[d] > 1) {
            f = -data_ov000_020cae70[d][1];
        } else {
            f = mUnk_a8f4[d].mUnk_04;
            if (f == 0) {
                if (b->mUnk_1a & 0x80) {
                    b->mUnk_18 |= 0x80;
                    if (data_ov000_020cacc8[d] != 0) {
                        mUnk_722c[d] |= 0x4000;
                    }
                } else {
                    if (mUnk_722c[d] & 0x4000) {
                        mUnk_722c[d] &= ~0x4000;
                    }
                }
                if (func_01fffe10((Unk01fffe10 *) this, b) != 0) {
                    f = mUnk_57c[d];
                } else {
                    func_01fffd5c((Unk01fffe10 *) this, b, 0, 0, 16, -1);
                    b->mUnk_16 += 1;
                    f = b->mUnk_16 << 12;
                }
            }
        }
    }
    if (f != mUnk_58c[d]) {
        if (mUnk_58c[d] > f) {
            mUnk_57c[d] = data_ov000_020cad94[d] + data_ov000_020cad8c[d];
        }
        mUnk_58c[d] = f;
    }
    h = func_ov000_020b303c(mUnk_57c[d], f, c);
    if (e != 0) {
        while (h != f) {
            h = func_ov000_020b303c(h, f, c);
        }
    }
    mUnk_57c[d] = h;
}
