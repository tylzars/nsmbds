#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bfab8_ov129.h"
#include "ov129/code_020ddc4c_ov129.h"

struct Unk0211b20c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

class UnkStruct_020fca40 {
public:
    UnkStruct_020fca40();
    ~UnkStruct_020fca40();
    void func_ov129_021000bc(s32 a, s32 b);
    void func_ov129_021002a0(UnkStruct_020391e8 *a, s32 b);

    /* 00 */ UnkStruct_020391e8 mUnk_00;
    /* 0c */ UnkStruct_020391e8 mUnk_0c;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28;
    /* 2c */ UnkStruct_02125ae8D mUnk_2c;
};

class UnkStruct_020fc7e8 : public UnkStruct_020b9698 {
public:
    UnkStruct_020fc7e8();
    virtual ~UnkStruct_020fc7e8();
    virtual s32 func_v19(s32 a);
    void func_ov129_020fe904(s32 a, s32 b, s32 c, s32 d);
    s32 func_ov129_020fe4e8(s32 a);

    /* c0 */ Unk0211b20c mUnk_c0;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0[4];
    /* e0 */ s32 mUnk_e0;
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
    /* ec */ s32 mUnk_ec;
    /* f0 */ s32 mUnk_f0;
    /* f4 */ s32 mUnk_f4;
    /* f8 */ u8 pad_f8[0x8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ u8 pad_108[0x10];
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ UnkStruct_020391e8 mUnk_128;
    /* 134 */ UnkStruct_020030d8 mUnk_134[5];
    /* 170 */ s32 mUnk_170;
    /* 174 */ UnkStruct_020391e8 mUnk_174;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0x1];
    /* 185 */ u8 mUnk_185;
    /* 186 */ u8 pad_186[0x2];
    /* 188 */ UnkStruct_020391e8 mUnk_188;
    /* 194 */ u8 pad_194[0x8];
    /* 19c */ s32 mUnk_19c[11][11];
    /* 380 */ UnkStruct_020bfab8 mUnk_380;
    /* 47c */ UnkStruct_02125ae8D mUnk_47c;
    /* 4b4 */ UnkStruct_02125ae8D mUnk_4b4;
    /* 4ec */ UnkStruct_02125ae8D mUnk_4ec;
    /* 524 */ UnkStruct_02125ae8D mUnk_524;
    /* 55c */ UnkStruct_02125ae8D mUnk_55c;
    /* 594 */ UnkStruct_02125ae8D mUnk_594[5];
    /* 6ac */ UnkStruct_02125ae8D mUnk_6ac;
    /* 6e4 */ UnkStruct_02125ae8D mUnk_6e4;
    /* 71c */ UnkStruct_02125ae8D mUnk_71c[5];
    /* 834 */ s32 mUnk_834[5];
    /* 848 */ u8 mUnk_848[5];
    /* 84d */ u8 mUnk_84d[5];
    /* 852 */ u8 pad_852[0x2];
    /* 854 */ UnkStruct_020fca40 mUnk_854[11][11];
    /* 3798 */ u8 pad_3798[0x18];
    /* 37b0 */ s32 mUnk_37b0;
    /* 37b4 */ s32 mUnk_37b4;
    /* 37b8 */ s32 mUnk_37b8;
    /* 37bc */ s32 mUnk_37bc;
    /* 37c0 */ s32 mUnk_37c0;
    /* 37c4 */ u8 pad_37c4[0x4];
    /* 37c8 */ u8 mUnk_37c8[4];
};

extern Unk0211b20c data_ov129_0211b20c;
extern Unk02125a7cD data_ov129_0211f904;
extern Unk02125a7cD data_ov129_0211f798;
extern Unk02125a7cD data_ov129_0211f90c;
extern Unk02125a7cD data_ov129_0211f8fc;
extern Unk02125a7cD data_ov129_0211fe58;
extern Unk02125a7cD data_ov129_0211f728[];
extern Unk02125a7cD data_ov129_0211f750;
extern Unk02125a7cD data_ov129_0211f390[];
