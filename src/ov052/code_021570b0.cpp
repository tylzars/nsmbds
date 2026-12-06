#include "ov052/code_021570b0.h"
#include "ov052/code_02157ae8.h"
#include "ov052/code_02158fe8.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_0208b4c4.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208b4e8.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "main/code_02017768.h"
#include "ov011/code_0212e6c0.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02001000.h"
#include "main/code_020046d8.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_020076ac.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_0200ce10.h"
#include "main/code_0200f3d8.h"
#include "main/code_020119e8.h"
#include "main/code_020132a0.h"
#include "main/code_02019c88.h"
#include "main/code_0201da28.h"
#include "main/code_02021108.h"
#include "ov000/code_020bd0cc.h"
#include "ov052/code_0215beec.h"
#include "ov052/unk_types.h"
#include "overlay_ids.h"
#include "registers.h"
#include "code_02060d30.h"
#include "code_02061d7c.h"
#include "code_020472a8.h"
#include "code_0205582c.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02066e98.h"
#include "code_0207d1b8.h"

Unk0204c9a4V data_ov052_0215bdec = {func_ov052_02159388, 6, 0xe};

void func_ov052_02159508(void) {
    s32 i;
    if (data_ov052_0215cb4c == 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        data_ov052_0215cb4c->mUnk_5c[i].func_ov052_02159560();
    }
}

void func_ov052_021594c4(void) {
    s32 i;
    if (data_ov052_0215cb4c == 0) {
        return;
    }
    for (i = 0; i < 2; i++) {
        data_ov052_0215cb4c->mUnk_5c[i].func_ov052_0215954c();
    }
}

UnkStruct_02159464::UnkStruct_02159464() : mUnk_28(0) {}

UnkStruct_0201325c *func_ov052_02159388(void) {
    return new UnkStruct_021570b0();
}

void func_ov052_02159370(s32 a, UnkStruct_020031f0 *b) {
    ((UnkStruct_021570b0 *) b)->func_ov052_02157454(a);
}

void func_ov052_0215934c(u32 a) {
    func_ov052_021535a0();
    data_0208ae58 = 1;
}

s32 UnkStruct_021570b0::TryInitOnCreate() {
    s32 i;
    func_02009510((s32) SDK_OVERLAY_OV010_ID);
    func_02009510((s32) SDK_OVERLAY_OV011_ID);
    func_02009510((s32) SDK_OVERLAY_OV052_ID);
    func_0200917c(5, 0);
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x38000000) | 0x8000000;
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetBankForBG(8);
    GX_SetBankForOBJ(1);
    GX_SetGraphicsMode(1, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x108;
    func_02008784(0x75f, G2_GetBG3CharPtr());
    func_02008784(0x761, G2_GetBG3ScrPtr());
    func_02008784(0x760, (void *) HW_BG_PLTT);
    func_0200b87c();
    data_02087700 = 0;
    func_0200b83c(0);
    func_02008784(0x763, (void *) HW_OBJ_PLTT);
    data_02085a88 = 24;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetGraphicsMode(0);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xd00;
    func_02008784(0x75f, G2S_GetBG3CharPtr());
    func_02008784(0x762, G2S_GetBG3ScrPtr());
    func_02008784(0x760, (void *) HW_DB_BG_PLTT);
    func_02008784(0x78f, (void *) HW_DB_OBJ_VRAM);
    func_ov000_020bd604();
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02008784(0x763, (void *) HW_DB_OBJ_PLTT);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    mUnk_5c = 0x9c;
    mUnk_60 = 0xf;
    mUnk_15c = 0;
    mUnk_168 = 3;
    mUnk_16c = 0;
    mUnk_170 = 0;
    mUnk_17b = 0;
    mUnk_17c = 0;
    mUnk_17d = 0;
    mUnk_17f = 0;
    mUnk_180 = 0;
    mUnk_164 = 0;
    for (i = 0; i < 6; i++) {
        mUnk_174[i] = 0;
    }
    mUnk_17a = 0;
    mUnk_204.func_02010bb0(2, func_ov052_02159370, (UnkStruct_020031f0 *) this);
    mUnk_21c = data_02085ad4[0];
    mUnk_21d = data_02088bdc.mUnk_33c.mUnk_08;
    mUnk_17e = 0;
    for (i = 0; i < 3; i++) {
        mUnk_134[i] = 0;
    }
    mUnk_64[2].func_ov052_021572c8(0, 0, 0, 0);
    mUnk_220.func_020180c0(4);
    mUnk_2d0.func_020180c0(2);
    func_ov052_02158d24(&data_ov052_0215cb30);
    mUnk_160 = 0;
    func_02006674(1);
    func_02011d24(0x24);
    func_02011c64();
    func_02011e7c(0x1f, 0);
    func_02008980();
    return 1;
}

