#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0205d4b0;

typedef struct Unk0205d4b0H {
    /* 00 */ struct Unk0205d4b0 *mUnk_00;
} Unk0205d4b0H;

typedef struct Unk0205d4b0 {
    /* 00 */ Unk0205d4b0H *mUnk_00;
    /* 04 */ struct Unk0205d6e4G *mUnk_04;
    /* 08 */ struct Unk0205d6e4B *mUnk_08;
    /* 0c */ u8 mUnk_0c[8];
    /* 14 */ u8 mUnk_14[8];
    /* 1c */ u8 mUnk_1c[16];
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 mUnk_2f;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 mUnk_36[2];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 mUnk_42[2];
} Unk0205d4b0;

typedef struct Unk0205d6e4G {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[12];
    /* 18 */ u32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21[3];
} Unk0205d6e4G;

typedef struct Unk0205d6e4B {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ void *mUnk_08;
    /* 0c */ Unk0205d4b0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[1];
} Unk0205d6e4B;

typedef struct Unk0205dd20 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[34];
} Unk0205dd20;

typedef struct Unk0205df3c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[32];
} Unk0205df3c;

typedef struct Unk0205df74 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ u8 mUnk_08[12];
    /* 14 */ u8 mUnk_14[16];
    /* 24 */ s32 mUnk_24_0 : 1;
    /* 24 */ s32 mUnk_24_1 : 1;
    /* 24 */ s32 mUnk_24_2 : 30;
    /* 28 */ u8 mUnk_28[0x14];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 mUnk_4c[1];
} Unk0205df74;

typedef enum { UNK_0205E464_A_0, UNK_0205E464_A_1 } Unk0205e464A;
typedef enum { UNK_0205E464_B_0, UNK_0205E464_B_1 } Unk0205e464B;

typedef struct Unk0205e464 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ void (*mUnk_34)(void *a, void *b, s32 c, s32 d, void *e);
    /* 38 */ void *mUnk_38;
    /* 3c */ u8 mUnk_3c[16];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
} Unk0205e464;

typedef struct Unk0205e19c {
    /* 00 */ Unk0205e464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
} Unk0205e19c;

Unk0205d4b0 *func_0205d53c(s32 a);
void func_0205d4b0(Unk0205d4b0 *a);
void func_0205d5b0(Unk0205d4b0 *a);
void func_0205d5e8(Unk0205d4b0 *a);
void func_0205d644(Unk0205d6e4G *a, Unk0205d4b0 *b);
void func_0205d69c(Unk0205d4b0 *a);
void *func_0205d6e4(s32 a, Unk0205d4b0 *b);
void func_0205d738(Unk0205d4b0 *a, s32 b);
void func_0205d774(Unk0205d4b0 *a, s32 b);
void func_0205d7c4(Unk0205d4b0 *a, const void *b, u32 c, const void *d);
void func_0205d81c(Unk0205d4b0 *a);
Unk0205d4b0 *func_0205d828(Unk0205d4b0H *a, s32 b, s32 c);
void func_0205d8d4(void);
void func_0205da40(void);
s32 func_0205daf4(s32 a, s16 b);
s32 func_0205db0c(Unk0205d4b0H *a, s32 b, s32 c);
s32 func_0205db3c(Unk0205d4b0H *a, s32 b, s16 *c);
void func_0205db80(Unk0205d4b0H *a, s32 b, s32 c);
void func_0205dba8(Unk0205d4b0H *a, s32 b);
void func_0205dbc4(Unk0205d4b0H *a, s32 b);
void func_0205dbec(Unk0205d4b0H *a, s32 b, s32 c);
void func_0205dc14(Unk0205d4b0H *a, s32 b, s32 c);
void func_0205dc3c(Unk0205d4b0H *a, s32 b, s32 c);
void func_0205dc74(Unk0205d4b0H *a, s32 b, s32 c);
void func_0205dc9c(Unk0205d4b0H *a, s32 b);
void func_0205dcc4(Unk0205d4b0H *a, s32 b, s32 c);
void func_0205dd00(Unk0205d4b0H *a, s32 b);
void func_0205dd10(Unk0205d4b0H *a, s32 b);
u16 func_0205dd20(s32 a);
void func_0205dd38(Unk0205d4b0H *a);
void func_0205dd50(Unk0205d4b0H *a);
void func_0205dd5c(s32 a);
void func_0205ddb8(Unk0205d4b0H *a, s32 b);
void func_0205ddc8(s32 a, s32 b, s32 c);
void func_0205de34(s32 a, s32 b);
void func_0205de98(Unk0205d4b0H *a, s32 b);
s32 func_0205dea8(s32 a, void *b, s32 c);
void func_0205df3c(s32 a, s32 b);
void func_0205df54(s32 a, s32 b);
void func_0205df74(Unk0205df74 *a);
void func_0205dfa4(Unk0205df74 *a);
void func_0205e020(Unk0205df74 *a, s32 b);
void func_0205e08c(Unk0205df74 *a);
void func_0205e0b4(Unk0205df74 *a);
void func_0205e108(Unk0205df74 *a);
void func_0205e130(void);
void func_0205e19c(Unk0205e464 *a);
void func_0205e29c(void);
void func_0205e318(void);
void func_0205e370(void);
s32 func_0205e464(s32 a, void *b, void *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l, s32 m,
                  void (*n)(void *a, void *b, s32 c, s32 d, void *e), void *o);
void func_0205e7bc(void);
void func_0205e858(void);
void func_0205e878(s32 a);
void func_0205e90c(void);
s32 func_0205e948(void *a, s32 b, s32 c, s32 d, s32 e, void (*f)(void *a, void *b, s32 c, s32 d, void *e), void *g);

#ifdef __cplusplus
}
#endif
