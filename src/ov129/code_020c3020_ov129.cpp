#include "ov129/code_020c3020_ov129.h"
#include "main/code_02010094.h"
Unk0205a70c *data_ov129_02121adc;
Unk0205a70c *data_ov129_02121ae8;
Unk0205a70c *data_ov129_02121aec;
UnkStruct_020c3294 *data_ov129_02121af4;
Unk0205a70c *data_ov129_02121af8;
Unk0205a70c *data_ov129_02121afc;
s32 data_ov129_02121b00;
s32 data_ov129_02121b0c;

inline UnkStruct_02039208::UnkStruct_02039208() {}

BOOL UnkStruct_020c3294::func_ov129_020c3a2c(s32 b) {
    data_ov129_02121b04 = b;
    data_ov129_02121b00 = b;
    data_ov129_02121af4 = this;
    for (s32 i = 0; i < data_ov129_02121b04; i++) {
        if (!data_ov129_02121af4[i].func_ov129_020c3130()) {
            return 0;
        }
        UnkStruct_020c3294 *v1 = &data_ov129_02121af4[i];
        if (i < 5) {
            data_ov129_02121bdc[i] = v1;
        }
    }
    return 1;
}

void UnkStruct_020c3294::func_ov129_020c393c(s32 a) {
    if (a > 12288) {
        a = 12288;
    }
    s32 v1 = FX_Sqrt(a);
    mUnk_64 = a;
    mUnk_50 = (s32) (((s64) v1 * -6144 + 0x800) >> 12);
    mUnk_68 = (s32) (((s64) a * 192 + 0x800) >> 12);
    mUnk_58 = (s32) (((s64) v1 * 22528 + 0x800) >> 12);
    mUnk_5c = (s32) (((s64) v1 * 24576 + 0x800) >> 12);
    mUnk_60 = (s32) (((s64) v1 * 384 + 0x800) >> 12);
}

void UnkStruct_020c3294::func_ov129_020c3928(s32 a) {
    func_ov129_020c393c(mUnk_64 + a);
}

void func_ov129_020c3878(s32 a) {
    for (s32 i = 0; i < 2; i++) {
        data_ov129_0211891c[i] = 3;
    }
    data_ov129_02121b08 = 0;
    data_ov129_02121b0c = 0;
    data_ov129_02121b10 = 0;
    for (s32 i = 0; i < data_ov129_02121b00; i++) {
        data_ov129_02121af4[i].func_ov129_020c30a4();
        data_ov129_02121af4[i].func_ov129_020c190c();
        data_ov129_02121af4[i].func_ov129_020c393c(4096);
    }
}

void func_ov129_020c3820() {
    for (s32 i = 0; i < data_ov129_02121b04; i++) {
        data_ov129_02121af4[i].func_ov129_020c1968();
    }
}

void func_ov129_020c36b4() {
    UnkStruct_02039208 v1(0, 0, -4088);
    v1.func_02045808(-8192);
    v1.func_02045760(-12288);
    reg_G3_LIGHT_VECTOR =
        ((s16) v1.x >> 3 & 0x3ff) | ((s16) v1.y >> 3 & 0x3ff) << 10 | ((s16) v1.z >> 3 & 0x3ff) << 20;
    UnkStruct_02039208 v2(0, 0, -4088);
    v2.func_02045808(-8192);
    reg_G3_LIGHT_VECTOR = ((s16) v2.x >> 3 & 0x3ff) | ((s16) v2.y >> 3 & 0x3ff) << 10 |
                          ((s16) v2.z >> 3 & 0x3ff) << 20 | 0x40000000;
    reg_G3_LIGHT_COLOR = 0x7fff;
    reg_G3_LIGHT_COLOR = 0x40007fff;
    for (s32 i = 0; i < data_ov129_02121b04; i++) {
        data_ov129_02121af4[i].func_ov129_020c1894();
    }
}

void func_ov129_020c35fc() {
    s32 v1 = data_ov129_02121b04;
    if (v1 > 3) {
        v1 = 3;
    }
    for (s32 i = 0; i < v1; i++) {
        data_ov129_02121af4[i].func_ov129_020c2fcc((s16) (i * 20));
        data_ov129_02121af4[i].mUnk_20.x = (i << 16) - 131072;
        s32 v2 = data_ov129_02121af4[i].mUnk_60;
        s32 v3 = (i << 11) - 4096;
        data_ov129_02121af4[i].mUnk_40.x = (s32) (((s64) v2 * v3 + 0x800) >> 12);
        data_ov129_02121af4[i].func_ov129_020c190c();
    }
}

void func_ov129_020c34fc() {
    func_02043464(&data_ov129_02121b04, data_ov129_02121b00, 1);
    for (s32 i = 0; i < data_ov129_02121b04; i++) {
        if (data_ov129_02121af4[i].mUnk_94 == data_ov129_0211893c) {
            data_ov129_02121af4[i].func_ov129_020c2fcc((s16) (i * 20));
            data_ov129_02121af4[i].mUnk_20.x = 0;
            s32 v2 = data_ov129_02121af4[i].mUnk_60;
            s32 v3 = (i << 11) - 4096;
            data_ov129_02121af4[i].mUnk_40.x = (s32) (((s64) v2 * v3 + 0x800) >> 12);
            data_ov129_02121af4[i].func_ov129_020c190c();
            return;
        }
    }
}