s32 UnkStruct_021570b0::AdvanceOnExecute() {
    s32 i;
    func_02021808();
    for (i = 0; i < 3; i++) {
        if (mUnk_134[i] != 0) {
            mUnk_134[i]->AdvancePosition();
        }
    }
    if (mUnk_160 > 0) {
        mUnk_160--;
        if (mUnk_160 <= 0) {
            func_ov052_02158d24(mUnk_15c);
        }
    } else if (mUnk_140.mUnk_08) {
        (this->*mUnk_140.mUnk_08)();
    }
    return 1;
}

s32 UnkStruct_021570b0::DrawObject() {
    s32 i;
    mUnk_220.func_02018060();
    mUnk_2d0.func_02018060();
    if (mUnk_140.mUnk_10) {
        (this->*mUnk_140.mUnk_10)();
    }
    for (i = 0; i < 3; i++) {
        if (mUnk_134[i] != 0) {
            mUnk_134[i]->DrawAtPosition();
        }
    }
    return 1;
}

s32 UnkStruct_021570b0::Release() {
    mUnk_220.func_020180a4();
    mUnk_2d0.func_020180a4();
    func_020094b8((s32) SDK_OVERLAY_OV010_ID);
    func_020094b8((s32) SDK_OVERLAY_OV011_ID);
    func_020094b8((s32) SDK_OVERLAY_OV052_ID);
    if (data_0203bd30 == 5) {
        func_020090f8(5);
        func_0200917c(9, 0);
    } else {
        func_020090f8(5);
        func_02008970();
    }
    func_0200f608();
    func_02011e3c(0);
    return 1;
}

void UnkStruct_021570b0::func_ov052_02158de4(UnkStruct_0215ca6c *a, s32 b, s32 c) {
    mUnk_15c = a;
    mUnk_160 = b;
    if (c) {
        if (mUnk_17f != 0) {
            func_02012398(0xea, 0);
        } else {
            func_02012398(0xe9, 0);
        }
    }
}

void UnkStruct_021570b0::func_ov052_02158d24(UnkStruct_0215ca6c *a) {
    s32 i;
    if (a == 0) {
        func_020131fc(4, 0);
        func_02011e3c(30);
        return;
    }
    mUnk_140 = *a;
    mUnk_17f = 0;
    for (i = 0; i < 3; i++) {
        mUnk_134[i] = 0;
    }
    if (mUnk_140.mUnk_00) {
        (this->*mUnk_140.mUnk_00)();
    }
}

void UnkStruct_021570b0::func_ov052_02158bf0() {
    void *a = func_02009c64(0x790, 0);
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x791, 0), a);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_02085a88 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    func_ov052_02157638();
    func_0200f65c();
    mUnk_dc[0].func_ov052_021572c8(1, -256, 0, 5);
    mUnk_dc[0].func_ov052_021571dc(0, 0, this);
    mUnk_134[0] = &mUnk_dc[0];
    mUnk_dc[1].func_ov052_021572c8(2, 256, 0, 5);
    mUnk_dc[1].func_ov052_021571dc(0, 0, this);
    mUnk_134[1] = &mUnk_dc[1];
    mUnk_220.mUnk_98 = -256;
    mUnk_220.mUnk_9c = 0;
    mUnk_220.mUnk_a0 = 256;
    mUnk_220.mUnk_a4 = 0;
    mUnk_64[2].mUnk_25 = 0;
    mUnk_134[2] = &mUnk_64[2];
    func_ov052_0215765c(mUnk_17b);
    mUnk_16c = 0;
}

