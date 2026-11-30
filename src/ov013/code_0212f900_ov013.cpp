#include "ov013/code_0212f900.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

BOOL UnkStruct_021388a8::func_ov013_02130e34() {
    return func_020433f8((s16 *) &mUnk_ad2, -0x800, 0x400);
}

static inline BOOL func_ov013_02130c78_inline(Unk0212f900A *a, Unk0212f900A *b) {
    BOOL r = 1;
    if (a->mUnk_00 == b->mUnk_00) {
        if (a->mUnk_04 == b->mUnk_04 || a->mUnk_00 == 0) {
            r = 0;
        }
    }
    return r == 0;
}

// non-matching: size, frame: `mov ip, #1` before `ldr r1, [r4, #2528]` with the flag tested by `cmp ip, #0`, not `mov r3, #1` after
// `cmp r2, r3` with the flag tested by `cmp r3, #0`; size 0x1b0 vs 0x1bc
BOOL UnkStruct_021388a8::func_ov013_02130c78() {
    if (mUnk_ada != 0) {
        mUnk_ada--;
        mUnk_ada &= 3;
        if (mUnk_ada == 0) {
            mUnk_ad7 ^= 1;
        }
    }
    if (mUnk_ac6 != 0) {
        mUnk_ac6--;
    }
    if (mUnk_ab5 == 0) {
        (this->*mUnk_a28)();
        func_ov000_020a46bc((UnkStruct_020a4820 *) mUnk_b9c);
    }
    if (mUnk_ac4 != 0) {
        func_ov010_020fa838(mUnk_5c.mUnk_04);
    }
    Unk0212f900A t = data_ov013_0213b760;
    if (!func_ov013_02130c78_inline(&mUnk_9e0, &t) && mUnk_ab5 != 2) {
        UnkStruct_02039208 v;
        v.mUnk_04 = mUnk_a6c.mUnk_04;
        v.mUnk_08 = mUnk_a6c.mUnk_08 - 0x8000;
        v.mUnk_0c = mUnk_a6c.mUnk_0c;
        {
            UnkStruct_02039208 w = v;
            func_0202004c((Unk0202004c *) &w);
        }
        func_0202002c(1);
    }
    func_ov013_02137398(this, 0);
    if (mUnk_ade >= 0) {
        mUnk_ade--;
        func_ov013_021379bc(this);
    }
    return 1;
}

BOOL UnkStruct_021388a8::func_ov013_02130c24() {
    if (mUnk_9e8 == 0) {
        return 1;
    }
    (this->*mUnk_9e8)();
    return 1;
}

// non-matching: regs, sched: `str r5, [sp, #16]` comes before `ldrh r5, [r4, #160]`, not after the `strh ip, [sp, #24]` store; the
// halfwords at [r4, #160], [r4, #162] and [r4, #164] load into r5, not lr, ip and ip; 7 words differ
void UnkStruct_021388a8::func_ov013_02130ae4() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r;
    r.mUnk_04 = *(u16 *) ((u8 *) this + 0xa0);
    r.mUnk_06 = *(u16 *) ((u8 *) this + 0xa2);
    r.mUnk_08 = *(u16 *) ((u8 *) this + 0xa4);
    func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_ad7 != 0) {
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_f0);
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_f0);
    }
    func_ov013_02131114(this);
    if (mUnk_a6a & 2) {
        func_ov013_0213108c(this);
    }
    if (mUnk_a6a & 4) {
        func_ov013_02131048(this);
    }
}

// non-matching: regs, sched: `str r5, [sp, #16]` comes before `ldrh r5, [r4, #160]`, not after the `strh ip, [sp, #24]` store; the
// halfwords at [r4, #160], [r4, #162] and [r4, #164] load into r5, not lr, ip and ip; 7 words differ
void UnkStruct_021388a8::func_ov013_02130a14() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r;
    r.mUnk_04 = *(u16 *) ((u8 *) this + 0xa0);
    r.mUnk_06 = *(u16 *) ((u8 *) this + 0xa2);
    r.mUnk_08 = *(u16 *) ((u8 *) this + 0xa4);
    func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    mUnk_4b8.mUnk_60 = data_0208b6e8;
    UnkStruct_020194e0 *p = &mUnk_4b8;
    p->func_v3((Vec3 *) &mUnk_f0);
}

