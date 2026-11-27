#include "main/code_02017a90.h"

UnkStruct_02018160::UnkStruct_02018160() {
}

UnkStruct_02018160::~UnkStruct_02018160() {
}

void UnkStruct_02018160::func_02018170(u32 a) {
    u32 n = func_v6();
    MI_CpuFill8(func_v7(), 0, n);
    mUnk_24[0] = a;
    mUnk_24[1] = 0;
}

u32 UnkStruct_02018160::func_v6() {
    return 4;
}

u8 *UnkStruct_02018160::func_v7() {
    return (u8 *) mUnk_24;
}

UnkStruct_02018114::UnkStruct_02018114() {
    mUnk_04 = 0;
    mUnk_08 = data_020848dc;
    mUnk_98 = 0;
    mUnk_9c = 0;
    mUnk_a0 = 0;
    mUnk_a4 = 0;
    mUnk_a8 = -1;
    mUnk_ac = -1;
}

UnkStruct_02018114::~UnkStruct_02018114() {
}

void UnkStruct_02018114::func_020180c0(s32 a) {
    mUnk_04 = func_020087f0(func_02017190(a));
    func_0201803c();
}

void UnkStruct_02018114::func_020180a4() {
    func_020087c0(mUnk_04);
    mUnk_04 = 0;
}

void UnkStruct_02018114::func_02018060() {
    if (mUnk_08) {
        (this->*mUnk_08)();
    }
}

void UnkStruct_02018114::func_0201803c() {
    mUnk_08 = data_020848dc;
    ((UnkStruct_02017768 *) this)->func_02017768();
}

void UnkStruct_02018114::func_02017ff8(s32 *a) {
    func_02015874(func_02014a9c(), 0, (UnkVt *) data_0208adcc);
    ((UnkStruct_02017768 *) this)->func_020179a0(a, 0xe34, 1);
}

// non-matching: the 0x6602000 and 0x6602e00 arguments of the two func_0201596c calls are `ldr r1, [pc, #368]` and `ldr r1, [pc, #200]`, not `mov r1, #106954752` followed by `add r1, r1, #8192` and `add r1, r1, #11776`; 85 words differ
void UnkStruct_02018114::func_02017e2c(u32 b, u32 c) {
    s32 v;
    s32 w;
    Unk02015258 *p;

    mUnk_08 = data_0203c2bc;
    ((UnkStruct_02017768 *) this)->func_02017768();
    v = 0;
    p = func_0201596c(func_02014a9c(), 0x6602000, 0x1c, 4, mUnk_04, &v);
    if (p != NULL) {
        func_020161d8(p, data_02026698, 4);
        p->mUnk_152 = func_02017740(0x20, func_020161b0(p), 0);
        p->mUnk_148 = 1;
        if (b != 0 && c != 0) {
            p->mUnk_14c[0] = 0xd;
        } else {
            p->mUnk_14c[0] = 0xb;
        }
        ((UnkStruct_02017768 *) this)->func_020175c0(data_02026698, 4, (Unk020148b4B *) mUnk_10, 0x100, (u16) b, 0);
    }
    w = 1;
    p = func_0201596c(func_02014a9c(), 0x6602e00, 0x1c, 4, mUnk_04, &w);
    if (p != NULL) {
        func_020161d8(p, data_02026698, 4);
        p->mUnk_152 = func_02017740(0x20, func_020161b0(p), 0);
        p->mUnk_148 = 1;
        if (b == 0 && c != 0) {
            p->mUnk_14c[0] = 0xd;
        } else {
            p->mUnk_14c[0] = 0xb;
        }
        ((UnkStruct_02017768 *) this)->func_020175c0(data_02026698, 4, (Unk020148b4B *) &mUnk_10[4], 0x170, (u16) (b ? 0 : 1), 0);
    }
    mUnk_98 = 0;
    mUnk_9c = 0;
    mUnk_a0 = 0;
    mUnk_a4 = 0;
}

void UnkStruct_02018114::func_02017e14(s32 *a) {
    ((UnkStruct_02017768 *) this)->func_020179a0(a, 0xeb8, 0);
}

