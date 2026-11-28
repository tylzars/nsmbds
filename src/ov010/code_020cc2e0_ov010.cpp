#include "ov010/code_020cc2e0_ov010.h"

void UnkStruct_020cc2e0B::func_ov010_020cc2e0() {
    mUnk_484 = -0x100;
    mUnk_48a = 1;
}

void UnkStruct_020cc2e0B::func_ov010_020cc2f8() {
    (this->*mUnk_470)();
}

// non-matching: the second expression ends in lsl r1, r2, #3, sub r0, r1, r0, sub r0, r6, r0, not rsb r3, r6, #0 before
// it and rsb r0, r0, #0, add r0, r0, r1 after it; lsl r3, r0, #1 and ldr r1, [sp, #32] where the target has lsl r1, r0,
// #1 and ldr r0, [sp, #32]; size 0xd0 vs 0xd4
void UnkStruct_020cc2e0B::func_ov010_020cc32c(s32 *a, s32 *b, u16 *c, s32 d) {
    Unk020cc4cc *p = mUnk_10;
    u16 r = func_01ffcedc(p[30].mUnk_10 - p[25].mUnk_10, p[25].mUnk_14 - p[30].mUnk_14);
    *c = r;
    s32 i = r >> 4;
    s32 s = data_02080304[i * 2];
    s32 k = data_02080304[i * 2 + 1];
    *a = ((p[30].mUnk_10 + p[30].mUnk_04) >> 1) + (MUL_FIXED12_ROUNDED(d, s) << 3) + mUnk_04;
    s32 w = -p[30].mUnk_14;
    *b = -(w + (MUL_FIXED12_ROUNDED(d, k) << 3)) + mUnk_08;
}

void UnkStruct_020cc2e0B::func_ov010_020cc400() {
    func_ov010_020cca2c();
    func_ov010_020cc6b0();
    func_ov010_020cc664();
}

void UnkStruct_020cc2e0B::func_ov010_020cc420(UnkStruct_02039208 *a, u8 b) {
    mUnk_489 = b;
    s32 y = a->mUnk_08 + 0x78000;
    s32 z = a->mUnk_0c;
    s32 x = a->mUnk_04;
    mUnk_04 = x;
    mUnk_08 = y;
    mUnk_0c = z;
    func_02066e98(0, (u32 *) mUnk_2f8, 0x7c);
    func_02066e98(0, (u32 *) mUnk_374, 0x7c);
    func_02066e98(0, (u32 *) mUnk_3f0, 0x7c);
    mUnk_46c = 0;
    mUnk_478 = 0x1000;
    mUnk_484 = 0;
    mUnk_47c = 0x1000;
    mUnk_480 = 0x1000;
    mUnk_486 = 0x1000;
    mUnk_488 = 0;
    mUnk_48a = 1;
    func_ov010_020cc664();
    mUnk_470 = data_ov010_02123c00;
}

// non-matching: each pair of loads from [r2, #4]/[r2, #8], [r2, #8]/[r2, #4] and [r2, #16]/[r2, #20] is into ip and r3
// in the other order (ldr ip, [r2, #8] then ldr r3, [r2, #4], not ldr r3, [r2, #8] then ldr ip, [r2, #4]), with the
// lsl/asr/lsr temporaries swapped to match; 22 words differ (first +0x84)
void UnkStruct_020cc2e0B::func_ov010_020cc4cc() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    s32 z = mUnk_0c;
    s32 y = mUnk_08;
    s32 x = mUnk_04;
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_BEGIN_VTXS = 3;
    Unk020cc4cc *p = mUnk_10;
    s32 f = p->mUnk_08 + 0x80000;
    s32 g = p->mUnk_04;
    u16 h = (u16) ((f << 10) >> 16);
    reg_G3_VTX_16 = (u16) ((g << 10) >> 16) | (h << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = (u16) ((p->mUnk_10 << 10) >> 16) | (h << 16);
    Unk020cc4cc *e = p + 31;
    while (p < e) {
        s32 a = p->mUnk_04;
        s32 b = p->mUnk_08;
        reg_G3_VTX_XY = (u16) ((a << 10) >> 16) | ((u16) ((b << 10) >> 16) << 16);
        s32 c = p->mUnk_10;
        s32 d = p->mUnk_14;
        reg_G3_VTX_XY = (u16) ((c << 10) >> 16) | ((u16) ((d << 10) >> 16) << 16);
        p++;
    }
    reg_G3_END_VTXS = 0;
}

