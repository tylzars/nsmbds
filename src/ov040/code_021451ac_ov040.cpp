#include "ov040/code_021451ac_ov040.h"
#include "ov040/code_02144954.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

// non-matching: pool, regs, order: after the func_ov000_020a0b64 call the add r0, r2, #256 chain ending in str r0, [sp]
// comes before the add r4, r4, #15 chain vs after it, with lsr r2 vs lsr r3 ending the first chain and r4 then r1 vs r0
// then r2 holding the second; 21 words differ (first +0x1b0)
s32 UnkStruct_021469c4::func_v0() {
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0x20;
    mUnk_36c.mUnk_08 = 0x20;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0x20;
    mUnk_378.mUnk_04 = 0x40;
    mUnk_378.mUnk_08 = 0x40;
    mUnk_484.mUnk_04 = 0;
    mUnk_484.mUnk_08 = 0;
    mUnk_490.mUnk_04 = 0;
    mUnk_490.mUnk_08 = 0;
    mUnk_5c.mUnk_0c = 0x180000;
    mUnk_f0 = 0x4800;
    mUnk_f4 = 0x4800;
    mUnk_f8 = 0x4800;
    ((UnkStruct_020a4820 *) &mUnk_120)->func_ov000_020a47a0((Unk020ca8b8 *) this, &data_ov040_021464c8, 0);
    func_ov000_020a4658(&mUnk_120);
    ((UnkStruct_020abcfc *) &mUnk_1d0)
        ->func_ov000_020ab010((s32) this, &data_ov040_021464bc, 0, &data_ov040_021464b0, 0);
    mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
    mUnk_49d = 0xff;
    if (*(u32 *) ((u8 *) this + 8) & 1) {
        s32 v1 = data_ov000_020cae1c[0] << 4 >> 16;
        ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50(v1, 1);
        ((Unk020bbbdcA *) data_ov000_020cad40)->func_ov000_020acf50((s16) (v1 + 0x100), 0);
        Unk02143634A *v2 = (Unk02143634A *) func_0204d66c(0x10a, 0);
        UnkStruct_02039208 a;
        UnkStruct_02039208 *w = &v2->mUnk_5c;
        a.mUnk_04 = w->mUnk_04;
        a.mUnk_08 = w->mUnk_08;
        a.mUnk_0c = w->mUnk_0c;
        a.mUnk_04 = (data_ov000_020cae1c[0] & 0x0ffff000) + 0xf0000;
        v2->mUnk_5c.mUnk_04 = a.mUnk_04;
        v2->mUnk_5c.mUnk_08 = a.mUnk_08;
        v2->mUnk_5c.mUnk_0c = a.mUnk_0c;
        a.mUnk_08 = a.mUnk_08 - 0x10000;
        a.mUnk_04 = (data_ov000_020cae1c[0] & 0x0ffff000) + 0x230000;
        func_ov000_020a0b64(0x72, 0x15, &a, 0, 0, 0);
        u16 v4 = (((u32) (data_ov000_020cad94[0] << 4) >> 16) + 15) & 0xfff0;
        u16 v3 = (((u32) (data_ov000_020cae1c[0] << 4) >> 16) + 15) & 0xfff0;
        ((UnkStruct_020b2408 *) data_ov000_020cad40)->func_ov000_020b37e0(v3 + 0x180, v4, 0, v4 + 0x100);
    }
    mUnk_4a4 = func_0204d66c(0x72, 0)->mUnk_04;
    mUnk_510 = func_0204d6a8(mUnk_4a4)->mUnk_08;
    mUnk_518 = mUnk_510 & 0xf;
    mUnk_514 = (mUnk_510 >> 20) & 0xff;
    if (mUnk_518 == 3) {
        UnkStruct_02039208 b;
        Unk02143634A *v5 = (Unk02143634A *) func_0204d66c(0xf2, 0);
        UnkStruct_02039208 *w2 = &v5->mUnk_5c;
        b.mUnk_04 = w2->mUnk_04;
        b.mUnk_08 = w2->mUnk_08;
        b.mUnk_0c = w2->mUnk_0c;
        b.mUnk_08 = b.mUnk_08 + 0x10000;
        func_02022220(b);
        ((UnkStruct_0201325c *) v5)->func_0204d08c();
        Unk021451acA *v6 = (Unk021451acA *) func_0204d66c(0xc0, 0);
        while (1) {
            if (v6 == 0) {
                break;
            }
            BOOL v7 = v6->mUnk_580 == data_ov040_02146990;
            if (v7 == 0) {
                UnkStruct_02039208 *w = &v6->mUnk_5c;
                b.mUnk_04 = w->mUnk_04;
                b.mUnk_08 = w->mUnk_08;
                b.mUnk_0c = w->mUnk_0c;
                b.mUnk_08 = b.mUnk_08 + 0x30000;
                func_02022244(b);
                ((UnkStruct_0201325c *) v6)->func_0204d08c();
            }
            v6 = (Unk021451acA *) func_0204d66c(0xc0, (UnkStruct_0201325c *) v6);
        }
    }
    func_ov040_0214623c(&data_ov040_02146c40);
    mUnk_3b4 = 1;
    mUnk_3e6 = 1;
    mUnk_536 = 1;
    return TRUE;
}

s32 UnkStruct_021469c4::func_v15() {
    return mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x575), 0, 0) != 0;
}

void UnkStruct_021469c4::func_v33() {
    mUnk_14c = (void *) func_ov000_02099fb4;
    func_ov040_0214623c(&data_ov040_02146c40);
}

void UnkStruct_021469c4::func_v32() {
    mUnk_9c.mUnk_06 = 0;
}

BOOL UnkStruct_021469c4::func_ov040_021455f0() {
    if (mUnk_535 == 0) {
        mUnk_535 = mUnk_535 + 1;
    }
    return TRUE;
}
