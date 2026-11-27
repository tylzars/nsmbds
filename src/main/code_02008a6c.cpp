#include "main/code_02008a6c.h"

void func_02009510(u32 p) {
    BOOL t;

    if (func_02009560(p)) {
        return;
    }
    t = SYSTEM_WORK->mWmBootBuf.mBootType == 2;
    if (t) {
        func_020651b8();
    } else {
        func_020045ec();
    }
}

void func_020094b8(s32 a) {
    Unk02085d0c *v1;
    u32 i;
    Unk02085d0c *p;

    v1 = 0;
    p = data_02085d0c;
    for (i = 0; i < 16; i++, p++) {
        if (p->mUnk_00 == a) {
            p->mUnk_0c--;
            v1 = p;
        }
    }
    if (v1 == 0) {
        func_020045ec();
    }
}

void func_02009484(void) {
    u32 i;
    Unk02085d0c *p;

    p = data_02085d0c;
    for (i = 0; i < 16; i++, p++) {
        p->mUnk_00 = -1;
        p->mUnk_04 = 0;
        p->mUnk_08 = 0;
    }
}

u32 func_02009478(u32 *a) {
    return *a >> 8;
}

void func_02009424(void) {
    if (func_02046c88() != 0) {
        func_0206a7a8(-1);
    } else {
        func_0206a7a8(2);
    }
    data_02085d08 = func_02069c50(data_0203ab54, 3);
    func_02009484();
    func_0200984c();
}

BOOL func_02009410(u16 a) {
    data_02085d00 = a;
    return 1;
}

void func_020093f8(s32 a, s32 b) {
    if (a == 1) {
        data_02085d04 = b - 1;
    }
}

// non-matching: after the final cmp r0, #32768 the C has `lslcs r0, r0, #16`, `lsrcs r0, r0, #16` and `bxcs lr` before `ldr r1, [pc, #24]`, not `ldrcc r1, [pc, #32]` with ldrshcc, addcc, lslcc and lsrcc and one bx lr; size 0x68 vs 0x64
u16 func_02009394(u32 a) {
    BOOL t;

    if (a & 0xffff0000) {
        t = data_02085a84 != 0;
        if (t) {
            a >>= 16;
        } else {
            a &= 0xffff;
        }
    }
    return a < 0x8000 ? (u16) (data_02085d04 + a) : (u16) a;
}

u16 func_0200936c(u32 a) {
    FSFileID id;

    func_02008648(&id, (const u8 *) a);
    return id.mFileId;
}

void *func_020092b0(u32 a, u32 b, s32 c, s32 d) {
    FSFile f;
    void *r;
    void *m;
    void *p;
    u32 s;
    u32 n;

    r = 0;
    FS_InitFile(&f);
    func_020085e4(&f, (const u8 *) b);
    s = f.mProp.w.mUnk_08 - f.mProp.w.mUnk_04;
    n = (s + 15) & ~15;
    m = func_02044b3c(c, n + 0x70, d);
    p = (u8 *) m + 0x70;
    func_02007684(p, n);
    if (s == func_020085ac(&f, p, s) && func_02056aec((struct Unk02056940 *) m, (const u8 *) a, p)) {
        r = m;
    } else {
        func_02044b20(c, m);
    }
    FS_CloseFile(&f);
    return r;
}

void func_02009288(void *a, s32 b) {
    func_02056ac4((struct Unk02056940 *) a);
    func_02044b20(b, a);
}

