#pragma once

#include "types.h"
#include "code_02070944.h"
#include "code_020711a0.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unk0204ae54 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e[0x28];
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 mUnk_38[4];
    /* 3c */ u32 mUnk_3c;
    /* 40 */ u8 mUnk_40[3];
    /* 43 */ u8 mUnk_43;
} Unk0204ae54;

typedef struct Unk0204ae54C {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
} Unk0204ae54C;

u16 func_0204ae54(u16 a);
BOOL func_0204aef8(void);
s32 func_0204afcc(void);
u16 func_0204afdc(void);
void func_0204afec(u32 a, u16 b);
void func_0204b000(u32 a);
void func_0204b010(Unk0204ae54 *m);
void func_0204b044(Unk0204ae54 *m);
BOOL func_0204b078(void);
void func_0204b0b4(Unk0204ae54 *m);
BOOL func_0204b0e4(void);
void func_0204b128(Unk0204ae54 *m);
BOOL func_0204b16c(void);
BOOL func_0204b1a8(void);
BOOL func_0204b210(void);
void func_0204b27c(Unk0204ae54 *m);
BOOL func_0204b39c(void);
void func_0204b414(Unk0204ae54 *m);
BOOL func_0204b504(void);
void func_0204b594(Unk0204ae54 *m);
BOOL func_0204b5dc(void);
void func_0204b648(Unk0204ae54 *m);
BOOL func_0204b6dc(void);
BOOL func_0204b710(void);
void func_0204b748(Unk0204ae54 *m);
BOOL func_0204b898(void);
BOOL func_0204b978(void (*a)(void *), u16 *b, u16 c);
void func_0204b9fc(void);
void func_0204ba10(Unk0204ae54 *m);
BOOL func_0204ba40(void);
void func_0204ba74(Unk0204ae54 *m);
BOOL func_0204bab4(void);

extern ParentParameter data_0208b8e0;
extern WMDataSharingInfo data_0208d0c0;

#ifdef __cplusplus
}
#endif
