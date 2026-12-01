#include "code_01ff9cd8.h"
#include "code_01ff8be0.h"
#include "code_01ff8f20.h"
#include "code_01ff9010.h"

typedef struct Unk02090cbc {
    Unk01ff9f00 mUnk_00;
    u8 pad_c[0xc];
} Unk02090cbc;

typedef struct Unk01ffa0fcLocal {
    u32 mUnk_00;
    u32 mUnk_04;
    s32 mUnk_08[2];
    u32 mUnk_10[2];
    s32 mUnk_18[2];
    u32 mUnk_20[6];
    s32 mUnk_38;
    s32 mUnk_3c;
    u32 mUnk_40;
    u32 mUnk_44;
    u32 mUnk_48;
} Unk01ffa0fcLocal;

extern void (*data_02085498[])(UnkStruct_01ff9cd8 *a, u32 b, u8 *c);
extern Unk02090cbc data_02090cbc[];
extern u32 data_02090cc0[][6];
extern u32 data_02090cc4[][6];
extern void (*data_01ff8e24[])(void *a, Unk01ffa0fc *b);

// non-matching: mov r3, #4096 @ 0x1000 and mov r0, #3 with str r0, [sp, #4] and str r3, [sp, #68], not mov r3, #3 and mov r0, #4096 with str r0, [sp, #68] and str r3, [sp, #4]; 4 words differ
void func_01ffa0fc(Unk01ffa0fc *a) {
    Unk01ffa0fcLocal x;
    u32 z;
    z = 0;
    if ((a->mUnk_00 & 8) != 0) {
        x.mUnk_00 = 0x101610;
    } else {
        x.mUnk_00 = 0x101810;
    }
    x.mUnk_44 = 0x1000;
    x.mUnk_48 = 2;
    x.mUnk_40 = z;
    x.mUnk_04 = 3;
    x.mUnk_20[5] = z;
    x.mUnk_20[4] = z;
    x.mUnk_20[3] = z;
    x.mUnk_20[2] = z;
    x.mUnk_20[1] = z;
    x.mUnk_20[0] = z;
    x.mUnk_10[1] = z;
    x.mUnk_10[0] = z;
    data_01ff8e24[a->mUnk_00 & 7](x.mUnk_08, a);
    if (a->mUnk_30 != 0x1000) {
        x.mUnk_08[0] = (s32) ((s64) a->mUnk_30 * x.mUnk_08[0] >> 12);
        x.mUnk_08[1] = (s32) ((s64) a->mUnk_30 * x.mUnk_08[1] >> 12);
        x.mUnk_38 = (s32) ((s64) a->mUnk_30 * x.mUnk_38 >> 12);
    }
    if (a->mUnk_34 != 0x1000) {
        x.mUnk_18[0] = (s32) ((s64) a->mUnk_34 * x.mUnk_18[0] >> 12);
        x.mUnk_18[1] = (s32) ((s64) a->mUnk_34 * x.mUnk_18[1] >> 12);
        x.mUnk_3c = (s32) ((s64) a->mUnk_34 * x.mUnk_3c >> 12);
    }
    func_01ff8f20(x.mUnk_00, (u32 *) (&x) + 1, 18);
}

void func_01ffa028(Unk01ff9ed8 *a) {
    u32 b;
    u32 c;

    c = a->mUnk_00;
    b = 0;
    if ((c & 4) == 0) {
        b = 1;
    }
    if ((c & 0x20) != 0 && (c & 8) == 0) {
        if (b != 0) {
            func_01ff8f20(0x1c, a->mUnk_4c, 3);
            b = 0;
        }
        func_01ff8f20(0x1b, &a->mUnk_10, 3);
    }
    if ((a->mUnk_00 & 2) == 0) {
        if (b != 0) {
            func_01ff8f20(0x19, a->mUnk_28, 12);
        } else {
            func_01ff8f20(0x1a, a->mUnk_28, 9);
        }
    } else if (b != 0) {
        func_01ff8f20(0x1c, a->mUnk_4c, 3);
    }
    if ((a->mUnk_00 & 1) != 0) {
        return;
    }
    func_01ff8f20(0x1b, &a->mUnk_04, 3);
}