BOOL func_020091a4(u32 a, s32 b, s32 c) {
    Unk0203a6c0 *p;
    void *m;
    s32 k;

    p = &data_0203a6c0[a];
    if (c == 0) {
        c = data_0208b730;
    }
    if (p->mUnk_14 != 0) {
        p->mUnk_04 = c;
        m = func_02044b3c(p->mUnk_04, 0x70, 16);
        if (func_02056aec((struct Unk02056940 *) m, (const u8 *) p->mUnk_0c, (void *) p->mUnk_14)) {
            p->mUnk_00 = m;
        } else {
            func_02044b20(p->mUnk_04, m);
            p->mUnk_04 = 0;
            return 0;
        }
        return 1;
    }
    if (p->mUnk_00 == 0) {
        if (b <= 0) {
            k = -16;
        } else {
            k = 16;
        }
        p->mUnk_04 = c;
        func_0206a230(data_0203ab48);
        p->mUnk_00 = func_020092b0(p->mUnk_0c, p->mUnk_10, p->mUnk_04, k);
    }
    return p->mUnk_00 != 0;
}

BOOL func_02009190(u32 a, s32 b) {
    return func_020091a4(a, 0, b);
}

BOOL func_0200917c(u32 a, s32 b) {
    return func_020091a4(a, 1, b);
}

BOOL func_02009134(s32 *a, s32 b, s32 c) {
    while (*a != '/') {
        if (!func_020091a4(*a, b, c)) {
            return 0;
        }
        a++;
    }
    return 1;
}

void func_020090f8(u32 a) {
    Unk0203a6c0 *p;

    p = &data_0203a6c0[a];
    if (p->mUnk_00 == 0) {
        return;
    }
    func_02009288(p->mUnk_00, p->mUnk_04);
    p->mUnk_00 = 0;
    p->mUnk_04 = 0;
}

void func_020090d0(s32 *a) {
    while (*a != '/') {
        func_020090f8(*a);
        a++;
    }
}

void func_02009084(void) {
    u32 i;
    Unk0203a6c0 *p;
    u32 z;

    p = data_0203a6c0;
    z = 0;
    for (i = 0; i < 48; i++, p++) {
        if (p->mUnk_14 == 0 && p->mUnk_00 != 0) {
            func_02009288(p->mUnk_00, p->mUnk_04);
            p->mUnk_00 = (void *) z;
        }
    }
}

BOOL func_0200902c(s32 *a, s32 *b, s32 c, s32 d) {
    while (*a != '/' && *b != '/' && *a == *b) {
        a++;
        b++;
    }
    func_020090d0(b);
    return func_02009134(a, c, d);
}

void func_02008ff4(void) {
    if (data_0203a2cc < 0) {
        return;
    }
    func_020090f8(data_0203a2cc);
    data_0203a2cc = -1;
}

void *func_02008f50(u32 a) {
    u32 i;
    Unk0203a6c0 *p;

    if (a < 0x8000) {
        return 0;
    }
    p = data_0203a6c0;
    for (i = 0; i < 48; i++, p++) {
        if (p->mUnk_08 <= a && a < p->mUnk_0a) {
            if (p->mUnk_00 == 0) {
                if (func_02009190(i, 0)) {
                    data_0203a2cc = i;
                }
                if (p->mUnk_00 == 0) {
                    func_020045ec();
                    return 0;
                }
            }
            return func_02056a9c((struct Unk02056940 *) p->mUnk_00, a - p->mUnk_08);
        }
    }
    func_020045ec();
    return 0;
}

BOOL func_02008e54(FSFile *a, u32 b) {
    BOOL r;
    u32 i;
    Unk0203a6c0 *p;
    FSFileID id;

    r = 0;
    FS_InitFile(a);
    if (b < 0x8000) {
        id = func_02008e2c(b);
        r = func_0200860c(a, id);
    } else {
        p = data_0203a6c0;
        for (i = 0; i < 48; i++, p++) {
            if (p->mUnk_08 <= b && b < p->mUnk_0a) {
                if (p->mUnk_00 == 0) {
                    if (func_02009190(i, 0)) {
                        data_0203a2cc = i;
                    }
                    if (p->mUnk_00 == 0) {
                        func_020045ec();
                        return 0;
                    }
                }
                r = func_02056a5c(a, (struct Unk02056940 *) p->mUnk_00, b - p->mUnk_08);
                break;
            }
        }
    }
    if (r == 0) {
        func_020045ec();
    }
    return r;
}

