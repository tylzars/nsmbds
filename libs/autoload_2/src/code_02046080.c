#include "code_02046080.h"

extern s32 data_0208b7c8;
extern s32 data_0208b7c0;
extern u64 data_0208b830;
extern void *data_0208b7d8;
extern u8 data_0208d8e0[];
extern u16 data_020851fc;
extern Unk0208c0c0 data_0208c0c0[4];
extern Unk0208e7e0 data_0208e7e0[4];

extern u64 func_01ffa9a0(void);
extern s32 WM_Disable(void (*a)(void));
extern s32 WM_Enable(void (*a)(void));
extern s32 WM_Init(void *a, s32 b);
extern s32 func_0206fc28(void);
extern s32 func_020467e8(void);
extern s32 func_02046808(void);
extern s32 func_0207b058(void);
extern s32 func_0207af04(void *a);
extern s32 func_0207b5c4(void);
extern s32 func_02046ca4(void);
extern void func_02044a50(void *a);
extern s32 func_0207a78c(s32 a, Unk0208c0c0 *b);
extern s32 func_0207a7f8(s32 a, Unk0208e7e0 *b);
extern void MI_CpuFill8(void *dst, u8 data, u32 size);

static inline BOOL func_02046090_inline(u64 a) {
    BOOL b;

    if (func_01ffa9a0() - a > data_0208b830) {
        b = 1;
    } else {
        b = 0;
    }
    return b;
}

// non-matching: data_0208c0c0[i] = a is an ldm sl!/stmia lr! loop (subs ip, ip, #1) and the __memcpy of b a ldrb r1, [r3], #1 loop (subs r2, r2, #1),
// not unrolled strh r1, [r4, r2] / strb r2, [r0, #4] copies with ldrh from [sp, #N]; i gets lsl #16 / asr #16 chains after add r0, r0, #1; size 0x184 vs 0x24c
Unk0208c0c0 *func_020463f8(void) {
    Unk0208c0c0 a;
    Unk0208e7e0 b;
    u16 i;
    if (data_020851fc != 3) {
        i = 0;
        if (i < 4) {
            do {
                if (func_0207a78c(i, &a)) {
                    data_0208c0c0[i] = a;
                } else {
                    MI_CpuFill8(&data_0208c0c0[i], 0, sizeof(Unk0208c0c0));
                }
                if (func_0207a7f8(i, &b)) {
                    __memcpy(&data_0208e7e0[i], &b, sizeof(data_0208e7e0[i]));
                    i = (s8) i + 1;
                    i = (s8) i;
                    i = (u8) i;
                    i = (s32) i;
                    i = (s8) i;
                    i = (s16) i;
                    i = (s16) i;
                    i = (s16) i;
                    i = (s32) i;
                } else {
                    MI_CpuFill8(&data_0208e7e0[i], 0, sizeof(Unk0208e7e0));
                    i = i + 1;
                }
            } while (i < 4);
        }
    }
    return data_0208c0c0;
}

Unk0208e7e0 *func_020463ec(void) {
    return data_0208e7e0;
}

BOOL func_020462e8(void) {
    u64 a;

    func_0207b058();
    a = func_01ffa9a0();
    while (func_02046808() != 3) {
        if (func_02046090_inline(a)) {
            return 0;
        }
    }
    func_0207b5c4();
    a = func_01ffa9a0();
    while (func_020467e8() != 20) {
        if (func_02046090_inline(a)) {
            return 0;
        }
    }
    if (func_02046ca4() == 0) {
        return 0;
    }
    func_02044a50(data_0208b7d8);
    data_0208b7d8 = 0;
    return 1;
}

BOOL func_02046240(void *a) {
    u64 b;

    func_0207b058();
    b = func_01ffa9a0();
    while (func_02046808() != 3) {
        if (func_02046090_inline(b)) {
            func_020462e8();
            return 0;
        }
    }
    if (func_0207af04(a)) {
        return 1;
    }
    func_020462e8();
    return 0;
}

BOOL func_02046220(void) {
    return func_020467e8() == 11;
}

s32 func_02046210(void) {
    return data_0208b7c0;
}

BOOL func_020461c0(void) {
    if (func_020467e8() == 4 || func_020467e8() == 3 || func_020467e8() == 6 || func_020467e8() == 19) {
        return 1;
    }
    return 0;
}

void func_020461ac(void) {
    data_0208b7c8 = 1;
}

BOOL func_02046160(void) {
    if (WM_Init(data_0208d8e0, 1) == 0) {
        if (WM_Enable(func_020461ac) == 2) {
            return 1;
        }
        func_02046090();
    }
    return 0;
}

void func_0204614c(void) {
    data_0208b7c8 = 0;
}

BOOL func_02046090(void) {
    u64 a;

    if (data_0208b7c8 != 0) {
        if (WM_Disable(func_0204614c) != 2) {
            return 0;
        }
        a = func_01ffa9a0();
        while (data_0208b7c8 != 0) {
            if (func_02046090_inline(a)) {
                return 0;
            }
        }
    }
    return func_0206fc28() == 0;
}

s32 func_02046080(void) {
    return data_0208b7c8;
}