void func_01ff9ed8(Unk01ff9ed8 *a, Unk01ff9eec *b, Unk01ff9ee4 *c, u32 d) {
    u32 e;
    u32 f;
    u32 g;
    u32 *h;

    e = c->mUnk_03;
    if ((d & 4) != 0) {
        a->mUnk_00 |= 1;
        if ((e & 2) != 0) {
            f = c->mUnk_01;
            h = &data_0208feac->mUnk_c4;
            h[f >> 5] |= 1 << (f & 31);
        }
    } else {
        a->mUnk_04.mUnk_00 = b->mUnk_00.mUnk_00;
        a->mUnk_04.mUnk_04 = b->mUnk_00.mUnk_04;
        a->mUnk_04.mUnk_08 = b->mUnk_00.mUnk_08;
        if ((e & 2) != 0) {
            f = c->mUnk_01;
            h = &data_0208feac->mUnk_c4;
            h[f >> 5] &= ~(1 << (f & 31));
            data_02090cbc[f].mUnk_00.mUnk_00 = b->mUnk_0c;
            data_02090cc0[f][0] = b->mUnk_10;
            data_02090cc4[f][0] = b->mUnk_14;
        }
    }
    if ((e & 1) != 0) {
        f = c->mUnk_02;
        a->mUnk_00 |= 0x20;
        g = (&data_0208feac->mUnk_c4)[f >> 5];
        if (((1 << (f & 31)) & g) != 0) {
            a->mUnk_00 |= 8;
        } else {
            a->mUnk_10 = data_02090cbc[f].mUnk_00;
        }
    }
    a->mUnk_00 |= 0x10;
}

void func_01ff9e04(UnkStruct_01ff9cd8 *a, u32 b, Unk01ff9e04 *c) {
    u32 d;
    u32 e;

    if (a->mUnk_20 != 0) {
        d = a->mUnk_91;
    } else {
        d = 0;
    }
    if (d == 1) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_20(a);
        if (a->mUnk_20 != 0) {
            d = a->mUnk_91;
        } else {
            d = 0;
        }
        e = a->mUnk_08 & 0x40;
    } else {
        e = 0;
    }
    if (e == 0 && (a->mUnk_08 & 0x100) == 0) {
        func_01ff9084((u32 *) ((u8 *) c + c->mUnk_08), c->mUnk_0c);
    }
    if (d == 2) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_20(a);
        if (a->mUnk_20 != 0) {
            d = a->mUnk_91;
        } else {
            d = 0;
        }
    }
    if (d == 3) {
        a->mUnk_08 &= ~0x40;
        a->mUnk_20(a);
    }
}

// non-matching: ldrb lr, [r3, #1] and mla r2, ip, lr, r2, not ldrb r3, [r3, #1] and mla r2, lr, r3, r2; ldr r3, [pc, #48] with ldrh ip, [r5, r2] and blx r3, not ldr ip, [pc, #48] with ldrh lr, [r5, r2] and blx ip; 7 words differ
void func_01ff9d90(UnkStruct_01ff9cd8 *a, u32 b) {
    u32 c;
    u8 *d;
    u8 *e;
    u8 *f;
    u32 g;
    c = a->mUnk_08;
    if ((c & 0x200) == 0 && (c & 1) != 0 && (c & 2) == 0) {
        d = a->mUnk_dc;
        g = *((volatile u8 *) (&a->mUnk_00[1]));
        e = d + *((u16 *) (d + 6));
        f = d + *((u32 *) (e + *((u16 *) e) * g + 4));
        data_02085498[*((u16 *) f)](a, b, f);
    }
    a->mUnk_00 += 2;
}

void func_01ff9d68(UnkStruct_01ff9cd8 *a) {
    if (a->mUnk_10 != 0) {
        a->mUnk_10(a);
    }
    a->mUnk_08 |= 0x20;
}

void func_01ff9d00(UnkStruct_01ff9cd8 *a, u32 b) {
    u32 c[3];
    u32 d;

    if ((a->mUnk_08 & 0x100) == 0 && (a->mUnk_08 & 0x200) == 0) {
        if (b == 0) {
            d = a->mUnk_e0;
            c[2] = d;
            c[1] = d;
            c[0] = d;
        } else {
            d = a->mUnk_e4;
            c[2] = d;
            c[1] = d;
            c[0] = d;
        }
        func_01ff8f20(0x1b, c, 3);
    }
    a->mUnk_00 += 1;
}

void func_01ff9cd8(UnkStruct_01ff9cd8 *a) {
    if (a->mUnk_0c != 0) {
        a->mUnk_0c(a);
    }
    a->mUnk_00 += 1;
}