// non-matching: q in r4, not ip; a in ip, not lr; b in lr, not r4 (add r4, r0, #16, not add ip, r0, #16; sub lr, lr,
// ip, not sub r4, r4, lr); 11 words differ (first +0x4)
void UnkStruct_020cc2e0B::func_ov010_020cc664() {
    Unk020cc4cc *q = mUnk_10;
    s32 b = -0x78000;
    s32 a = mUnk_478;
    s32 *p = mUnk_2f8;
    Unk020cc4cc *e = q + 31;
    do {
        s32 v = *p++;
        q->mUnk_04 = v + 0x1000;
        q->mUnk_08 = b;
        q->mUnk_10 = v - 0x1000;
        q->mUnk_14 = b;
        q++;
        b -= a;
    } while (q < e);
}

// non-matching: in the first loop ldr r0, [r7] and sub r3, r0, r6 come before mvn sl, #19, not after the umull r5, r4,
// r6, sl; ldr r4, [sp] and add r4, r4, #4 after the first loop, not add r0, r0, #4 on the earlier ldr r0, [sp]; size
// 0x380 vs 0x37c
void UnkStruct_020cc2e0B::func_ov010_020cc6b0() {
    s32 *b = mUnk_374;
    s32 *c = mUnk_3f0;
    s32 *q = b + 1;
    s32 *e = b + 31;
    s32 *p = mUnk_2f8;
    do {
        s32 y = p[1];
        s32 x = p[0];
        *q = *q + MUL_FIXED12_ROUNDED(y, -20) + MUL_FIXED12_ROUNDED(x - y, 0xcc);
        q++;
        p++;
    } while (q < e);
    *c = 0;
    q = b + 1;
    e = b + 30;
    p = mUnk_2f8;
    s32 *r = c + 1;
    do {
        *q += MUL_FIXED12_ROUNDED(p[2] - p[1], 0xcc);
        *r = p[0] / 2 + p[2] / 2 - p[1];
        p++;
        q++;
        r++;
    } while (q < e);
    *r = p[0] - p[1];
    if (mUnk_46c != 0) {
        s32 m = MUL_FIXED12_ROUNDED(mUnk_46c, mUnk_478);
        s32 *s = b + 31;
        s32 g = 0;
        while (s > b + 22) {
            s32 h = data_02080304[(g >> 4) * 2 + 1];
            s--;
            s32 t = MUL_FIXED12_ROUNDED(m, h);
            s32 v = *s + t;
            if (t < 0) {
                if (t > v) {
                    v = t;
                }
            } else if (t < v) {
                v = t;
            }
            *s = v;
            g += 0x71c;
        }
    }
    s32 v1 = MUL_FIXED12_ROUNDED(mUnk_478, 0xcc);
    s32 k = 0xe66;
    s32 v2 = 0;
    p = mUnk_2f8;
    q = b + 1;
    r = c + 1;
    do {
        s32 t = MUL_FIXED12_ROUNDED(*q, k);
        if (t < 0) {
            if (p[1] < 0) {
                if (t < -v1) {
                    t = -v1;
                }
            }
        } else if (p[1] > 0) {
            if (t > v1) {
                t = v1;
            }
        }
        *q = t;
        p[1] = p[1] + t;
        v1 += MUL_FIXED12_ROUNDED(mUnk_478, 0xcc);
        p[1] = p[1] + MUL_FIXED12_ROUNDED(*r, 0x4cc);
        s32 d = p[0] - p[1];
        if (d < 0) {
            d = -d;
        }
        q++;
        k += 12;
        v2 += d;
        p++;
        r++;
    } while (q < b + 31);
    u16 n = func_01ffcedc(v2, mUnk_478 * 30);
    mUnk_486 = data_02080304[(n >> 4) * 2 + 1];
}

