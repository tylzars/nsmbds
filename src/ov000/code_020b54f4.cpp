#include "ov000/code_020b54f4.h"

// non-matching: `add r2, r6, #1280` and `add r3, r6, #1536` with the chain `lsr r9, r5, #16`, `and lr, r9, #15` before `ldr r1, [pc, #196]`,
// not `add r3, r6, #1280` and `add ip, r6, #1536` with
// `lsr r7, r5, #4` after `ldr r1, [pc, #212]`; 48 words differ
void UnkStruct_020b5ad8::func_ov000_020b5d7c(u32 a, u16 b) {
    Unk020fa77c *p;
    u8 *v;
    u32 q0;
    u32 q1;
    u32 q2;
    u32 q3;
    u32 s;

    p = (Unk020fa77c *) func_ov010_020fa77c(a);
    mUnk_5c0[0].mUnk_34 = p->mUnk_04;
    mUnk_5c0[1].mUnk_34 = p->mUnk_04;
    v = (u8 *) data_0208b168[11] + (p->mUnk_02 << 4);
    q0 = (u8) (a >> 4) & 0xf;
    q1 = a >> 8;
    q2 = (u8) (a >> 16) & 0xf;
    q3 = (u8) (a >> 20) & 0xf;
    mUnk_5c0[0].mUnk_00 = v;
    mUnk_5c0[0].mUnk_04 = v;
    mUnk_5c0[1].mUnk_04 = v;
    data_ov000_020cacd4[0] = 1;
    data_ov000_020cacd4[1] = 1;
    mUnk_5a4 = 0;
    mUnk_5a8 = 0;
    mUnk_5c0[0].mUnk_36 = b;
    mUnk_5c0[1].mUnk_36 = b;
    mUnk_5c0[0].mUnk_38 = q0;
    mUnk_5c0[1].mUnk_38 = q0;
    mUnk_5c0[0].mUnk_39 = q1;
    mUnk_5c0[1].mUnk_39 = q1;
    mUnk_5c0[0].mUnk_3a = q2;
    mUnk_5c0[1].mUnk_3a = q2;
    mUnk_5c0[0].mUnk_3b = q3;
    mUnk_5c0[1].mUnk_3b = q3;
    s = a >> 24;
    if (s != 0) {
        u16 t = p->mUnk_04 - s;
        mUnk_5c0[0].mUnk_34 = t;
        mUnk_5c0[1].mUnk_34 = t;
        while (s != 0) {
            v += 0x10;
            s--;
        }
        mUnk_5c0[0].mUnk_04 = v;
        mUnk_5c0[1].mUnk_04 = v;
    }
}

void UnkStruct_020b5ad8::func_ov000_020b5cc4(s32 a, s32 b) {
    switch (mUnk_5c0[b].mUnk_3b) {
    default:
    case 0:
        if (func_ov000_020b62c8(b) != 1) {
            return;
        }
        if (func_ov000_020b61b8(b) != 1) {
            return;
        }
        func_ov000_020b5e8c(a, b);
        break;
    case 1:
        if (func_ov000_020b62c8(b) != 1) {
            return;
        }
        func_ov000_020b5e8c(a, b);
        break;
    case 2:
        if (func_ov000_020b61b8(b) != 1) {
            return;
        }
        func_ov000_020b5e8c(a, b);
        break;
    }
}

void UnkStruct_020b5ad8::func_ov000_020b5ad8(s32 a, s32 b, s32 c, s32 d) {
    if ((data_ov000_020ca8c0 & 3) != 0) {
        data_ov000_020cacd4[d] = 0;
        data_ov000_020cad6c[d] = 0;
        data_ov000_020cadbc[d] = 0;
        data_ov000_020cadec[d] = 0;
        data_ov000_020cade4[d] = 0;
        func_ov000_020b617c(d);
        return;
    }
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        return;
    }
    switch (mUnk_5c0[d].mUnk_3b) {
    default:
    case 0:
        func_ov000_020b6494(d);
        func_ov000_020b63d8(d);
        if (func_ov000_020b62c8(d) == 1 && func_ov000_020b61b8(d) == 1) {
            func_ov000_020b5e8c(b, d);
        }
        break;
    case 1:
        func_ov000_020b6494(d);
        if (func_ov000_020b62c8(d) == 1) {
            func_ov000_020b5e8c(b, d);
        }
        func_ov000_020b9304(a, b, d);
        break;
    case 2:
        func_ov000_020b9aa8(a, c, b, d);
        func_ov000_020b63d8(d);
        if (func_ov000_020b61b8(d) == 1) {
            func_ov000_020b5e8c(b, d);
        }
        break;
    }
    if (data_ov000_020caca4[d] == 0) {
        return;
    }
    data_ov000_020cacd4[d] = 0;
    data_ov000_020cad6c[d] = 0;
    data_ov000_020cadbc[d] = 0;
    data_ov000_020cadec[d] = 0;
    data_ov000_020cade4[d] = 0;
    func_ov000_020b617c(d);
}

