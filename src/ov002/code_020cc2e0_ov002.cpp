#include "ov002/code_020cc2e0_ov002.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_0200a234.h"
#include "main/code_02012638.h"
#include "main/code_0201f2e0.h"
#include "main/code_02021108.h"
#include "main/code_02023f80.h"
#include "main/code_02009560.h"
#include "code_02063894.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"

extern char data_ov002_020cd224[];
extern char data_ov002_020cd228[];
extern char data_ov002_020cd230[];
extern char data_ov002_020cd238[];
extern char data_ov002_020cd248[];
extern char data_ov002_020cd250[];
extern char data_ov002_020cd258[];
extern char data_ov002_020cd260[];
extern char data_ov002_020cd268[];
extern char data_ov002_020cd270[];
extern char data_ov002_020cd278[];
extern char data_ov002_020cd280[];
extern char data_ov002_020cd288[];
extern char data_ov002_020cd290[];
UnkStruct_0201325c *func_ov002_020cd0e8(void);

const u8 data_ov002_020cd114[4] = {0, 1, 3, 0};
const Unk020cd118 data_ov002_020cd118[14] = {
    {data_ov002_020cd258, 0x9, 0x9, 0xa000}, {data_ov002_020cd288, 0x9, 0x9, 0xc000},
    {data_ov002_020cd238, 0x9, 0x9, 0xa001}, {data_ov002_020cd280, 0x8, 0x8, 0x0},
    {data_ov002_020cd228, 0x7, 0x7, 0x0},    {data_ov002_020cd248, 0x4, 0x4, 0x0},
    {data_ov002_020cd290, 0xc, 0xc, 0x0},    {data_ov002_020cd250, 0xd, 0xd, 0x0},
    {data_ov002_020cd260, 0xe, 0xe, 0x0},    {data_ov002_020cd224, 0x11, 0x11, 0x0},
    {data_ov002_020cd270, 0x10, 0x10, 0x0},  {data_ov002_020cd268, 0x6, 0x6, 0x0},
    {data_ov002_020cd278, 0xb, 0xb, 0x0},    {data_ov002_020cd230, 0x146, 0x146, 0x0},
};
u8 data_ov002_020cd220[3] = {1, 1, 3};
char data_ov002_020cd224[] = "KEY";
char data_ov002_020cd230[] = "MGVS";
char data_ov002_020cd228[] = "SAVE";
char data_ov002_020cd288[] = "KINO2";
char data_ov002_020cd280[] = "WORLD";
char data_ov002_020cd270[] = "SOUND";
char data_ov002_020cd278[] = "ERROR";
char data_ov002_020cd268[] = "ENTRY";
char data_ov002_020cd238[] = "KINO3";
u8 data_ov002_020cd240[3][2] = {{0, 0}, {1, 0}, {0, 1}};
char data_ov002_020cd248[] = "TITLE";
char data_ov002_020cd250[] = "CRSIN";
char data_ov002_020cd258[] = "KINOK";
char data_ov002_020cd260[] = "GOVER";
char data_ov002_020cd290[] = "ENDIN";
s32 data_ov002_020cd304;
s32 data_ov002_020cd300;

static inline u32 func_ov002_020cc514_inline(void) {
    return ((vu16 *) data_02087648)[0];
}

UnkStruct_0201325c *func_ov002_020cd0e8(void) {
    return new UnkStruct_020cd2b8();
}

Unk0204c9a4V data_ov002_020cd298 = {func_ov002_020cd0e8, 2, 9};

s32 UnkStruct_020cd2b8::func_v0() {
    return 1;
}

s32 UnkStruct_020cd2b8::func_v15() {
    return 1;
}

s32 UnkStruct_020cd2b8::func_v3() {
    func_02009b64();
    u16 a = 0;
    GX_LoadBGPltt(&a, 0, 2);
    return 1;
}

void UnkStruct_020cd2b8::func_v12() {}

s32 UnkStruct_020cd2b8::func_v9() {
    return 1;
}

s32 UnkStruct_020cd2b8::func_v6() {
    return 1;
}

void (UnkStruct_020cd2b8::*data_ov002_020cd308[2])() = {&UnkStruct_020cd2b8::func_ov002_020cc514,
                                                        &UnkStruct_020cd2b8::func_ov002_020cc328};