// non-matching: the sum of f and MUL_FIXED12_ROUNDED(mUnk_480 - e, 12) is in r4, not r6, and the umull with the 0xf85
// word uses r6, r5 where the target has r5, r4 (umull r6, r5, r4, r1, not umull r5, r4, r6, r1); 8 words differ (first
// +0xc8)
void UnkStruct_020cc2e0B::func_ov010_020cca2c() {
    s32 e, m;
    s32 f = mUnk_484;
    e = mUnk_47c + f;
    if (mUnk_489 != 0) {
        if (mUnk_48a == 2) {
            mUnk_48a = 0;
            mUnk_46c = 0;
        }
        m = mUnk_480;
        if (e > m) {
            f = MUL_FIXED12_ROUNDED(-f, 0xc00);
            e = m;
            if (mUnk_48a == 1) {
                mUnk_48a = 2;
                mUnk_46c = 0x400;
            }
        }
        f += 0x20;
    } else {
        m = f + MUL_FIXED12_ROUNDED(mUnk_480 - e, 12);
        f = MUL_FIXED12_ROUNDED(m, 0xf85);
    }
    mUnk_484 = f;
    mUnk_47c = e;
    mUnk_478 = MUL_FIXED12_ROUNDED(e, mUnk_486);
}

void UnkStruct_020ccb50::func_ov010_020ccb50() {
    mUnk_d8 = mUnk_d0 >> 1;
    mUnk_bc = data_ov010_02123c28;
}

UnkStruct_02039208 UnkStruct_020ccb50::func_ov010_020ccb78() {
    return ((UnkStruct_02039208(*)(UnkStruct_02039208 *, Vec3 *)) func_02045bdc)(&mUnk_ac, &mUnk_a0);
}

void UnkStruct_020ccb50::func_ov010_020ccb90() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    s32 z = mUnk_a0.z;
    s32 y = mUnk_a0.y;
    s32 x = mUnk_a0.x;
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_MTX_SCALE = 0x20000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_TEXIMAGE_PARAM = 0;
    (this->*mUnk_c4)();
}

void UnkStruct_020ccb50::func_ov010_020ccc4c() {
    (this->*mUnk_bc)();
}

void UnkStruct_020ccb50::func_ov010_020ccc80(UnkStruct_02039208 *a) {
    mUnk_a0.x = a->mUnk_04;
    mUnk_a0.y = a->mUnk_08;
    mUnk_a0.z = a->mUnk_0c;
    mUnk_ac.mUnk_04 = 0;
    mUnk_ac.mUnk_08 = 0;
    mUnk_ac.mUnk_0c = 0;
    mUnk_bc = data_ov010_02123c10;
    mUnk_c4 = data_ov010_02123c08;
    mUnk_cc = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_dc = 0;
    mUnk_de = 0;
    mUnk_e0 = 0;
    mUnk_e2 = 0;
}

// non-matching: rsb r1, r2, #16384 and mov r4, #16384 where the target has mov r3, #16384, sub r1, r3, r2 and mov r4,
// r3; sub sp, sp, #12, not sub sp, sp, #36; smull/adds/adc temporaries and the loop registers rotate (smull r4, r3, r6,
// r3 against smull r3, r4, r5, r3); size 0x220 vs 0x224
void UnkStruct_020ccb50::func_ov010_020cccf8() {
    s32 q = 0x4000;
    u16 e = mUnk_e0;
    u16 n = e + (u16) (((u32) ((q - e) << 16) >> 20) + 0x40);
    if (n >= 0x4000) {
        mUnk_e2 = 1;
        mUnk_bc = data_ov010_02123c20;
        n = q;
    }
    s32 i = (u16) (n - 0x4000) >> 4;
    mUnk_e0 = n;
    s32 s = MUL_FIXED12_ROUNDED(mUnk_d8, data_02080304[i * 2]);
    s32 c = MUL_FIXED12_ROUNDED(mUnk_d8, data_02080304[i * 2 + 1]);
    mUnk_00[0].mUnk_04 = -c >> 1;
    mUnk_00[0].mUnk_08 = -s >> 1;
    Unk020cccf8 *p = mUnk_00;
    do {
        p[1].mUnk_04 = p[0].mUnk_04;
        p[1].mUnk_08 = p[0].mUnk_08;
        p[1].mUnk_04 += c;
        p[1].mUnk_08 += s;
        c = -c;
        p++;
    } while (p < &mUnk_00[3]);
    s32 j = mUnk_dc >> 4;
    s32 v1 = data_02080304[j * 2];
    s32 v2 = data_02080304[j * 2 + 1];
    p = mUnk_00;
    do {
        s32 y = p->mUnk_08;
        s32 x = p->mUnk_04;
        p->mUnk_04 = MUL_FIXED12_ROUNDED(x, v2) - MUL_FIXED12_ROUNDED(y, v1);
        p->mUnk_08 = MUL_FIXED12_ROUNDED(x, v1) + MUL_FIXED12_ROUNDED(y, v2);
        p++;
    } while (p < &mUnk_00[4]);
    mUnk_c4 = data_ov010_02123c18;
}

