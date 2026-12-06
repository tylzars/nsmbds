#include "main/code_02012638.h"
#include "main/code_020018ec.h"
#include "autoload_3/data_02088b4c.h"
#include "autoload_3/data_0208596c.h"
#include "main/code_02025a44.h"
#include "autoload_2/code_0204c568.h"
#include "main/code_020076ac.h"
#include "main/code_02008a6c.h"
#include "main/code_020119e8.h"
#include "main/code_020204d0.h"
#include "code_0204baf0.h"
#include "code_02060f04.h"
#include "code_02066e98.h"

void DisableEachBank(void) {
    GX_DisableBankForLCDC();
    GX_DisableBankForBG();
    GX_DisableBankForOBJ();
    GX_DisableBankForARM7();
    GX_DisableBankForTex();
    GX_DisableBankForTexPltt();
    GX_DisableBankForClearImage();
    GX_DisableBankForBGExtPltt();
    GX_DisableBankForOBJExtPltt();
    GX_DisableBankForSubBG();
    GX_DisableBankForSubOBJ();
    GX_DisableBankForSubBGExtPltt();
    GX_DisableBankForSubOBJExtPltt();
}

void func_020131fc(u32 a, u32 b) {
    if (data_02088f34 != 0) {
        return;
    }
    data_0203bd30 = a;
    data_02085974 |= 0x40;
    data_02088f38 = b;
    data_02088f48.mUnk_00.func_02007b90();
}

void func_020131d8(u32 a) {
    data_02088f30 = 0;
    func_020131fc(11, a);
}

void UnkStruct_0203bce0::ProcessCreateResult(s32 b) {
    if (b == 1) {
        this->RequestEnd();
    }
    this->UnkStruct_0201325c::ProcessCreateResult(b);
}

UnkStruct_0201325c *func_02013188(u16 a, void *b, u32 c, u32 d) {
    UnkStruct_0201325c *p = func_0204c920(a, (UnkStruct_0201325c *) b, c, d);
    if (p->mEndRequested != 0) {
        return 0;
    }
    return p;
}

UnkStruct_0201325c *func_02013168(u32 a, u32 b, u32 c) {
    UnkStruct_0201325c *p = ((UnkStruct_0201325c * (*) (u32, u32, u32)) func_0204c908)(a, b, c);
    if (p->mEndRequested != 0) {
        return 0;
    }
    return p;
}

void func_02013164(void) {}

UnkStruct_0201325c *UnkStruct_0201325c::func_0201313c() {
    *(void **) this = data_0203bce0;
    this->UnkStruct_0201325c::~UnkStruct_0201325c();
    operator delete(this);
    return this;
}

UnkStruct_0201325c *UnkStruct_0201325c::func_0201311c() {
    *(void **) this = data_0203bce0;
    this->UnkStruct_0201325c::~UnkStruct_0201325c();
    return this;
}

void func_02013100(void) {
    MI_CpuFill8(&data_02088bdc, 0, 0x350);
}

u32 func_020130b4(void) {
    s32 i;
    u32 r = 0;

    for (i = 0; i < 3; i++) {
        r |= func_02012ee0(i, &data_02088bdc);
    }
    func_020128d8(&data_02088bdc.mUnk_248);
    return r | func_0201289c(&data_02088bdc.mUnk_248);
}

u32 func_02013090(void) {
    func_02013064(&data_02088bdc.mUnk_33c);
    return func_0201301c(&data_02088bdc.mUnk_33c);
}

void func_02013064(Unk02088f18 *a) {
    MI_CpuFill8(a, 0, 20);
    a->mUnk_00 = 0x30303033;
    a->mUnk_0c = 1;
}

s32 func_02013050(void *a) {
    return ReadBackupBlockWithFallback((u8 *) a, 20, 17);
}

u32 func_0201301c(Unk02088f18 *a) {
    a->mUnk_04 |= 1;
    return WriteBackupBlockToBothHalves((u8 *) a, 20, 17) == 0;
}

u32 func_02012ff0(Unk02088f18 *a) {
    func_02013064(a);
    return WriteBackupBlockToBothHalves((u8 *) a, 20, 17) == 0;
}

void func_02012f9c(Unk02088bdc *a) {
    s32 i;

    MI_CpuFill8(a, 0, 584);
    a->mUnk_00 = 0x30303037;
    a->mUnk_0c = 5;
    for (i = 0; i < 8; i++) {
        a->mUnk_70.mUnk_00[i][0] = 0xd0;
        a->mUnk_138.mUnk_00[i][0] = 0xd0;
    }
}

s32 func_02012f64(u32 a, Unk02088bdc *b) {
    data_02088bdc.mUnk_33c.mUnk_10 = a;
    return ReadBackupBlockWithFallback((u8 *) b, 584, a * 5 + 2);
}

