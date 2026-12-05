#include "ov129/code_02107dfc_ov129.h"
#include "ov129/data_ov129.h"
#include "main/code_02010094.h"

const u8 data_ov129_02115fb0[4] = {1, 2, 0, 0};
const u8 data_ov129_02115fb4[4] = {1, 2, 0, 0};
const s32 data_ov129_02115fb8[2] = {1, 2};
s32 data_ov129_0211b4f4[3] = {0x1f, 0x29, 0x2f};
Unk02118e0c data_ov129_0211b510 = {(void *) func_ov129_02108780, 0x1690169, 1, 9, data_ov129_0211b4f4};

void UnkStruct_02105e3c::func_ov129_02107dfc(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_08 < 0x300) {
        mUnk_be44[a].mUnk_08 += 8;
        if (mUnk_be44[a].mUnk_08 >= 0x300) {
            mUnk_be44[a].mUnk_08 = 0x300;
        }
    }
    if (mUnk_be44[a].mUnk_16 != 0) {
        mUnk_be44[a].mUnk_16--;
        if ((s16) mUnk_be44[a].mUnk_16 < 0) {
            mUnk_be44[a].mUnk_16 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 3;
    mUnk_be44[a].mUnk_16 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15) + 32);
}

void UnkStruct_02105e3c::func_ov129_02107f2c(s32 a) {
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_08 = 0;
    mUnk_be44[a].mUnk_1c = data_ov129_02115fb4[(func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
    mUnk_be44[a].mUnk_14 = (u8) ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15);
    mUnk_be44[a].mUnk_16 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 64 >> 15) + 96);
}

void UnkStruct_02105e3c::func_ov129_02108008(s32 a) {
    (this->*data_ov129_021224b0[mUnk_be44[a].mUnk_1c])(a);
    (this->*data_ov129_02122480[mUnk_be44[a].mUnk_1d])(a);
}

