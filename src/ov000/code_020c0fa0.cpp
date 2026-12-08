#include "ov000/code_020c14e0.h"
#include "ov000/code_020c0fa0.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02087650.h"
#include "main/code_02025a44.h"
#include "ov054/code_0216e3ac_ov054.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_02006b64.h"
#include "main/code_020119e8.h"
#include "main/unk_types.h"
#include "ov000/code_020ba98c.h"
#include "ov000/code_020bd0cc.h"
#include "registers.h"
#include "code_0205582c.h"

s8 data_ov000_020cc2bc;
u8 data_ov000_020cc2c0;
u8 data_ov000_020cc2b4;
u8 data_ov000_020cc2b8;
s32 data_ov000_020cc2c8;
s32 data_ov000_020cc2c4;
s32 data_ov000_020cc2d0;
s32 data_ov000_020cc2d4;
s32 data_ov000_020cc2cc;
s32 data_ov000_020cc2d8;
s32 data_ov000_020cc2dc;

static inline u32 func_020c14e0_inline1(void) {
    return (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
}

static inline void func_020c14e0_inline2(u32 a) {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (a << 8);
}

static inline BOOL func_020c18f0_inline1(void) {
    return gTouchDown[0] != 0 && gTouchChanged[0] != 0;
}

void func_ov000_020c1f14(void) {
    data_ov000_020cc2b4 = 0;
    data_ov000_020cc2c0 = 1;
}

void func_ov000_020c1dac(void) {
    u32 v1;

    if (data_ov000_020cc2b4 < 12) {
        data_ov000_020cc2b4++;
        data_ov000_020cc2c4 = data_ov000_020cc2b4 * 250 / 12;
        v1 = data_0203bd34 == 9 ? 4 : 0;
        RequestSubBgScroll(0, data_ov000_020cc2c4, v1);
        RequestSubBgScroll(1, data_ov000_020cc2c4, v1);
        RequestSubBgScroll(2, data_ov000_020cc2c4, v1);
        return;
    }
    if (data_0203bd34 == 9) {
        func_020c14e0_inline2(func_020c14e0_inline1() & ~7);
    } else {
        func_020c14e0_inline2(func_020c14e0_inline1() & ~6);
    }
    data_ov000_020cc2b4 = 15;
    data_ov000_020cc2dc = 80;
    data_ov000_020cc2c8 = 320;
    data_ov000_020cc2d8 = 80;
    data_ov000_020cc2cc = 0;
    data_ov000_020cc2c0++;
}

void func_ov000_020c1cd4(void) {
    if (data_ov000_020cc2b4 != 0) {
        data_ov000_020cc2b4--;
    } else {
        data_ov000_020cc2c0++;
        data_ov000_020cc2dc = 0;
    }
    if (data_ov000_020cc2b4 < 3) {
        data_ov000_020cc2c8 = 0;
        data_ov000_020cc2dc = data_ov000_020cc2b4 * 80 / 3;
    } else {
        data_ov000_020cc2c8 = (data_ov000_020cc2b4 - 3) * 320 / 12;
    }
    data_ov000_020cc2d8 = (data_ov000_020cc2c8 + data_ov000_020cc2dc) >> 2;
}

void AdvanceSelectionInput(void) {
    s32 valueBefore = data_ov000_020cc2d0;
    s32 flagBefore = data_ov000_020cc2d4;
    u16 firstPressedBits;
    u16 pressedBits;
    u32 selectedRow;

    RefreshTouchState();
    if (func_020c18f0_inline1() && ((reg_GX_POWCNT & 0x8000) >> 15) == 1) {
        switch (RectTableFindContaining(data_02085884[1], gTouchX[0], gTouchY[0])) {
            case 0:
            case 3:
                data_ov000_020cc2b8 = 0;
                if (data_ov000_020cc2d0 == 2) {
                    data_ov000_020cc2d0 = 0;
                } else {
                    data_ov000_020cc2d0++;
                }
                StartSoundId(229, 0);
                break;
            case 2:
                data_ov000_020cc2b8 = 0;
                if (data_ov000_020cc2d0 == 0) {
                    data_ov000_020cc2d0 = 2;
                } else {
                    data_ov000_020cc2d0--;
                }
                StartSoundId(229, 0);
                break;
            case 1:
            case 4:
            case 5:
                data_ov000_020cc2b8 = 1;
                data_ov000_020cc2d4 = data_ov000_020cc2d4 ^ 1;
                StartSoundId(229, 0);
                break;
            case 6:
                data_ov000_020cc2b8 = 2;
                data_ov000_020cc2c0 = 5;
                data_ov000_020cc2bc = 3;
                StartSoundId(233, 0);
                if (TryWriteMarkedSlotIndexBlock(&data_02088bdc.mUnk_33c) == 0) {
                    func_020131d8(15);
                }
                break;
        }
    } else {
        firstPressedBits = data_02087650[0].mPressedBits;
        if (((firstPressedBits & 1) != 0 && data_ov000_020cc2b8 == 2) || (firstPressedBits & 2) != 0) {
            data_ov000_020cc2b8 = 2;
            data_ov000_020cc2c0 = 5;
            data_ov000_020cc2bc = 3;
            if ((firstPressedBits & 2) != 0) {
                StartSoundId(234, 0);
            } else {
                StartSoundId(233, 0);
                if (TryWriteMarkedSlotIndexBlock(&data_02088bdc.mUnk_33c) == 0) {
                    func_020131d8(15);
                }
            }
        } else {
            pressedBits = data_02087650[data_02087634].mPressedBits;
            if ((pressedBits & 0x80) != 0 || (pressedBits & 1) != 0) {
                if (data_ov000_020cc2b8 < 2) {
                    data_ov000_020cc2b8++;
                    StartSoundId(229, 0);
                }
            } else if ((pressedBits & 0x40) != 0) {
                if (data_ov000_020cc2b8 != 0) {
                    data_ov000_020cc2b8--;
                    StartSoundId(229, 0);
                }
            } else if ((pressedBits & 0x20) != 0) {
                selectedRow = data_ov000_020cc2b8;
                if (selectedRow == 0) {
                    if (data_ov000_020cc2d0 == 0) {
                        data_ov000_020cc2d0 = 2;
                    } else {
                        data_ov000_020cc2d0--;
                    }
                } else if (selectedRow == 1) {
                    data_ov000_020cc2d4 = data_ov000_020cc2d4 ^ 1;
                }
                if (selectedRow != 2) {
                    StartSoundId(229, 0);
                }
            } else if ((pressedBits & 0x10) != 0) {
                selectedRow = data_ov000_020cc2b8;
                if (selectedRow == 0) {
                    if (data_ov000_020cc2d0 == 2) {
                        data_ov000_020cc2d0 = 0;
                    } else {
                        data_ov000_020cc2d0++;
                    }
                } else if (selectedRow == 1) {
                    data_ov000_020cc2d4 = data_ov000_020cc2d4 ^ 1;
                }
                if (selectedRow != 2) {
                    StartSoundId(229, 0);
                }
            }
        }
    }
    if (data_ov000_020cc2d0 != valueBefore) {
        func_02006444(data_ov000_020cc2d0);
    }
    if (data_ov000_020cc2d4 != flagBefore) {
        data_02085ad4[0] = data_ov000_020cc2d4;
        data_02088bdc.mUnk_33c.mUnk_0c = data_ov000_020cc2d4;
        func_0200a784(data_ov000_020cc2d4, 0);
    }
}

void func_ov000_020c189c(void) {
    if (data_ov000_020cc2bc == 0) {
        data_ov000_020cc2c0++;
        data_ov000_020cc2bc = 3;
        return;
    }
    data_ov000_020cc2bc--;
    data_ov000_020cc2cc = 3 - data_ov000_020cc2bc;
}

void func_ov000_020c1850(void) {
    if (data_ov000_020cc2bc == 0) {
        data_ov000_020cc2c0++;
        data_ov000_020cc2bc = 10;
    } else {
        data_ov000_020cc2bc--;
        data_ov000_020cc2cc = data_ov000_020cc2bc;
    }
}

void func_ov000_020c17e4(void) {
    if (data_ov000_020cc2bc != 0) {
        data_ov000_020cc2bc--;
        return;
    }
    data_ov000_020cc2c0++;
    data_ov000_020cc2b4 = 0;
    data_ov000_020cc2dc = 0;
    data_ov000_020cc2c8 = 0;
    data_ov000_020cc2d8 = 0;
}

void func_ov000_020c1708(void) {
    if (data_ov000_020cc2b4 < 15) {
        data_ov000_020cc2b4++;
        data_ov000_020cc2c8 = data_ov000_020cc2b4 * 320 / 12;
        if (data_ov000_020cc2b4 < 3) {
            data_ov000_020cc2dc = -data_ov000_020cc2c8;
        } else {
            data_ov000_020cc2dc = -80;
        }
        data_ov000_020cc2d8 = (data_ov000_020cc2c8 + data_ov000_020cc2dc) >> 2;
    } else {
        data_ov000_020cc2c0++;
        if (TryWriteMarkedSlotIndexBlock(&data_02088bdc.mUnk_33c) == 0) {
            func_020131d8(15);
        }
    }
}

void func_ov000_020c164c(void) {
    u32 v1;

    if (data_ov000_020cc2b4 != 0) {
        data_ov000_020cc2b4--;
        data_ov000_020cc2c4 = data_ov000_020cc2b4 * 250 / 12;
        v1 = data_0203bd34 == 9 ? 4 : 0;
        RequestSubBgScroll(0, data_ov000_020cc2c4, v1);
        RequestSubBgScroll(1, data_ov000_020cc2c4, v1);
        RequestSubBgScroll(2, data_ov000_020cc2c4, v1);
    } else {
        data_ov000_020cc2c0 = 0;
    }
}

void func_ov000_020c15e8(void) {
    UploadMenuOptionSubObjGraphics();
    data_ov000_020cc2b8 = 0;
    data_ov000_020cc2d4 = data_02085ad4[0];
    data_ov000_020cc2d0 = data_02088bdc.mUnk_33c.mUnk_08;
    data_ov000_020cc2c0 = 3;
}

void func_ov000_020c153c(void) {
    Upload1PGameInSubObjGraphics();
    if ((data_02085acc & 0x20) != 0 || data_02085a9c == 16) {
        func_020c14e0_inline2(func_020c14e0_inline1() | 4);
    } else {
        func_020c14e0_inline2(func_020c14e0_inline1() | 6);
    }
    data_ov000_020cc2b4 = 12;
    data_ov000_020cc2c0 = 10;
}

void func_ov000_020c14e0(void) {
    UploadSubObjGraphicsAndPalette();
    func_020c14e0_inline2(func_020c14e0_inline1() | 7);
    data_ov000_020cc2b4 = 12;
    data_ov000_020cc2c0 = 10;
}

void DrawSelectionRows(void) {
    s32 touchedRect;
    s32 b;
    s32 c;
    s32 d;
    s32 i;
    u8 e;
    u8 f;

    if (data_ov000_020cc2c0 == 2) {
        return;
    }
    if (((reg_GX_POWCNT & 0x8000) >> 15) == 0) {
        touchedRect = -1;
    } else {
        touchedRect = RectTableFindContaining(data_02085884[1], gTouchX[0], gTouchY[0]);
    }
    f = data_ov000_020cc2b8 != 0;
    c = data_ov000_020cc2c8;
    func_0200419c(2, data_ov054_0216e3cc, 0, f, 0, 0, 0, 0, 0, c, 0);
    func_0200419c(data_ov000_020ca240[data_ov000_020cc2d0], data_ov000_020ca24c[data_ov000_020cc2d0], 0, f, 0, 0, 0, 0,
                  0, c, 0);
    func_0200419c(0, data_ov054_0216e5c4, 0, f, 0, 0, 0, 0, 0, c, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && touchedRect == 2) || (i == 1 && touchedRect == 3) ||
            (data_ov000_020cc2b8 == 0 && ((i == 0 && (data_02087650[data_02087634].mDownBits & 0x20) != 0) ||
                                          (i == 1 && (data_02087650[data_02087634].mDownBits & 0x10) != 0)))) {
            e = 1;
        } else if (data_ov000_020cc2b8 == 0) {
            e = 0;
        } else {
            e = 2;
        }
        func_0200419c(data_ov000_020ca230[i], data_ov000_020ca210[i], 0, e, 0, 0, 0, 0, 0, c, 0);
    }
    b = data_ov000_020cc2c8 + data_ov000_020cc2dc;
    if (data_ov000_020cc2d4 == 1) {
        if (data_ov000_020cc2b8 == 1) {
            e = 0xfd;
        } else {
            e = 0xff;
        }
    } else {
        if (data_ov000_020cc2b8 == 1) {
            e = 0xfe;
        } else {
            e = 0;
        }
    }
    func_0200419c(9, data_ov054_0216e40c, 0, e, 0, 0, 0, 0, 0, b, 0);
    f = data_ov000_020cc2b8 != 1;
    func_0200419c(6, data_ov054_0216e49c, 0, f, 0, 0, 0, 0, 0, b, 0);
    for (i = 0; i < 2; i++) {
        func_0200419c(data_ov000_020ca258[data_ov000_020cc2d4][i], data_ov000_020ca220[i], 0, f, 0, 0, 0, 0, 0, b, 0);
    }
    func_0200419c(data_ov000_020ca228[data_ov000_020cc2d4], data_ov000_020ca218[data_ov000_020cc2d4], 0, f, 0, 0, 0, 0,
                  0, b, 0);
    func_0200419c(1, data_ov054_0216e674, 0, f, 0, 0, 0, 0, 0, b, 0);
    for (i = 0; i < 2; i++) {
        if ((i == 0 && touchedRect == 4) || (i == 1 && touchedRect == 5) ||
            (data_ov000_020cc2b8 == 1 && ((i == 0 && (data_02087650[data_02087634].mDownBits & 0x20) != 0) ||
                                          (i == 1 && (data_02087650[data_02087634].mDownBits & 0x10) != 0)))) {
            e = 1;
        } else if (data_ov000_020cc2b8 == 1) {
            e = 0;
        } else {
            e = 2;
        }
        func_0200419c(data_ov000_020ca238[i], data_ov000_020ca210[i], 0, e, 0, 0, 0, 0, 0, b, 0);
    }
    if (data_ov000_020cc2b8 == 2) {
        if ((u8) (data_ov000_020cc2c0 + 251) <= 1) {
            e = 2;
        } else {
            e = 0;
        }
    } else {
        e = 1;
    }
    d = data_ov000_020cc2cc;
    func_0200419c(0x12, data_ov054_0216e4cc, 0, e, 0, 0, 0, 0, 0, d, data_ov000_020cc2d8 + d);
}