void func_ov129_020c3488() {
    data_ov129_02121b0c = 1;
    for (s32 i = 0; i < data_ov129_02121b04; i++) {
        data_ov129_02121af4[i].func_ov129_020c1ab4();
        data_ov129_02121af4[i].func_ov129_020c190c();
    }
}

BOOL func_ov129_020c3400() {
    for (s32 i = 0; i < data_ov129_02121b04; i++) {
        if (data_ov129_02121af4[i].mUnk_94 != data_ov129_0211894c) {
            return 0;
        }
    }
    return 1;
}

UnkStruct_020c3294::UnkStruct_020c3294() {}

UnkStruct_020c3294::~UnkStruct_020c3294() {
    func_0204430c(&data_ov129_02121b54);
    func_0204430c(&data_ov129_02121b3c);
    func_0204430c(&data_ov129_02121b34);
    func_0204430c(&data_ov129_02121b14);
    func_0204430c(&data_ov129_02121b24);
    func_0204430c(&data_ov129_02121b1c);
    func_0204430c(&data_ov129_02121b4c);
    func_0204430c(&data_ov129_02121b44);
    func_0204430c(&data_ov129_02121b2c);
    data_ov129_02121af8 = 0;
    data_ov129_02121ae8 = 0;
    data_ov129_02121ae0 = 0;
    data_ov129_02121afc = 0;
    data_ov129_02121aec = 0;
    data_ov129_02121af0 = 0;
    data_ov129_02121ae4 = 0;
    data_ov129_02121adc = 0;
}

BOOL UnkStruct_020c3294::func_ov129_020c3130() {
    NNSG3dResFileHeader *v1 = func_ov130_02124a00(&data_ov129_02121b54);
    data_ov129_02121af8 = func_ov130_021249cc(&data_ov129_02121b3c);
    data_ov129_02121ae8 = func_ov130_021249cc(&data_ov129_02121b34);
    data_ov129_02121ae0 = func_ov130_021249cc(&data_ov129_02121b14);
    data_ov129_02121afc = func_ov130_021249cc(&data_ov129_02121b24);
    data_ov129_02121aec = func_ov130_021249cc(&data_ov129_02121b1c);
    data_ov129_02121af0 = func_ov130_021249cc(&data_ov129_02121b4c);
    data_ov129_02121ae4 = func_ov130_021249cc(&data_ov129_02121b44);
    data_ov129_02121adc = func_ov130_021249cc(&data_ov129_02121b2c);
    BOOL v2 = mUnk_9c.func_ov130_021252a4(v1, data_ov129_02121af8, 0, 0, 0);
    mUnk_84 = 0;
    if (data_ov129_021214c4 != 0) {
        data_ov129_021214c4->func_ov127_0209ce28(&mUnk_20, &mUnk_7c);
    }
    mUnk_68 = 0;
    func_0205a010(mUnk_9c.mUnk_58, 32767);
    func_02059fd0(mUnk_9c.mUnk_58, 17407);
    func_ov129_020c30a4();
    return v2;
}

void UnkStruct_020c3294::func_ov129_020c30a4() {
    mUnk_92 = 0;
    mUnk_20.y = 0;
    mUnk_20.x = 0;
    mUnk_20.z = 0;
    mUnk_40.x = data_0208b748.mUnk_04;
    mUnk_40.y = (s32) data_0208b748.mUnk_08;
    mUnk_40.z = (s32) data_0208b748.mUnk_0c;
    mUnk_68 = 0;
    mUnk_88 = 0;
    mUnk_9c.func_ov130_021251b0(data_ov129_02121af8, 0, 0, 2048, 0);
    mUnk_94 = data_ov129_02118954;
}

void UnkStruct_020c3294::func_ov129_020c3098() {
    mUnk_20.y = 0;
}

void UnkStruct_020c3294::func_ov129_020c3048() {
    s32 v1 = mUnk_20.x;
    s32 v2;
    if (v1 > 0 && data_020887f0 == 0 || v1 <= 0 && data_020887f0 == 1) {
        v2 = 219;
    } else {
        v2 = 218;
    }
    func_ov130_021232a8(v2);
}

void UnkStruct_020c3294::func_ov129_020c3020(s32 a, s32 b) {
    if (data_020887f0 == 1) {
        b = -b;
    }
    func_ov129_020b9ca8(a, b);
}

UnkStruct_02124a5cD data_ov129_02121b54(0xd307);
UnkStruct_021249ecD data_ov129_02121b3c(0xd305);
UnkStruct_021249ecD data_ov129_02121b34(0xd300);
UnkStruct_021249ecD data_ov129_02121b14(0xd30f);
UnkStruct_021249ecD data_ov129_02121b24(0xd301);
UnkStruct_021249ecD data_ov129_02121b1c(0xd304);
UnkStruct_021249ecD data_ov129_02121b4c(0xd308);
UnkStruct_021249ecD data_ov129_02121b44(0xd30b);
UnkStruct_021249ecD data_ov129_02121b2c(0xd30a);
