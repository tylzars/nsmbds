#include "ov010/code_020ff85c.h"
#include "ov010/code_0211f9b4.h"
#include "ov010/code_02101cbc.h"
#include "ov010/code_020f9900.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_020ff85c_inline(UnkStruct_021284e8 *a) {
    return a->mUnk_7ac == 5;
}

static inline BOOL func_ov010_020ff85c_inline2(s32 a, s32 b) {
    return a > b;
}

// non-matching: movgt r1, #1 then movle r1, #0 at +0x70, not movle then movgt; mov r0, r5 at +0x24c after ldr r2, [r0,
// #264], not at +0x238; ldr r0, [r5] at +0x23c, not ldr r2, [r0]; 8 words differ (first +0x70)
s32 UnkStruct_021284e8::func_v0() {
    UnkStruct_021284e8 *v1 = (UnkStruct_021284e8 *) this;
    u8 v2 = v1->mUnk_08 >> 24;
    BOOL v3 = data_02085a84 != 0;
    if (v3 != 0) {
        v2 = 12;
    }
    v1->mUnk_7ac = func_020201b8(v1->mUnk_11e);
    v1->mUnk_7ab = v1->mUnk_7ac;
    v1->mUnk_7ad = v1->mUnk_7ab;
    v1->mUnk_2bd = func_ov010_020ff85c_inline2(v1->mUnk_5c.x, func_0200acc4(v1->mUnk_11e));
    s32 v4 = 0x700;
    if (func_02009cb4(0x601) != 0 || func_02009cb4(0x607) != 0) {
        v4 += 0x100;
    }
    if (func_02009cb4(0x603) != 0 || func_02009cb4(0x605) != 0) {
        v4 += 0x120;
    }
    if (func_v13(v4, data_0208b720) == 0) {
        return 0;
    }
    ((UnkStruct_0212db78 *) ((u8 *) v1 + 0x2c4))->func_ov011_0212d6a0(v1);
    v1->mUnk_9b4 = -1;
    v1->func_ov010_02120938(0);
    v1->mUnk_2be = data_0208b0a0[v1->mUnk_11e]->mUnk_12;
    s32 v5 = data_ov000_020caa30;
    v1->mUnk_6f4.mUnk_04[0] = (v5 & 0x1f) << 8;
    v1->mUnk_6f4.mUnk_04[1] = ((v5 & 0x3e0) >> 5) << 8;
    v1->mUnk_6f4.mUnk_04[2] = ((v5 & 0x7c00) >> 10) << 8;
    v1->mUnk_6f4.mUnk_0a[0] = -1;
    v1->mUnk_6f4.mUnk_0a[1] = -1;
    v1->mUnk_6f4.mUnk_0a[2] = -1;
    s32 v6 = data_ov000_020caa2c;
    v1->mUnk_70c.mUnk_04[0] = (v6 & 0x1f) << 8;
    v1->mUnk_70c.mUnk_04[1] = ((v6 & 0x3e0) >> 5) << 8;
    v1->mUnk_70c.mUnk_04[2] = ((v6 & 0x7c00) >> 10) << 8;
    v1->mUnk_70c.mUnk_0a[0] = -1;
    v1->mUnk_70c.mUnk_0a[1] = -1;
    v1->mUnk_70c.mUnk_0a[2] = -1;
    v1->func_ov010_020fd114();
    func_01ffbbe0(&v1->mUnk_68c);
    s32 v8 = 0;
    UnkStruct_021284e8 *v7 = v1;
    do {
        v8++;
        v7->mUnk_2c4.mUnk_1cc[0].mRows[3].x = v1->mUnk_5c.x;
        v7->mUnk_2c4.mUnk_1cc[0].mRows[3].y = v1->mUnk_5c.y;
        v7->mUnk_2c4.mUnk_1cc[0].mRows[3].z = v1->mUnk_5c.z;
        v7 = (UnkStruct_021284e8 *) ((u8 *) v7 + 0x30);
    } while (v8 < 5);
    func_ov011_0212b26c(v1, 0);
    v1->mUnk_7b5 = 1;
    v1->mUnk_7b6 = 0;
    v1->mUnk_10c.x = 0x8000;
    v1->mUnk_10c.y = 0x8000;
    v1->mUnk_10c.z = 0;
    v1->mUnk_dc.x = 0;
    v1->mUnk_dc.y = 0;
    v1->mUnk_dc.z = 0;
    v1->mUnk_c8 = 0x80;
    void (*v12)(UnkStruct_021284e8 *, u8) = (*(void (***)(UnkStruct_021284e8 *, u8)) this)[66];
    v12(this, (v1->mUnk_08 >> 16) & 0xf);
    v1->func_ov010_020ffe90();
    switch (v1->mUnk_7ac) {
        case 3:
            data_0208b344[v1->mUnk_11e] = 0;
            break;
        case 4:
            func_02020150(v1->mUnk_11e, 0);
            break;
        default:
            func_02020150(v1->mUnk_11e, 0);
            data_0208b344[v1->mUnk_11e] = 0;
            break;
    }
    v1->mUnk_7bd = 4;
    v1->mUnk_7be = 0;
    v1->mUnk_7a6 = 0;
    v1->mUnk_7b2 = 0;
    s32 v9;
    switch (v2) {
        case 1:
            v1->func_ov010_0211f710();
            break;
        case 2:
            v1->func_ov010_0211f6c8();
            break;
        case 3:
            v1->func_ov010_0211f680();
            break;
        case 4:
            v1->func_ov010_0211f638();
            break;
        case 5:
            v1->func_ov010_0211f4d0();
            break;
        case 12:
            v1->func_ov010_0211f3f8();
            break;
        case 13:
            v1->func_ov010_0211f3dc();
            break;
        case 14:
            v1->func_ov010_0211f488();
            break;
        case 15:
            v1->func_ov010_0211f440();
            break;
        case 16:
            v1->func_ov010_0211f3c0();
            break;
        case 17:
            v1->func_ov010_0211f5f0();
            break;
        case 18:
            v1->func_ov010_0211f5a8();
            break;
        case 19:
            v1->func_ov010_0211f560();
            break;
        case 20:
            v1->func_ov010_0211f518();
            break;
        default:
            switch (v2) {
                case 6:
                    v1->func_ov010_021006ac(data_ov010_02127940, 0);
                    break;
                case 7:
                    v9 = 0;
                    v1->func_ov010_021006ac(data_ov010_021280a8, (s32) &v9);
                    break;
                case 8:
                    if (func_ov010_020ff85c_inline(v1)) {
                        v1->mUnk_bc4 = 16;
                        v1->mUnk_cc.y = -0x4000;
                        v1->func_ov010_021006ac(data_ov010_02127c20, 0);
                    } else {
                        v1->func_ov010_021006ac(data_ov010_02127f80, 0);
                    }
                    break;
                case 9:
                    v9 = 1;
                    v1->func_ov010_021006ac(data_ov010_02127bb0, (s32) &v9);
                    break;
                default:
                    v1->func_ov010_021006ac(data_ov010_021278f8, 0);
                    break;
            }
            v1->func_ov010_0211eda0(data_ov010_02127de8, 0);
            v1->mUnk_cc.y = -1;
            v1->func_ov010_02103074(0);
            break;
    }
    ((UnkStruct_020a4820 *) &v1->mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this,
                        (Unk020a47a0 *) &data_ov010_0212288c, 0);
    ((UnkStruct_020a4820 *) &v1->mUnk_120)->func_ov000_020a46bc();
    mUnk_814.func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov010_021228a8, 0);
    mUnk_8c4.mUnk_00.func_0201af68((Unk0201a834A *) this, 0);
    v1->mUnk_7b3 = 0;
    ((UnkStruct_ov010_020f9a44 *) ((u8 *) this + 0x8f4))->func_ov010_020f9e64((UnkStruct_020986e0 *) this);
    if (data_0208b350[v1->mUnk_11e] > 0x3c) {
        v1->func_ov011_0212b740(2);
        v1->func_ov011_0212b998();
    }
    if ((v1->mUnk_77c & 8) != 0) {
        v1->mUnk_7b5 = 0;
    } else {
        v1->mUnk_7b5 = 1;
    }
    return 1;
}
