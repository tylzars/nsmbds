#pragma once

#include "types.h"
#include "code_0206dfdc.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0206ebdc {
    /* 00 */ void (*mUnk_00)(struct Unk0206ebdc *a);
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x14];
    /* 20 */ u32 mUnk_20[128];
} Unk0206ebdc;

u32 func_0206e074(void);
void func_0206e084(void);
void func_0206e184(u32 a, u32 b);
void CARDi_LockResource(u32 a, u32 b);
void func_0206e2c4(void (*a)(void *a));
void func_0206e30c(s32 a);
s32 func_0206e4fc(s32 a);
u32 func_0206e644(void);
s32 func_0206e658(u32 a, u32 b, u32 c, u32 d, void *e, s32 f, u32 g, u32 h, u32 i);
void func_0206e74c(Unk0206dfdc *a);
void (*func_0206e908(void))(Unk0206ebdc *a);
s32 func_0206e914(void);
void func_0206e920(void);
void func_0206e9a4(u32 a, u32 b, u32 c, u32 d, void (*e)(void *a), void *f, s32 g);
void func_0206eacc(void *a);
u32 func_0206eb78(void);
void func_0206ebdc(Unk0206ebdc *a);
u32 func_0206ecdc(Unk0206ebdc *a);
void func_0206ee38(void);
void func_0206ef18(void);

#ifdef __cplusplus
}
#endif