void UnkStruct_021570b0::func_ov052_021589e0() {
    s32 a;
    s32 b;
    u16 c;
    if (mUnk_16c == 0) {
        BOOL d = mUnk_dc[0].mUnk_26 == 0;
        if (!d) {
            return;
        }
        BOOL e = mUnk_dc[1].mUnk_26 == 0;
        if (e) {
            mUnk_16c = 1;
        }
        return;
    }
    a = mUnk_17b;
    b = -1;
    c = data_02087650[data_02087634].mPressedBits;
    if (c & 1) {
        b = a;
    } else if (c & 2) {
        b = 2;
    } else {
        BOOL d;
        if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0) {
            d = 1;
        } else {
            d = 0;
        }
        if (d) {
            b = RectTableFindContaining(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
        }
    }
    switch (b) {
        case 0:
        case 1:
            mUnk_17b = b;
            mUnk_17c = 0;
            mUnk_dc[mUnk_17b].func_ov052_0215727c();
            func_ov052_02158de4(&data_ov052_0215ca6c, 30, 1);
            break;
        case 2:
            mUnk_17f = 1;
            mUnk_64[2].func_ov052_0215727c();
            func_ov052_02158de4(0, 30, 1);
            break;
        default:
            if (mUnk_17b == 0) {
                if (data_02087650[data_02087634].mPressedBits & 0x80) {
                    mUnk_17b = 1;
                }
            } else {
                if (data_02087650[data_02087634].mPressedBits & 0x40) {
                    mUnk_17b = 0;
                }
            }
            if (mUnk_17b != a) {
                func_02012398(0xe5, 0);
            }
            break;
    }
    if (mUnk_17b == a && mUnk_160 == 0) {
        return;
    }
    func_ov052_0215765c(mUnk_17b);
    func_ov052_02157638();
}

void UnkStruct_021570b0::func_ov052_021589dc() {}

