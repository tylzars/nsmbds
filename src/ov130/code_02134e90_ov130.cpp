#include "ov130/code_02134374_ov130.h"
#include "ov130/code_021226e0_ov130.h"
#include "ov130/code_021251b0_ov130.h"
#include "main/code_02006b64.h"
#include "main/code_02003bf8.h"
#include "main/code_0202509c.h"
#include "main/code_02023f80.h"
#include "main/code_020018ec.h"
#include "main/code_020017bc.h"
#include "main/code_02022a50.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_0200da60.h"
#include "main/unk_types.h"
#include "code_02060f04.h"
#include "code_02061d7c.h"
#include "code_02063894.h"
#include "code_02046644.h"
#include "ov130/code_02134fd8_ov130.h"
#include "main/code_0201cd7c.h"
#include "main/code_02007f70.h"
#include "main/code_02024f1c.h"
#include "code_01ff80e0.h"
#include "code_01ffa438.h"
#include "code_02066e98.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"

Unk0204c9a4V data_ov130_02139098 = {(UnkStruct_0201325c * (*) (void) ) func_ov130_021351f8, 0x152, 0x152};

u16 data_ov130_02139100[27] = {
    0x166, 0x169, 0x180, 0x16d, 0x16e, 0x16f, 0x171, 0x172, 0x167, 0x168, 0x16a, 0x16c, 0x170, 0x175,
    0x174, 0x173, 0x176, 0x177, 0x178, 0x179, 0x17a, 0x17b, 0x17c, 0x17d, 0x17e, 0x17f, 0x148,
};

inline UnkStruct_0203d2d0::~UnkStruct_0203d2d0() {}

void UnkStruct_02139140::func_v20(s32 a) {
    BOOL v2 = 0;
    BOOL v1 = 0;
    u16 v3 = data_ov130_02139100[a];
    if (data_020887fc != 0 && data_020887fc != 9) {
        v1 = 1;
    }
    if (v1 != 0 && data_020887fc != 8) {
        v2 = 1;
    }
    if (v2 != 0) {
        if (v3 == 328 || v3 == 0x14e) {
            return;
        }
    }
    if (v3 == 328 || v3 == 0x14e) {
        func_02024ab8();
        func_02024bec(v3, 0, 0);
    } else {
        func_02024ad0(&data_ov130_0213ad08);
        data_ov130_0213ad08.func_ov130_02135230(0);
        data_ov130_0213ace4 = 1;
        data_0203d318 = data_ov130_02139100[a];
        data_ov130_02137de0 = 28;
        data_ov130_02137dec = 0;
        data_ov130_02137df0 = 0;
        func_02024bec(0x151, 0, 0);
        u32 v5;
        u32 v4 = (u32) data_ov130_02137bf0 / 10;
        for (v5 = 0; v5 < v4; v5++) {
            if (v3 == data_ov130_02137df8[v5].mUnk_00) {
                data_ov130_02137dec = *(s16 *) &((Unk02137df8 *) &data_ov130_02137df8[0].mUnk_02)[v5];
                data_ov130_02137de0 = *(s16 *) &((Unk02137df8 *) &data_ov130_02137df8[0].mUnk_04)[v5];
                data_ov130_02137de8 = *(s16 *) &((Unk02137df8 *) &data_ov130_02137df8[0].mUnk_06)[v5];
                data_ov130_021395e4 = *(u8 *) &((Unk02137df8 *) &data_ov130_02137df8[0].mUnk_08)[v5];
                break;
            }
        }
    }
    mUnk_64 = 0;
}

s8 *UnkStruct_02139140::func_v19(s32 a) {
    s8 *v1[27] = {
        (s8 *) "HANACHAN", (s8 *) "SNOWBALL",   (s8 *) "LUIGI",    (s8 *) "COIN",        (s8 *) "MEMORY",
        (s8 *) "BOMROOM",  (s8 *) "PACHINKO",   (s8 *) "TAMAIRE",  (s8 *) "JUMP",        (s8 *) "JUMP2",
        (s8 *) "AMIDA",    (s8 *) "FLOWER",     (s8 *) "BOMTHROW", (s8 *) "SPEED",       (s8 *) "CARD",
        (s8 *) "TERESA",   (s8 *) "BLACKJACK",  (s8 *) "PANEL",    (s8 *) "TRAMPOLINE2", (s8 *) "MOGURA",
        (s8 *) "TAMAYOKE", (s8 *) "INDIPORKER", (s8 *) "RIVERSI",  (s8 *) "BALLOON",     (s8 *) "SNOWWAR",
        (s8 *) "MCARLO",   (s8 *) "TITLE",
    };
    return v1[a];
}

void UnkStruct_02139140::func_v18() {
    mUnk_68 = 27;
}

UnkStruct_02139140 *func_ov130_021351f8(void) {
    return new UnkStruct_02139140();
}

inline UnkStruct_02126a38::~UnkStruct_02126a38() {}

s32 UnkStruct_02139140::func_v3() {
    if (func_02023328(data_0203d2b0) == 0 && data_0203d2b0 != 0x151) {
        func_ov130_02122f60();
        func_020097ec();
    }
    return 1;
}

s32 UnkStruct_02139140::func_v0() {
    data_0208b594 |= 16;
    u8 v1 = data_ov130_0213ace4;
    data_ov130_0213ace0 = 0;
    if (v1 != 0) {
        func_02024ad0(&data_ov130_0213ad08);
    }
    data_ov130_0213ace4 = 0;
    func_02006674(1);
    return 1;
}