void UnkStruct_02105e3c::func_ov129_02108098(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_08 > 0) {
        mUnk_be44[a].mUnk_08 -= 32;
        if ((s16) mUnk_be44[a].mUnk_08 < 0) {
            mUnk_be44[a].mUnk_08 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_08 < 0) {
        mUnk_be44[a].mUnk_08 += 32;
        if (mUnk_be44[a].mUnk_08 > 0) {
            mUnk_be44[a].mUnk_08 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 0;
}

void UnkStruct_02105e3c::func_ov129_02108150(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    s32 b = 0x400;
    if (mUnk_be44[a].mUnk_08 > -b) {
        mUnk_be44[a].mUnk_08 -= 32;
        if (mUnk_be44[a].mUnk_08 <= -b) {
            mUnk_be44[a].mUnk_08 = b;
        }
    }
    if (mUnk_be44[a].mUnk_16 != 0) {
        mUnk_be44[a].mUnk_16--;
        if ((s16) mUnk_be44[a].mUnk_16 < 0) {
            mUnk_be44[a].mUnk_16 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 3;
}

void UnkStruct_02105e3c::func_ov129_02108258(s32 a) {
    mUnk_be44[a].mUnk_00 += mUnk_be44[a].mUnk_08;
    mUnk_be44[a].mUnk_04 += mUnk_be44[a].mUnk_0c;
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    if (mUnk_be44[a].mUnk_08 < 0x400) {
        mUnk_be44[a].mUnk_08 += 32;
        if (mUnk_be44[a].mUnk_08 >= 0x400) {
            mUnk_be44[a].mUnk_08 = 0x400;
        }
    }
    if (mUnk_be44[a].mUnk_16 != 0) {
        mUnk_be44[a].mUnk_16--;
        if ((s16) mUnk_be44[a].mUnk_16 < 0) {
            mUnk_be44[a].mUnk_16 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_1c = 3;
}

void UnkStruct_02105e3c::func_ov129_0210835c(s32 a) {
    if (mUnk_be44[a].mUnk_14 != 0) {
        mUnk_be44[a].mUnk_14--;
        if ((s16) mUnk_be44[a].mUnk_14 < 0) {
            mUnk_be44[a].mUnk_14 = 0;
        }
        return;
    }
    mUnk_be44[a].mUnk_08 = 0;
    mUnk_be44[a].mUnk_0c = ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15 << 4) + 0x600;
    mUnk_be44[a].mUnk_1c = data_ov129_02115fb0[(func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 2 >> 15];
    mUnk_be44[a].mUnk_14 = (u8) ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 16 >> 15);
    mUnk_be44[a].mUnk_16 = (u8) (((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 48 >> 15) + 48);
}

void UnkStruct_02105e3c::func_ov129_02108468(s32 a) {
    (this->*data_ov129_021224d0[mUnk_be44[a].mUnk_1c])(a);
}

void UnkStruct_02105e3c::func_ov129_021084b4(s32 a) {
    s32 c = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 8 >> 15;
    s32 b = 0;
    if (c == 5) {
        b = 1;
    }
    mUnk_be44[a].mUnk_1b = data_ov129_02115fb8[b];
    mUnk_be44[a].mUnk_1c = 0;
}

void UnkStruct_02105e3c::func_ov129_0210851c() {
    for (s32 i = 0; i < 50; i++) {
        if (mUnk_be44[i].mUnk_1a != 0) {
            (this->*data_ov129_02122498[mUnk_be44[i].mUnk_1b])(i);
            if (mUnk_be44[i].mUnk_04 - mUnk_f3c[data_020887f0].mUnk_08 >> 12 >= 200) {
                mUnk_be44[i].mUnk_00 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15 << 15;
                mUnk_be44[i].mUnk_04 = mUnk_f3c[data_020887f0].mUnk_08 - 0x8000;
                mUnk_be44[i].mUnk_1c = 0;
                mUnk_be44[i].mUnk_1b = 0;
                mUnk_be44[i].mUnk_1d = 0;
            }
        }
    }
}

void UnkStruct_02105e3c::func_ov129_02108610() {
    for (s32 i = 0; i < 50; i++) {
        mUnk_be44[i].mUnk_00 = 0;
        mUnk_be44[i].mUnk_04 = 0;
        mUnk_be44[i].mUnk_08 = 0;
        mUnk_be44[i].mUnk_0c = 0;
        mUnk_be44[i].mUnk_14 = 0;
        mUnk_be44[i].mUnk_16 = 0;
        mUnk_be44[i].mUnk_18 = 0;
        mUnk_be44[i].mUnk_1a = 0;
        mUnk_be44[i].mUnk_1b = 0;
        mUnk_be44[i].mUnk_1c = 0;
        mUnk_be44[i].mUnk_1d = 0;
        mUnk_be44[i].mUnk_1e = 0;
        mUnk_be44[i].mUnk_1f = 0;
        mUnk_be44[i].mUnk_20 = 1;
    }
    for (s32 i = 0; i < 50; i++) {
        mUnk_be44[i].mUnk_00 = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 32 >> 15 << 15;
        mUnk_be44[i].mUnk_04 = mUnk_f3c[data_020887f0].mUnk_08 - 0x8000 +
                               ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 24 >> 15 << 15);
        mUnk_be44[i].mUnk_1a = 1;
        mUnk_be44[i].mUnk_1e = 1;
        mUnk_be44[i].mUnk_1b = 0;
        mUnk_be44[i].mUnk_1c = 0;
        mUnk_be44[i].mUnk_1f = (func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 5 >> 15;
        u8 b = mUnk_be44[i].mUnk_1f + ((func_020442b0(&data_0208b5e8.mUnk_00) >> 16 & 0x7fff) * 4 >> 15) + 1;
        if (b >= 5) {
            b -= 5;
        }
        mUnk_be44[i].mUnk_20 = b;
        mUnk_be44[i].mUnk_14 = 0;
    }
}

UnkStruct_02105e3c *func_ov129_02108780() {
    return new UnkStruct_02105e3c();
}