void UnkStruct_020ccb50::func_ov010_020ccf1c() {
    u16 n = mUnk_de + 0x400;
    s32 i = n >> 4;
    mUnk_de = n;
    u32 m = (u32) (data_02080304[i * 2] << 13) >> 16;
    s32 j = (u16) (m - 0x4000) >> 4;
    mUnk_dc = m;
    mUnk_d0 = mUnk_d4;
    s32 d = mUnk_d0;
    mUnk_ac.mUnk_04 = MUL_FIXED12_ROUNDED(d, data_02080304[j * 2 + 1]);
    mUnk_ac.mUnk_08 = MUL_FIXED12_ROUNDED(d, data_02080304[j * 2]);
}

void UnkStruct_020ccb50::func_ov010_020ccfc0() {
    s32 a = mUnk_cc + 0x400;
    s32 c = mUnk_d4;
    if (a > 0x4000) {
        a = 0x4000;
    }
    s32 b = mUnk_d0 + a;
    if (b >= c) {
        a = MUL_FIXED12_ROUNDED(a, -0xc00);
        b = c;
    }
    mUnk_d0 = b;
    mUnk_cc = a;
    s32 i = (u16) (mUnk_dc - 0x4000) >> 4;
    mUnk_ac.mUnk_04 = MUL_FIXED12_ROUNDED(b, data_02080304[i * 2 + 1]);
    mUnk_ac.mUnk_08 = MUL_FIXED12_ROUNDED(b, data_02080304[i * 2]);
}

void UnkStruct_020ccb50::func_ov010_020cd098() {}

// non-matching: ldr ip, [r0, #180] and sub r3, r3, #4096 in place, not ldr lr, [r0, #180] and sub ip, r3, #4096;
// the lsl #11 and asr #16 pairs use ip, r3, lr where the target uses r3, ip, r3; 7 words differ (first +0x38)
void UnkStruct_020ccb50::func_ov010_020cd09c() {
    reg_G3_BEGIN_VTXS = 1;
    reg_G3_VTX_16 = 0x40000080;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0x4000ff80;
    s32 x = mUnk_ac.mUnk_04;
    s32 y = mUnk_ac.mUnk_08;
    s32 z = x - 0x1000;
    u16 h = (u16) ((y << 11) >> 16);
    reg_G3_VTX_XY = (u16) ((z << 11) >> 16) | (h << 16);
    reg_G3_VTX_XY = (u16) (((mUnk_ac.mUnk_04 + 0x1000) << 11) >> 16) | (h << 16);
    reg_G3_END_VTXS = 0;
}

