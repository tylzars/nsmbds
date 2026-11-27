#include "code_0206dd08.h"
#include "code_0206d674.h"

extern Unk0206d6dc data_0209623c;
extern u16 data_02096238;

extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 a);
extern BOOL RTCi_ReadRawTimeAsync(void);
extern void func_020689f0(void);
extern s32 PXI_IsCallbackReady(s32 a, s32 b);
extern void PXI_SetFifoRecvCallback(s32 a, void (*b)(u32 a, u32 b, s32 c));
extern void func_0206d788(u32 a, u32 b, s32 c);

void func_0206ddc8(void) {
    s32 a;
    s32 b;

    if (data_02096238 != 0) {
        return;
    }
    data_02096238 = 1;
    data_0209623c.mUnk_00 = 0;
    data_0209623c.mUnk_04 = 0;
    data_0209623c.mUnk_1c = 0;
    data_0209623c.mUnk_08 = 0;
    data_0209623c.mUnk_0c = 0;
    func_020689f0();
    a = 5;
    b = 1;
    while (PXI_IsCallbackReady(a, b) == 0) {
    }
    PXI_SetFifoRecvCallback(5, func_0206d788);
}

s32 func_0206dd4c(void *a, void (*b)(s32 a), s32 c) {
    u32 d = OS_DisableInterrupts();

    if (data_0209623c.mUnk_00 != 0) {
        OS_RestoreInterrupts(d);
        return 1;
    }
    data_0209623c.mUnk_00 = 1;
    OS_RestoreInterrupts(d);
    data_0209623c.mUnk_14 = 1;
    data_0209623c.mUnk_18 = 0;
    data_0209623c.mUnk_08 = a;
    data_0209623c.mUnk_04 = b;
    data_0209623c.mUnk_10 = c;
    if (RTCi_ReadRawTimeAsync() != 0) {
        return 0;
    }
    return 3;
}

s32 func_0206dd08(void *a) {
    s32 r = func_0206dd4c(a, func_0206d6f4, 0);

    data_0209623c.mUnk_20 = r;
    if (r == 0) {
        func_0206d6dc();
    }
    return data_0209623c.mUnk_20;
}
