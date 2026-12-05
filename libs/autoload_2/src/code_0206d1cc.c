#include "code_0206d1cc.h"
#include "code_0206f53c.h"
#include "code_02065c28.h"
#include "code_0206cc00.h"
#include "code_02068ad8.h"

extern Unk0206d1cc data_020961e8;
extern Unk0206d2c4 data_02096210[];
extern volatile s32 data_020961d4;
extern volatile s32 data_020961d8;
extern u16 data_020961d0;
extern u8 data_020961f8[];
extern s32 data_020961e0;

extern void PMi_WaitBusy(void);
extern s32 PMi_Lock(void);
extern void PMi_DummyCallback(u32 result, void *arg);
extern void PXI_Init(void);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);

void PMi_CallCallbackAndUnlock(u32 result) {
    PMCallback cb;
    void *arg;
    s32 f;
    f = (&data_020961e8)->mUnk_00;
    cb = (&data_020961e8)->mUnk_04;
    arg = (&data_020961e8)->mUnk_08;
    if (f != 0) {
        (&data_020961e8)->mUnk_00 = 0;
    }
    if (cb == 0) {
        return;
    }
    (&data_020961e8)->mUnk_04 = 0;
    cb(result, arg);
}

void PM_Init(void) {
    s32 a;
    s32 b;
    s32 c;

    if (data_020961d0 != 0) {
        return;
    }
    data_020961d0 = 1;
    data_020961e8.mUnk_00 = 0;
    data_020961e8.mUnk_04 = 0;
    PXI_Init();
    a = 8;
    b = 1;
    while (PXI_IsCallbackReady(a, b) == 0) {
    }
    PXI_SetFifoRecvCallback(8, (void (*)(u32 a, u32 b))PMi_CommonCallback);
    for (c = 0; c < 5; c++) {
        data_02096210[c].mUnk_00 = 0;
    }
    OS_InitMutex((OSMutex *)data_020961f8);
    data_020961e0 = SYSTEM_WORK->mVblankCount;
}

void PMi_CommonCallback(u32 tag, u32 data, s32 err) {
    u16 d;
    u16 e;
    u32 f;
    u16 *g;
    s32 h;
    if (err != 0) {
        PMi_CallCallbackAndUnlock(2);
        return;
    }
    d = (data & 0x7f00) >> 8;
    e = data & 0xff;
    if (d >= 0x70 && d <= 0x74) {
        f = d - 0x70;
        h = (u8) e;
        e = h;
        g = data_02096210[f].mUnk_04;
        if (g != 0) {
            *g = e;
        }
        data_02096210[f].mUnk_00 = 1;
        e = 0;
    } else if (d == 0x60) {
        data_020961d4 = 1;
    } else if (d == 0x62) {
        data_020961d8 = 1;
    } else if (d == 0x67) {
        if (data_020961e8.mUnk_0c != 0) {
            *data_020961e8.mUnk_0c = e;
        }
        e = 0;
    }
    PMi_CallCallbackAndUnlock(e);
}

s32 PMi_SendSleepStart(u32 trigger, u16 keyIntrData) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    data_020961d4 = 0;
    PMi_SendPxiData(0x03006000);
    do {
    } while (data_020961d4 == 0);
    data_020961d4 = 0;
    data_020961d8 = 0;
    PMi_SetLCDPower(0, 2, 0, 0);
    PMi_SendPxiData((trigger & 0xff) | 0x02006100);
    PMi_SendPxiData((keyIntrData & 0xffff) | 0x01010000);
    return 0;
}

u32 PM_SendUtilityCommandAsync(u32 number, PMCallback callback, void *arg) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    data_020961e8.mUnk_04 = callback;
    data_020961e8.mUnk_08 = arg;
    PMi_SendPxiData(((number >> 16) & 0xff) | 0x02006300);
    PMi_SendPxiData((number & 0xffff) | 0x01010000);
    return 0;
}

u32 PMi_ReadRegisterAsync(u32 registerAddr, u16 *buffer, PMCallback callback, void *arg) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    data_02096210[registerAddr].mUnk_00 = 0;
    data_020961e8.mUnk_04 = callback;
    data_020961e8.mUnk_08 = arg;
    data_02096210[registerAddr].mUnk_04 = buffer;
    PMi_SendPxiData((registerAddr & 0xff) | 0x03006500);
    return 0;
}

u32 PMi_ReadRegister(u16 registerAddr, u16 *buffer) {
    u32 r;
    u32 c;

    c = PMi_ReadRegisterAsync(registerAddr, buffer, PMi_DummyCallback, &r);
    if (c != 0) {
        return c;
    }
    PMi_WaitBusy();
    return r;
}

u32 PMi_WriteRegisterAsync(u32 registerAddr, u32 data, PMCallback callback, void *arg) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    data_020961e8.mUnk_04 = callback;
    data_020961e8.mUnk_08 = arg;
    PMi_SendPxiData((registerAddr & 0xff) | 0x02006400);
    PMi_SendPxiData((data & 0xffff) | 0x01010000);
    return 0;
}

u32 PMi_WriteRegister(u16 registerAddr, u16 data) {
    u32 r;
    u32 c;

    c = PMi_WriteRegisterAsync(registerAddr, data, PMi_DummyCallback, &r);
    if (c != 0) {
        return c;
    }
    PMi_WaitBusy();
    return r;
}
