#include "autoload_3/data_02085a6c.h"
#include "main/code_02025a44.h"
#include "autoload_3/data_02085c24.h"
#include "autoload_3/data_0208fb98.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087630.h"
#include "ov000/code_020a2c24.h"
#include "registers.h"
#include "ov000/code_020a1d3c.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a25ac.h"
#include "code_0206f53c.h"
#include "ov000/code_020a1a1c.h"
#include "ov000/code_020a0500.h"
#include "main/code_020a0edc.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "ov052/code_0215c0b8.h"
#include "autoload_3/data_02087650.h"
#include "autoload_3/data_02088b4c.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/code_020076ac.h"
#include "main/code_02009560.h"
#include "main/code_0200aed8.h"
#include "main/code_0200da60.h"
#include "main/code_02010094.h"
#include "main/code_020119e8.h"
#include "main/code_020148b4.h"
#include "main/code_0201e64c.h"
#include "main/code_0201f2e0.h"
#include "main/code_0201f624.h"
#include "main/code_020204d0.h"
#include "ov000/code_020a3e04.h"
#include "ov000/code_020ac7bc.h"
#include "ov000/code_020b8e44.h"
#include "ov000/code_020ba98c.h"
#include "code_02044cc8.h"
#include "code_02056c7c.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"

extern OamSourceEntry *data_ov054_0216ed80[53];

extern u8 data_ov054_0216ec70[];
extern OamSourceEntry data_ov054_0216eca0[3];
extern u8 data_ov054_0216ecb8[];
extern OamSourceEntry data_ov054_0216ecd8[4];
extern OamSourceEntry data_ov054_0216ecf8[4];
extern OamSourceEntry data_ov054_0216ed38[4];

static inline BOOL func_ov000_020a3310_inline(u8 a) {
    return a != 0 && a != 9 && a != 8;
}

static inline BOOL func_ov000_020a3b08_inline() {
    return data_020887fc != 0 && data_020887fc != 9;
}

static inline BOOL func_ov000_020a3b08_inline2() {
    return func_ov000_020a3b08_inline() && data_020887fc != 8;
}

static inline BOOL func_ov000_020a1d3c_inline() {
    return data_020887fc != 0 && data_020887fc != 9;
}

static inline BOOL func_ov000_020a1d3c_inline2() {
    return func_ov000_020a1d3c_inline() && data_020887fc != 8;
}

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov000_020a1758_inline(s32 a) {
    return a != 0;
}

UnkStruct_020a1d3c *func_ov000_020a3a0c(void) {
    return new UnkStruct_020a1d3c;
}

