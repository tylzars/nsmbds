#pragma once

#include "types.h"
#include "main/code_020018ec.h"
#include "main/unk_types.h"
#include "code_0204d23c.h"
#include "ov000/unk_types.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020bbbdc.h"
#include "ov000/code_020b2408.h"
#include "ov000/code_020b29ac.h"

class UnkStruct_020391e8;

class UnkStruct_020b063c : public UnkStruct_0201325c {
public:
    UnkStruct_020b063c();
    virtual ~UnkStruct_020b063c();
    UnkStruct_020b063c *func_ov000_020acd84();
    UnkStruct_020b063c *func_ov000_020acdc4();
    void func_ov000_020b0678(s32 a);
    void func_ov000_020b1f6c();
    void func_ov000_020b10b4(struct Unk020b063cB *a, u8 b);
    void func_ov000_020b1194(struct Unk020b063cB *a, u8 b);

    /* 5c */ u8 pad_5c[0xbbc - 0x5c];
};

u32 func_0200e6f4(void);
void func_ov010_020f4714(void *a);
void func_ov000_020adb50(Unk020bbbdcA *a, s32 b);
void func_ov000_020adadc(Unk020bbbdcA *a, s32 b);
void func_ov000_020ad690(Unk020bbbdcA *a, s32 b);
void func_ov000_020ad65c(Unk020bbbdcA *a);
void func_ov000_020ad594(Unk020bbbdcA *a, UnkStruct_020391e8 *b);
void func_ov000_020ad270(Unk020bbbdcA *a, s32 b);
void func_ov000_020ad06c(Unk020bbbdcA *a);
s32 func_ov000_020ad01c(s32 a, s32 b);
void func_ov000_020acf50(Unk020bbbdcA *a, s32 b, u32 c);
BOOL func_ov000_020ace0c(s32 a);
void func_ov000_020acce4(s32 a);
BOOL func_ov000_020aaf30(void *a, UnkStruct_02039208 *b);

extern u8 data_ov000_020c7b90[];
extern u16 data_ov000_020c779c[];
extern Unk020cac04 data_ov000_020cac0c[];
extern Unk020cac04 data_ov000_020cac3c[];
extern Unk020cac04 data_ov000_020cac24[];
extern Unk020cac04 data_ov000_020cac54[];
extern Unk020cac04 data_ov000_020cabfc;
extern Unk020cac04 data_ov000_020cabf4;
extern s32 data_ov000_020cadb4[];
extern s32 data_ov000_020cada4[];
extern s32 data_ov000_020cad8c[];
extern s32 data_ov000_020cad94[];
extern s32 data_ov000_020cadcc[];
extern s32 data_ov000_020cadd4[];
extern s32 data_ov000_020cae1c[];
extern s32 data_ov000_020cad7c[];
extern s32 data_ov000_020cae04[];
extern s32 data_ov010_0212ad18[];
extern s32 data_ov010_0212ad20[];
extern s32 data_ov000_020caf20[][4];
extern s32 data_ov000_020caf24[][4];
extern s32 data_ov000_020caf1c[][4];
extern s32 data_ov000_020caf3c[][4];
extern s32 data_ov000_020caf40[][4];
extern s32 data_ov000_020caf44[][4];
extern u16 data_ov000_020cad50[];
extern u16 *data_ov000_020cad34;
extern u16 *data_ov000_020cad18;
extern s32 *data_ov000_020cad1c;
extern s32 *data_ov000_020cad20;
extern u8 data_ov000_020ca880;
extern s16 data_02080304[];
extern s32 data_ov000_020c7b08[][2];
extern s32 data_ov000_020c7b0c[][2];
extern Unk020b2408C data_ov000_020caeb8[2];
extern u8 data_0203bce0[];
extern s32 data_02085aa8;
extern u32 data_02085bc0;
extern s32 data_02085be4[];
extern s32 data_02085bf4[];
extern s16 data_02085bcc[];
extern s16 data_02085bc4[];
extern const s32 *data_02085bd4[];
