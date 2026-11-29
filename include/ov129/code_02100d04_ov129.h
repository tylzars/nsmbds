#pragma once

#include "types.h"
#include "ov129/unk_types.h"
#include "ov129/code_020bcb64_ov129.h"

class UnkStruct_020c984cB : public UnkStruct_020bcb64 {
public:
    /* 54 */ s32 mUnk_54;
    /* 58 */ UnkStruct_020c984cB *mUnk_58;
};

class UnkStruct_02100d04;
typedef void (UnkStruct_02100d04::*Unk02100d04Fn)();

class UnkStruct_02100d04 {
public:
    BOOL func_ov129_02100778(s32 a);
    BOOL func_ov129_02100838(UnkStruct_020c984cB *a, UnkStruct_020c984cB *b);
    BOOL func_ov129_021005d8();
    BOOL func_ov129_021006b8();
    UnkStruct_020c984cB *func_ov129_02101fe0(s32 a);
    void func_ov129_02100cc8();
    void func_ov129_02100d04();
    void func_ov129_02101a74();

    /* 0000 */ u8 pad_0000[0x57ac];
    /* 57ac */ UnkStruct_020c984cB *mUnk_57ac[4][4];
    /* 57ec */ UnkStruct_020c984cB *mUnk_57ec[4];
    /* 57fc */ UnkStruct_020c984cB *mUnk_57fc[4];
    /* 580c */ u8 pad_580c[0x14];
    /* 5820 */ u8 mUnk_5820[4];
    /* 5824 */ s32 mUnk_5824[4];
    /* 5834 */ s32 mUnk_5834[4];
    /* 5844 */ s32 mUnk_5844[4];
    /* 5854 */ s32 mUnk_5854;
    /* 5858 */ u8 pad_5858[0x10];
    /* 5868 */ s32 mUnk_5868[4];
    /* 5878 */ u8 pad_5878[0x4];
    /* 587c */ s32 mUnk_587c;
    /* 5880 */ s32 mUnk_5880;
    /* 5884 */ u8 pad_5884[0x8];
    /* 588c */ UnkStruct_020c0c04 mUnk_588c;
    /* 5920 */ Unk02100d04Fn mUnk_5920;
};

UnkStruct_020391e8 func_ov129_02100914(s32 a);
UnkStruct_020391e8 func_ov129_02100a78(s32 a);
UnkStruct_020391e8 func_ov129_021009a8(s32 a, s32 b);
void func_ov129_02102de4(UnkStruct_020c984cB *a);
void func_ov129_02102c3c(UnkStruct_020c984cB *a);
void func_ov129_02102c64(UnkStruct_020c984cB *a);
void func_ov129_02102a48(UnkStruct_020c984cB *a, UnkStruct_020391e8 *b, s32 c);
void func_ov130_021232bc(s32 a);
