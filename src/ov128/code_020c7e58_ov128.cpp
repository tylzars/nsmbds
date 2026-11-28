#include "ov128/code_020c7e58_ov128.h"

void UnkStruct_020c8224::func_v3(s32 a) {
    if (a == 0) {
        if ((u32) mUnk_64 < 0x7cf) {
            mUnk_64++;
            if ((u32) mUnk_64 > 0x270e) {
                mUnk_64 = 0x270e;
            }
        }
    } else {
        mUnk_36ec = 0;
        mUnk_64 = 0;
        if ((u32) mUnk_64 > 0x270e) {
            mUnk_64 = 0x270e;
        }
        func_ov128_020b949c(mUnk_36ec);
        mUnk_a8 = mUnk_36ec;
    }
    func_ov128_020c6c00();
}

BOOL UnkStruct_020c8224::func_ov128_020c7ee0() {
    mUnk_25f0 = (u8(*)[344]) func_02044a6c(88064);
    mUnk_25f4 = (u8(*)[344]) func_02044a6c(88064);
    mUnk_25e4 = 152;
    mUnk_36e8 = 2;
    func_02006674(1);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | 0x2c18;
    reg_G2_BG0CNT &= ~0x40;
    reg_G2_BG0OFS = 0;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, (void *) G2_GetBG0CharPtr(), 0x6000);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x2c18;
    reg_G2S_DB_BG0CNT &= ~0x40;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    MIi_CpuClear16(0, (void *) G2S_GetBG0CharPtr(), 0x6000);
    func_ov127_020992bc(1, 0, 2);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0xe10;
    reg_G2_BG3CNT &= ~0x40;
    reg_G2_BG3OFS = 0;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    func_02008784(0xe203, (void *) G2_GetBG3CharPtr());
    void *a = func_020087f0(0xe204);
    func_02007684(a, 416);
    GX_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    func_02008784(0xe205, (void *) G2_GetBG3ScrPtr());
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0xe10;
    reg_G2S_DB_BG3CNT &= ~0x40;
    reg_G2S_DB_BG3OFS = 0;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    func_02008784(0xe203, (void *) G2S_GetBG3CharPtr());
    a = func_020087f0(0xe204);
    GXS_LoadBGPltt(a, 96, 416);
    func_020087c0(a);
    func_02008784(0xe202, (void *) G2S_GetBG3ScrPtr());
    reg_G2_BLDCNT = 0;
    reg_G2S_DB_BLDCNT = 0;
    data_0208b594 |= 9;
    data_0208b590 |= 9;
    func_02008784(0xe200, (void *) 0x06400000);
    func_02008784(0xe200, (void *) 0x06600000);
    a = func_020087f0(0xe201);
    GX_LoadOBJPltt(a, 0, 256);
    GXS_LoadOBJPltt(a, 0, 256);
    func_020087c0(a);
    mUnk_36d8 = 0;
    mUnk_36ec = mUnk_64 * 5;
    func_ov128_020c6c00();
    return 1;
}

void UnkStruct_020c8224::func_vd5(s32 a) {
    if (a == 2) {
        func_02044a50(mUnk_25f0);
        func_02044a50(mUnk_25f4);
        UnkStruct_020bb3b4::func_vd5(a);
    }
}

inline UnkStruct_020c8224::UnkStruct_020c8224()
    : mUnk_25a8(0), mUnk_25b4(0), mUnk_25c0(0), mUnk_25cc(0), mUnk_25d8(0) {}

UnkStruct_020c8224 *func_ov128_020c8224(void) {
    return new UnkStruct_020c8224();
}

UnkStruct_020c4ad8::UnkStruct_020c4ad8() : mUnk_00(0), mUnk_0c(0) {}