// non-matching: regs, sched: `str r5, [sp, #16]` comes before `ldrh r5, [r4, #160]`, not after the `strh ip, [sp, #24]` store; the
// halfwords at [r4, #160], [r4, #162] and [r4, #164] load into r5, not lr, ip and ip; 7 words differ
void UnkStruct_021388a8::func_ov013_021308bc() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r;
    r.mUnk_04 = *(u16 *) ((u8 *) this + 0xa0);
    r.mUnk_06 = *(u16 *) ((u8 *) this + 0xa2);
    r.mUnk_08 = *(u16 *) ((u8 *) this + 0xa4);
    func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_ad7 != 0) {
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_f0);
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_f0);
    }
    func_ov013_02131114(this);
    if (mUnk_a6a & 1) {
        func_ov013_021310d0(this);
    }
    if (mUnk_a6a & 2) {
        func_ov013_0213108c(this);
    }
    if (mUnk_a6a & 4) {
        func_ov013_02131048(this);
    }
}

// non-matching: regs, sched: `str r5, [sp, #16]` comes before `ldrh r5, [r4, #160]`, not after the `strh ip, [sp, #24]` store; the
// halfwords at [r4, #160], [r4, #162] and [r4, #164] load into r5, not lr, ip and ip; 7 words differ
void UnkStruct_021388a8::func_ov013_0213077c() {
    UnkStruct_02039208 v = mUnk_5c;
    UnkStruct_020391f8 r;
    r.mUnk_04 = *(u16 *) ((u8 *) this + 0xa0);
    r.mUnk_06 = *(u16 *) ((u8 *) this + 0xa2);
    r.mUnk_08 = *(u16 *) ((u8 *) this + 0xa4);
    func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    if (mUnk_ad7 != 0) {
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 1);
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_f0);
        func_02059e90((Unk0205a094 *) mUnk_3f4.mUnk_58, 0);
    } else {
        UnkStruct_02018fb8 *p = &mUnk_3f4;
        p->func_v3((Vec3 *) &mUnk_f0);
    }
    func_ov013_02131114(this);
    if (mUnk_a6a & 2) {
        func_ov013_0213108c(this);
    }
    if (mUnk_a6a & 4) {
        func_ov013_02131048(this);
    }
}

void UnkStruct_021388a8::func_ov013_02130718(UnkStruct_02039208 *a, s8 *b, s32 c) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (i >= c) {
            mUnk_8c0[i].func_ov013_0212fc40(a, -1);
        } else {
            mUnk_8c0[i].func_ov013_0212fc40(a, b[i]);
        }
    }
}

void UnkStruct_021388a8::func_ov013_021306e8() {
    s32 i;
    for (i = 0; i < 8; i++) {
        mUnk_8c0[i].func_ov013_0212fb14(mUnk_560);
    }
}

void func_ov013_021305ec(Unk02021108A *a) {
    s32 r1;
    s32 r7;
    Unk02021108C *r4 = a->mUnk_b4;
    Unk02021108D *d = a->mUnk_04;
    MtxFx43 m;
    MtxFx43 n;
    if ((a->mUnk_08 & 0x10) != 0) {
        r1 = a->mUnk_ae;
    } else {
        r1 = -1;
    }
    UnkStruct_021388a8 *p = (UnkStruct_021388a8 *) d->mUnk_2c;
    if (p->mUnk_ad1 == 0) {
        return;
    }
    if (r1 != 14) {
        return;
    }
    r7 = p->mUnk_ad2;
    *(u32 *) r4 &= ~2;
    func_01ffb720((const MtxFx33 *) &r4->mUnk_28, &m);
    s16 s = data_02080304[1];
    s16 c = data_02080304[0];
    func_01ffbc54(&n, c, s);
    MTX_Concat43(&m, &n, &m);
    func_01ffbc74(&n, c, s);
    MTX_Concat43(&m, &n, &m);
    s32 i = (r7 >> 4) * 2;
    func_01ffbc90(&n, data_02080304[i], data_02080304[i + 1]);
    MTX_Concat43(&m, &n, &m);
    func_0200b26c(m.mAxes.mElements, r4->mUnk_28.mAxes.mElements);
}

