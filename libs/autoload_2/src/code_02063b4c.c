#include "code_02063b4c.h"

extern u8 data_027e0000[];
extern Unk02063b4c data_027e0088[];
extern Unk02063b4c data_027e008c[];
extern Unk02063b4c data_027e0090[];
extern u32 data_02085714;
extern u16 data_02084408[];
extern Unk02084418 data_02084418[];
extern Unk02084418 data_0208441a[];
extern Unk02084418 data_0208441c[];
extern u32 data_0209427c;
extern u32 data_02094280;
extern u32 data_02094284;
extern u32 data_02094288;
extern u32 data_0209428c;
extern u32 data_02094290;
extern s32 data_02094294;

extern void MI_WaitDma(u32 a);
extern void MI_DmaCopy32Async(u32 a, const void *b, void *c, u32 d, void *e, void *f);
extern void MI_DmaCopy32(u32 a, const void *b, void *c, u32 d);
extern void MIi_CpuCopy32(const void *a, void *b, u32 c);
extern u32 OS_EnableIrqMask(u32 a);
extern void func_02061494(u32 a);
extern void func_02061588(u32 a);
extern s32 func_020611f0(void);
extern s32 func_02061204(void);

// non-matching: ldr lr, [pc, #44] and ldr ip, [pc, #44] both before add r0, r0, #3, not ldr ip, [pc, #44] there and ldr r3, [pc, #32] after lsl r0, r3, r0 with str r2, [r3, r4]; 7 words differ
void func_02063f88(u32 a, u32 b, u32 c) {
    u32 m;

    data_027e0088[a].mUnk_00 = b;
    m = 1 << (a + 3);
    data_027e0090[a].mUnk_00 = c;
    OS_EnableIrqMask(m);
    data_027e008c[a].mUnk_00 = 1;
}

// non-matching: str r2, [r0, #3964] and str r1, [r0, #2432] from one base in r0, not add r0, ip, #12288 and add r0, ip, #16256 with str r2, [r0, -r1]; size 0x24 vs 0x34
void func_02063f54(void) {
    *(u32 *) (data_027e0000 + 0x3000 + 0xf7c) = 0xfddb597d;
    *(u32 *) (data_027e0000 + 0x3f80 - 0x600) = 0x7bf9dd5b;
}

// non-matching: ldr r1, [r2] and ldr r1, [r2, r0] from the base in r2 and ldr r1, [pc, #36] before ldr r1, [r1, #3964], not add r1, r3, #16256, sub r2, r1, r0 and add r0, r3, #12288; size 0x70 vs 0x7c
s32 func_02063ed8(void) {
    u8 *p = data_027e0000 + 0x3f80 - 0x600;

    if (*(u32 *) p != 0x7bf9dd5b) {
        return 1;
    }
    if (data_02094294 != 0 && *(u32 *) (p + data_02094294) != 0x597dfbd9) {
        return 2;
    }
    if (*(u32 *) (data_027e0000 + 0x3000 + 0xf7c) != 0xfddb597d) {
        return 3;
    }
    return 0;
}

// non-matching: copies with ldm r0!, {r2, r3, ip} / stm r1, {r2, r3, ip} four times, not offset ldm/stm (size 0x38 vs 0x24)
void GX_SendFifo48B(const void *a, void *b) {
    Unk02063b4c *p = (Unk02063b4c *) a;
    Unk02063b4c *q = (Unk02063b4c *) b;

    *q = *p++;
    *q = *p++;
    *q = *p++;
    *q = *p++;
}

void func_02063e34(void) {
    s32 r = func_02061204();

    data_02094288 = r;
    data_0209427c = data_02084418[r].mUnk_00 << 12;
    data_0209428c = data_0208441a[r].mUnk_00 << 12;
    data_02094290 = data_0208441c[r].mUnk_00 << 12;
}

void func_02063cd0(const void *a, u32 b, u32 c) {
    u32 e;
    u32 f;
    u8 *d = (u8 *) data_0209428c;

    if (d == 0) {
        f = data_0209427c + b;
    } else {
        e = data_02094290;
        if (b + c < e) {
            f = data_0209427c + b;
        } else if (b >= e) {
            f = (u32) d + b - e;
        } else {
            u32 n = e - b;

            f = data_0209427c + b;
            if (data_02085714 != -1 && n > 0x30) {
                MI_DmaCopy32(data_02085714, a, (void *) f, n);
            } else {
                MIi_CpuCopy32(a, (void *) f, n);
            }
            if (data_02085714 != -1) {
                MI_DmaCopy32Async(data_02085714, (u8 *) a + n, d, c - n, 0, 0);
            } else {
                MIi_CpuCopy32((u8 *) a + n, d, c - n);
            }
            return;
        }
    }
    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, a, (void *) f, c, 0, 0);
    } else {
        MIi_CpuCopy32(a, (void *) f, c);
    }
}

void func_02063c60(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    func_02061588(data_02094288);
    data_02094290 = 0;
    data_0209428c = 0;
    data_0209427c = 0;
    data_02094288 = 0;
}

void func_02063c18(void) {
    s32 r = func_020611f0();

    data_02094284 = r;
    data_02094280 = data_02084408[r >> 4] << 12;
}

void func_02063ba4(const void *a, u32 b, u32 c) {
    u32 d = data_02094280 + b;

    if (data_02085714 != -1) {
        MI_DmaCopy32Async(data_02085714, a, (void *) d, c, 0, 0);
    } else {
        MIi_CpuCopy32(a, (void *) d, c);
    }
}

void func_02063b4c(void) {
    if (data_02085714 != -1) {
        MI_WaitDma(data_02085714);
    }
    func_02061494(data_02094284);
    data_02094284 = 0;
    data_02094280 = 0;
}