// non-matching: the two address arguments are each one `ldr r1, [pc, #272]` / `ldr r1, [pc, #156]`, not an ldr followed by `add r1, r1, #104857600`; size 0x17c vs 0x184
void UnkStruct_02018114::func_02017c90(s32 a, s32 b, s32 c, s32 d) {
    UnkStruct_020148b4 *r;
    s32 v8;
    s32 v12;
    Unk02015258 *p;

    mUnk_08 = data_0203c2b4;
    ((UnkStruct_02017768 *) this)->func_02017768();
    r = func_02014a9c();
    v8 = 0x13;
    p = func_0201596c(r, 0x6400000 + 0x1d700, 0x12, 2, mUnk_04, &v8);
    if (p != NULL) {
        func_020161d8(p, data_020266f8, 5);
        p->mUnk_152 = func_02017740(0x10, func_020161b0(p), 0);
        p->mUnk_148 = 0;
        func_020148b4(data_020266f8, 5, (Unk020148b4B *) mUnk_10, 0xeb8, 0, 0);
    }
    v12 = 0x14;
    func_02015874(r, 0, (UnkVt *) data_0208adcc);
    p = func_0201596c(r, 0x6400000 + 0x1db80, 0x12, 2, mUnk_04, &v12);
    if (p != NULL) {
        func_020161d8(p, data_020266f8, 5);
        p->mUnk_152 = func_02017740(0x10, func_020161b0(p), 0);
        p->mUnk_148 = 0;
        func_020148b4(data_020266f8, 5, (Unk020148b4B *) &mUnk_10[5], 0xedc, 0, 0);
    }
    mUnk_98 = a;
    mUnk_9c = b;
    mUnk_a0 = c;
    mUnk_a4 = d;
}

// non-matching: this is in r6 and a in r7 (`mov r6, r0`, `mov r7, r1`), not r7 and r6; the address argument is `ldr r1, [pc, #132]`, not `mov r1, #106954752` followed by `add r1, r1, #12288`; 35 words differ
void UnkStruct_02018114::func_02017bc4(s32 *a, s32 b, s32 c) {
    Unk02015258 *p;

    mUnk_08 = data_0203c2cc;
    ((UnkStruct_02017768 *) this)->func_02017768();
    p = func_0201596c(func_02014a9c(), 0x6603000, 0x20, 4, mUnk_04, a);
    if (p != NULL) {
        func_020161d8(p, data_020266c8, 4);
        p->mUnk_152 = func_02017740(0x20, func_020161b0(p), 0);
        p->mUnk_148 = 1;
        ((UnkStruct_02017768 *) this)->func_020175c0(data_020266c8, 4, (Unk020148b4B *) mUnk_10, 0x180, 0, 0);
    }
    mUnk_98 = b;
    mUnk_9c = c;
}

void UnkStruct_02018114::func_02017bb0(s32 *a) {
    ((UnkStruct_02017768 *) this)->func_020179a0(a, 0, 0);
}

void UnkStruct_02018114::func_02017b94() {
    mUnk_a8 = 4;
    mUnk_ac = 8;
    func_02017a90();
}

// non-matching: `ldr r1, [pc, #96]` comes after `str r0, [sp, #4]`, not before `mov r2, #2` as `ldr r1, [pc, #108]` followed by `add r1, r1, #104857600`; size 0x100 vs 0x104
void UnkStruct_02018114::func_02017a90() {
    if (mUnk_a8 < 0) {
        return;
    }
    mUnk_a8++;
    if (mUnk_a8 < 4) {
        return;
    }
    mUnk_a8 = 0;
    mUnk_ac++;
    if (mUnk_ac >= 8) {
        mUnk_ac = 0;
    }
    u32 s = mUnk_ac + 0xe020;
    UnkStruct_02018160 v;
    v.func_02018170(s);
    UnkStruct_020148b4 *r = func_02014a9c();
    Unk02015258 *p = func_020158e4(r, 0x6400000 + 0x1c600, 2, 2, (UnkVt *) &v, func_02014ab4());
    if (p != NULL) {
        func_020161d8(p, data_0202668c, 1);
        p->mUnk_14c[0] = 0xd;
        p->mUnk_153 = 0;
        func_020148b4(data_0202668c, 1, (Unk020148b4B *) &mUnk_90, 0xe30, 2, 0);
    }
}