s32 UnkStruct_020b5ad8::func_ov000_020b5ac8(s32 a) {
    return mUnk_5c0[a].mUnk_10;
}

// non-matching: `add r2, r9, r5`, `and r1, r7, #255` and `strb r1, [r2, #100]`,
// not `add r1, r9, r5`, `and r2, r7, #255` and `strb r2, [r1, #100]`; 5 words differ
void UnkStruct_020b4d94::func_ov000_020b597c(Unk020b4d94A *a) {
    u32 i;
    u16 r7;
    u16 *p;
    u8 *q;

    if (a->mUnk_c0c >= 0x200 || a->mUnk_c0e >= 0x100) {
        a->mUnk_c0a = 0xffff;
        return;
    }
    i = (u16) (((u32) ((a->mUnk_c0e >> 4) << 21) >> 16) + ((u32) (a->mUnk_c0c << 12) >> 16));
    q = &mUnk_064[i];
    if (*q == 0) {
        r7 = mUnk_464;
        ((u8 *) this + i)[0x64] = r7;
        if (((u8 *) this + i)[0x264] == 0) {
            ((u8 *) this + i)[0x264] = r7;
        }
        if (data_ov000_020cafe0[r7] == 0) {
            p = (u16 *) func_0204c0c4(0x200);
            MIi_CpuClear16(((u16 *) &data_ov000_020c7eac)[14], p, 0x200);
            data_ov000_020cafe0[r7] = p;
        }
        mUnk_464 = r7 + 1;
    }
    if (a->mUnk_c10 >= 1 && a->mUnk_c10 <= 6) {
        ((u8 *) this + i)[0x264] = data_ov000_020c726c[a->mUnk_c10 - 1];
    }
    a->mUnk_c0a = *q;
    a->mUnk_c1e = a->mUnk_c0c & 0xf;
    a->mUnk_c1e = a->mUnk_c1e | ((u32) ((u16) (a->mUnk_c0e & 0xf) << 20) >> 16);
}

void UnkStruct_020b4d94::func_ov000_020b5930(Unk020b4d94A *a) {
    u32 t;

    t = (func_0200e6f4() << 8) >> 16;
    if (a->mUnk_c10 >= 0x100 && a->mUnk_c10 <= 0x105) {
        a->mUnk_c10 = data_ov000_020c7638[t & 7];
    }
}

void UnkStruct_020b4d94::func_ov000_020b58a8(Unk020b4d94A *a) {
    u32 t;

    t = (func_0200e6f4() << 8) >> 16;
    if (a->mUnk_c10 >= 0x100 && a->mUnk_c10 <= 0x105) {
        a->mUnk_c10 = data_ov000_020c7648[t & 7];
    } else if (a->mUnk_c10 >= 0x130 && a->mUnk_c10 <= 0x135) {
        a->mUnk_c10 = data_ov000_020c7648[t & 7] + 0x30;
    }
}

void UnkStruct_020b4d94::func_ov000_020b585c(Unk020b4d94A *a) {
    u32 t;

    t = (func_0200e6f4() << 8) >> 16;
    if (a->mUnk_c10 >= 0x100 && a->mUnk_c10 <= 0x105) {
        a->mUnk_c10 = data_ov000_020c7658[t & 7];
    }
}

