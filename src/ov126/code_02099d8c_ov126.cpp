#include "ov126/code_02099d8c_ov126.h"
#include "ov130/code_021226e0_ov130.h"
#include "main/code_02003bf8.h"
#include "main/code_0200da60.h"
#include "main/code_02023f80.h"
#include "main/code_02012638.h"
#include "main/code_020018ec.h"
#include "code_02063894.h"
#include "code_02060d30.h"
#include "code_02060d78.h"
#include "code_02060f04.h"
#include "code_02061ac4.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"
#include "registers.h"
#include "main/code_02010094.h"
#include "autoload_3/data_0208b584.h"
#include "main/code_02005eb0.h"
#include "main/code_02007f70.h"
#include "main/code_02008a6c.h"
#include "main/code_02009560.h"
#include "main/code_02018220.h"
#include "main/unk_types.h"
#include "ov126/unk_types.h"

s32 UnkStruct_0209a8c0::TryInitOnCreate() {
    void *v1;
    u8 *v3;
    u8 *v4;
    u8 *v5;
    s32 i;
    func_02009800();
    TryLoadArchiveSlotNegativeAlignment(20, 0);
    data_ov130_0213ace0 = 0;
    func_ov130_02122f84(2, 0);
    func_02023bd0();
    if ((data_02088bdc.mValueTableBlock.mUnk_04 & 0x80000000) == 0) {
        func_ov130_021226e0();
        data_ov130_021395e0 = 1;
        data_02088bdc.mValueTableBlock.mUnk_04 |= 0x80000000;
    }
    data_0208b594 = 0;
    data_0208b590 = 0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x1f00;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x1f00;
    func_02024ee0();
    GX_SetBankForBG(1);
    GX_SetBankForOBJ(2);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x200010;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x7000000;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0x38000000;
    GX_DispOn();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x10000;
    func_ov126_02099d1c();
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x10;
    reg_G2_BG0CNT = reg_G2_BG0CNT & ~0x40;
    reg_G2_BG0OFS = 0;
    func_02023bbc(0, 0);
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x108;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~0x40;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    func_02023ba8(0, 0);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x4208;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
    reg_G2_BG2OFS = 0;
    func_02023b94(0, 0);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x4408;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
    reg_G2_BG3OFS = 0;
    func_02023b80(0, 0);
    LoadCompressedFileInto(0xc80d, G2_GetBG2CharPtr());
    v1 = LoadFileToHeapAndStoreCache(0xc809);
    FlushCacheRangeOrAll(v1, 0x200);
    GX_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    LoadCompressedFileInto(0xc806, G2_GetBG1ScrPtr());
    LoadCompressedFileInto(0xc804, G2_GetBG2ScrPtr());
    LoadCompressedFileInto(0xd801, (u8 *) G2_GetBG2ScrPtr() + 0x800);
    LoadCompressedFileInto(0xc807, G2_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, (u8 *) G2_GetBG3ScrPtr() + 0x800);
    LoadCompressedFileInto(0xc80e, (void *) HW_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    FlushCacheRangeOrAll(v1, 0x200);
    GX_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xc818;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~0x40;
    reg_G2S_DB_BG0OFS = mUnk_110 & 0x1ff;
    func_02023b6c(mUnk_110, 0);
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x210;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~0x40;
    SetSubBg1Scroll(0, 0);
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4408;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
    reg_G2S_DB_BG2OFS = (mUnk_110 & 0x1ff) | ((mUnk_114 << 16) & 0x1ff0000);
    func_02023b44(mUnk_110, mUnk_114);
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4e08;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    func_02023b30(0, 0);
    LoadCompressedFileInto(0xd817, G2S_GetBG0CharPtr());
    LoadCompressedFileInto(0xc80d, G2S_GetBG3CharPtr());
    v1 = LoadFileToHeapAndStoreCache(0xc809);
    GXS_LoadBGPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    LoadCompressedFileInto(0xd80d, G2S_GetBG0ScrPtr());
    LoadCompressedFileInto(0xd810, G2S_GetBG2ScrPtr());
    LoadCompressedFileInto(0xc807, G2S_GetBG3ScrPtr());
    LoadCompressedFileInto(0xc808, (u8 *) G2S_GetBG3ScrPtr() + 0x800);
    LoadCompressedFileInto(0xd809, (u8 *) G2S_GetBG2ScrPtr() + 0x1000);
    LoadCompressedFileInto(0xc80e, (void *) HW_DB_OBJ_VRAM);
    v1 = LoadFileToHeapAndStoreCache(0xc80a);
    FlushCacheRangeOrAll(v1, 0x200);
    GXS_LoadOBJPltt(v1, 0, 0x200);
    FreeBlockIfNotNull(v1);
    v3 = (u8 *) G2S_GetBG1CharPtr();
    SetupTextTargetsAndClearMap((u8 *) v3, 0, 0, (u16 *) G2S_GetBG1ScrPtr(), 0, 0x20, 0x20);
    v3 = (u8 *) G2_GetBG0CharPtr();
    SetupTextTargetsAndClearMap((u8 *) v3, 0, 0, (u16 *) G2_GetBG0ScrPtr(), 0x264, 0x18, 4);
    RenderTextToScreenMap(0x88, 0, 0, 1, 0);
    mUnk_368 = 0x1e0;
    for (i = 0; i < 4; i++) {
        mUnk_68[i].func_ov126_02098944(i, 1);
    }
    v3 = (u8 *) G2S_GetBG0ScrPtr();
    v4 = (u8 *) G2S_GetBG2ScrPtr();
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4018;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x4c08;
    v5 = (u8 *) G2S_GetBG0ScrPtr() + 0x800;
    MIi_CpuCopy16(v3 + data_ov130_021395f8 * 0x800, v5, 0x800);
    if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
        v5 = (u8 *) G2S_GetBG2ScrPtr() + 0x800;
        MIi_CpuCopy16(v4, v5, 0x800);
    } else {
        v5 = (u8 *) G2S_GetBG2ScrPtr() + 0x800;
        MIi_CpuCopy16(v4 + 0x800, v5, 0x800);
    }
    MIi_CpuClear16(0x3ff, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0x3ff, G2S_GetBG2ScrPtr(), 0x800);
    func_ov126_02099cbc();
    mUnk_128.func_ov130_021370c4(data_020887f0);
    mUnk_64 = 0;
    mUnk_f8.mUnk_04 = 0;
    mUnk_f8.mUnk_08 = 0;
    mUnk_104.mUnk_04 = 0x100000;
    mUnk_104.mUnk_08 = 0;
    func_02023b6c(mUnk_f8.mUnk_04 / 0x1000, 0);
    func_02023b44(mUnk_f8.mUnk_04 / 0x1000, 0);
    mUnk_120 = 0;
    mUnk_11c = data_ov130_021395f8;
    mUnk_124 = 0;
    data_0208b594 = 15;
    data_0208b590 = 29;
    func_02006674(1);
    if (data_ov130_0213ace4 != 0) {
        func_02024ad0(&data_ov130_0213ad08);
    }
    data_ov130_0213ace4 = 0;
    StopAndStartOutputEffect();
    func_ov130_021236b0(18);
    mUnk_370.func_ov130_021243c4(0xe8, 0xaa, 1, 0);
    mUnk_3d0.func_ov130_02124154(0xc8, 8, 1, 0);
    mUnk_364 = 0;
    mUnk_36c = 0;
    gSceneHooks = &data_ov126_0209a92c;
    return 1;
}