u32 func_02012f24(u32 a, Unk02088bdc *b) {
    b->mUnk_04 |= 1;
    return WriteBackupBlockToBothHalves((u8 *) b, 584, a * 5 + 2) == 0;
}

u32 func_02012ee0(u32 a, Unk02088bdc *b) {
    func_02012f9c(b);
    return WriteBackupBlockToBothHalves((u8 *) b, 584, a * 5 + 2) == 0;
}

u32 func_02012e08(u32 a, u32 b, Unk02088bdc *c) {
    u32 r = func_02012f64(a, c);
    if (r != 0) {
        if (r - 2 <= 1) {
            func_020131d8((0x100 << a) | 5);
        } else {
            func_020131d8(6);
        }
        return 0;
    }
    data_02088bdc.mUnk_33c.mUnk_10 = a;
    if (b != 0) {
        data_02088bdc.mUnk_0c = b;
        data_02088bdc.mUnk_30 = 0;
    }
    func_02006ca4();
    func_02020580(0, data_02088bdc.mUnk_0c);
    func_0202041c(0, data_02088bdc.mUnk_10);
    func_02020344(0, data_02088bdc.mUnk_14);
    func_020201c8(0, data_02088bdc.mUnk_30);
    func_02020250(0, data_02088bdc.mUnk_5c);
    return 1;
}

void func_02012da4(void) {
    data_02088bdc.mUnk_0c = func_02020570(0);
    data_02088bdc.mUnk_10 = func_0202040c(0);
    data_02088bdc.mUnk_14 = func_02020334(0);
    data_02088bdc.mUnk_30 = func_020201b8(0);
    data_02088bdc.mUnk_5c = func_02020240(0);
}

u32 func_02012d98(u32 a, Unk02088bdc *b) {
    return func_02012f24(a, b);
}

u32 func_02012d70(u32 a, Unk02088bdc *b) {
    data_02088bdc.mUnk_20 = 0;
    data_02088bdc.mUnk_24 = 0;
    data_02088bdc.mUnk_28 = 0;
    data_02088bdc.mUnk_2c = 0;
    return func_02012d98(a, b);
}

void func_02012d6c(u32 a, Unk02088bdc *b) {}

void func_02012abc(Unk02012abc *a) {
    Unk02088bdc s = data_02088bdc;
    s32 i;

    for (i = 0; i < 3; i++, a++) {
        if (func_02012e08(i, 0, &data_02088bdc) != 0) {
            a->mUnk_00 = 0;
            if (data_02088bdc.mUnk_04 & 1) {
                a->mUnk_00 |= 2;
            }
            if (data_02088bdc.mUnk_08 & 0x20) {
                a->mUnk_00 |= 4;
            }
            if (data_02088bdc.mUnk_08 & 1) {
                a->mUnk_00 |= 8;
            }
            if ((data_02088bdc.mUnk_08 & 0x10) && (data_02088bdc.mUnk_08 & 2) && (data_02088bdc.mUnk_08 & 0x100) &&
                (data_02088bdc.mUnk_08 & 0x80000) && (data_02088bdc.mUnk_08 & 0x100000) &&
                (data_02088bdc.mUnk_08 & 0x200000) && (data_02088bdc.mUnk_08 & 0x400000)) {
                a->mUnk_00 |= 0x10;
            }
            a->mUnk_04 = data_02088bdc.mUnk_0c;
            a->mUnk_08 = data_02088bdc.mUnk_10;
            a->mUnk_0c = data_02088bdc.mUnk_14;
            a->mUnk_10 = func_02012a20();
            a->mUnk_14 = data_02088bdc.mUnk_20;
        } else {
            a->mUnk_00 = 1;
            a->mUnk_04 = 0;
            a->mUnk_08 = 0;
            a->mUnk_0c = 0;
            a->mUnk_10 = 0;
        }
    }
    data_02088bdc.Unk02088bdcB::operator=(s);
    data_02088bdc.mUnk_44 = s.mUnk_44;
    data_02088bdc.mUnk_54 = s.mUnk_54;
    data_02088bdc.mUnk_58 = s.mUnk_58;
    data_02088bdc.mUnk_5c = s.mUnk_5c;
    data_02088bdc.mUnk_5d = s.mUnk_5d;
    data_02088bdc.mUnk_5e = s.mUnk_5e;
    data_02088bdc.mUnk_5f = s.mUnk_5f;
    data_02088bdc.mUnk_60 = s.mUnk_60;
    data_02088bdc.mUnk_70 = s.mUnk_70;
    data_02088bdc.mUnk_138 = s.mUnk_138;
    data_02088bdc.mUnk_228 = s.mUnk_228;
}

