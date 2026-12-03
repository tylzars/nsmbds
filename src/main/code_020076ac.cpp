#include "main/code_020076ac.h"
#include "registers.h"

static inline BOOL func_02007e34_inline(u8 v) {
    return (v & 1) == 0;
}

BOOL UnkStruct_020076ac::func_02007e34(s32 param_1, s32 v1) {
    s32 c;
    s32 g;
    u8 *p;

    g = data_02085c28;
    if (g != 0) {
        param_1 = g;
    }
    p = &mUnk_5be[v1];
    c = data_02085a7c;
    if (!(*p & 2)) {
        *p = 3;
        if (param_1 == 0) {
            mUnk_5b4[v1] = -0x1000;
        } else {
            mUnk_5b4[v1] = func_01ffc9c0(-0x1000, param_1 << 12);
        }
        if (v1 == c && (u8) (mUnk_5bc[v1] & 1) != 0) {
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_02085a88 << 8);
            switch (mUnk_5c2) {
            case 1:
                func_02007970(1, v1);
                break;
            case 2:
                mUnk_5c3 = 4;
                data_02085a28 |= 1 << v1;
                reg_GX_DISPCNT &= ~0x1f00;
                break;
            }
        }
    }
    return func_02007e34_inline(*p) != 0;
}

BOOL UnkStruct_020076ac::func_02007df0(s32 param_1) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_02007cf8(param_1, i);
    }
    return func_02007c68() != 0;
}

static inline BOOL func_02007cf8_inline(u8 v) {
    return (v & 8) == 0;
}

BOOL UnkStruct_020076ac::func_02007cf8(s32 param_1, s32 v1) {
    s32 c;
    s32 g;
    u8 *p;

    g = data_02085c28;
    if (g != 0) {
        param_1 = g;
    }
    p = &mUnk_5be[v1];
    c = data_02085a7c;
    if (!(*p & 0x10)) {
        *p = 0x18;
        if (param_1 == 0) {
            mUnk_5b4[v1] = 0x1000;
        } else {
            mUnk_5b4[v1] = func_01ffc9c0(0x1000, param_1 << 12);
        }
        if (v1 == c && (u8) (mUnk_5bc[v1] & 1) != 0) {
            switch (mUnk_5c2) {
            case 1:
                func_02007970(8, v1);
                break;
            case 2:
                data_02085a28 |= 1 << v1;
                break;
            }
        }
    }
    return func_02007cf8_inline(*p) != 0;
}

u32 UnkStruct_020076ac::func_02007cb0() {
    u32 r;
    s32 i;

    r = 0;
    for (i = 0; i < 2; i++) {
        r |= (mUnk_5be[i] & 1) == 0;
    }
    return r;
}

u32 UnkStruct_020076ac::func_02007c68() {
    u32 r;
    s32 i;

    r = 0;
    for (i = 0; i < 2; i++) {
        r |= (mUnk_5be[i] & 8) == 0;
    }
    return r;
}

void UnkStruct_020076ac::func_02007c44() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5bc[i] |= 1;
    }
}

void UnkStruct_020076ac::func_02007c20() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5bc[i] &= ~1;
    }
}

void UnkStruct_020076ac::func_02007bfc() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5bc[i] |= 2;
    }
}

void UnkStruct_020076ac::func_02007bd8() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5bc[i] &= ~2;
    }
}

void UnkStruct_020076ac::func_02007bb4() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5be[i] |= 5;
    }
}

void UnkStruct_020076ac::func_02007b90() {
    s32 i;

    for (i = 0; i < 2; i++) {
        mUnk_5be[i] |= 0x28;
    }
}

void func_02007af8(void) {
  u32 v;
  u32 w;
  u32 l;
  u32 a;
  l = *((vu16 *) 0x04000006);
  if ((s32) l < 192)
  {
    v = data_02085c38[l];
    *((vu16 *) 0x04000040) = v << 8 & 0xff00 | 0x80;
    *((vu16 *) 0x04000044) = 192;
    w = data_02085c38[l];
    *((vu16 *) 0x04000042) = 256 - w & 0xff | 0x8000;
    *((vu16 *) 0x04000046) = 192;
  }
  a = (u32) data_027e0000;
  a = (s32) a;
  ((u32 *) (a + 0x3000))[0x3fe] = ((u32 *) ((u32) data_027e0000 + 0x3000))[0x3fe] | 2;
}

