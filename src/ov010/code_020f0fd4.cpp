#include "ov010/code_020f0fd4.h"

void func_ov010_020f0fd4(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = ((a->mUnk_38.mUnk_08 & -0x10000) + 0xffff) - ((a->mUnk_38.mUnk_04 & 0xffff) >> 1);
    a->mUnk_6e = 10;
    a->mUnk_24 = data_ov010_02126fbc;
}

void func_ov010_020f1024(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = (a->mUnk_38.mUnk_08 & -0x10000) + 0x8000 + ((a->mUnk_38.mUnk_04 & 0xffff) >> 1);
    a->mUnk_6e = 9;
    a->mUnk_24 = data_ov010_02126fc4;
}

void func_ov010_020f1074(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = (a->mUnk_38.mUnk_08 & -0x10000) + ((a->mUnk_38.mUnk_04 & 0xffff) >> 1);
    a->mUnk_6e = 8;
    a->mUnk_24 = data_ov010_02126fcc;
}

void func_ov010_020f10c0(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_6e = 7;
    a->mUnk_24 = data_ov010_02126fd4;
}

void func_ov010_020f10f8(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_6e = 6;
    a->mUnk_24 = data_ov010_02126fdc;
}

void func_ov010_020f1130(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 &= -0x10000;
    a->mUnk_6e = 5;
    a->mUnk_24 = data_ov010_02126fe4;
}

void func_ov010_020f1168(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_04 &= -0x10000;
    a->mUnk_6e = 4;
    a->mUnk_24 = data_ov010_02126fec;
}

void func_ov010_020f11a0(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = ((a->mUnk_38.mUnk_08 & -0x10000) + 0xffff) - (a->mUnk_38.mUnk_04 & 0xffff);
    a->mUnk_6e = 3;
    a->mUnk_24 = data_ov010_02126ff4;
}

void func_ov010_020f11f0(UnkStruct_020ea010 *a) {
    a->mUnk_38.mUnk_08 = (a->mUnk_38.mUnk_08 & -0x10000) + (a->mUnk_38.mUnk_04 & 0xffff);
    a->mUnk_6e = 2;
    a->mUnk_24 = data_ov010_02126ffc;
}

void func_ov010_020f123c(UnkStruct_020ea010 *a) {
    a->mUnk_6e = 1;
    a->mUnk_24 = data_ov010_02127004;
}

void func_ov010_020f1260(UnkStruct_020ea010 *a) {
    a->mUnk_6e = 0;
    a->mUnk_24 = data_ov010_0212700c;
}
