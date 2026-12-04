#include "ov010/code_020e6320.h"
#include "ov010/code_020e5ac4.h"
#include "ov010/code_020e4ef8.h"
#include "main/code_020119e8.h"
#include "main/code_0201fb30.h"
#include "ov000/code_020986e0.h"
#include "ov010/code_02108bec.h"
#include "ov010/code_020e39dc.h"
#include "ov010/code_020e24a8.h"

void func_ov000_020ab110(UnkStruct_020a6c28 *a);

inline UnkStruct_02039208::UnkStruct_02039208() {}

u8 data_ov010_02129444;
u8 data_ov010_02129440;
u8 data_ov010_0212944c;
u8 data_ov010_02129448;
u8 data_ov010_02129438;
u8 data_ov010_0212943c;

UnkStruct_020391f8 data_ov010_0212945c;
UnkStruct_020391f8 data_ov010_02129474;

extern "C" const u8 data_ov010_02121870[4] = {0x32, 6, 6, 6};
extern "C" const u8 data_ov010_02121874[4] = {0xc, 8, 8, 8};

UnkStruct_020e2948::UnkStruct_020e2948() {
    data_ov010_0212945c.mUnk_04 = 0;
    data_ov010_0212945c.mUnk_06 = 0;
    data_ov010_0212945c.mUnk_08 = 0;
    data_ov010_02129444 = 0;
    data_ov010_02129438 = 0;
    data_ov010_02129474.mUnk_04 = 0;
    data_ov010_02129474.mUnk_06 = 0;
    data_ov010_02129474.mUnk_08 = 0;
    data_ov010_0212944c = 0;
    data_ov010_02129448 = 12;
    data_ov010_0212943c = 0;
    data_ov010_02129440 = 50;
}

UnkStruct_020e2948::~UnkStruct_020e2948() {}

BOOL func_ov010_020e27d4(void) {
    data_ov010_02129438 = (u32) data_ov010_02129444 >> 3;
    if (data_ov010_02129438 >= 4) {
        data_ov010_02129438 = data_ov010_02129438 - 4;
    }
    data_ov010_0212945c.mUnk_06 = (u32) data_ov010_02129444 << 10;
    data_ov010_02129444++;
    if (data_ov010_02129444 >= 0x40) {
        data_ov010_02129444 = 0;
    }
    data_ov010_02129448 = data_ov010_02129448 - 1;
    if (data_ov010_02129448 == 0) {
        data_ov010_0212944c = data_ov010_0212944c + 1;
        if (data_ov010_0212944c >= 4) {
            data_ov010_0212944c = 0;
            data_ov010_02129474.mUnk_06 = data_ov010_02129474.mUnk_06 + 0x3fff;
            data_ov010_02129474.mUnk_06 = data_ov010_02129474.mUnk_06 & 0xc000;
        }
        data_ov010_02129448 = data_ov010_02121874[data_ov010_0212944c];
    }
    if (data_ov010_0212944c != 0) {
        data_ov010_02129474.mUnk_06 = data_ov010_02129474.mUnk_06 + 0x2aa;
    }
    data_ov010_02129440 = data_ov010_02129440 - 1;
    if (data_ov010_02129440 == 0) {
        data_ov010_0212943c = data_ov010_0212943c + 1;
        if (data_ov010_0212943c >= 4) {
            data_ov010_0212943c = 0;
        }
        data_ov010_02129440 = data_ov010_02121870[data_ov010_0212943c];
    }
    return 1;
}