void func_02012a98(u32 a, u32 b, u32 c) {
    data_02088bdc.mUnk_70.mUnk_00[a][b] |= c & 7;
}

u8 func_02012a78(u32 a, u8 b) {
    return data_02088bdc.mUnk_70.mUnk_00[a][b] & 7;
}

u8 func_02012a58(void) {
    return func_02012a78(data_02088bdc.mUnk_20, data_02088bdc.mUnk_28);
}

u8 func_02012a3c(u32 a) {
    return func_02012a58() & (1 << a);
}

s32 func_02012a20(void) {
    s32 r = data_02088bdc.mUnk_18 - data_02088bdc.mUnk_1c;
    if (r < 0) {
        r = 0;
    }
    return r;
}

u32 func_020129b0(void) {
    u32 m = 0;

    if (data_02085a9c == 13) {
        m = 4;
    } else if (data_02085a9c == 14) {
        m = 8;
    } else if (data_02085a9c == 21) {
        m = 16;
    } else if (data_02085a9c == 22) {
        m = 32;
    }
    return (u16) (m & data_02088bdc.mUnk_60.mUnk_00[data_02088bdc.mUnk_20]) != 0;
}

void func_0201293c(u8 a) {
    u32 v1 = data_02088bdc.mUnk_20;
    u8 x = data_02088bdc.mUnk_28;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (x == data_02088bdc.mUnk_228.mUnk_00[v1][i][0] && a == data_02088bdc.mUnk_228.mUnk_00[v1][i][1]) {
            data_02088bdc.mUnk_228.mUnk_00[v1][i][0] = 0xff;
            return;
        }
    }
}

s32 func_02012934(s32 a) {
    return 9;
}

u32 func_020128fc(void) {
    func_020128d8(&data_02088bdc.mUnk_248);
    data_02088bdc.mUnk_248.mUnk_04 |= 0x80000000;
    return func_0201289c(&data_02088bdc.mUnk_248);
}

void func_020128d8(Unk02088e24 *a) {
    MI_CpuFill8(a, 0, 244);
    a->mUnk_00 = 0x30303039;
}

s32 func_020128c4(void *a) {
    return ReadBackupBlockWithFallback((u8 *) a, 244, 0);
}

u32 func_0201289c(Unk02088e24 *a) {
    return WriteBackupBlockToBothHalves((u8 *) a, 244, 0) == 0;
}

u32 func_02012824(u32 a, s32 b) {
    u8 *p = &data_02088bdc.mUnk_248.mUnk_08[a][b * 20 / 8];
    u32 r = 0;

    if (b * 20 % 8) {
        r += p[0] >> 4;
        r += p[1] << 4;
        r += p[2] << 12;
    } else {
        r += p[0];
        r += p[1] << 8;
        r += (p[2] & 15) << 16;
    }
    return r;
}

void func_02012788(u32 a, s32 b, u32 c) {
    u8 *p = &data_02088bdc.mUnk_248.mUnk_08[a][b * 20 / 8];

    if (b * 20 % 8) {
        p[0] = (p[0] & ~0xf0) | ((c & 0xf) << 4);
        p[1] = (c & 0xff0) >> 4;
        p[2] = (c & 0xff000) >> 12;
    } else {
        p[0] = c;
        p[1] = (c & 0xff00) >> 8;
        p[2] = (p[2] & ~0xf) | ((c & 0xf0000) >> 16);
    }
}

void func_02012768(void) {
    data_02088bd4 = 0;
    data_02088bd8 = 0;
}

void func_02012764(void) {}

void func_02012744(void) {
    ReadFileByPathToBuffer(&data_0203bcc8, &gBuildtimeText, 32);
}

void func_02012714(void) {
    func_02012638();
    func_02012624();
    SetThreePlayersPlayableSeqCount(1);
    data_02088b60 = 57;
}

void func_02012638(void) {
    data_02088b84 = 0;
    data_02088b70 = -1;
    data_02088b6c = 0;
    data_02088b74 = 1;
    gCurrentSeqId = -1;
    data_02088b94[0] = 0;
    gTempoRatio = 0x100;
    data_02088b94[1] = 0;
    data_02088b94[2] = 0;
    data_02088b94[3] = 0;
    data_02088b88 = -2;
    gSoundRequest = -2;
    data_02088b80 = -1;
    data_02088b7c = 0;
    data_02088b8c[0] = 0;
    data_02088b8c[1] = 0;
    data_02088b50 = 0;
    data_02088b78 = 1;
}

s32 data_02088bd4;
s32 data_02088bd8;
Unk02088bdcA data_02088bdc;
