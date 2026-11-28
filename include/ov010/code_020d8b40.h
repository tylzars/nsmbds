#pragma once

#include "ov010/unk_types.h"
#include "ov010/code_020d775c.h"
#include "ov010/code_020d84ec.h"
#include "ov000/code_020abcfc.h"
#include "ov000/code_020af0cc.h"
#include "ov000/code_0209c590.h"
#include "ov000/code_020a9c8c.h"
#include "ov000/code_020ac7bc.h"
#include "main/code_02018fb8.h"
#include "main/code_0201cd7c.h"

class UnkStruct_02125368 : public UnkStruct_020ce83c {
public:
    virtual ~UnkStruct_02125368();

    /* 4a0 */ Unk020abcfc mUnk_4a0;
    /* 50c */ u8 pad_50c[0x52c - 0x50c];
    /* 52c */ UnkStruct_02039208 mUnk_52c;
};

UnkStruct_02125228 *func_ov010_020d9e58(void);

extern s16 data_ov010_02121634[];
extern s32 data_ov010_02121644[];
extern s32 data_ov010_0212166c[];
extern s32 data_ov010_02121678[];
extern s32 data_ov010_02121684[3];
extern s32 data_ov010_02121690[3];
extern s32 data_ov010_0212169c[3];
extern s32 data_ov010_021216b4[];
extern s32 data_ov010_021216d8[];
extern s32 data_ov010_02121700[];
extern Unk02125228Fn data_ov010_021293dc;
extern Unk02125228Fn data_ov010_02129404;
extern Unk02125228Fn data_ov010_0212941c;