void UnkStruct_020a1d3c::func_ov000_020a3710() {
    if (data_02088f34 != 0) {
        return;
    }
    BOOL e = data_02085a84 != 0;
    if (e) {
        func_0200421c(10, data_ov052_0215c178, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        return;
    }
    if (!(data_02085acc & 0x20)) {
        if (data_ov000_020ca8d0 & 0x8000) {
            if (mUnk_6414 > -20) {
                mUnk_6414 -= 2;
            }
        } else {
            if (mUnk_6414 < 0) {
                mUnk_6414 += 2;
            }
        }
        func_0200421c(0, &data_ov054_0216ecd8, 0, 0, 0, 0, 0, 0, 0, 0, mUnk_6414);
        func_0200421c(1, &data_ov054_0216ecf8, 0, 0, 0, 0, 0, 0, 0, 0, mUnk_6414);
        return;
    }
    if (data_02085a9c != 23) {
        return;
    }
    s32 a;
    void *b;
    if (data_02088bdc.mUnk_08 & 0x80) {
        a = 6;
        b = &data_ov054_0216ecb8;
    } else if (mUnk_6418 < 100) {
        b = &data_ov054_0216eca0;
        a = 2;
    } else {
        b = &data_ov054_0216ed38;
        a = 2;
    }
    func_0200421c(a, b, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    if (a != 2) {
        return;
    }
    s16 c = (s16) (mUnk_6424 + 0xffff1bcc);
    if (c < 0) {
        c = -c;
    }
    if (c > 0xccc || data_ov000_020ca890 != 0) {
        mUnk_6424 += 0xccc;
    } else {
        mUnk_6424 = 0xe434;
    }
    s32 d = (s32) (((s64) data_02080304[(mUnk_6424 >> 4) * 2] * 0x260 + 0x800) >> 12) + 0x1180;
    mUnk_63f0.mUnk_04 = d;
    mUnk_63f0.mUnk_08 = d;
    func_0200421c(5, &data_ov054_0216ec70, 0, 0, 0, (s32) &mUnk_63f0, 0, 0, 0, 0, 0);
}

void UnkStruct_020a1d3c::func_ov000_020a3568() {
    u32 a = func_0202040c(gCurrentSlot);
    BOOL e = data_02085a84 != 0;
    if (e) {
        WriteDecimalDigitTiles(data_ov052_0215c178, data_ov052_0215c238, a, 1, 0);
        return;
    }
    if (!(data_02085acc & 0x20)) {
        s32 b = (data_ov000_020ca8b4 + 0xfff) >> 12;
        WriteDecimalDigitTiles(data_ov054_0216ecd8, data_ov054_0216ed80, a, 2, 0);
        WriteDecimalDigitTiles(data_ov054_0216ecf8, data_ov054_0216ed80, b, 3, 0);
        return;
    }
    if (data_02085a9c != 23) {
        return;
    }
    if (data_02088bdc.mUnk_08 & 0x80) {
        return;
    }
    s32 c = func_02012a20();
    if (mUnk_6418 > c) {
        if (mUnk_641c == 0) {
            mUnk_6418 -= 1;
            mUnk_641c = 4;
        } else {
            mUnk_641c -= 1;
            StartSoundId(0xed, 0);
        }
    }
    if (mUnk_6418 < 100) {
        WriteDecimalDigitTiles(data_ov054_0216eca0, (OamSourceEntry **) data_ov000_020c6db4, mUnk_6418, 2, 2);
    } else {
        WriteDecimalDigitTiles(data_ov054_0216ed38, (OamSourceEntry **) data_ov000_020c6db4, mUnk_6418, 3, 2);
    }
}

UnkStruct_020a1d3c::UnkStruct_020a1d3c() {
    mUnk_640c = 0;
    data_ov000_020ca918.x = 0;
    data_ov000_020ca918.y = 0;
    data_ov000_020ca918.z = 0;
    data_ov000_020ca8b0 = 0;
    data_ov000_020ca874 = 0;
}

s32 UnkStruct_020a1d3c::TryInitOnCreate() {
    data_ov000_020ca86c = 0;
    if (mUnk_640c == 0) {
        data_ov000_020ca8d0 = 0;
        BOOL e = data_02085a84 != 0;
        if (e) {
            func_ov052_02152cbc();
        } else {
            func_ov054_0215e46c();
        }
        mUnk_63fc = 0;
        if (!func_v13(0x60, data_0208b720)) {
            return 0;
        }
        if (func_ov000_020a3b08_inline2()) {
            func_0200e7c4(0);
        }
        data_02088b54 = 0;
        mUnk_640c = 1;
    }
    if (func_ov000_020a3b08_inline2()) {
        if (func_0200e7ac(0) == 0) {
            return -1;
        }
    }
    func_0200e7b8(0);
    BOOL h = data_02085a84 != 0;
    if (h) {
        func_02012768();
        mUnk_60 = 8;
    }
    data_ov000_020ca28c = 0;
    func_02005734();
    return 1;
}

void InitMainScreenVram(void) {
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    ClearFlagsAndTimers();
    func_02012768();
    SetRandomSeed(&data_02085a70, data_02085ac0);
    BOOL e = data_02085a84 != 0;
    if (!e) {
        GX_ResetBankForBG();
        GX_ResetBankForOBJ();
        GX_ResetBankForBGExtPltt();
        GX_ResetBankForOBJExtPltt();
        GX_ResetBankForTex();
        GX_ResetBankForTexPltt();
        GX_ResetBankForClearImage();
        GX_ResetBankForSubBG();
        GX_ResetBankForSubOBJ();
        GX_ResetBankForSubBGExtPltt();
        GX_ResetBankForSubOBJExtPltt();
    }
    GX_SetBankForTex(6);
    GX_SetBankForBG(8);
    GX_SetBankForTexPltt(0x10);
    GX_SetBankForOBJ(1);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJExtPltt(0x20);
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG1CNT &= ~0x40;
    reg_G2_BG2CNT &= ~0x40;
    reg_G2_BG3CNT &= ~0x40;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffbfff9f) | 0x20;
    NNS_GfdInitFrmTexVramManager(2, 1);
    NNS_GfdInitFrmPlttVramManager(0x10000, 1);
    data_ov000_020ca88c = 0;
    ResetPointValues();
    data_ov000_020ca894 = 0;
    data_02085e0c = 0;
}

void func_ov000_020a3114(void) {
    func_0201f624(data_02085a94, 1);
    BOOL e = data_02085a84 != 0;
    if (e) {
        ResetPathProgress();
        RefreshPathLengths();
        RefreshPathOffsetsAndTotal();
    }
}

s32 UnkStruct_020a1d3c::TryCreateModelsOrLocateTex() {
    return func_ov010_020e65b4() != 0;
}

s32 UnkStruct_020a1d3c::Release() {
    if (data_02088f34 != 0) {
        data_02085a20 = 2;
    }
    data_ov000_020ca850 = 0;
    data_ov000_020ca84c = 0;
    data_ov000_020cac90 = 1;
    data_ov000_020cac84 = 1;
    data_02085aa4 = -1;
    data_02085aa8 = -1;
    data_02085a98 = 0;
    func_ov000_020a03ac(0);
    func_ov000_020a3d78(0);
    SetHandler(0);
    func_ov000_020acce4(0);
    data_02085b18 = 0;
    reg_GX_POWCNT |= 0x8000;
    func_0204dd00(0);
    if ((u8) (data_02085a20 & 2)) {
        StopSeqAndClearRequest(0);
    }
    func_02019b78();
    ReleaseKindModelsInPool();
    u16 a = data_0203bd30;
    data_02085c24 = 1;
    data_02085c34 = 62;
    data_02085c30 = 16;
    data_02085c2c = 16;
    if (a == 9) {
        func_02012da4();
    }
    BOOL e = data_02085a84 != 0;
    if (e) {
        func_ov052_02152c7c();
        if (mUnk_642c != 0) {
            func_02009b64();
            func_ov052_02152bf0();
            data_0208ae58 = 0;
        }
    } else {
        func_ov054_0215e3a4();
        if (mUnk_6410 != data_02088bdc.mUnk_38) {
            data_02085acc |= 0x10;
        }
    }
    func_02005700();
    BOOL g = data_02085a84 != 0;
    if (g) {
        func_02018b1c();
    }
    data_02085974 &= ~0x80;
    return TRUE;
}

void func_ov000_020a2eec(void) {}

void UnkStruct_020a1d3c::NotifyEndRequested() {}

s32 UnkStruct_020a1d3c::DrawObject() {
    func_0200dc48();
    func_02022be4();
    ((UnkStruct_020bdc78 *) &mUnk_64)->func_ov000_020bd6b4();
    data_02085a38 = 0;
    (this->*data_ov000_020ca968[mUnk_63fc])();
    GetCurrentSlotObject();
    DrawProjectilePool();
    DrawModelProjectilePool();
    if (!((u8) (data_02088f48.mUnk_00.mUnk_5be[gCurrentSlot] & 0x49))) {
        func_ov000_020a3710();
    }
    return TRUE;
}

void UnkStruct_020a1d3c::func_ov000_020a2e48() {}

void UnkStruct_020a1d3c::func_ov000_020a2ce8() {
    if (data_02088f34 != 0) {
        return;
    }
    BOOL e = data_02085a84 != 0;
    s32 f = 0;
    if (e) {
        if (mUnk_6420 == 0x1000) {
            u8 t = data_ov000_020ca8a4;
            s32 g = data_ov000_020c6d44[t].mUnk_00;
            u8 h = data_ov000_020ca8a0;
            if (data_ov000_020c6d44[t].mUnk_04 != 0) {
                h = data_ov000_020ca89c;
            }
            func_ov000_020a151c(this, g, h);
        }
        f = 1;
    } else {
        u8 t = data_ov000_020ca8a4;
        s32 g = data_ov000_020c6e0c[t].mUnk_00;
        if (g != 4) {
            u8 h = data_ov000_020ca8a0;
            if (data_ov000_020c6e0c[t].mUnk_04 != 0) {
                h = data_ov000_020ca89c;
            }
            if (mUnk_6420 == 0x1000) {
                func_ov000_020a151c(this, g, h);
            }
            f = 1;
        }
    }
    if (f == 0) {
        return;
    }
    if (mUnk_6420 == 0) {
        return;
    }
    UnkStruct_020391e8 v1;
    v1.mUnk_04 = mUnk_6420;
    v1.mUnk_08 = mUnk_6420;
    func_0201486c(0, 0, &v1);
}

s32 UnkStruct_020a1d3c::AdvanceOnExecute() {
    data_02088bd4 += 1;
    (this->*data_ov000_020ca948[mUnk_63fc])();
    func_ov000_020a3568();
    ((UnkStruct_020bdc78 *) &mUnk_64)->func_ov000_020bd8b0();
    return TRUE;
}

void UnkStruct_020a1d3c::func_ov000_020a2c24() {
    if (data_02088f48.mUnk_00.func_02007cb0() != 0) {
        data_02088f48.mUnk_00.mUnk_5c0[0] = func_02013b98(func_02020260(0));
        data_02088f48.mUnk_00.mUnk_5c0[1] = func_02013b98(func_02020260(1));
        mUnk_63fc = 1;
    }
    func_ov000_020a25ac();
}

void UnkStruct_020a1d3c::func_ov000_020a25ac() {
    u32 r = 0;
    if (func_0200a814()) {
        func_020131fc(4, 0);
    }
    RefreshTouchState();
    for (s32 i = 0; i < 2; i++) {
        if (mUnk_642a[i] != 0) {
            mUnk_642a[i] = 0;
            data_02087664[i] = 0;
        }
    }
    AdvanceToonTable();
    if (!((u8) (data_ov000_020ca850 & 0x26))) {
        data_02088bd8 += 1;
        UpdateProjectilePool();
        UpdateModelProjectilePool();
        func_0201dc04();
        UpdateTransientPool();
        UpdateFrameCycles();
    }
    mUnk_160.AdvanceEmitterManagers();
    UpdateZoom();
    UpdateShakes();
    if (data_02088f48.mUnk_00.func_02007cb0() == 0) {
        goto end;
    }
    if (data_ov000_020ca8c0 & 3) {
        data_02085aa0 = (data_ov000_020ca8b4 + 0xfff) >> 12;
        data_ov000_020ca2c0 |= 0x100;
        mUnk_6400 = 0;
        mUnk_63fc = 3;
        goto end;
    }
    {
        BOOL f = data_02085a84 != 0;
        if (f) {
            BOOL b = FALSE;
            s32 i = 0;
            do {
                s32 n = func_ov052_02153a9c();
                if (n - (s32) func_0202046c(i) < 2 || func_02020570(i) == 1) {
                    b = TRUE;
                    break;
                }
                i++;
            } while (i < 2);
            if (b) {
                TrySetTempoRatio(0x166);
            } else {
                TrySetTempoRatio(0x100);
            }
        } else {
            s32 t = data_ov000_020ca8b4;
            if (t != 0) {
                if (data_ov000_020ca898 == 0) {
                    data_ov000_020ca8b4 -= 0x5c;
                    if (data_ov000_020ca8b4 <= 0) {
                        data_ov000_020ca8b4 = 0;
                        data_ov000_020ca880 |= 4;
                    } else if (((data_ov000_020ca8b4 + 0xfff) >> 12) <= 100) {
                        if (gTempoRatio != 0x166) {
                            TrySetTempoRatio(0x166);
                            StartSoundId(0x13e, 0);
                        }
                    }
                }
            }
        }
    }
    func_ov000_0209b764();
    {
        BOOL g = data_ov000_020ca880 == 0;
        if (g) {
            if (data_ov000_020cad40->func_ov000_020ace0c()) {
                data_ov000_020ca89c = 1;
                data_ov000_020ca8a4 = 9;
                func_ov000_020a163c(15, 0, data_ov000_020ca8cc);
                data_ov000_020ca884 = 1;
            }
            if (data_ov000_020ca884 != 0) {
                r = 1;
            } else if (mUnk_6429 == 0) {
                u32 k = 0;
                while (k < GetSlotCount()) {
                    if (data_02087650[k].mPressedBits & 8) {
                        mUnk_6428 = k;
                        mUnk_6429 = 1;
                        break;
                    }
                    k++;
                }
            }
            if (mUnk_6429 != 0) {
                BOOL h = data_ov000_020ca88c == 0;
                if (h) {
                    mUnk_6429 = 0;
                    r = 1;
                }
            }
        }
    }
    if (r != 0) {
        if (data_ov000_020ca884 == 0) {
            func_0204e47c(1);
            StartSoundId(0xeb, 0);
        }
        r = 1;
        data_ov000_020ca870 = 1;
        data_02088b54 |= 2;
        data_ov000_020ca850 |= 0x80;
        mUnk_6420 = 0x1000;
        mUnk_6400 = 1;
        mUnk_6427 = 0x3c;
        if (data_ov000_020ca884 == 0) {
            data_ov000_020ca8a4 = 0;
            func_ov000_020a1580();
        }
        data_ov000_020ca8a0 = 0;
        mUnk_642d = 0;
        mUnk_63fc = 2;
    }
    if (data_ov000_020ca8d0 & 0x100) {
        data_ov000_020ca8d0 &= ~0x100;
        data_ov000_020ca850 |= 0x2e;
    }
    if (data_ov000_020ca8d0 & 0x200) {
        data_ov000_020ca8d0 &= ~0x200;
        data_ov000_020ca850 &= ~0x2e;
    }
    if (data_ov000_020ca8d0 & 1) {
        data_ov000_020ca8d0 &= ~1;
        data_ov000_020ca850 |= 0xc;
    }
    if (data_ov000_020ca8d0 & 2) {
        data_ov000_020ca8d0 &= ~2;
        data_ov000_020ca850 |= 0x60;
    }
    if (data_ov000_020ca8d0 & 4) {
        data_ov000_020ca8d0 &= ~4;
        data_ov000_020ca850 &= ~0xc;
    }
    if (data_ov000_020ca8d0 & 8) {
        data_ov000_020ca8d0 &= ~8;
        data_ov000_020ca850 &= ~0x60;
    }
    data_ov000_020ca2c0 &= ~0x1e;
    data_ov000_020ca2c4[0] = 0;
    data_ov000_020ca2c4[1] = 0;
    if (data_ov000_020ca8d0 & 0x10) {
        data_ov000_020ca8d0 &= ~0x10;
        data_ov000_020ca2c0 |= 0xa;
        data_ov000_020ca2c4[0] = data_ov000_020ca8e0[0];
    }
    if (data_ov000_020ca8d0 & 0x20) {
        data_ov000_020ca8d0 &= ~0x20;
        data_ov000_020ca2c0 |= 0x14;
        data_ov000_020ca2c4[1] = data_ov000_020ca8e0[1];
    }
    data_ov000_020ca284 = 0;
    data_ov000_020ca2bc = 0;
    if (data_ov000_020ca8d0 & 0x40) {
        data_ov000_020ca8d0 &= ~0x40;
        data_ov000_020ca284 |= 1;
        data_ov000_020ca2bc = data_ov000_020ca8c4;
    }
    if (data_ov000_020ca8d0 & 0x80) {
        data_ov000_020ca8d0 &= ~0x80;
        data_ov000_020ca284 |= 2;
        data_ov000_020ca2bc = data_ov000_020ca8c4;
    }
end:
    if ((data_02087664[0] & 4) || (data_02087664[1] & 4)) {
        data_02085a80 ^= 1;
    }
}

void UnkStruct_020a1d3c::func_ov000_020a1d3c() {
    switch (mUnk_6400) {
        case 0:
            mUnk_6420 += 0x200;
            if (mUnk_6420 >= 0x1000) {
                mUnk_6420 = 0x1000;
                mUnk_6400 = 1;
            }
            break;
        case 2:
            mUnk_6420 -= 0x200;
            if (mUnk_6420 <= 0) {
                mUnk_6420 = 0;
                data_ov000_020ca870 = 0;
                data_02088b54 &= ~2;
                data_ov000_020ca850 &= ~0x80;
                mUnk_63fc = 1;
                data_ov000_020ca8c8 = -1;
            }
            break;
    }
    if (mUnk_6420 != 0x1000) {
        return;
    }
    if (mUnk_6427 != 0) {
        BOOL e = data_02085a84 != 0;
        u8 t = data_ov000_020ca8a4;
        if (e) {
            switch (t) {
                case 0: {
                    u16 k = gRepeatBits[mUnk_6428];
                    if (k & 0x80) {
                        if (data_ov000_020ca8a0 < 1) {
                            StartSoundId(0xe5, 0);
                            data_ov000_020ca8a0++;
                        }
                    } else if (k & 0x40) {
                        if (data_ov000_020ca8a0 != 0) {
                            StartSoundId(0xe5, 0);
                            data_ov000_020ca8a0--;
                        }
                    }
                    u16 m = data_02087650[mUnk_6428].mPressedBits;
                    if (m & 1) {
                        StartSoundId(0xe9, 0);
                        if (data_ov000_020ca8a0 == 0) {
                            mUnk_642d = 1;
                        } else {
                            data_ov000_020ca8a4 = 1;
                            data_ov000_020ca89c = 1;
                        }
                    } else if ((m & 8) || (m & 2)) {
                        mUnk_642d = 1;
                    }
                    break;
                }
                case 1: {
                    u16 k = gRepeatBits[mUnk_6428];
                    if (((k & 0x10) && data_ov000_020ca89c == 0) || ((k & 0x20) && data_ov000_020ca89c == 1)) {
                        StartSoundId(0xe5, 0);
                        data_ov000_020ca89c ^= 1;
                    }
                    u16 m = data_02087650[mUnk_6428].mPressedBits;
                    if (m & 1) {
                        StartSoundId(0xe9, 0);
                        if (data_ov000_020ca89c == 0) {
                            if (func_ov000_020a1d3c_inline2()) {
                                if (func_02046c5c()) {
                                    if (ConnectionMB_IsMultiBootChild() == 0) {
                                        data_02085ad4[0] = data_02088bdc.mUnk_33c.mUnk_0c;
                                    }
                                }
                                func_0200f3d8();
                            }
                            BOOL w = SYSTEM_WORK->mWmBootBuf.mBootType == 2;
                            if (w) {
                                func_02017510();
                            } else {
                                func_ov000_020a183c(4, 0);
                                mUnk_6427 = 0;
                                mUnk_642c = 1;
                                return;
                            }
                        } else {
                            data_ov000_020ca8a4 = 0;
                        }
                    } else if (m & 2) {
                        StartSoundId(0xe9, 0);
                        data_ov000_020ca8a4 = 0;
                    }
                    break;
                }
            }
        } else {
            switch (t) {
                case 0: {
                    u16 k = gRepeatBits[0];
                    if (k & 0x80) {
                        if (data_ov000_020ca8a0 < 3) {
                            StartSoundId(0xe5, 0);
                            data_ov000_020ca8a0++;
                            if (data_ov000_020ca8a0 == 1) {
                                if (data_ov000_020ca8ac == 0) {
                                    data_ov000_020ca8a0++;
                                }
                            }
                        }
                    } else if (k & 0x40) {
                        if (data_ov000_020ca8a0 != 0) {
                            StartSoundId(0xe5, 0);
                            data_ov000_020ca8a0--;
                            if (data_ov000_020ca8a0 == 1) {
                                if (data_ov000_020ca8ac == 0) {
                                    data_ov000_020ca8a0--;
                                }
                            }
                        }
                    }
                    u16 m = data_02087650[data_02087634].mPressedBits;
                    if (m & 1) {
                        if (data_ov000_020ca8a0 == 0) {
                            mUnk_642d = 1;
                        } else {
                            StartSoundId(0xe9, 0);
                            if (data_ov000_020ca8a0 == 1) {
                                data_ov000_020ca8a4 = 1;
                                data_ov000_020ca89c = 1;
                            } else if (data_ov000_020ca8a0 == 2) {
                                data_ov000_020ca8a4 = 2;
                                data_ov000_020ca89c = 1;
                                data_ov000_020cc004[0] = 1;
                                func_ov000_020c1f14();
                            } else if (data_ov000_020ca8a0 == 3) {
                                data_ov000_020ca8a4 = 3;
                                data_ov000_020ca89c = 1;
                            }
                        }
                    } else if ((m & 8) || (m & 2)) {
                        mUnk_642d = 1;
                    }
                    break;
                }
                case 1:
                case 3: {
                    u16 k = gRepeatBits[0];
                    if (((k & 0x10) && data_ov000_020ca89c == 0) || ((k & 0x20) && data_ov000_020ca89c == 1)) {
                        StartSoundId(0xe5, 0);
                        data_ov000_020ca89c ^= 1;
                    }
                    u16 m = data_02087650[data_02087634].mPressedBits;
                    if (m & 1) {
                        StartSoundId(0xe9, 0);
                        if (data_ov000_020ca89c == 0) {
                            if (data_ov000_020ca8a4 == 1) {
                                func_ov000_020a189c(4);
                                mUnk_6427 = 0;
                                return;
                            } else if (data_ov000_020ca8a4 == 3) {
                                func_ov000_020a183c(4, 0);
                                mUnk_6427 = 0;
                                return;
                            } else {
                                return;
                            }
                        } else {
                            data_ov000_020ca8a4 = 0;
                        }
                    } else if (m & 2) {
                        StartSoundId(0xea, 0);
                        data_ov000_020ca8a4 = 0;
                    }
                    break;
                }
                case 2:
                    if (data_ov000_020cc004[0] == 0) {
                        data_ov000_020ca8a4 = 0;
                    }
                    break;
                case 4:
                case 5:
                case 6:
                case 7: {
                    u16 k = gRepeatBits[0];
                    if (((k & 0x10) && data_ov000_020ca89c == 0) || ((k & 0x20) && data_ov000_020ca89c == 1)) {
                        StartSoundId(0xe5, 0);
                        data_ov000_020ca89c ^= 1;
                    }
                    u16 m = data_02087650[data_02087634].mPressedBits;
                    if (m & 1) {
                        StartSoundId(0xe9, 0);
                        if (data_ov000_020ca89c == 0) {
                            data_ov000_020ca8a8 = 1;
                        } else {
                            data_ov000_020ca8a8 = 0;
                        }
                        mUnk_642d = 1;
                    } else if (m & 2) {
                        StartSoundId(0xea, 0);
                        data_ov000_020ca8a8 = 0;
                        mUnk_642d = 1;
                    }
                    break;
                }
                case 8:
                case 9:
                    if (data_02087650[data_02087634].mPressedBits & 1) {
                        StartSoundId(0xe9, 0);
                        data_ov000_020ca8a8 = 0;
                        mUnk_642d = 1;
                    }
                    break;
            }
        }
        if (t != data_ov000_020ca8a4) {
            func_ov000_020a1580();
        }
    }
    if (mUnk_642d != 0) {
        u8 u = data_ov000_020ca884;
        data_ov000_020ca890 = 0;
        if (u == 0) {
            func_0204e47c(0);
            StartSoundId(0xeb, 0);
        }
        data_ov000_020ca884 = 0;
        mUnk_642a[mUnk_6428] = 1;
        mUnk_6420 = 0;
        mUnk_6400 = 2;
        return;
    }
}

void UnkStruct_020a1d3c::func_ov000_020a1a1c() {
    func_0200a814();
    RefreshTouchState();
    data_02088bd8 += 1;
    mUnk_160.AdvanceEmitterManagers();
    UpdateSlotKindsOrRemoveInPool();
    UpdateTransientPool();
    UpdateModelProjectilePool();
    UpdateZoom();
    UpdateShakes();
    func_ov000_0209b764();
    s32 v1 = (GetCurrentSlotObject())->ComputeScaleLevel();
    s32 a = data_ov000_020c6ddc[v1].mUnk_00;
    s32 b = data_ov000_020c6ddc[v1].mUnk_04;
    if (data_ov000_020ca8c0 & 0x20) {
        data_ov000_020ca8c0 &= ~0x20;
        data_ov000_020ca8c0 |= 0x8000;
        mUnk_6400 = 0x25;
        StartZoomChange(a, 0x25, data_ov000_020ca298, 0);
    }
    if (data_ov000_020ca8c0 & 0x8000) {
        b = MUL_FIXED12_ROUNDED(b, 0x800);
        s32 z = data_ov000_020cadfc[data_ov000_020ca298];
        z -= b;
        data_ov000_020cadfc[data_ov000_020ca298] = z;
        mUnk_6400 -= 1;
        if (mUnk_6400 == 0) {
            data_ov000_020ca8c0 &= ~0x8000;
        }
    }
    if (data_ov000_020ca8c0 & 0x20000) {
        if (data_ov000_020ca8b4 != 0) {
            StartSoundIdUnlessRunning(0x13b, 0);
            s32 d = 0;
            s32 e = 0;
            do {
                d += 50;
                data_ov000_020ca8b4 -= 0x1000;
                if (data_ov000_020ca8b4 < 0) {
                    data_ov000_020ca8b4 = 0;
                    break;
                }
                e++;
            } while (e < 3);
            func_02020300(0, d);
        } else {
            data_ov000_020ca8c0 &= ~0x20000;
        }
    }
    if (data_ov000_020ca8c0 & 0x400) {
        data_ov000_020ca8c0 &= ~0x400;
        UnkStruct_02039208 v2(0x80, data_ov000_020c6ddc[GetCurrentSlotObject()->ComputeScaleLevel()].mUnk_08, 0);
        if (data_ov000_020ca8c0 & (1 << gCurrentSlot)) {
            func_ov000_020a0b64(0x12, ComputeCreateArgument(1, func_02020260(gCurrentSlot), 0), &v2, 0, 0, 0);
        }
    }
    if (data_ov000_020ca8c0 & 0x10000) {
        data_ov000_020ca8c0 &= ~0x10000;
        UnkStruct_02039208 v3(0x80, data_ov000_020c6ddc[GetCurrentSlotObject()->ComputeScaleLevel()].mUnk_09, 0);
        if (!(data_ov000_020ca8c0 & (1 << gCurrentSlot))) {
            func_ov000_020a0b64(0x12, ComputeCreateArgument(2, func_02020260(gCurrentSlot), 0), &v3, 0, 0, 0);
        }
    }
    if (data_ov000_020ca8c0 & 0x10) {
        func_ov000_020a189c(1);
    }
}

void func_ov000_020a189c(u32 a) {
    u32 r5;
    u32 r4;

    if (data_02085a84 == 1) {
        func_ov000_020a183c(5, 1);
    } else if (data_02085a84 == 2) {
        func_ov000_020a183c(5, 0);
    } else {
        r5 = data_02085ac4 | 0x100;
        r4 = r5 & 0xf;
        if (a & 2) {
            data_02085acc |= 2;
        } else if (a & 1) {
            func_02006690();
            if (!(data_02085acc & 0x20)) {
                func_020066f8();
                data_02085a1c = 0;
            }
            if (a & 8) {
                r5 |= 0x2000;
                data_02085acc &= ~4;
                if (!(u16) (data_02088bdc.mUnk_60.mUnk_00[r4] & 0x40)) {
                    r5 |= 0x1000;
                }
            }
        } else if (a & 4) {
            data_02085acc |= 8;
        }
        if (data_02088bdc.mUnk_20 == 7 && (u16) (data_02085a6c & 0x10) && (a & 1)) {
            data_02088bdc.mUnk_60.mUnk_00[7] = data_02088bdc.mUnk_60.mUnk_00[7] | 0x80;
            data_02085c28 = 0x78;
            func_ov000_020a183c(12, 0);
        } else {
            func_ov000_020a183c(9, r5);
        }
    }
    StopSeqAndClearRequest(30);
    data_02088f48.mUnk_00.func_02007c44();
}

void func_ov000_020a183c(s32 a, u32 b) {
    data_02085974 |= 0x80;
    func_020131fc(a, b);
    if (a == 3 || a == 5) {
        data_02085a20 = 0;
        return;
    }
    data_02088f48.mUnk_00.func_02007bfc();
    data_02085a20 = 2;
}

void RunCallbacksAndSavePaletteState(void) {
    u16 *p;
    s32 i;

    GetHeapAllocatableSizeWordAligned(data_0208b730);
    data_02085e0c = 0;
    p = data_ov000_020c6d30;
    for (i = 0; i < 2; i++) {
        for (;; p++) {
            Unk0201f3a4B *q;
            if (*p == 0x181) {
                break;
            }
            q = data_0208fb98[*p];
            if (q->mUnk_08 != 0) {
                q->mUnk_08();
            }
        }
        if (func_ov000_020a1758_inline(data_02085a84)) {
            p = data_ov000_020c6cdc;
        } else {
            p = data_ov000_020c6d38;
        }
    }
    func_ov010_020e3e84();
    func_02013bdc();
    GetHeapAllocatableSizeWordAligned(data_0208b730);
    func_02056ce8(data_ov000_020ca988);
    NNS_GfdGetFrmPlttVramState(data_ov000_020ca8d8);
}

void RestoreFramePaletteVramState(void) {
    func_02056c9c(data_ov000_020ca988);
    NNS_GfdSetFrmPlttVramState(data_ov000_020ca8d8);
}

void func_ov000_020a16f0(void) {
    data_02085e0c = 1;
    GetHeapAllocatableSizeWordAligned(data_0208b730);
    func_0201f3a4();
    GetHeapAllocatableSizeWordAligned(data_0208b730);
}

void UploadExtendedPalettes(u8 a) {
    s32 i = func_ov000_020baa2c(a);
    UploadMainBgExtendedPalette(data_ov000_020c6d54[0][i], 0x4000);
    UploadMainObjExtendedPalette(data_ov000_020c6d54[0][i], 0);
    UploadMainObjExtendedPalette(data_ov000_020c6d54[1][i], 0x400);
}

Unk02015258 *func_ov000_020a163c(s32 a, s32 b, void *c) {
    s32 v;
    u32 d;
    d = (u32) data_ov000_020ca8c8;
    d = (s64) d;
    if (d == a) {
        return 0;
    }
    data_ov000_020ca8c8 = a;
    if (b != 0) {
        data_ov000_020ca9b0.func_02014254();
    } else {
        data_ov000_020ca9b0.func_02014268();
    }
    v = a;
    return data_ov000_020ca9b0.func_020146d0(c, &v);
}

void func_ov000_020a1580(void) {
    s32 f = 0;
    s32 i;
    s32 r;

    if (!func_ov000_020a1758_inline(data_02085a84)) {
        i = data_ov000_020ca8a4;
        r = data_ov000_020c6d74[i][data_ov000_020ca8ac];
        if (i == 1 || i == 3) {
            f = 1;
        }
        {
            Unk02015258 *p = func_ov000_020a163c(r, f, data_ov000_020ca8cc);
            if (p != 0) {
                p->mUnk_14c[2] = 11;
            }
        }
    } else {
        i = data_ov000_020ca8a4;
        r = data_ov000_020c6ce0[i];
        if (i == 1) {
            f = 1;
        }
        func_ov000_020a163c(r, f, data_ov000_020ca8cc);
    }
}

void func_ov000_020a151c(void *a, s32 b, s32 c) {
    switch (b) {
        case 1:
        case 2:
            data_ov000_020ca9b0.func_020144bc(c, 0, 0);
            break;
        case 3:
            func_02014824(0, 0);
            break;
    }
    data_ov000_020ca9b0.func_020145f8(0, 0);
}

void func_ov000_020a1470(u32 a, u32 b) {
    u8 n = data_ov000_020c6d94[a][0];
    data_ov000_020ca89c = 1;
    data_ov000_020ca8a4 = n;
    u32 v = data_ov000_020c6d94[a][1];
    TextRenderer *q = GetTextRenderer();
    q->mUnk_1628.WriteDecimal(v);
    s32 k = 13;
    if (b != 0) {
        data_ov000_020ca890 = 1;
    } else {
        data_ov000_020ca8a4 = 8;
        k = 14;
    }
    func_ov000_020a163c(k, b, data_ov000_020ca8cc);
    data_ov000_020ca884 = 1;
}

void func_ov000_020a140c(void) {
    if (func_ov000_020a1758_inline(data_02085a84)) {
        return;
    }
    u32 t = data_ov000_020ca8d0;

    if (t & 0x2000) {
        data_ov000_020ca8d0 = t & ~0x2000;
        data_ov000_020ca850 = 0;
    }
    data_ov000_020ca8d0 |= 0x4000;
    data_ov000_020ca8d0 &= ~4;
}

inline UnkStruct_020a1d3c::~UnkStruct_020a1d3c() {}

#include "main/code_02013c00.h"
#include "main/code_0200a234.h"
#include "ov000/code_020bec0c.h"
#include "main/code_020018ec.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_0208596c.h"

struct Unk020a3a0c {
    UnkStruct_020a1d3c *(*mUnk_00)(void);
    u16 mUnk_04;
    u16 mUnk_06;
};

extern u8 data_ov054_0216eb80[];
extern u8 data_ov054_0216eb78[];
extern u8 data_ov054_0216eb70[];
extern u8 data_ov054_0216ec80[];
extern u8 data_ov054_0216ebb0[];
extern u8 data_ov054_0216eba0[];
extern u8 data_ov054_0216eb90[];
extern u8 data_ov054_0216eb88[];
extern u8 data_ov054_0216eb50[];
extern u8 data_ov054_0216eb60[];

struct Unk020ca8f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[2];
};
u16 data_ov000_020c6cdc[2] = {0x21, 0x181};
Unk020c6ddc data_ov000_020c6ddc[4] = {
    {0x600, 0x6a0, 0x38, 0x60}, {0x600, 0x6a0, 0x38, 0x60}, {0x600, 0x500, 0x2e, 0x60}, {0x600, 0x6a0, 0x2e, 0x60}};