void UnkStruct_020cd2b8::func_ov002_020cc514() {
    u32 a = data_02087634;
    if ((data_02087650[a].mUnk_02 & 4) != 0) {
        mUnk_1d8 = 1;
        return;
    }
    u32 b = func_ov002_020cc514_inline();
    if ((b & 0x80) != 0) {
        mUnk_1f4++;
        if (mUnk_1f4 >= 16) {
            mUnk_1f4 = 0;
        }
    } else if ((b & 0x40) != 0) {
        mUnk_1f4--;
        if (mUnk_1f4 < 0) {
            mUnk_1f4 = 15;
        }
    }
    s32 c = mUnk_1f8;
    s32 d = mUnk_1f4;
    if (d >= c + 10) {
        mUnk_1f8 = d - 9;
    } else if (d < c) {
        mUnk_1f8 = d;
    }
    switch (mUnk_1f4) {
        case 0: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_1dc++;
                if (mUnk_1dc >= 10) {
                    mUnk_1dc = 0;
                }
                while (func_0201f5fc(mUnk_1dc) == 0) {
                    mUnk_1dc++;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_1dc--;
                if (mUnk_1dc < 0) {
                    mUnk_1dc = 9;
                }
                while (func_0201f5fc(mUnk_1dc) == 0) {
                    mUnk_1dc--;
                    if (mUnk_1dc < 0) {
                        mUnk_1dc = 9;
                    }
                }
            }
            if (mUnk_1e0 >= func_0201f5fc(mUnk_1dc)) {
                mUnk_1e0 = 0;
            }
            if (mUnk_1e4 >= func_0201f590(mUnk_1dc, mUnk_1e0)) {
                mUnk_1e4 = 0;
            }
            if (mUnk_1e8 >= mUnk_64[func_0201f53c(mUnk_1dc, mUnk_1e0, mUnk_1e4)]) {
                mUnk_1e8 = -1;
            }
            break;
        }
        case 1: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_1e0++;
                if (mUnk_1e0 >= func_0201f5fc(mUnk_1dc)) {
                    mUnk_1e0 = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_1e0--;
                if (mUnk_1e0 < 0) {
                    mUnk_1e0 = func_0201f5fc(mUnk_1dc) - 1;
                }
            } else if ((e & 0x100) != 0) {
                mUnk_1e0 += 10;
                if (mUnk_1e0 >= func_0201f5fc(mUnk_1dc)) {
                    mUnk_1e0 = 0;
                }
            } else if ((e & 0x200) != 0) {
                mUnk_1e0 -= 10;
                if (mUnk_1e0 < 0) {
                    mUnk_1e0 = func_0201f5fc(mUnk_1dc) - 1;
                }
            }
            if (mUnk_1e4 >= func_0201f590(mUnk_1dc, mUnk_1e0)) {
                mUnk_1e4 = 0;
            }
            if (mUnk_1e8 >= mUnk_64[func_0201f53c(mUnk_1dc, mUnk_1e0, mUnk_1e4)]) {
                mUnk_1e8 = -1;
            }
            break;
        }
        case 2: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                u32 g = data_02087650[a].mUnk_00;
                if ((g & 0x200) != 0 || (g & 0x100) != 0) {
                    mUnk_1e4 += 10;
                } else {
                    mUnk_1e4++;
                }
                if (mUnk_1e4 >= func_0201f590(mUnk_1dc, mUnk_1e0)) {
                    mUnk_1e4 = 0;
                }
            } else if ((e & 0x20) != 0) {
                u32 g = data_02087650[a].mUnk_00;
                if ((g & 0x200) != 0 || (g & 0x100) != 0) {
                    mUnk_1e4 -= 10;
                } else {
                    mUnk_1e4--;
                }
                if (mUnk_1e4 < 0) {
                    mUnk_1e4 = func_0201f590(mUnk_1dc, mUnk_1e0) - 1;
                }
            }
            if (mUnk_1e8 >= mUnk_64[func_0201f53c(mUnk_1dc, mUnk_1e0, mUnk_1e4)]) {
                mUnk_1e8 = -1;
            }
            break;
        }
        case 3: {
            u32 g = func_0201f53c(mUnk_1dc, mUnk_1e0, mUnk_1e4);
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_1e8++;
                if (mUnk_1e8 >= mUnk_64[g]) {
                    mUnk_1e8 = -2;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_1e8--;
                if (mUnk_1e8 < -2) {
                    mUnk_1e8 = mUnk_64[g] - 1;
                }
            }
            break;
        }
        case 4: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_1ec++;
                if (mUnk_1ec > 2) {
                    mUnk_1ec = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_1ec--;
                if (mUnk_1ec < 0) {
                    mUnk_1ec = 2;
                }
            }
            break;
        }
        case 5: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                if (++data_ov002_020cd304 > 3) {
                    data_ov002_020cd304 = 0;
                }
            } else if ((e & 0x20) != 0) {
                if (--data_ov002_020cd304 < 0) {
                    data_ov002_020cd304 = 3;
                }
            }
            break;
        }
        case 6: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                if (++data_ov002_020cd300 > 5) {
                    data_ov002_020cd300 = 0;
                }
            } else if ((e & 0x20) != 0) {
                if (--data_ov002_020cd300 < 0) {
                    data_ov002_020cd300 = 5;
                }
            }
            break;
        }
        case 7: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_21c++;
                if (mUnk_21c >= 5) {
                    mUnk_21c = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_21c--;
                if (mUnk_21c < 0) {
                    mUnk_21c = 4;
                }
            }
            data_02085a0c = mUnk_21c;
            break;
        }
        case 9: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_214++;
                if (mUnk_214 >= 0x70) {
                    mUnk_214 = -2;
                }
                data_02085a90 = mUnk_214;
            } else if ((e & 0x20) != 0) {
                mUnk_214--;
                if (mUnk_214 < -2) {
                    mUnk_214 = 0x6f;
                }
                data_02085a90 = mUnk_214;
            }
            e = func_ov002_020cc514_inline();
            if ((e & 0x100) != 0) {
                mUnk_214 += 0x80;
                data_02085a90 = mUnk_214;
            } else if ((e & 0x200) != 0) {
                mUnk_214 -= 0x80;
                data_02085a90 = mUnk_214;
            }
            data_02085a90 = mUnk_214;
            break;
        }
        case 8: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0 || (e & 0x20) != 0) {
                mUnk_210 ^= 1;
            }
            break;
        }
        case 10: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0 || (e & 0x20) != 0) {
                mUnk_20c ^= 1;
            }
            data_02085ad4[0] = mUnk_20c;
            break;
        }
        case 11: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                u32 g = data_02087650[a].mUnk_00;
                if ((g & 0x200) != 0 || (g & 0x100) != 0) {
                    mUnk_218 += 10;
                } else {
                    mUnk_218++;
                }
                if (mUnk_218 > 999) {
                    mUnk_218 = 0;
                }
            } else if ((e & 0x20) != 0) {
                u32 g = data_02087650[a].mUnk_00;
                if ((g & 0x200) != 0 || (g & 0x100) != 0) {
                    mUnk_218 -= 10;
                } else {
                    mUnk_218--;
                }
                if (mUnk_218 < 0) {
                    mUnk_218 = 999;
                }
            }
            if (mUnk_218 != 0) {
                func_02020580(0, mUnk_218);
                func_02020580(1, mUnk_218);
            } else {
                func_02020580(0, 3);
                func_02020580(1, 3);
            }
            break;
        }
        case 12: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_220++;
                if (mUnk_220 >= 3) {
                    mUnk_220 = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_220--;
                if (mUnk_220 < 0) {
                    mUnk_220 = 2;
                }
            }
            break;
        }
        case 13: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0 || (e & 0x20) != 0) {
                mUnk_224 ^= 1;
            }
            break;
        }
        case 14: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_228++;
                if (mUnk_228 >= 3) {
                    mUnk_228 = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_228--;
                if (mUnk_228 < 0) {
                    mUnk_228 = 2;
                }
            }
            break;
        }
        case 15: {
            u32 e = func_ov002_020cc514_inline();
            if ((e & 0x10) != 0) {
                mUnk_22c++;
                if (mUnk_22c >= 3) {
                    mUnk_22c = 0;
                }
            } else if ((e & 0x20) != 0) {
                mUnk_22c--;
                if (mUnk_22c < 0) {
                    mUnk_22c = 2;
                }
            }
            break;
        }
    }
    u32 f = data_02087650[data_02087634].mUnk_02;
    if ((f & 1) == 0 && (f & 8) == 0) {
        if (mUnk_1f0 == 0) {
            return;
        }
        if (data_0208b4f0[0] == 0) {
            return;
        }
    }
    u8 h;
    u8 i;
    u8 j;
    if (data_ov002_020cd304 != 0) {
        h = data_ov002_020cd220[data_ov002_020cd304 - 1];
        i = data_ov002_020cd240[data_ov002_020cd304 - 1][0];
        j = data_ov002_020cd240[data_ov002_020cd304 - 1][1];
    } else {
        h = 1;
        j = h;
        i = 0;
    }
    if (mUnk_1e8 == -2) {
        mUnk_1e8 = -1;
        func_02006740();
        data_02085a1c = 1;
    } else {
        func_020066f8();
        data_02085a1c = 0;
    }
    data_02085a10 = mUnk_220;
    func_0200696c(13, 0, mUnk_1dc, mUnk_1e0, mUnk_1e4, 0, h, i, j, (u8) data_ov002_020cd300, mUnk_1e8,
                  data_ov002_020cd114[mUnk_1ec], (u8) mUnk_1f0, (u8) mUnk_20c, (u8) mUnk_210, (u8) mUnk_220, -1);
    switch (mUnk_22c) {
        case 0:
            data_02088bdc.mUnk_228.mUnk_00[0][0][0] = 0xff;
            data_02088bdc.mUnk_228.mUnk_00[0][1][0] = 0xff;
            break;
        case 1:
            data_02088bdc.mUnk_20 = 0;
            data_02088bdc.mUnk_28 = 0;
            data_02088bdc.mUnk_228.mUnk_00[0][0][0] = 0;
            data_02088bdc.mUnk_228.mUnk_00[0][1][0] = 0xff;
            data_02088bdc.mUnk_228.mUnk_00[0][0][1] = 0;
            break;
        case 2:
            data_02088bdc.mUnk_20 = 0;
            data_02088bdc.mUnk_28 = 0;
            data_02088bdc.mUnk_228.mUnk_00[0][0][0] = 0xff;
            data_02088bdc.mUnk_228.mUnk_00[0][1][0] = 0;
            data_02088bdc.mUnk_228.mUnk_00[0][1][1] = 1;
            break;
    }
    func_02011e3c(30);
}