void UnkStruct_021388a8::func_ov013_021305a0() {
    u16 t[3] = {0, 0, 0};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 10, 0, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_02130540() {
    u16 t[3] = {data_ov013_0213b38c[0], data_ov013_0213b38c[1], data_ov013_0213b38c[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 4, 0, 0x800, 0);
}

// non-matching: frame, regs, sched: `strh r3, [sp, #16]`, `strh r5, [sp, #8]`, `strh r4, [sp, #10]` in that order, not [sp, #10], [sp,
// #16], [sp, #8]; `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #14` into r1, with `lsl ip, r2, #1` and `ldrh
// r2, [r1, ip]`, not `ldrsb r1, [r1, #104]` into r1 and `add r3, sp, #14` into r3 with `lsl r2, r1, #1` and `ldrh r1,
// [r3, r2]`; 11 words differ
void UnkStruct_021388a8::func_ov013_021304bc() {
    u16 t[3] = {data_ov013_0213b3dc[0], data_ov013_0213b3dc[1], data_ov013_0213b3dc[2]};
    u16 u[3] = {data_ov013_0213b39c[0], data_ov013_0213b39c[1], data_ov013_0213b39c[2]};
    s32 i = mUnk_a68;
    mUnk_3f4.func_02018fb8(t[i], 10, 0, u[i], 0);
}

void UnkStruct_021388a8::func_ov013_02130414() {
    u16 t[3] = {data_ov013_0213b3b4[0], data_ov013_0213b3b4[1], data_ov013_0213b3b4[2]};
    u16 u[3] = {data_ov013_0213b3e4[0], data_ov013_0213b3e4[1], data_ov013_0213b3e4[2]};
    s32 i = mUnk_a68;
    u32 n = mUnk_3f4.mUnk_90.func_0201fe88();
    mUnk_3f4.func_02018fb8(t[i], 10, 0, -u[i], (u16) (n - 1));
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_021303b0() {
    u16 t[3] = {data_ov013_0213b3cc[0], data_ov013_0213b3cc[1], data_ov013_0213b3cc[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 10, 0x40000000, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130368() {
    if (mUnk_a68 != 1) {
        return;
    }
    mUnk_3f4.func_02018fb8(0x10, 10, 0x40000000, 0xc00, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_02130304() {
    u16 t[3] = {data_ov013_0213b3bc[0], data_ov013_0213b3bc[1], data_ov013_0213b3bc[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 10, 0x40000000, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_021302a0() {
    u16 t[3] = {data_ov013_0213b3d4[0], data_ov013_0213b3d4[1], data_ov013_0213b3d4[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 4, 0x40000000, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_02130240() {
    u16 t[3] = {data_ov013_0213b35c[0], data_ov013_0213b35c[1], data_ov013_0213b35c[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 4, 0, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_021301dc() {
    u16 t[3] = {data_ov013_0213b394[0], data_ov013_0213b394[1], data_ov013_0213b394[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 4, 0x40000000, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_02130178() {
    u16 t[3] = {data_ov013_0213b36c[0], data_ov013_0213b36c[1], data_ov013_0213b36c[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 10, 0x40000000, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_02130114() {
    u16 t[3] = {data_ov013_0213b37c[0], data_ov013_0213b37c[1], data_ov013_0213b37c[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 4, 0x40000000, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_021300b4() {
    u16 t[3] = {data_ov013_0213b364[0], data_ov013_0213b364[1], data_ov013_0213b364[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 10, 0, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_02130054() {
    u16 t[3] = {data_ov013_0213b3ac[0], data_ov013_0213b3ac[1], data_ov013_0213b3ac[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 4, 0, 0x800, 0);
}

void UnkStruct_021388a8::func_ov013_02130010() {
    if (mUnk_a68 != 0) {
        return;
    }
    mUnk_3f4.func_02018fb8(12, 4, 0, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_0212ffac() {
    u16 t[3] = {data_ov013_0213b374[0], data_ov013_0213b374[1], data_ov013_0213b374[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 10, 0x40000000, 0x800, 0);
}

// non-matching: regs: `ldrsb r3, [r1, #104]` loads into r3 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r3]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r3, sp, #8` into r3 with `ldrh r1, [r3, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_0212ff4c() {
    u16 t[3] = {data_ov013_0213b384[0], data_ov013_0213b384[1], data_ov013_0213b384[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 0, 0x40000000, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_0212fee8() {
    u16 t[3] = {data_ov013_0213b3a4[0], data_ov013_0213b3a4[1], data_ov013_0213b3a4[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 10, 0x40000000, 0x800, 0);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_0212fe84() {
    u16 t[3] = {data_ov013_0213b3c4[0], data_ov013_0213b3c4[1], data_ov013_0213b3c4[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 0, 0x40000000, 0x800, 0x22);
}

// non-matching: regs: `ldrsb r2, [r1, #104]` loads into r2 and `add r1, sp, #8` into r1, with `ldrh r1, [r1, r2]`, not `ldrsb
// r1, [r1, #104]` into r1 and `add r2, sp, #8` into r2 with `ldrh r1, [r2, r1]`; 4 words differ
void UnkStruct_021388a8::func_ov013_0212fe20() {
    u16 t[3] = {data_ov013_0213b3ec[0], data_ov013_0213b3ec[1], data_ov013_0213b3ec[2]};
    mUnk_3f4.func_02018fb8(t[mUnk_a68], 10, 0x40000000, 0x1000, 0);
}

s32 UnkStruct_021388a8::func_ov013_0212fdcc() {
    Unk0213b54c t = data_ov013_0213b55c;
    s32 v1 = mUnk_9c.mUnk_06 < 0;
    return mUnk_5c.mUnk_04 + t.mUnk_00[mUnk_a69][v1];
}

s32 UnkStruct_021388a8::func_ov013_0212fd78() {
    Unk0213b54c t = data_ov013_0213b54c;
    s32 v1 = mUnk_9c.mUnk_06 < 0;
    return mUnk_5c.mUnk_04 + t.mUnk_00[mUnk_a69][v1];
}

void UnkStruct_021388a8::func_ov013_0212fce8(UnkStruct_02039208 *a, u32 b, u32 c) {
    Unk0212fce8A *p;
    u32 i;
    Unk02021bf0 *r = func_02022a04(b);
    if (r == 0) {
        return;
    }
    p = (Unk0212fce8A *) r->mUnk_08;
    i = 0;
    if (p == 0) {
        return;
    }
    do {
        s32 x1 = p->mUnk_08;
        s32 x2 = p->mUnk_38;
        s32 y1 = p->mUnk_0c;
        s32 y2 = p->mUnk_3c;
        s32 z1 = p->mUnk_10;
        s32 z2 = p->mUnk_40;
        a->mUnk_04 = x1 + x2;
        a->mUnk_08 = y1 + y2;
        a->mUnk_0c = z1 + z2;
        i++;
        p = p->mUnk_00;
        a++;
        if (i >= c) {
            return;
        }
    } while (p != 0);
}

void UnkStruct_021388a8::func_ov013_0212fce4() {}

BOOL UnkStruct_021388a8::func_ov013_0212fcac() {
    func_ov000_020a4658(mUnk_aec);
    func_ov000_020a4658(mUnk_b9c);
    func_ov013_0213885c(2);
    return 1;
}

void UnkStruct_0212fae0::func_ov013_0212fc40(UnkStruct_02039208 *a, s32 b) {
    u32 r = func_0200e6f4();
    mUnk_00 = b;
    mUnk_04.mUnk_04 = 0;
    mUnk_04.mUnk_06 = 0;
    mUnk_04.mUnk_08 = (((r & 0x7fff) * 0x7fff >> 15) & 15) * 0x1000 - 0x8000;
    mUnk_10 = 0x300;
    mUnk_14.mUnk_04 = a->mUnk_04;
    mUnk_14.mUnk_08 = a->mUnk_08;
    mUnk_14.mUnk_0c = a->mUnk_0c;
}

void UnkStruct_0212fae0::func_ov013_0212fc14(UnkStruct_02039208 *a) {
    mUnk_14.mUnk_04 = a->mUnk_04;
    mUnk_14.mUnk_08 = a->mUnk_08;
    mUnk_14.mUnk_0c = a->mUnk_0c;
    mUnk_04.mUnk_08 += mUnk_10;
}

// non-matching: size, frame: push {r4, r5, r6, lr} and `pop {r4, r5, r6, pc}` with no r7 and r8, not push {r4, r5, r6, r7, r8, lr};
// `ldr r1, [r0, #24]`, `ldr r2, [r0, #28]` and `ldr r3, [r0, #32]`, not `add r3, r0, #20` with `ldr r1, [r3, #4]`;
// `ldrh lr, [r0, #8]` loads into lr, not `ldrh r7, [r0, #8]` into r7 and `ldrh r6, [r0, #10]` into r6; `str r6, [sp,
// #28]`, not `str r8, [sp, #28]`; size 0xfc vs 0x100
void UnkStruct_0212fae0::func_ov013_0212fb14(UnkStruct_02019948 *a) {
    s32 i = mUnk_00;
    if (i < 0 || i >= 6) {
        return;
    }
    UnkStruct_02039208 v = mUnk_14;
    UnkStruct_020391f8 r;
    r.mUnk_04 = *(u16 *) ((u8 *) this + 8);
    r.mUnk_06 = *(u16 *) ((u8 *) this + 10);
    r.mUnk_08 = *(u16 *) ((u8 *) this + 12);
    UnkStruct_02039208 s;
    s.mUnk_04 = 0x1000;
    s.mUnk_08 = 0x1000;
    s.mUnk_0c = 0x1000;
    func_02044814(&data_0208b6e8, v.mUnk_04, v.mUnk_08, v.mUnk_0c);
    func_020448e0(&data_0208b6e8, r.mUnk_04, r.mUnk_06, r.mUnk_08);
    a[i].mUnk_60 = data_0208b6e8;
    a[i].func_v3((Vec3 *) &s.mUnk_04);
}

void UnkStruct_021388a8::func_ov013_0212fb04() {
    mUnk_3f4.func_02019138();
}

s32 UnkStruct_021388a8::func_ov013_0212fafc() {
    return 0;
}

UnkStruct_0212fae0::~UnkStruct_0212fae0() {}

UnkStruct_021388a8::~UnkStruct_021388a8() {
    func_ov000_020ab110(&mUnk_c4c);
    func_ov000_020a484c(mUnk_b9c);
    func_ov000_020a484c(mUnk_aec);
}