Unk020c6d44 data_ov000_020c6e0c[10] = {{1, 0}, {2, 1}, {4, 0}, {2, 1}, {2, 1}, {2, 1}, {2, 1}, {2, 1}, {3, 0}, {3, 0}};
u8 data_ov000_020ca87c;
u8 data_ov000_020ca898;
u8 data_ov000_020ca890;
UnkStruct_020a0edc *data_ov000_020ca8b8;
u32 data_ov000_020ca8d8[2];
UnkStruct_020141b8 data_ov000_020ca9b0;
u8 data_ov000_020ca89c;
u8 data_ov000_020ca870;
u8 data_ov000_020ca8a0;
u8 data_ov000_020ca86c;
u32 data_ov000_020ca8c4;
Unk020ca8f4 data_ov000_020ca8f4;
UnkStruct_02039208 data_ov000_020ca928[2];
u16 data_ov000_020c6d38[6] = {0xed, 0x9e, 0x9f, 0x12e, 0x181, 0};
Unk020c6d44 data_ov000_020c6d44[2] = {{1, 0}, {2, 1}};
u32 data_ov000_020c6d54[2][4] = {{0xc0140115, 0xc0100113, 0xc0120116, 0xc0130117},
                                 {0xc006069f, 0xc003069e, 0xc00406a0, 0xc00506a1}};