void UnkStruct_020b4d94::func_ov000_020b5810(Unk020b4d94A *a) {
    u32 t;

    t = (func_0200e6f4() << 8) >> 16;
    if (a->mUnk_c10 >= 0x100 && a->mUnk_c10 <= 0x105) {
        a->mUnk_c10 = data_ov000_020c7638[t & 7];
    }
}

void UnkStruct_020b4d94::func_ov000_020b57c4(Unk020b4d94A *a) {
    u32 t;

    t = (func_0200e6f4() << 8) >> 16;
    if (a->mUnk_c10 >= 0x100 && a->mUnk_c10 <= 0x102) {
        a->mUnk_c10 = data_ov000_020c7324[t & 3];
    }
}

void UnkStruct_020b4d94::func_ov000_020b5778(Unk020b4d94A *a) {
    u32 t;

    t = (func_0200e6f4() << 8) >> 16;
    if (a->mUnk_c10 >= 0x100 && a->mUnk_c10 <= 0x103) {
        a->mUnk_c10 = data_ov000_020c7638[t & 3];
    }
}

void UnkStruct_020b4d94::func_ov000_020b571c(Unk020b4d94A *a) {
    u32 t;

    t = (func_0200e6f4() << 8) >> 16;
    if (a->mUnk_c10 >= 0x160 && a->mUnk_c10 <= 0x163) {
        a->mUnk_c10 = data_ov000_020c7638[t & 3];
        a->mUnk_c10 += 0x60;
    }
}

// non-matching: `add r3, r1, #3072` with `ldrh r1, [r3, #12]` and `ldr ip, [pc, #92]` before `lsr r5, r0, #16`,
// not `add r1, r1, #3072` with `ldrh r3, [r1, #12]` and `ldr ip, [pc, #84]` after
// `lsl r0, r4, #16`; 23 words differ
void UnkStruct_020b4d94::func_ov000_020b566c(Unk020b4d94A *a, u32 c) {
    u16 x;
    u16 y;
    u16 z;
    u16 w;

    x = (u16) (((a->mUnk_c0e & 0xf0) >> 4) << 9);
    y = a->mUnk_c0e & 0xf;
    x = x + y;
    z = a->mUnk_c0c & 0x1f0;
    x = x + z;
    w = a->mUnk_c0c & 0xf;
    if ((data_ov000_020cae50[a->mUnk_c20][x] & data_ov000_020c77d8[w]) == 0) {
        return;
    }
    a->mUnk_c10 = ((u16 *) &data_ov000_020c7eac)[data_ov000_020c77b8[c]];
}

// non-matching: `ldr r3, [r1, #3072]` then `add r0, r1, #3072` and `ldrb r3, [r3, r2]`,
// not `ldr r0, [r1, #3072]`, `add r3, r1, #3072` and `ldrb ip, [r0, r2]`; 12 words differ
void UnkStruct_020b4d94::func_ov000_020b5634(Unk020b4d94A *a, s32 b) {
    a->mUnk_c10 = a->mUnk_c00[b] & 0xff;
    a->mUnk_c10 = a->mUnk_c10 | ((u32) ((a->mUnk_c00[b + 1] & 0xff) << 24) >> 16);
}

void UnkStruct_020b4d94::func_ov000_020b54f4(Unk020b4d94A *a) {
    u16 i;
    u16 f;
    s32 n;

    if (a->mUnk_c10 >= 1 && a->mUnk_c10 <= 6) {
        return;
    }
    if (data_ov000_020cacbc != 0xffff && data_ov000_020cb640[data_ov000_020cacbc] != 0) {
        (((Unk020c356cA *) this)->*((Unk020b54f4Fn) data_ov000_020cb640[data_ov000_020cacbc]))(a);
    }
    n = data_02085a84 != 0;
    if (n == 0) {
        i = 0;
        f = 0;
        while ((&data_ov000_020c7818)[i] != 0xffff) {
            i++;
            if (a->mUnk_c10 == (&data_ov000_020c7818)[i]) {
                f++;
                break;
            }
        }
        if (f != 0) {
            func_ov000_020b566c(a, i);
        }
    }
    data_ov000_020cafe0[a->mUnk_c0a][a->mUnk_c1e] = a->mUnk_c10;
}