// non-matching: lsl r3, r1, #11 before lsl r1, r4, #11 and asr ip, r3, #16, not lsl r1, r1, #11 before lsl r3, r4, #11
// and asr r1, r1, #16; lsl r4, r4, #11 then asr r4, r4, #16, not lsl ip, r4, #11 then asr r4, ip, #16; add lr, r4,
// #4096 in the loop, not add r4, r4, #4096; 14 words differ (first +0x44)
void UnkStruct_020ccb50::func_ov010_020cd14c() {
    Unk020cccf8 *e = func_ov010_020f4800(mUnk_00, &mUnk_00[4], &mUnk_00[4], 4, 0x400);
    reg_G3_BEGIN_VTXS = 3;
    Unk020cccf8 *p = &mUnk_00[4];
    s32 a = p->mUnk_04 + 0x1000;
    s32 y = p->mUnk_08 + 0x80000;
    u16 h = (u16) ((y << 11) >> 16);
    reg_G3_VTX_16 = (u16) ((a << 11) >> 16) | (h << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = (u16) (((a - 0x2000) << 11) >> 16) | (h << 16);
    do {
        s32 u = p->mUnk_04 + 0x1000;
        u16 g = (u16) ((p->mUnk_08 << 11) >> 16);
        reg_G3_VTX_XY = (u16) ((u << 11) >> 16) | (g << 16);
        reg_G3_VTX_XY = (u16) (((u - 0x2000) << 11) >> 16) | (g << 16);
        p++;
    } while (p < e);
    reg_G3_END_VTXS = 0;
}

// non-matching: ldr r4, [r3, #8] and add r1, ip, #4096 where the target has ldr r1, [r3, #8] and add r4, ip, #4096; add
// lr, r4, #4096 in the loop, not add ip, r4, #4096; the lsl #10 and asr #16 pairs use r4, r1, lr, ip, r2 where the
// target uses r1, r4, r2, ip, r2 in other order; 15 words differ (first +0x98)
void UnkStruct_020cd5c8::func_ov010_020cd264(UnkStruct_02039208 *a) {
    Unk020cccf8 *e = func_ov010_020f4800((Unk020cccf8 *) this, &mUnk_00[3], &mUnk_00[3], 8, 0x200);
    s32 z = a->mUnk_0c;
    s32 y = a->mUnk_08;
    s32 x = a->mUnk_04;
    reg_G3_MTX_TRANS = x;
    reg_G3_MTX_TRANS = y;
    reg_G3_MTX_TRANS = z;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_MTX_SCALE = 0x40000;
    reg_G3_DIF_AMB = 0xffff;
    reg_G3_SPE_EMI = 0;
    reg_G3_POLYGON_ATTR = 0x1f00c0;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_BEGIN_VTXS = 3;
    Unk020cccf8 *p = &mUnk_00[3];
    s32 x0 = p->mUnk_04;
    s32 f = x0 + 0x1000;
    s32 g = p->mUnk_08 + 0x80000;
    u16 h = (u16) ((g << 10) >> 16);
    reg_G3_VTX_16 = (u16) ((f << 10) >> 16) | (h << 16);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = (u16) (((x0 - 0x1000) << 10) >> 16) | (h << 16);
    while (p < e) {
        s32 u = p->mUnk_04 + 0x1000;
        u16 k = (u16) ((p->mUnk_08 << 10) >> 16);
        reg_G3_VTX_XY = (u16) ((u << 10) >> 16) | (k << 16);
        reg_G3_VTX_XY = (u16) (((u - 0x2000) << 10) >> 16) | (k << 16);
        p++;
    }
    reg_G3_END_VTXS = 0;
}

void UnkStruct_020cd5c8::func_ov010_020cd400(s32 a, s32 b, u16 c, s32 d) {
    mUnk_9c = a;
    mUnk_a0 = b;
    mUnk_a4 = c;
    mUnk_a6 = d;
    func_ov010_020cd420();
}

// non-matching: ldrh r0, [r7, #164] then ldr ip, [pc, #392] then ldr r2, [r7, #160], not ldrh r1, [r7, #164] then ldr
// r0, [r7, #160] then ldr r2, [pc, #388]; the two table values and the smull/adds/adc temporaries up to the bl are in
// other registers (smull r5, r4, r2, r6 against smull ip, r3, r0, r6); 39 words differ (first +0xc)
void UnkStruct_020cd5c8::func_ov010_020cd420() {
    s32 i = mUnk_a4 >> 4;
    s32 r = mUnk_a0;
    s32 h = r >> 1;
    s32 k = data_02080304[i * 2 + 1];
    s32 s = data_02080304[i * 2];
    mUnk_90.mUnk_04 = MUL_FIXED12_ROUNDED(r, k);
    mUnk_90.mUnk_08 = MUL_FIXED12_ROUNDED(r, s);
    s32 w = mUnk_9c >> 1;
    s32 q = MUL_FIXED12_ROUNDED(w, w) - MUL_FIXED12_ROUNDED(h, h);
    if (q < 0) {
        q = 0;
    }
    s32 v = FX_Sqrt(q);
    if (mUnk_a6 & 1) {
        v = -v;
    }
    mUnk_00[1].mUnk_04 = MUL_FIXED12_ROUNDED(v, s);
    mUnk_00[1].mUnk_08 = MUL_FIXED12_ROUNDED(v, -k);
    mUnk_00[1].mUnk_04 = mUnk_00[1].mUnk_04 + (mUnk_90.mUnk_04 >> 1);
    mUnk_00[1].mUnk_08 = mUnk_00[1].mUnk_08 + (mUnk_90.mUnk_08 >> 1);
    mUnk_00[0].mUnk_04 = -mUnk_00[1].mUnk_04;
    mUnk_00[0].mUnk_08 = -mUnk_00[1].mUnk_08;
    {
        UnkStruct_020391e8 g =
            ((UnkStruct_020391e8(*)(UnkStruct_020391e8 *, s32 *)) func_02045fb8)(&mUnk_90, &mUnk_00[1].mUnk_04);
        mUnk_00[2].mUnk_04 = g.mUnk_04;
        mUnk_00[2].mUnk_08 = g.mUnk_08;
    }
    mUnk_00[2].mUnk_04 = mUnk_00[2].mUnk_04 << 1;
    mUnk_00[2].mUnk_08 = mUnk_00[2].mUnk_08 << 1;
    mUnk_00[2].mUnk_04 = mUnk_00[2].mUnk_04 + mUnk_00[1].mUnk_04;
    mUnk_00[2].mUnk_08 = mUnk_00[2].mUnk_08 + mUnk_00[1].mUnk_08;
}

void UnkStruct_020cd5c8::func_ov010_020cd5c8() {
    mUnk_b8 = data_ov010_02123c58;
}

void UnkStruct_020cd5c8::func_ov010_020cd5e4() {
    if (mUnk_d4 != 0) {
        return;
    }
    mUnk_b8 = data_ov010_02123c30;
    mUnk_cc = -0x400;
    mUnk_c8 = mUnk_c4 - mUnk_c0;
    mUnk_de = 0x100;
    mUnk_e0 = 0;
    mUnk_e2 = 0;
    mUnk_d0 = 0x2000;
}

void UnkStruct_020cd5c8::func_ov010_020cd644(u8 a, u8 b) {
    mUnk_b8 = data_ov010_02123c38;
    mUnk_e8 = a;
    mUnk_e9 = b;
}

void UnkStruct_020cd5c8::func_ov010_020cd668(UnkStruct_020391e8 *a) {
    UnkStruct_020391e8 *p = &mUnk_90;
    a->mUnk_04 = p->mUnk_04;
    a->mUnk_08 = p->mUnk_08;
    a->mUnk_08 = a->mUnk_08 + mUnk_d4;
}

void UnkStruct_020cd5c8::func_ov010_020cd690() {
    if (mUnk_ea != 0) {
        return;
    }
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    func_ov010_020cd264(&mUnk_a8);
}

void UnkStruct_020cd5c8::func_ov010_020cd6c4() {
    mUnk_dc = mUnk_dc + mUnk_de;
    (this->*mUnk_b8)();
    mUnk_a0 = mUnk_c0;
    mUnk_a4 = mUnk_e4;
    func_ov010_020cd420();
    func_ov010_020cdaa0();
}

void UnkStruct_020cd5c8::func_ov010_020cd724(UnkStruct_02039208 *a, s32 b, s32 c) {
    mUnk_a8.mUnk_04 = a->mUnk_04;
    if (b == 0) {
        b = 0x40000;
    }
    mUnk_a8.mUnk_08 = a->mUnk_08;
    mUnk_a8.mUnk_0c = a->mUnk_0c;
    if (c == 0) {
        c = 0x80000;
    }
    mUnk_c0 = b;
    mUnk_c4 = c;
    mUnk_c8 = c - b;
    mUnk_cc = 0;
    mUnk_e8 = 0;
    mUnk_e9 = 0;
    mUnk_d0 = 0;
    mUnk_d4 = 0;
    mUnk_b8 = data_ov010_02123c40;
    mUnk_dc = 0;
    mUnk_de = 0x100;
    mUnk_e0 = 0;
    mUnk_e2 = 0;
    mUnk_e4 = 0xc000;
    mUnk_e6 = 0;
    mUnk_d8 = mUnk_a8.mUnk_08 + 0x10000;
    mUnk_ea = 0;
    func_ov010_020cd400(c - 0x1000, mUnk_c0, mUnk_e4, 0);
}
