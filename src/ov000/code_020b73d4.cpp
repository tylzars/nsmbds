#include "ov000/code_020b73d4.h"

void UnkStruct_020b5ad8::func_ov000_020b784c() {
    u32 p;
    u16 v;

    mUnk_4d4++;
    if (mUnk_4d4 < 5) {
        return;
    }
    mUnk_4d4 = 0;
    mUnk_4d2++;
    if (mUnk_4d2 >= 8) {
        mUnk_4d2 = 0;
    }
    p = G2_GetBG1CharPtr();
    v = data_ov000_020c75d8[mUnk_4d2];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (v << 6), (void *) (p + 0x8000), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 16) << 6), (void *) (p + 0x8800), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 32) << 6), (void *) (p + 0x8100), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 48) << 6), (void *) (p + 0x8900), 0x100);
}

void UnkStruct_020b5ad8::func_ov000_020b7764() {
    u32 p;
    u16 v;

    mUnk_4d4++;
    if (mUnk_4d4 < 5) {
        return;
    }
    mUnk_4d4 = 0;
    mUnk_4d2++;
    if (mUnk_4d2 >= 8) {
        mUnk_4d2 = 0;
    }
    p = G2_GetBG1CharPtr();
    v = data_ov000_020c75c8[mUnk_4d2];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (v << 6), (void *) (p + 0x4380), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 16) << 6), (void *) (p + 0x4b80), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 32) << 6), (void *) (p + 0x5380), 0x100);
}

void UnkStruct_020b5ad8::func_ov000_020b76c4() {
    u8 *p;
    u16 v;

    p = (u8 *) G2_GetBG2CharPtr();
    mUnk_4d8++;
    if (mUnk_4d8 >= 7) {
        mUnk_4d8 = 0;
        mUnk_4d6++;
        if (mUnk_4d6 >= 6) {
            mUnk_4d6 = 0;
        }
        v = mUnk_4d6 << 1;
        MIi_CpuCopy16(data_ov000_020cad38 + (v << 6), p + 0x6200, 0x80);
        MIi_CpuCopy16(data_ov000_020cad38 + ((v + 12) << 6), p + 0x6a00, 0x80);
    }
    ((UnkStruct_020b793c *) this)->func_ov000_020b793c();
}

void UnkStruct_020b5ad8::func_ov000_020b75b4() {
    u32 p;
    u16 v;

    mUnk_4d4++;
    if (mUnk_4d4 < 5) {
        return;
    }
    mUnk_4d4 = 0;
    mUnk_4d2++;
    if (mUnk_4d2 >= 8) {
        mUnk_4d2 = 0;
    }
    p = G2_GetBG1CharPtr();
    v = data_ov000_020c75f8[mUnk_4d2];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (v << 6), (void *) (p + 0x9000), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 16) << 6), (void *) (p + 0x9800), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 32) << 6), (void *) (p + 0xa000), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 48) << 6), (void *) (p + 0xa800), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 64) << 6), (void *) (p + 0xb000), 0x100);
}

void UnkStruct_020b5ad8::func_ov000_020b74a4() {
    u32 p;
    u16 v;

    mUnk_4d4++;
    if (mUnk_4d4 < 5) {
        return;
    }
    mUnk_4d4 = 0;
    mUnk_4d2++;
    if (mUnk_4d2 >= 8) {
        mUnk_4d2 = 0;
    }
    p = G2_GetBG3CharPtr();
    v = data_ov000_020c75f8[mUnk_4d2];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (v << 6), (void *) (p + 0x8000), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 16) << 6), (void *) (p + 0x8800), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 32) << 6), (void *) (p + 0x8100), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 48) << 6), (void *) (p + 0x8900), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 64) << 6), (void *) (p + 0x8200), 0x100);
}

void UnkStruct_020b5ad8::func_ov000_020b73d4() {
    u32 p;
    u16 v;

    mUnk_4d4++;
    if (mUnk_4d4 < 5) {
        return;
    }
    mUnk_4d4 = 0;
    mUnk_4d2++;
    if (mUnk_4d2 >= 8) {
        mUnk_4d2 = 0;
    }
    p = G2_GetBG1CharPtr();
    v = data_ov000_020c75c8[mUnk_4d2];
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + (v << 6), (void *) (p + 0x8800), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 16) << 6), (void *) (p + 0x8900), 0x100);
    MIi_CpuCopy16((u8 *) data_ov000_020cad38 + ((u16) (v + 32) << 6), (void *) (p + 0x8a00), 0x100);
}
