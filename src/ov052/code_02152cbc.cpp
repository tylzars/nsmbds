#include "ov052/code_02152cbc.h"
#include "ov000/code_020a3cc0.h"
#include "ov000/code_020986e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov052_02152cbc_inline(s32 a) {
    return a != 0;
}

// non-matching: frame, pool, regs, order: `bic r1`, `orreq r0, r1` and v16 in r2 (`cmp r2, r0` twice), not `bic r2`,
// `orreq r0, r2` and v16 in r6 (one `cmp r6, r0`); v19 in r7, v23 in r6 (`add r6, sp, #28`), v24 in r5, not r5, r7, r6;
// `str r0, [r1]` at +0x258, not `strb r0, [r1]`; pool word at +0x8b4; 80 words differ (first +0x238)
void UnkStruct_020a1d3c::func_ov052_02152cbc() {
    data_02085e0c = 1;
    u32 v1 = mUnk_08;
    s32 v2 = ((u16 *) &v1)[1];
    func_ov000_0209da00();
    func_ov000_020ae384(data_ov000_020cad40);
    if (data_02085a5c != 0) {
        v2 = func_0201fbfc(v2);
    }
    if (v2 != data_02085a94) {
        s32 v3;
        func_0201f468(v2, 0, 0, &v3);
        data_02085a94 = v2;
        data_02085a3c = v3;
        func_ov000_020a3114();
    }
    func_0200dee0((u8 *) data_0208b168[13], 1);
    u8 v4[2];
    v4[1] = ((u8 *) &v1)[1];
    v4[0] = v4[1];
    UnkStruct_02039208 v5;
    data_02085a80 = 0;
    s32 v8;
    s32 v22;
    s32 v7;
    s32 v6 = data_02085a7c;
    if (v4[0] == 0xff) {
        if (func_02020260(0) == 0) {
            v4[0] = data_0208b168[0]->mUnk_00;
            v4[1] = data_0208b168[0]->mUnk_01;
        } else {
            v4[0] = data_0208b168[0]->mUnk_01;
            v4[1] = data_0208b168[0]->mUnk_00;
        }
        v7 = 0x800;
        v8 = func_0201e460(v4[v6]);
    } else {
        v8 = v7 = func_0201e460(v4[v6]);
    }
    func_0201e35c(v4[0], 0);
    func_0201e35c(v4[1], 1);
    func_0201df90(0, 0, 0);
    func_0201df90(1, 0, 0);
    data_ov000_020cadfc[0] = 0;
    data_ov000_020cadfc[1] = 0;
    func_02012638();
    func_0201de54(data_02085a5c);
    data_0208588c[0] = (Unk02003bf8E *) data_ov000_020ca8d4;
    data_ov000_020ca850 = 0x26;
    data_ov000_020ca84c = 0;
    data_ov000_020cac90 = 1;
    data_ov000_020cac84 = 1;
    data_ov000_020ca2c0 = 0;
    if (data_02085a5c != 0) {
        u16 v9 = data_0208b168[0]->mUnk_04;
        if (v9 != 0) {
            data_ov000_020ca8b4 = v9 << 12;
        }
    }
    data_ov000_020ca898 = 1;
    if (func_ov052_02152cbc_inline(data_02085a84)) {
        data_ov000_020ca898 |= 4;
    }
    data_ov000_020ca8a0 = 0;
    data_ov000_020ca87c = 0;
    data_ov000_020ca870 = 0;
    data_ov000_020ca880 = 8;
    data_ov000_020ca888 = 0;
    data_ov000_020ca878 = 0;
    data_ov000_020ca8c0 = 0;
    mUnk_642a[0] = 0;
    mUnk_642a[1] = 0;
    mUnk_6420 = 0;
    if ((data_02085abc & 2) != 0) {
        data_ov000_020ca878 = 1;
    }
    if ((data_0208b0a0[v6]->mUnk_0f & 1) != 0) {
        reg_GX_POWCNT &= ~0x8000;
        data_0208b098[v6] |= 1;
    } else {
        reg_GX_POWCNT |= 0x8000;
        data_0208b098[v6] &= ~1;
    }
    ((UnkStruct_020bdc78 *) &mUnk_64)->func_ov000_020bdafc();
    s16 v10 = 0;
    GXS_LoadBGPltt(&v10, 0, 2);
    data_ov000_020ca8b8 = (UnkStruct_020a0edc *) func_ov000_020a0b64(0x145, 0, 0, 0, 0, 0);
    func_ov000_020a4434();
    data_0208ae94 = 0;
    data_0208ae90 = 0;
    data_0208ae64 = 0;
    data_0208ae60 = 0;
    func_0200b87c();
    data_02087700 = (u32) data_02087710;
    func_ov000_020a1730();
    func_ov000_020a16f0();
    func_02008784(0xc01b, (void *) 0x05000200);
    func_020099c8(0xc002069d, 0xc00, 1);
    func_ov000_020a16a8(data_0208b0a0[v6]->mUnk_12);
    func_ov010_020e6a28();
    mUnk_160.func_02022dd0(0);
    func_ov010_020e3e6c();
    if ((u8) (data_0208b168[0]->mUnk_02 & 1) != 0) {
        func_020201c8(0, 4);
        func_020201c8(1, 4);
    }
    *(Vec3 *) &data_ov000_020ca928[0].x = func_0201e64c(v4[0], 0);
    if (v4[0] == v4[1]) {
        *(Vec3 *) &data_ov000_020ca928[1].x = *(Vec3 *) &data_ov000_020ca928[0].x;
        data_ov000_020ca928[1].x -= 0x10000;
    } else {
        *(Vec3 *) &data_ov000_020ca928[1].x = func_0201e64c(v4[1], 1);
    }
    s32 v13;
    for (v13 = 0; v13 < 2; v13++) {
        s32 v14 = 0;
        s32 v32 = data_ov000_020ca928[v13].x;
        s32 v33 = data_ov000_020ca928[v13].y;
        s32 v34 = data_ov000_020ca928[v13].z;
        v5.x = v32;
        data_ov000_020caeb8[v13].x = v32;
        data_ov000_020caed8[v13].x = v14;
        v5.y = v33;
        data_ov000_020caeb8[v13].y = v33;
        data_ov000_020caed8[v13].y = v14;
        v5.z = v34;
        data_ov000_020caeb8[v13].z = v34;
        data_ov000_020caed8[v13].z = v14;
    }
    data_ov000_020cad40 = (s32) func_02013188(0x12f, this, 0, 0);
    data_ov000_020ca8d0 &= ~0x1000;
    s32 v15 = 0;
    if ((u8) (data_0208b168[0]->mUnk_02 & 0x20) != 0) {
        v15 = data_ov000_020cae60[v6][1];
        s32 v16 = v15 - 1;
        if (v16 == 0xfffff) {
            data_ov000_020ca8d0 |= 0x1000;
        }
        data_02085aa4 = v16;
        v15 = 2;
        if (v16 == 0xfffff) {
            v16 = 0;
            v15 = 1;
        }
        data_02085aa8 = v16;
    }
    data_02085a98 = v15;
    func_ov000_020a03ac(v15);
    func_ov000_020a3d78(v15);
    func_0201d708(v15);
    func_ov000_020acce4(v15);
    func_ov010_020ce60c(data_0208b0a0[data_02085a7c]->mUnk_12);
    u32 v17 = func_02020280();
    BOOL v18 = 0;
    if ((u8) (data_0208b168[0]->mUnk_02 & 2) != 0) {
        v18 = 1;
    }
    u32 v19 = (v18 & 0xf) << 16;
    UnkStruct_020391f8 *v20 = NULL;
    UnkStruct_021284e8 *v21 = NULL;
    u8 *v23 = v4;
    UnkStruct_02039208 *v24 = data_ov000_020ca928;
    for (v22 = 0; v22 < 2; v22++, v23++, v24++) {
        func_02020618(v21, v22);
        if ((v17 & (1 << v22)) != 0) {
            u8 v25 = func_0201e4a8(*v23);
            func_02020590(v22, func_02020260(v22), v19 | (v25 << 24), v24, v20);
        }
    }
    data_ov000_020caa38 = (UnkStruct_020a0edc *) func_02013188(0x13c, this, 0, 0);
    func_ov000_0209c350();
    func_ov000_020a76e8();
    data_02088f48.func_020083cc(2, 0, 0);
    data_02088f48.mUnk_5c0[0] = func_02013b98(func_02020260(0));
    data_02088f48.mUnk_5c0[1] = func_02013b98(func_02020260(1));
    func_ov010_020fb464(v7);
    if (v7 != v8) {
        u8 v26 = 0;
        do {
            func_ov010_020facfc(v8, 0x40, v26, 1);
            v26++;
        } while (v26 < 2);
    }
    ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020ad06c();
    func_ov010_020f9a38();
    func_020071d0();
    s32 v27;
    for (v27 = 0; v27 < 2; v27++) {
        UnkStruct_021284e8 *v28 = func_02020608(v27);
        if (v28 != 0) {
            v28->func_ov010_020ff838();
        }
    }
    u32 v29 = func_ov010_020fb5dc(0, func_02020260(v6), data_02085a5c);
    func_ov000_020a0b64(0x12, v29, 0, 0, 0, 0);
    if (((data_ov000_020ca8b4 + 0xfff) >> 12) <= 100) {
        func_02011d60(0x166);
    }
    data_ov000_020ca8ac = 0;
    data_ov000_020ca884 = 0;
    data_ov000_020ca9b0.func_020144a8();
    data_ov000_020ca9b0.func_020143d0();
    data_ov000_020ca9b0.func_02014268();
    data_ov000_020ca8c8 = -1;
    mUnk_642c = 0;
    func_02013188(0x130, this, 0, 0);
    data_02085a5c = 0;
}
