#include "code_02043380.h"
#include "code_020459ac.h"

void func_02043f10(Unk020391e8 *a, Unk020391e8 *b, s32 c, s32 d) {
    Unk020391e8 e;
    Unk020391e8 f;
    Unk020391e8 g;
    Unk020391e8 h;

    e.mUnk_00 = data_020391e8;
    if (func_02045e2c(a, &b->mUnk_04)) {
        func_02045fb8(&f, a, &b->mUnk_04);
        func_02045f60(&g, &f, c);
        e.mUnk_04 = g.mUnk_04;
        e.mUnk_08 = g.mUnk_08;
        g.mUnk_00 = data_020391e8;
        f.mUnk_00 = data_020391e8;
        if (func_02045e10(&e) > d) {
            func_02045d1c(&h, &e);
            h.mUnk_00 = data_020391e8;
            func_02045f14(&e, d);
        }
        a->mUnk_04 = a->mUnk_04 - e.mUnk_04;
        a->mUnk_08 = a->mUnk_08 - e.mUnk_08;
    }
    e.mUnk_00 = data_020391e8;
}

// non-matching: a in r6, b in r5, c in r4, not a in r4, b in r6, c in r5;
// no cmp r4, #0 with addne r2, r4, #4 and addne r4, r4, #4 before the third call; size 0xcc vs 0xe0
BOOL func_02043e30(Unk02039208 *a, Unk02039208 *b, s32 c) {
    Unk02039208 d;
    Unk02039208 e;
    s32 f;

    if (c != 0) {
        func_02045b90(&d, a, &b->mUnk_04);
        f = VEC_Mag(&d.mUnk_04);
        if (f == 0 || f <= c) {
            a->mUnk_04.x = b->mUnk_04.x;
            a->mUnk_04.y = b->mUnk_04.y;
            a->mUnk_04.z = b->mUnk_04.z;
            d.mUnk_00 = data_02039208;
            return TRUE;
        }
        func_02045b24(&e, &d, func_01ffc9c0(c, f));
        VEC_Subtract(&a->mUnk_04, &e.mUnk_04, &a->mUnk_04);
        e.mUnk_00 = data_02039208;
        d.mUnk_00 = data_02039208;
    } else {
        if (func_02045a80(a, &b->mUnk_04)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL func_02043d5c(Unk020391e8 *a, Unk020391e8 *b, s32 c) {
    Unk020391e8 d;
    Unk020391e8 e;
    s32 f;

    if (c != 0) {
        func_02045fb8(&d, a, &b->mUnk_04);
        f = func_02045e10(&d);
        if (f == 0 || f <= c) {
            a->mUnk_04 = b->mUnk_04;
            a->mUnk_08 = b->mUnk_08;
            d.mUnk_00 = data_020391e8;
            return TRUE;
        }
        func_02045f60(&e, &d, func_01ffc9c0(c, f));
        a->mUnk_04 = a->mUnk_04 - e.mUnk_04;
        a->mUnk_08 = a->mUnk_08 - e.mUnk_08;
        e.mUnk_00 = data_020391e8;
        d.mUnk_00 = data_020391e8;
    } else {
        if (func_02045e5c(a, &b->mUnk_04)) {
            return TRUE;
        }
    }
    return FALSE;
}

s16 func_02043d30(Unk02039208 *a, Unk02039208 *b) {
    return func_02043b6c(b->mUnk_04.x - a->mUnk_04.x, b->mUnk_04.z - a->mUnk_04.z);
}

void func_02043d10(void) {
    data_0208b668 = 0;
    data_0208b66c = 0;
}

s16 func_02043b6c(s32 a, s32 b) {
    s32 r;

    if (a == 0) {
        r = b >= 0 ? 0 : 0x8000;
    } else if (b == 0) {
        r = a >= 0 ? 0x4000 : 0xc000;
    } else if (a >= 0) {
        if (b >= 0) {
            if (b >= a) {
                r = data_020848e4[func_01ffc9c0(a, b) >> 2];
            } else {
                r = 0x4000 - data_020848e4[func_01ffc9c0(b, a) >> 2];
            }
        } else if (-b < a) {
            r = 0x4000 + data_020848e4[func_01ffc9c0(-b, a) >> 2];
        } else {
            r = 0x8000 - data_020848e4[func_01ffc9c0(a, -b) >> 2];
        }
    } else if (b < 0.0f) {
        if (b <= a) {
            r = 0x8000 + data_020848e4[func_01ffc9c0(-a, -b) >> 2];
        } else {
            r = 0xc000 - data_020848e4[func_01ffc9c0(-b, -a) >> 2];
        }
    } else if (b < -a) {
        r = 0xc000 + data_020848e4[func_01ffc9c0(b, -a) >> 2];
    } else {
        r = -data_020848e4[func_01ffc9c0(-a, b) >> 2];
    }
    return (s16) r;
}

Unk02043750 *func_02043b58(Unk02043750 *a) {
    func_02043b40(a);
    return a;
}

void func_02043b40(Unk02043750 *a) {
    a->mUnk_00 = NULL;
    a->mUnk_04 = NULL;
    a->mUnk_08 = NULL;
    a->mUnk_0c = NULL;
}

BOOL func_02043acc(Unk02043750 *a, Unk02043750 *b, Unk02043750 *c) {
    Unk02043750 *d;

    if (b != NULL) {
        if (c != NULL) {
            b->mUnk_00 = c;
            d = c->mUnk_04;
            if (d == NULL) {
                c->mUnk_04 = b;
            } else {
                while (d->mUnk_0c != NULL) {
                    d = d->mUnk_0c;
                }
                d->mUnk_0c = b;
                b->mUnk_08 = d;
            }
        } else {
            if (a->mUnk_00 != NULL) {
                return FALSE;
            }
            a->mUnk_00 = b;
        }
    } else {
        return FALSE;
    }
    return TRUE;
}

BOOL func_02043a54(Unk02043750 *a, Unk02043750 *b) {
    Unk02043750 *c;

    if (b != NULL) {
        if (b->mUnk_04 != NULL) {
            return FALSE;
        }
        c = b->mUnk_08;
        if (c != NULL) {
            c->mUnk_0c = b->mUnk_0c;
        } else {
            c = b->mUnk_00;
            if (c != NULL) {
                c->mUnk_04 = b->mUnk_0c;
            } else {
                a->mUnk_00 = NULL;
            }
        }
        c = b->mUnk_0c;
        if (c != NULL) {
            c->mUnk_08 = b->mUnk_08;
        }
        b->mUnk_08 = NULL;
        b->mUnk_0c = NULL;
        b->mUnk_00 = NULL;
    } else {
        return FALSE;
    }
    return TRUE;
}

Unk02043750 *func_02043a2c(Unk02043750 *a) {
    Unk02043750 *b;

    b = a->mUnk_04;
    if (b == NULL) {
        b = func_020439f0(a);
    }
    return b;
}

Unk02043750 *func_020439f0(Unk02043750 *a) {
    Unk02043750 *b;

    b = a->mUnk_0c;
    if (b != NULL) {
        return b;
    }
    b = a->mUnk_00;
    while (b != NULL) {
        if (b->mUnk_0c != NULL) {
            return b->mUnk_0c;
        }
        b = b->mUnk_00;
    }
    return NULL;
}

BOOL func_02043990(Unk02043750 *a, Unk02043750 *b, Unk02043750 *c) {
    Unk02043750 *d;

    if (c == NULL) {
        return func_020438b0(a, b);
    }
    if (b != NULL) {
        b->mUnk_04 = c->mUnk_04;
        b->mUnk_00 = c;
        c->mUnk_04 = b;
        d = b->mUnk_04;
        if (d != NULL) {
            d->mUnk_00 = b;
        } else {
            a->mUnk_04 = b;
        }
    } else {
        return FALSE;
    }
    return TRUE;
}

BOOL func_02043920(Unk02043750 *a, Unk02043750 *b) {
    Unk02043750 *c;

    if (b != NULL) {
        c = b->mUnk_00;
        if (c != NULL) {
            c->mUnk_04 = b->mUnk_04;
        } else if (b == a->mUnk_00) {
            a->mUnk_00 = b->mUnk_04;
        }
        c = b->mUnk_04;
        if (c != NULL) {
            c->mUnk_00 = b->mUnk_00;
        } else if (b == a->mUnk_04) {
            a->mUnk_04 = b->mUnk_00;
        }
        b->mUnk_00 = NULL;
        b->mUnk_04 = NULL;
    } else {
        return FALSE;
    }
    return TRUE;
}

BOOL func_020438e8(Unk02043750 *a, Unk02043750 *b) {
    Unk02043750 *c;

    if (b != NULL) {
        c = a->mUnk_04;
        if (c != NULL) {
            c->mUnk_04 = b;
            b->mUnk_00 = a->mUnk_04;
        } else {
            a->mUnk_00 = b;
        }
        a->mUnk_04 = b;
    } else {
        return FALSE;
    }
    return TRUE;
}

BOOL func_020438b0(Unk02043750 *a, Unk02043750 *b) {
    Unk02043750 *c;

    if (b != NULL) {
        c = a->mUnk_00;
        if (c != NULL) {
            c->mUnk_00 = b;
            b->mUnk_04 = a->mUnk_00;
        } else {
            a->mUnk_04 = b;
        }
        a->mUnk_00 = b;
    } else {
        return FALSE;
    }
    return TRUE;
}

// non-matching: push {r4, r5, lr} and sub sp, sp, #4 at entry, not push {r4, r5, r6, lr};
// f in r4, e in r5, g in ip, not r5, r6, r4; smull lr, ip, r2, ip, not smull r4, lr, ip, r2;
// sub r2, r4, r5, not add r2, r5, r2; size 0xc4 vs 0xbc
s32 func_020437f4(s32 *a, s32 b, s32 c, s32 d, s32 e) {
    s32 f;
    s32 g;

    f = *a;
    if (f != b) {
        g = (s32) (((s64) (b - f) * c + 0x800) >> 12);
        if (g >= e || g <= -e) {
            if (g > d) {
                g = d;
            }
            if (g < -d) {
                g = -d;
            }
            *a = *a + g;
        } else if (g > 0) {
            if (g < e) {
                *a = f + e;
                if (*a > b) {
                    *a = b;
                }
            }
        } else if (g > -e) {
            *a = f - e;
            if (*a < b) {
                *a = b;
            }
        }
    }
    f = b - *a;
    if (f < 0) {
        f = -f;
    }
    return f;
}

// non-matching: size 0x60 vs 0x50: no frame needed (smull writes ip and r2, not lr), smull operand order and the register of the two compares and conditional moves differ
void func_020437a4(s32 *a, s32 b, s32 c, s32 d) {
    s32 e;

    if (*a != b) {
        e = (s32) (((s64) c * (b - *a) + 0x800) >> 12);
        if (e > d) {
            e = d;
        } else if (e < -d) {
            e = -d;
        }
        *a = *a + e;
    }
}

s32 func_02043790(s32 a, s32 b) {
    s32 c;

    c = (s16) (a - b);
    if (c < 0) {
        c = -c;
    }
    return c;
}

// non-matching: result kept in the dead parameter register (r1 / r2) and one return per branch, not predicated bx lr
BOOL func_02043750(s32 a, s32 b, s32 c) {
    if (b < c) {
        BOOL d = FALSE;
        if (a >= b && a <= c) {
            d = TRUE;
        }
        return d;
    } else {
        BOOL d = FALSE;
        if (a >= c && a <= b) {
            d = TRUE;
        }
        return d;
    }
}

// non-matching: a in r9, b in r8, d in r7, e in r6, f in r5, not r7, r6, r5, r4, r8;
// push {r4-r9, lr} with sub sp, sp, #4, not push {r4-r8, lr};
// *a kept in r4 for add r0, r4, r1, not reloaded by ldrsh r0, [r7]; 51 words differ
s32 func_02043674(s16 *a, s32 b, s32 c, s32 d, s32 e) {
    s16 f;
    s16 g;

    f = b - *a;
    if (*a != b) {
        g = f / c;
        if (g > e || g < -e) {
            if (g > d) {
                g = d;
            } else if (g < -d) {
                g = -d;
            }
            *a = *a + g;
        } else if (f >= 0) {
            *a = *a + e;
            if ((s16) (b - *a) <= 0) {
                *a = b;
            }
        } else {
            *a = *a - e;
            if ((s16) (b - *a) >= 0) {
                *a = b;
            }
        }
    }
    return b - *a;
}

// non-matching: size 0x58 vs 0x70: halfword at a reloaded after the division call, not kept in a register
void func_02043604(s16 *a, s32 b, s32 c, s32 d) {
    s16 e;

    e = (s16) (b - *a) / c;
    if (e > d) {
        *a = *a + d;
    } else if (e < -d) {
        *a = *a - d;
    } else {
        *a = *a + e;
    }
}

BOOL func_020435a8(u8 *a, s32 b, s32 c) {
    s16 d;

    if (c != 0) {
        if (*a > b) {
            c = (s16) -c;
        }
        d = *a + c;
        if (c * (d - b) >= 0) {
            *a = b;
            return TRUE;
        }
        *a = d;
    } else if (*a == b) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: size 0x58 vs 0x5c: halfword at a loaded twice (before the add and again for the compare) instead of reusing one load
BOOL func_0204354c(s16 *a, s32 b, s32 c) {
    if (c != 0) {
        if (*a > b) {
            c = (s16) -c;
        }
        *a = *a + c;
        if (c * (*a - b) >= 0) {
            *a = b;
            return TRUE;
        }
    } else if (*a == b) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_020434d8(s32 *a, s32 b, s32 c) {
    if (c != 0) {
        if (*a > b) {
            c = -c;
        }
        *a = *a + c;
        if ((s64) c * (*a - b) >= 0) {
            *a = b;
            return TRUE;
        }
    } else if (*a == b) {
        return TRUE;
    }
    return FALSE;
}

BOOL func_02043464(s32 *a, s32 b, s32 c) {
    if (c != 0) {
        if (*a > b) {
            c = -c;
        }
        *a = *a + c;
        if ((s64) c * (*a - b) >= 0) {
            *a = b;
            return TRUE;
        }
    } else if (*a == b) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: 11 words differ: halfword at a loaded twice and multiplied with smulbb, not one load reused with the difference shifted before muls
BOOL func_020433f8(s16 *a, s16 b, s16 c) {
    if (c != 0) {
        if ((s16) (*a - b) > 0) {
            c = -c;
        }
        *a = *a + c;
        if (c * (s16) (*a - b) >= 0) {
            *a = b;
            return TRUE;
        }
    } else if (*a == b) {
        return TRUE;
    }
    return FALSE;
}

s8 func_020433e0(s8 *a) {
    if (*a != 0) {
        *a = *a - 1;
    }
    return *a;
}

u8 func_020433c8(u8 *a) {
    if (*a != 0) {
        *a = *a - 1;
    }
    return *a;
}

s16 func_020433b0(s16 *a) {
    if (*a != 0) {
        *a = *a - 1;
    }
    return *a;
}

u16 func_02043398(u16 *a) {
    if (*a != 0) {
        *a = *a - 1;
    }
    return *a;
}

u32 func_02043380(u32 *a) {
    if (*a != 0) {
        *a = *a - 1;
    }
    return *a;
}
