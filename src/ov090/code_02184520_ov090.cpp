#include "ov090/code_02184520_ov090.h"
#include "ov000/code_020986e0.h"
#include "main/code_02021108.h"



inline UnkStruct_02039208::UnkStruct_02039208() {}

Unk02184dccFn data_ov090_021855e0 = &UnkStruct_02184dcc::func_ov090_021801f4;
Unk02184dccFn data_ov090_021855e8 = &UnkStruct_02184dcc::func_ov090_0217ff28;

void UnkStruct_02184390::func_ov090_02184520(UnkStruct_021854d4 *a) {
    if (a == 0) {
        return;
    }
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_020391e8 v2[4];
    func_ov090_021844a0(v2, a->mUnk_3fe);
    UnkStruct_02039208 *v5 = &a->mUnk_414;
    s32 v3;
    for (v3 = 0; v3 < 3; v3++) {
        s32 v6 = v5->x + mUnk_00.x;
        s32 v7 = v5->z + mUnk_00.z;
        s32 v8 = v5->y + mUnk_00.y;
        a->mUnk_5c.x = v6;
        a->mUnk_5c.y = v8;
        a->mUnk_5c.z = v7;
        mUnk_14[v3].func_v2();
    }
    a->mUnk_5c.x = v1.x;
    a->mUnk_5c.y = v1.y;
    a->mUnk_5c.z = v1.z;
}

void UnkStruct_02184390::func_ov090_02184628(UnkStruct_021854d4 *a) {
    if (a == 0) {
        return;
    }
    UnkStruct_02039208 *v4 = &a->mUnk_5c;
    UnkStruct_02039208 v1 = *v4;
    UnkStruct_020391e8 v2[4];
    func_ov090_021844a0(v2, a->mUnk_3fe);
    UnkStruct_02039208 *v5 = &a->mUnk_414;
    s32 v3;
    for (v3 = 0; v3 < 3; v3++) {
        s32 v9 = v5->x + mUnk_00.x;
        s32 v10 = v5->z + mUnk_00.z;
        s32 v11 = v5->y + mUnk_00.y;
        a->mUnk_5c.x = v9;
        a->mUnk_5c.y = v11;
        a->mUnk_5c.z = v10;
        {
            UnkStruct_020391e8 v6;
            v6.mUnk_04 = v2[v3].mUnk_04;
            v6.mUnk_08 = v2[v3].mUnk_08;
            UnkStruct_020391e8 v7;
            v7.mUnk_04 = v2[v3 + 1].mUnk_04;
            v7.mUnk_08 = v2[v3 + 1].mUnk_08;
            mUnk_14[v3].func_0201b964((UnkStruct_020a0edc *) a, &v6, &v7);
        }
        mUnk_14[v3].func_0201c080();
    }
    a->mUnk_5c.x = v1.x;
    a->mUnk_5c.y = v1.y;
    a->mUnk_5c.z = v1.z;
}

void UnkStruct_02184390::func_ov090_02184788() {
    s32 v1 = (mUnk_10 + 2) << 16;
    mUnk_164[0].mUnk_04 = -v1;
    mUnk_164[0].mUnk_08 = 0xc800;
    mUnk_164[1].mUnk_04 = 0x8000 - v1;
    mUnk_164[1].mUnk_08 = 0x18800;
    mUnk_164[2].mUnk_04 = v1 - 0x8000;
    mUnk_164[2].mUnk_08 = 0x18800;
    mUnk_164[3].mUnk_04 = v1;
    mUnk_164[3].mUnk_08 = 0xc800;
}

void UnkStruct_021847cc::func_ov090_021847cc(UnkStruct_02039208 *a, u16 b) {
    UnkStruct_02039208 v1(0x100000, 0x100000, 0x100000);
    data_0208b494 = (u16 *) mUnk_08;
    data_0208b4a0 = 0x12;
    data_0208b498 = (u32 *) data_ov090_02185484;
    data_0208b4b4.y = (data_0208b4b4.x = 0x100000);
    data_0208b4b4.z = 0x100000;
    data_0208b49c = mUnk_50;
    data_0208b4a4 = mUnk_54;
    UnkStruct_02039208 v2 = *a;
    func_02021338((Unk02021338 *) (&v2));
}

void UnkStruct_021847cc::func_ov090_02184890(UnkStruct_02039208 *a, s32 b) {
    s32 v2;
    s32 v3;
    s16 v8;
    s32 v7;
    s32 v5;
    s32 v6;
    s32 v4;
    v2 = (s16) (b / 7);
    v3 = 2;
    v4 = 0x1000;
    mUnk_08[0][0] = -192;
    mUnk_08[0][1] = -800;
    mUnk_08[1][0] = 192;
    mUnk_08[1][1] = -800;
    v8 = 0;
    v5 = 0;
    v6 = -0x32000;
    v7 = 1;
    do {
        s32 v9 = data_02080304[((u16) (v8 + 0x4000) >> 4) * 2];
        s32 v10 = data_02080304[((u16) (v8 + 0x4000) >> 4) * 2 + 1];
        UnkStruct_020391e8 v13(MUL_FIXED12_ROUNDED(v10, 0xc800), MUL_FIXED12_ROUNDED(v9, 0xc800));
        v5 += v13.mUnk_04;
        v6 += v13.mUnk_08;
        if (v7 == 7) {
            *a = UnkStruct_02039208(v5, v6, v4);
        }
        s32 v11 = data_02080304[((u16) v8 >> 4) * 2];
        s32 v12 = data_02080304[((u16) v8 >> 4) * 2 + 1];
        UnkStruct_020391e8 v14(MUL_FIXED12_ROUNDED(v12, 0xc000), MUL_FIXED12_ROUNDED(v11, 0xc000));
        mUnk_08[v3][0] = (v5 - v14.mUnk_04) >> 8;
        mUnk_08[v3][1] = (v6 - v14.mUnk_08) >> 8;
        mUnk_08[v3 + 1][0] = (v5 + v14.mUnk_04) >> 8;
        mUnk_08[v3 + 1][1] = (v6 + v14.mUnk_08) >> 8;
        v7++;
        v8 = v8 + v2;
        v3 += 2;
    } while (v7 < 9);
}

void UnkStruct_021847cc::func_ov090_02184ab8(s32 a) {
    u32 v1;
    mUnk_00.func_02018b98(&v1, 0);
    v1 = v1 & ~0xf0000;
    mUnk_50 = v1;
    u32 v2;
    mUnk_00.func_02018b68(&v2, 0);
    mUnk_54 = v2;
}

UnkStruct_021854d4 *func_ov090_02184b00(void) {
    return new UnkStruct_021854d4;
}