FSFileID func_02008e2c(u32 a) {
    FSFileID id;

    id.mArc = data_02085d08;
    id.mFileId = a;
    return id;
}

BOOL func_02008e00(void *a) {
    return func_0207d2a4((const u8 *) a, data_0203ab40, 4) == 0;
}

s32 func_02008d80(FSFile *a, void *b, u32 c) {
    u32 n;
    s32 r;

    n = a->mProp.w.mUnk_08 - a->mProp.w.mUnk_04;
    if (n > c) {
        n = c;
    }
    func_02007684(b, n);
    r = func_020085ac(a, b, n);
    FS_CloseFile(a);
    func_02008ff4();
    if (n != r) {
        return 0;
    }
    func_02008e00(b);
    func_0200765c(b, n);
    return n;
}

s32 func_02008d14(FSFileID a, void *b, u32 c) {
    FSFile f;

    FS_InitFile(&f);
    if (!func_0200860c(&f, a)) {
        func_020045ec();
        return 0;
    }
    return func_02008d80(&f, b, c);
}

s32 func_02008cd8(u32 a, void *b, u32 c) {
    FSFileID id;

    func_02008648(&id, (const u8 *) a);
    return func_02008d14(id, b, c);
}

// non-matching: after the func_020085ac call in the while loop the C has `mvn r1, #0` then `cmp r0, r1`, not `mov r2, r0`, `mvn r0, #0` and `cmp r2, r0`; size 0x268 vs 0x26c
void *func_02008a6c(FSFile *a, s32 b) {
    void *r;
    s32 h;
    void *m;
    s32 g;
    u32 n;
    u32 v1[2];
    s32 s;
    s32 t;
    MIUncompContextLZ ctx;
    s32 z;
    MIUncompContextLZ *c;
    s32 q;

    r = 0;
    h = 0;
    g = data_0208b730;
    if (r == 0) {
        h = data_0208b72c;
    }
    n = a->mProp.w.mUnk_08 - a->mProp.w.mUnk_04;
    if (n < 8) {
        r = func_02044b3c(h, n, 4);
        if (r != 0) {
            func_020085ac(a, r, n);
        }
    } else if (func_020085ac(a, v1, 8) != -1) {
        if (v1[0] == 0x37375a4c || v1[0] == 0x4c5a3737) {
            s = v1[1] >> 8;
            r = func_02044b3c(h, s, 4);
            if (r != 0) {
                t = func_02044b78((struct Unk02044ba0 *) g, 0);
                func_02044b78((struct Unk02044ba0 *) g, t & ~0x4000);
                m = func_02044b3c(g, n - 4, -4);
                if (m != 0) {
                    MI_CpuCopy8(&v1[1], m, 4);
                    func_02065c50();
                    func_02065c7c();
                    if (func_020085ac(a, (u8 *) m + 4, n - 8) != -1) {
                        func_020671c4(m, r);
                    }
                } else {
                    z = func_02044ea4((struct Unk02044cc8 *) g, -4);
                    m = func_02044b3c(g, z, -4);
                    if (m != 0) {
                        MI_InitUncompContextLZ(&ctx, (u8 *) r, (MICompressionHeader *) &v1[1]);
                        c = &ctx;
                        while ((q = func_020085ac(a, m, z)) != -1 && func_020673bc(c, m) != 0) {
                        }
                    }
                }
                if (m != 0) {
                    func_02044b20(g, m);
                }
                func_02044b78((struct Unk02044ba0 *) g, t);
                n = s;
            }
        } else {
            r = func_02044b3c(h, n, 4);
            if (r != 0) {
                MI_CpuCopy8(v1, r, 8);
                func_020085ac(a, (u8 *) r + 8, n - 8);
            }
        }
    }
    if (a->mError != 0 && r != 0) {
        func_02044b20(h, r);
        r = 0;
    }
    FS_CloseFile(a);
    func_02008ff4();
    if (b != 0) {
        func_0200765c(r, n);
    }
    return r;
}