void UnkStruct_020076ac::func_02007970(u32 v1, s32 v2) {
  u16 t;
  u32 v;
  s32 i;
  s32 a;
  *((vu32 *) 0x04000000) = *((vu32 *) 0x04000000) & ~0xe000 | 0x6000;
  v = *((vu16 *) 0x04000048) & ~0x3f | 0x1f;
  v |= 0x20;
  *((vu16 *) 0x04000048) = v;
  v = *((vu16 *) 0x04000048) & ~0x3f00 | 0x1f00;
  v |= 0x2000;
  *((vu16 *) 0x04000048) = v;
  *((vu16 *) 0x0400004a) &= ~0x3f;
  if (v1 & 1)
  {
    *((vu16 *) 0x04000040) = 0x8080;
    *((vu16 *) 0x04000044) = 0;
    *((vu16 *) 0x04000042) = 0;
    *((vu16 *) 0x04000046) = 0;
    for (i = 0; i < 192; i++)
    {
      data_02085c38[i] = 0x80;
    }

  }
  else
  {
    *((vu16 *) 0x04000040) = 0x80;
    *((vu16 *) 0x04000044) = 0xc0;
    *((vu16 *) 0x04000042) = 0x8000;
    *((vu16 *) 0x04000046) = 0xc0;
    for (a = 0; a < 192; a++)
    {
      data_02085c38[a] = 0;
    }

  }
  switch (mUnk_5c0[v2])
  {
    case 1:

    case 2:
      t = *((vu16 *) 0x04000208);
      *((vu16 *) 0x04000208) = 0;
      func_01ffa6f0(2, (void (*)(u32)) func_02007af8);
      OS_EnableIrqMask(2);
      func_02060e68(1);
      t = *((vu16 *) 0x04000208);
      *((vu16 *) 0x04000208) = 1;
      func_020076ac(v2);
      break;

  }

}

void UnkStruct_020076ac::func_020076ac(s32 v1) {
    s32 v;
    s32 a;
    s32 b;
    u16 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    switch (mUnk_5c0[v1]) {
        case 0:
            v = mUnk_5ac[v1];
            b = v << 7 >> 12;
            a = v * 96 >> 12;
            *((vu16 *) 0x04000040) = b << 8 & 0xff00 | 0x80;
            c = a << 8 & 0xff00 | 192 - a & 0xff;
            *((vu16 *) 0x04000044) = c;
            *((vu16 *) 0x04000042) = 256 - b & 0xff | 0x8000;
            *((vu16 *) 0x04000046) = c;
            break;

        case 1:
            for (e = 0; e < 96; e++) {
                a = (s32) (((s64) mUnk_5ac[v1] << 8) + 0x800 >> 12) - (e << 7) / 96;
                if (a < 0) {
                    a = 0;
                } else if (a > 128) {
                    a = 128;
                }
                data_02085c38[191 - e] = a;
                data_02085c38[e] = data_02085c38[191 - e];
            }
            *((vu16 *) 0x04000040) = data_02085c38[0] << 8 & 0xff00 | 0x80;
            *((vu16 *) 0x04000044) = 192;
            *((vu16 *) 0x04000042) = 256 - data_02085c38[0] & 0xff | 0x8000;
            *((vu16 *) 0x04000046) = 192;
            break;

        case 2:
            a = 4096 - mUnk_5ac[v1];
            d = func_01ffc9c0(0x1000, a);
            for (e = 0; e < 96; e++) {
                b = (s32) ((s64) (96 - e) * d + 0x800 >> 12);
                if (b >= 192 || a == 0) {
                    g = 128;
                } else {
                    f = data_02039f80[b];
                    g = 128 - ((s32) ((s64) a * f + 0x800 >> 12) >> 12);
                    if (g < 0) {
                        g = 0;
                    } else if (g > 128) {
                        g = 128;
                    }
                }
                data_02085c38[191 - e] = g;
                data_02085c38[e] = data_02085c38[191 - e];
            }
            *((vu16 *) 0x04000040) = data_02085c38[0] << 8 & 0xff00 | 0x80;
            *((vu16 *) 0x04000044) = 192;
            *((vu16 *) 0x04000042) = 256 - data_02085c38[0] & 0xff | 0x8000;
            *((vu16 *) 0x04000046) = 192;
            break;
    }
}
