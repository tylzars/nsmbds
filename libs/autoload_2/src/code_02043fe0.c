#include "code_02043fe0.h"
#include "code_01ffc9dc.h"

extern u8 data_020391e8[];
extern u8 data_02039208[];

s32 func_01ffc9c0(s32 a, s32 b);
s32 func_02045e2c(Unk02043fe0 *a, s32 *b);
void func_02045fb8(Unk02043fe0 *a, Unk02043fe0 *b, s32 *c);
s32 func_02045e10(Unk02043fe0 *a);
void func_02045f14(Unk02043fe0 *a, s32 b);
s32 func_02045ddc(Unk02043fe0 *a, s32 *b);
s32 func_02045a40(Unk02044120 *a, Vec3 *b);
void func_02045b90(Unk02044120 *a, Unk02044120 *b, Vec3 *c);
void func_02045abc(Unk02044120 *a, s32 b);
s32 func_020459fc(Unk02044120 *a, Vec3 *b);

// non-matching: umull ip, r1, r3, r1 then adds r1, ip, r2 with no adc and ldr r0, [r0] after the str, not umull r3, r1, r3, r1, adds r2, r2, r3, adc r1, r1, r2 and mov r0, r1; size 0x28 vs 0x2c
u32 func_020442b0(u32 *a) {
    u64 x = (u64) *a * 0x19660d + 0x3c6ef35f;
    *a = (u32) x;
    return *a;
}

// non-matching: push {lr} / sub sp, sp, #4 frame and all four halfwords loaded before subtracting, not frameless loads in pairs
void func_02044280(Unk02044280 *a, Unk02044280 *b, Unk02044280 *c) {
    a->mUnk_0 = b->mUnk_0 - c->mUnk_0;
    a->mUnk_2 = b->mUnk_2 - c->mUnk_2;
}

s32 func_02044120(Unk02044120 *a, Unk02044120 *b, s32 c, s32 d, s32 e) {
    Unk02044120 f;
    Unk02044120 g;
    Vec3 *k;
    Vec3 *l;
    s32 h;
    s32 i;

    f.mUnk_0 = data_02039208;
    if (func_02045a40(a, &b->mUnk_4)) {
        func_02045b90(&g, a, &b->mUnk_4);
        f.mUnk_4.x = g.mUnk_4.x;
        f.mUnk_4.y = g.mUnk_4.y;
        f.mUnk_4.z = g.mUnk_4.z;
        g.mUnk_0 = data_02039208;
        h = VEC_Mag((Vec3 *) ((u8 *) &f + 4));
        if (h < e) {
            a->mUnk_4.x = b->mUnk_4.x;
            a->mUnk_4.y = b->mUnk_4.y;
            a->mUnk_4.z = b->mUnk_4.z;
        } else {
            i = (s32) (((s64) h * c + 0x800) >> 12);
            func_02045abc(&f, c);
            if (i != 0) {
                if (i > d) {
                    func_02045abc(&f, func_01ffc9c0(d, i));
                } else if (i < e) {
                    func_02045abc(&f, func_01ffc9c0(e, i));
                }
                k = (Vec3 *) a;
                if (a != 0) {
                    k = &a->mUnk_4;
                }
                l = (Vec3 *) a;
                if (a != 0) {
                    l = &a->mUnk_4;
                }
                VEC_Subtract(l, &f.mUnk_4, k);
            } else {
                a->mUnk_4.x = b->mUnk_4.x;
                a->mUnk_4.y = b->mUnk_4.y;
                a->mUnk_4.z = b->mUnk_4.z;
            }
        }
    }
    h = func_020459fc(a, &b->mUnk_4);
    f.mUnk_0 = data_02039208;
    return h;
}

s32 func_02043fe0(Unk02043fe0 *a, Unk02043fe0 *b, s32 c, s32 d, s32 e) {
    Unk02043fe0 f;
    Unk02043fe0 g;
    s32 h;
    s32 i;

    f.mUnk_0 = data_020391e8;
    if (func_02045e2c(a, &b->mUnk_4)) {
        func_02045fb8(&g, a, &b->mUnk_4);
        f.mUnk_4 = g.mUnk_4;
        f.mUnk_8 = g.mUnk_8;
        g.mUnk_0 = data_020391e8;
        h = func_02045e10(&f);
        if (h < e) {
            a->mUnk_4 = b->mUnk_4;
            a->mUnk_8 = b->mUnk_8;
        } else {
            i = (s32) (((s64) h * c + 0x800) >> 12);
            func_02045f14(&f, c);
            if (i != 0) {
                if (i > d) {
                    func_02045f14(&f, func_01ffc9c0(d, i));
                } else if (i < e) {
                    func_02045f14(&f, func_01ffc9c0(e, i));
                }
                a->mUnk_4 -= f.mUnk_4;
                a->mUnk_8 -= f.mUnk_8;
            } else {
                a->mUnk_4 = b->mUnk_4;
                a->mUnk_8 = b->mUnk_8;
            }
        }
    }
    h = func_02045ddc(a, &b->mUnk_4);
    f.mUnk_0 = data_020391e8;
    return h;
}