s32 data_ov000_020c6d74[4][2] = {{0xa, 0xb}, {7, 7}, {7, 7}, {6, 6}};
u16 data_ov000_020c6d30[4] = {0x15, 0x1f, 0x53, 0x181};
u16 data_ov000_020ca8b0;
u32 data_ov000_020ca8e0[2];
u32 data_ov000_020ca988[10];
UnkStruct_02039208 data_ov000_020ca918;
s32 data_ov000_020c6d94[4][2] = {{4, 0x14}, {5, 0x14}, {6, 0x14}, {7, 0x14}};
Unk020c6d44 data_ov000_020c6db4[5] = {
    {(s32) data_ov054_0216eb80, (s32) data_ov054_0216eb78}, {(s32) data_ov054_0216eb70, (s32) data_ov054_0216ec80},
    {(s32) data_ov054_0216ebb0, (s32) data_ov054_0216eba0}, {(s32) data_ov054_0216eb90, (s32) data_ov054_0216eb88},
    {(s32) data_ov054_0216eb50, (s32) data_ov054_0216eb60},
};
s32 data_ov000_020c6ce0[2] = {0xf, 0x10};
u8 data_ov000_020ca8ac;
u8 data_ov000_020ca888;
u8 data_ov000_020ca8a8;
s32 data_ov000_020ca8c8;
s32 data_ov000_020ca8bc;
u32 data_ov000_020ca8c0;
Unk020a1d3cFn data_ov000_020ca968[4] = {
    &UnkStruct_020a1d3c::func_ov000_020a2e48,
    &UnkStruct_020a1d3c::func_ov000_020a2e48,
    &UnkStruct_020a1d3c::func_ov000_020a2ce8,
    &UnkStruct_020a1d3c::func_ov000_020a2e48,
};
u8 data_ov000_020ca880;
u8 data_ov000_020ca884;
u32 data_ov000_020ca8d0;
s32 data_ov000_020ca8b4;
Unk020a1d3cFn data_ov000_020ca948[4] = {
    &UnkStruct_020a1d3c::func_ov000_020a2c24,
    &UnkStruct_020a1d3c::func_ov000_020a25ac,
    &UnkStruct_020a1d3c::func_ov000_020a1d3c,
    &UnkStruct_020a1d3c::func_ov000_020a1a1c,
};
Unk020a3a0c data_ov000_020c6d28 = {func_ov000_020a3a0c, 3, 0xa};
u8 data_ov000_020ca88c;
u8 data_ov000_020ca894;
u8 data_ov000_020ca878;
u8 data_ov000_020ca8a4;
u8 data_ov000_020ca874;
Unk02022cb4 *data_ov000_020ca8cc;
Unk02022cb4 *data_ov000_020ca8d4;
