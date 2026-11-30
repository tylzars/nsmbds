#include "ov010/code_020f0fd4.h"

void UnkStruct_020ea010::func_ov010_020f0fd4() {
    mUnk_38.mUnk_08 = ((mUnk_38.mUnk_08 & -0x10000) + 0xffff) - ((mUnk_38.mUnk_04 & 0xffff) >> 1);
    mUnk_6e = 10;
    mUnk_24 = data_ov010_02126fbc;
}

void UnkStruct_020ea010::func_ov010_020f1024() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + 0x8000 + ((mUnk_38.mUnk_04 & 0xffff) >> 1);
    mUnk_6e = 9;
    mUnk_24 = data_ov010_02126fc4;
}

void UnkStruct_020ea010::func_ov010_020f1074() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + ((mUnk_38.mUnk_04 & 0xffff) >> 1);
    mUnk_6e = 8;
    mUnk_24 = data_ov010_02126fcc;
}

void UnkStruct_020ea010::func_ov010_020f10c0() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_6e = 7;
    mUnk_24 = data_ov010_02126fd4;
}

void UnkStruct_020ea010::func_ov010_020f10f8() {
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_6e = 6;
    mUnk_24 = data_ov010_02126fdc;
}

void UnkStruct_020ea010::func_ov010_020f1130() {
    mUnk_38.mUnk_08 &= -0x10000;
    mUnk_6e = 5;
    mUnk_24 = data_ov010_02126fe4;
}

void UnkStruct_020ea010::func_ov010_020f1168() {
    mUnk_38.mUnk_04 &= -0x10000;
    mUnk_6e = 4;
    mUnk_24 = data_ov010_02126fec;
}

void UnkStruct_020ea010::func_ov010_020f11a0() {
    mUnk_38.mUnk_08 = ((mUnk_38.mUnk_08 & -0x10000) + 0xffff) - (mUnk_38.mUnk_04 & 0xffff);
    mUnk_6e = 3;
    mUnk_24 = data_ov010_02126ff4;
}

void UnkStruct_020ea010::func_ov010_020f11f0() {
    mUnk_38.mUnk_08 = (mUnk_38.mUnk_08 & -0x10000) + (mUnk_38.mUnk_04 & 0xffff);
    mUnk_6e = 2;
    mUnk_24 = data_ov010_02126ffc;
}

void UnkStruct_020ea010::func_ov010_020f123c() {
    mUnk_6e = 1;
    mUnk_24 = data_ov010_02127004;
}

void UnkStruct_020ea010::func_ov010_020f1260() {
    mUnk_6e = 0;
    mUnk_24 = data_ov010_0212700c;
}