void UnkStruct_020cd2b8::func_ov002_020cc328() {
    u32 a = data_02087634;
    if ((data_02087650[a].mUnk_02 & 4) != 0) {
        mUnk_1d8 = 0;
        return;
    }
    s32 b = mUnk_1fc;
    s32 d = b % 5;
    s32 c = b / 5;
    s32 f = 5;
    u32 e = data_02087648[0];
    if (c == 2) {
        f = 4;
    }
    s32 g = 3;
    if (d >= 4) {
        g--;
    }
    if ((e & 0x10) != 0) {
        d++;
        if (d >= f) {
            d = 0;
        }
    } else if ((e & 0x20) != 0) {
        d--;
        if (d < 0) {
            d = f - 1;
        }
    } else if ((e & 0x80) != 0) {
        c++;
        if (c >= g) {
            c = 0;
            mUnk_204 = 0;
        } else if (c >= mUnk_204 + 10) {
            mUnk_204++;
        }
    } else if ((e & 0x40) != 0) {
        c--;
        if (c < 0) {
            mUnk_204 = g - 10;
            c = g - 1;
            if (mUnk_204 < 0) {
                mUnk_204 = 0;
            }
        } else if (c < mUnk_204) {
            mUnk_204--;
        }
    }
    mUnk_1fc = c * 5 + d;
    u32 h = data_02087650[data_02087634].mUnk_02;
    if ((h & 1) == 0 && (h & 8) == 0) {
        return;
    }
    data_02085a18 = mUnk_1dc;
    data_02085a14 = mUnk_1e0;
    data_02085a4c = mUnk_1e4;
    u32 i;
    if ((h & 1) != 0) {
        i = data_ov002_020cd118[mUnk_1fc].mUnk_06;
    } else {
        i = data_ov002_020cd118[mUnk_1fc].mUnk_04;
    }
    func_020131fc(i, data_ov002_020cd118[mUnk_1fc].mUnk_08);
    data_02088f48.func_02007bfc();
}