void UnkStruct_021570b0::func_ov052_021588c0() {
    void *a = func_02009c64(0x792, 0);
    s32 b;
    func_02004564(0, (Unk02003bf8E *) func_02009c64(0x793, 0), a);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (data_02085a88 << 8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    b = 2;
    mUnk_220.func_02017ff8(&b);
    func_0200f65c();
    mUnk_64[0].func_ov052_021572c8(1, -256, 0, 1);
    mUnk_64[0].func_ov052_02157298(0, 0);
    mUnk_134[0] = &mUnk_64[0];
    mUnk_64[1].func_ov052_021572c8(2, 256, 0, 2);
    mUnk_64[1].func_ov052_02157298(0, 0);
    mUnk_134[1] = &mUnk_64[1];
    mUnk_64[2].mUnk_25 = 0;
    mUnk_134[2] = &mUnk_64[2];
    func_ov052_0215765c(mUnk_17c);
    mUnk_16c = 0;
}

void UnkStruct_021570b0::func_ov052_021586bc() {
    s32 a;
    s32 b;
    u16 c;
    if (mUnk_16c == 0) {
        BOOL d = mUnk_64[0].mUnk_26 == 0;
        if (!d) {
            return;
        }
        BOOL e = mUnk_64[1].mUnk_26 == 0;
        if (e) {
            mUnk_16c = 1;
        }
        return;
    }
    a = mUnk_17c;
    b = -1;
    c = data_02087650[data_02087634].mPressedBits;
    if (c & 1) {
        b = a;
    } else if (c & 2) {
        b = 2;
    } else {
        BOOL d;
        if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0) {
            d = 1;
        } else {
            d = 0;
        }
        if (d) {
            b = RectTableFindContaining(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
        }
    }
    switch (b) {
        case 0:
        case 1:
            mUnk_17c = b;
            mUnk_64[mUnk_17c].func_ov052_0215727c();
            func_ov052_02158de4(&data_ov052_0215caa4, 30, 1);
            break;
        case 2:
            mUnk_17f = 1;
            mUnk_64[2].func_ov052_0215727c();
            func_ov052_02158de4(&data_ov052_0215cb30, 30, 1);
            break;
        default:
            if (mUnk_17c == 0) {
                if (data_02087650[data_02087634].mPressedBits & 0x80) {
                    mUnk_17c = 1;
                }
            } else {
                if (data_02087650[data_02087634].mPressedBits & 0x40) {
                    mUnk_17c = 0;
                }
            }
            if (mUnk_17c != a) {
                func_02012398(0xe5, 0);
            }
            break;
    }
    if (mUnk_17c == a && mUnk_160 == 0) {
        return;
    }
    func_ov052_0215765c(mUnk_17c);
}

void UnkStruct_021570b0::func_ov052_0215867c() {
    func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_021585e4() {
    s32 a;
    if (mUnk_168 == 3) {
        if (mUnk_17b != 0) {
            mUnk_168 = 0;
        } else if (mUnk_17c != 0) {
            mUnk_168 = 2;
        } else {
            mUnk_168 = 1;
        }
    }
    a = data_ov052_0215af24[mUnk_168];
    mUnk_220.func_02017ff8(&a);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    mUnk_64[2].mUnk_25 = 0;
    mUnk_134[2] = &mUnk_64[2];
    mUnk_16c = 0;
}

void UnkStruct_021570b0::func_ov052_021583d8() {
    u8 *a;
    mUnk_220.func_02017a90();
    if (mUnk_164 > 0) {
        mUnk_164--;
    } else {
        mUnk_180 = 0;
    }
    if ((data_02087650[data_02087634].mPressedBits & 2) != 0 ||
        ((data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0) ? (1) : (0)) &&
            RectTableFindContaining(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]) == 2) {
        mUnk_17f = 1;
        mUnk_64[2].func_ov052_0215727c();
        func_ov052_02158de4(&data_ov052_0215ca6c, 30, 1);
        mUnk_168 = 3;
        mUnk_180 = 0;
        mUnk_164 = 0;
        func_0200f3d8();
        mUnk_220.func_02017a80();
        return;
    }
    if (mUnk_16c == 0) {
        BOOL e = 0;
        BOOL d = 0;
        u8 c = data_020887fc;
        if (c != 0 && c != 9) {
            d = 1;
        }
        if (d && c != 8) {
            e = 1;
        }
        if (e) {
            return;
        }
        if (func_ov052_021575a8() != 0) {
            func_0200e944(mUnk_5c, mUnk_60, 0);
            mUnk_16c = 1;
            mUnk_220.func_02017b94();
            return;
        }
        func_ov052_02158de4(&data_ov052_0215cadc, 1, 1);
        return;
    }
    if (mUnk_164 >= 540) {
        return;
    }
    a = func_ov052_021574a4();
    if (a == 0) {
        return;
    }
    func_ov052_02158de4(&data_ov052_0215cac0, 1, 1);
    func_02016438(&data_0208adcc, a + 2, a[1]);
    mUnk_220.func_02017a80();
}

void UnkStruct_021570b0::func_ov052_02158398() {
    func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_021582b8() {
    s32 a;
    s32 b;
    mUnk_17d = 0;
    if (mUnk_17c == 1) {
        a = 6;
        mUnk_220.func_02017ff8(&a);
    } else {
        b = 5;
        mUnk_220.func_02017ff8(&b);
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    mUnk_64[0].func_ov052_021572c8(3, -256, 0, 3);
    mUnk_64[0].func_ov052_02157298(0, 0);
    mUnk_134[0] = &mUnk_64[0];
    mUnk_64[1].func_ov052_021572c8(4, 256, 0, 4);
    mUnk_64[1].func_ov052_02157298(0, 0);
    mUnk_134[1] = &mUnk_64[1];
    func_ov052_0215765c(mUnk_17d);
    mUnk_16c = 0;
}

void UnkStruct_021570b0::func_ov052_02157f24() {
    s32 a;
    s32 b;
    u16 c;
    switch (mUnk_16c) {
        case 0: {
            BOOL d = mUnk_64[0].mUnk_26 == 0;
            if (!d) {
                return;
            }
            BOOL e = mUnk_64[1].mUnk_26 == 0;
            if (e) {
                mUnk_16c = 1;
            }
            return;
        }
        case 1:
            if (func_02046c78() != 0 && data_02088804 < 2) {
                func_02012398(0xe9, 0);
                mUnk_16c = 4;
                return;
            }
            a = mUnk_17d;
            b = -1;
            c = data_02087650[data_02087634].mPressedBits;
            if (c & 1) {
                b = a;
            } else if (c & 2) {
                b = 1;
            } else {
                BOOL d;
                if (data_0208b4f0[0] != 0 && data_0208b4ec[0] != 0) {
                    d = 1;
                } else {
                    d = 0;
                }
                if (d) {
                    b = RectTableFindContaining(data_02085884[1], data_0208b4e8[0], data_0208b4f4[0]);
                }
            }
            switch (b) {
                case 0:
                    mUnk_17d = b;
                    mUnk_64[mUnk_17d].func_ov052_0215727c();
                    mUnk_64[mUnk_17d ^ 1].mUnk_25 = 2;
                    if (mUnk_168 == 0) {
                        func_020010a8();
                        mUnk_170 = 30;
                        mUnk_16c = 2;
                        func_02012398(0xe9, 0);
                    } else if (mUnk_168 == 1) {
                        func_02001000();
                        func_ov052_02158de4(&data_ov052_0215caf8, 30, 1);
                    } else {
                        func_ov052_02158de4(&data_ov052_0215cb14, 30, 1);
                    }
                    data_02088f30 = 0;
                    return;
                case 1:
                    mUnk_17d = b;
                    mUnk_64[mUnk_17d].func_ov052_0215727c();
                    mUnk_64[mUnk_17d ^ 1].mUnk_25 = 2;
                    func_02012398(0xe9, 0);
                    mUnk_16c = 3;
                    return;
                default:
                    if (mUnk_17d == 0) {
                        if (data_02087650[data_02087634].mPressedBits & 0x80) {
                            mUnk_17d = 1;
                        }
                    } else {
                        if (data_02087650[data_02087634].mPressedBits & 0x40) {
                            mUnk_17d = 0;
                        }
                    }
                    if (mUnk_17d != a) {
                        mUnk_134[mUnk_17d]->mUnk_25 = 0;
                        mUnk_134[mUnk_17d ^ 1]->mUnk_25 = 2;
                        func_02012398(0xe5, 0);
                    }
                    break;
            }
            break;
        case 2:
            mUnk_170--;
            if (mUnk_170 > 0) {
                return;
            }
            data_02088f48.mUnk_00.func_02007c20();
            data_02088f48.mUnk_00.func_02007b90();
            func_02011e3c(30);
            func_ov052_02158de4(&data_ov052_0215caf8, 33, 0);
            break;
        case 3:
            func_0200f3d8();
            func_ov052_02158de4(&data_ov052_0215caa4, 30, 0);
            break;
        case 4:
            func_0200f3d8();
            func_ov052_02158de4(&data_ov052_0215ca88, 30, 0);
            break;
    }
}

void UnkStruct_021570b0::func_ov052_02157ee4() {
    func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_02157e84() {
    s32 a;
    mUnk_16c = 0;
    a = 9;
    mUnk_220.func_02017ff8(&a);
    mUnk_220.func_02017b94();
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    mUnk_64[2].mUnk_25 = 0;
    mUnk_134[2] = &mUnk_64[2];
}

void UnkStruct_021570b0::func_ov052_02157cd8() {
    BOOL b;
    mUnk_220.func_02017a90();
    if ((data_02087650[data_02087634].mPressedBits & 2) != 0 ||
        ((data_0208b4c8[data_0208b4c4].mDown != 0 && data_0208b4c8[data_0208b4c4].mUnk_01 != 0 ? 1 : 0) &&
         RectTableFindContaining(data_02085884[1], data_0208b4c8[data_0208b4c4].mX, data_0208b4c8[data_0208b4c4].mY) ==
             2)) {
        mUnk_17f = 1;
        mUnk_64[2].func_ov052_0215727c();
        func_ov052_02158de4(&data_ov052_0215caa4, 30, 1);
        func_0200f3d8();
        data_02088f30 = 1;
        mUnk_220.func_02017a80();
        return;
    }
    if (mUnk_16c == 0) {
        if (func_0200f1b4(mUnk_17a) != 0) {
            mUnk_16c = 1;
            return;
        }
    } else {
        b = data_02088800 == 2;
        if (b) {
            func_ov052_02158de4(&data_ov052_0215caf8, 30, 1);
            mUnk_220.func_02017a80();
            return;
        }
        if ((u16) (data_0208883c & 4) == 0) {
            return;
        }
    }
    func_0200f3d8();
    func_ov052_02158de4(&data_ov052_0215ca88, 1, 1);
    data_02088f30 = 1;
    mUnk_220.func_02017a80();
}

void UnkStruct_021570b0::func_ov052_02157c98() {
    func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_02157c2c() {
    s32 a;
    s32 b;
    if (mUnk_17c == 1) {
        a = 8;
        mUnk_220.func_02017ff8(&a);
    } else {
        b = 7;
        mUnk_220.func_02017ff8(&b);
    }
    mUnk_170 = 0x78;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

void UnkStruct_021570b0::func_ov052_02157be8() {
    mUnk_170--;
    if (mUnk_170 > 0) {
        return;
    }
    mUnk_17f = 1;
    func_ov052_02158de4(&data_ov052_0215caa4, 30, 1);
}

void UnkStruct_021570b0::func_ov052_02157ba8() {
    func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_02157ae8() {
    s32 a = 9;
    mUnk_220.func_02017ff8(&a);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
    if (mUnk_168 == 0 && mUnk_17c == 1) {
        data_0208ae54[0] = 1;
        data_0208ae54[1] = 0;
    } else {
        data_0208ae54[0] = 0;
        data_0208ae54[1] = 1;
    }
    if (mUnk_168 != 0) {
        mUnk_16c = 1;
    } else {
        mUnk_184.func_02003f3c();
        data_02088f48.mUnk_00.func_02007bb4();
        mUnk_16c = 0;
    }
    mUnk_170 = 0;
}

UnkStruct_0215ca6c data_ov052_0215cb30(&UnkStruct_021570b0::func_ov052_02158bf0,
                                       &UnkStruct_021570b0::func_ov052_021589e0,
                                       &UnkStruct_021570b0::func_ov052_021589dc);
UnkStruct_0215ca6c data_ov052_0215ca6c(&UnkStruct_021570b0::func_ov052_021588c0,
                                       &UnkStruct_021570b0::func_ov052_021586bc,
                                       &UnkStruct_021570b0::func_ov052_0215867c);
UnkStruct_0215ca6c data_ov052_0215caa4(&UnkStruct_021570b0::func_ov052_021585e4,
                                       &UnkStruct_021570b0::func_ov052_021583d8,
                                       &UnkStruct_021570b0::func_ov052_02158398);
UnkStruct_0215ca6c data_ov052_0215cac0(&UnkStruct_021570b0::func_ov052_021582b8,
                                       &UnkStruct_021570b0::func_ov052_02157f24,
                                       &UnkStruct_021570b0::func_ov052_02157ee4);
UnkStruct_0215ca6c data_ov052_0215cb14(&UnkStruct_021570b0::func_ov052_02157e84,
                                       &UnkStruct_021570b0::func_ov052_02157cd8,
                                       &UnkStruct_021570b0::func_ov052_02157c98);
UnkStruct_0215ca6c data_ov052_0215ca88(&UnkStruct_021570b0::func_ov052_02157c2c,
                                       &UnkStruct_021570b0::func_ov052_02157be8,
                                       &UnkStruct_021570b0::func_ov052_02157ba8);
UnkStruct_0215ca6c data_ov052_0215caf8(&UnkStruct_021570b0::func_ov052_02157ae8,
                                       &UnkStruct_021570b0::func_ov052_021577ec,
                                       &UnkStruct_021570b0::func_ov052_02157790);
UnkStruct_0215ca6c data_ov052_0215cadc(&UnkStruct_021570b0::func_ov052_02157748,
                                       &UnkStruct_021570b0::func_ov052_021576d8,
                                       &UnkStruct_021570b0::func_ov052_02157698);

extern "C" const s32 data_ov052_0215af24[3] = {0xe, 0x3, 0x4};

void UnkStruct_021570b0::func_ov052_021577ec() {
    if (data_02088f48.mUnk_00.func_02007cb0() != 0) {
        data_02088f48.mUnk_00.func_02007c44();
    }
    switch (mUnk_16c) {
        case 0: {
            BOOL a = data_020887fc == 1;
            if (a) {
                mUnk_170++;
                if (mUnk_170 >= 0x708) {
                    data_0208883c |= 0x8000;
                }
            } else {
                mUnk_16c = 1;
                mUnk_170 = 0;
            }
            break;
        }
        case 1: {
            BOOL a = data_02088800 == 2;
            if (a) {
                if (data_02088804 != 2) {
                    data_0208883c |= 0x8000;
                    break;
                }
                if (func_02046c78() != 0) {
                    func_02046b80();
                }
                if (func_0200ec2c() == 0) {
                    data_02085a84 = 1;
                } else {
                    data_02085a84 = 2;
                }
                mUnk_16c = 2;
                mUnk_170 = 0;
            } else {
                mUnk_170++;
                if (mUnk_170 >= 900) {
                    data_0208883c |= 0x8000;
                }
            }
            break;
        }
        case 2:
            if (func_0200ec2c() == 0 || func_02047694() != 0) {
                func_02004cb8(func_ov052_0215934c, 0, 20, 0, 0x1000);
                mUnk_16c = 3;
            }
            break;
        case 3: {
            BOOL a = data_02088800 == 2;
            if (!a || func_02004c30() == 0) {
                break;
            }
            mUnk_16c = 4;
        }
        case 4:
            if (mUnk_204.func_02010b34((s32 *) &mUnk_21c) != 0) {
                mUnk_16c = 5;
            }
            break;
        case 5: {
            u8 a = mUnk_17e;
            BOOL b = 1;
            s32 i;
            for (i = 0; i < 2; i++) {
                if ((a & (1 << i)) == 0) {
                    b = 0;
                    break;
                }
            }
            if (b) {
                func_0200e7c4(0);
                mUnk_16c = 6;
            }
            break;
        }
        case 6:
            if (func_0200e7ac(0) != 0) {
                func_0200e7b8(0);
                func_0200e748();
                func_0201e00c();
                if (func_0200ec2c() == 0) {
                    func_020131fc(5, 1);
                    func_02011e3c(30);
                } else {
                    func_020131fc(5, 0);
                }
                mUnk_16c = 7;
            }
            break;
    }
    if (mUnk_16c >= 2 && mUnk_16c < 7) {
        mUnk_170++;
        if (mUnk_170 >= 0x1518) {
            data_0208883c |= 0x8000;
        }
    }
    if (mUnk_168 == 0) {
        mUnk_184.func_02003ed8();
    }
}

void UnkStruct_021570b0::func_ov052_02157790() {
    func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
    if (mUnk_168 == 0) {
        mUnk_184.func_02003e20();
    }
}

void UnkStruct_021570b0::func_ov052_02157748() {
    s32 a = 0x12;
    mUnk_2d0.func_02017ff8(&a);
    mUnk_170 = 0x78;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

void UnkStruct_021570b0::func_ov052_021576d8() {
    if (mUnk_16c == 0) {
        if ((data_02087650[data_02087634].mPressedBits & 1) == 0) {
            return;
        }
        data_02088f48.mUnk_00.func_02007b90();
        mUnk_16c = 1;
    } else if (data_02088f48.mUnk_00.func_02007c68() != 0) {
        func_0200514c(0x10100);
    }
}

void UnkStruct_021570b0::func_ov052_02157698() {
    func_0200d87c(data_ov011_0212f54c, 0x80, 0x60, 0, 0, 0, 0, 0, 0, 0);
}

void UnkStruct_021570b0::func_ov052_0215765c(s32 a) {
    if (mUnk_17f == 0) {
        if (mUnk_160 == 0) {
            mUnk_134[a]->mUnk_25 = 0;
        }
    }
    mUnk_134[a ^ 1]->mUnk_25 = 2;
}

void UnkStruct_021570b0::func_ov052_02157638() {
    mUnk_220.func_02017e2c(mUnk_17b == 0, 1);
}

void UnkStruct_021570b0::func_ov052_02157604() {
    s32 a = mUnk_dc[0].mUnk_04.mUnk_04;
    s32 b = mUnk_dc[1].mUnk_04.mUnk_08;
    s32 c = mUnk_dc[1].mUnk_04.mUnk_04;
    s32 d = mUnk_dc[0].mUnk_04.mUnk_08;
    mUnk_220.mUnk_98 = a >> 12;
    mUnk_220.mUnk_9c = d >> 12;
    mUnk_220.mUnk_a0 = c >> 12;
    mUnk_220.mUnk_a4 = b >> 12;
}

BOOL UnkStruct_021570b0::func_ov052_021575a8() {
    BOOL a = 0;
    switch (mUnk_168) {
        case 1:
            a = func_02010a60();
            break;
        case 2:
            a = func_02010a3c();
            break;
        case 0:
            a = func_02010a14(mUnk_17c);
            break;
    }
    return a;
}

u8 *UnkStruct_021570b0::func_ov052_021574a4() {
    if (mUnk_168 == 2) {
        s32 i;
        for (i = 0; i < 4; i++) {
            u8 *a = func_02001050(i);
            if (a != 0) {
                u8 *b = func_0200102c(i);
                if (mUnk_180 == 0 || memcmp(b, mUnk_174, 6) != 0) {
                    mUnk_17a = i;
                    MI_CpuCopy8(b, mUnk_174, 6);
                    mUnk_180 = 1;
                    mUnk_164 = 600;
                    return a;
                }
            }
        }
    } else if (data_02088804 == 2) {
        s32 i;
        for (i = 1; i < 4; i++) {
            Unk02088850 *a = &data_02088850[i];
            u8 *b;
            if (a->mUnk_1d != 0) {
                b = (u8 *) a;
            } else {
                b = 0;
            }
            if (b != 0) {
                return b;
            }
        }
    }
    return 0;
}

void UnkStruct_021570b0::func_ov052_02157454(s32 a) {
    u8 *b = mUnk_204.mUnk_04[a];
    if (mUnk_168 == 0 && a != 0) {
        data_02085ad4[a] = data_02085ad4[0];
    } else {
        data_02085ad4[a] = *b;
    }
    mUnk_17e |= 1 << a;
}

void UnkStruct_02157190::AdvancePosition() {
    if (data_02088f48.mUnk_00.func_02007cb0() == 0) {
        return;
    }
    switch (mUnk_26) {
        case 1:
            mUnk_04.func_02043fe0(&mUnk_10, 0x400, 0x30000, 0x800);
            if ((mUnk_04.mUnk_04 >> 12) == 0) {
                mUnk_26 = 0;
            }
            break;
        case 2:
            mUnk_24++;
            switch (mUnk_24) {
                case 1:
                case 3:
                    func_ov052_021572b4((mUnk_04.mUnk_04 >> 12) + 1, (mUnk_04.mUnk_08 >> 12) + 1);
                    break;
                case 7:
                    mUnk_26 = 0;
                case 5:
                    func_ov052_021572b4((mUnk_04.mUnk_04 >> 12) - 1, (mUnk_04.mUnk_08 >> 12) - 1);
                    break;
            }
            break;
    }
}

void UnkStruct_02157190::DrawAtPosition() {
    func_0200419c(mUnk_1c, data_ov052_0215befc[mUnk_20], 0, mUnk_25, 0, 0, 0, 0, 0, mUnk_04.mUnk_04 >> 12,
                  mUnk_04.mUnk_08 >> 12);
}

void UnkStruct_02157190::func_ov052_021572c8(s32 a, s32 b, s32 c, s32 d) {
    mUnk_04.mUnk_04 = b << 12;
    mUnk_04.mUnk_08 = c << 12;
    mUnk_1c = a;
    mUnk_20 = d;
    mUnk_25 = 0;
}

void UnkStruct_02157190::func_ov052_021572b4(s32 a, s32 b) {
    mUnk_04.mUnk_04 = a << 12;
    mUnk_04.mUnk_08 = b << 12;
}

void UnkStruct_02157190::func_ov052_02157298(s32 a, s32 b) {
    mUnk_10.mUnk_04 = a << 12;
    mUnk_10.mUnk_08 = b << 12;
    mUnk_26 = 1;
}

void UnkStruct_02157190::func_ov052_0215727c() {
    mUnk_25 = 1;
    mUnk_24 = 0;
    mUnk_26 = 2;
}

void UnkStruct_02159464::AdvancePosition() {
    UnkStruct_02157190::AdvancePosition();
    if (mUnk_28 != 0) {
        mUnk_28->func_ov052_02157604();
    }
}

void UnkStruct_02159464::DrawAtPosition() {
    func_0200419c(mUnk_1c, data_ov052_0215befc[mUnk_20], 0x30, mUnk_25, 0, 0, 0, 0, 0, mUnk_04.mUnk_04 >> 12,
                  mUnk_04.mUnk_08 >> 12);
}

void UnkStruct_02159464::func_ov052_021571dc(s32 a, s32 b, UnkStruct_021570b0 *c) {
    func_ov052_02157298(a, b);
    mUnk_28 = c;
}

UnkStruct_02159464::~UnkStruct_02159464() {}

UnkStruct_021570b0::~UnkStruct_021570b0() {}
