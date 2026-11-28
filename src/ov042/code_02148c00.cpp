#include "ov042/code_02148c00.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02148fb0::~UnkStruct_02148fb0() {}

UnkStruct_02148fb0::UnkStruct_02148fb0() {}

UnkStruct_02149254 *func_ov042_021491f8() {
    return new UnkStruct_02149254();
}

UnkStruct_02148fb0 *func_ov042_02149228() {
    return new UnkStruct_02148fb0();
}

UnkStruct_02149254::~UnkStruct_02149254() {}

UnkStruct_0214929c::~UnkStruct_0214929c() {}

Unk0204ccec *func_ov042_021493e4(UnkStruct_02039208 *a, u32 b) {
    func_02012398(0x68, (Unk02012038 *) a);
    return func_ov000_020a0b64(0xee, b, a, 0, 0, 0);
}

Unk0204ccec *func_ov042_02149424(UnkStruct_02039208 *a, u32 b, u32 c) {
    if (c != 0 && data_ov000_020ca280 >= c) {
        return 0;
    }
    if (b & 0xf0000000) {
        if (b & 0x20000000) {
            func_02012398(0x68, (Unk02012038 *) a);
        }
    } else {
        func_02012398(0x68, (Unk02012038 *) a);
    }
    return func_ov000_020a0b64(0x1b, b, a, 0, 0, 0);
}

BOOL UnkStruct_0214929c::func_v3() {
    if (mUnk_5c8 != 0) {
        data_ov000_020ca280 = data_ov000_020ca280 - 1;
    }
    if (mUnk_5de != 0) {
        mUnk_484.func_0201c01c();
        func_ov000_020a4658((u8 *) &mUnk_4f4);
    }
    return 1;
}

void UnkStruct_0214929c::func_v12() {}

// non-matching: the str of data_020391f8 to [sp, #16] is before the three halfword copies, not after them at +0x48; the three halfword loads at +0x34/+0x3c/+0x44 are ldrsh, not ldrh; the loads at +0x74..+0x7c are ldrh, not ldrsh
BOOL UnkStruct_0214929c::func_v9() {
    UnkStruct_02039208 v1;
    v1.mUnk_04 = mUnk_5c.mUnk_04;
    v1.mUnk_08 = mUnk_5c.mUnk_08;
    v1.mUnk_0c = mUnk_5c.mUnk_0c;
    UnkStruct_020391f8 v2 = *(UnkStruct_020391f8 *) ((u8 *) this + 0x9c);
    func_ov000_02099440();
    func_ov000_020a04c0(&v1, (s32) &v2, 1);
    func_02044814(&data_0208b6e8, v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
    func_020448e0(&data_0208b6e8, v2.mUnk_04, v2.mUnk_06, v2.mUnk_08);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    UnkStruct_02019948 *p = &mUnk_3f4;
    p->func_v3((Vec3 *) &mUnk_35c.mUnk_04);
    return 1;
}

BOOL UnkStruct_0214929c::func_v20() {
    if (mUnk_5c8 == 0) {
        if (mUnk_5dc != 0) {
            mUnk_5dc = mUnk_5dc - 1;
        }
        if (mUnk_5dc == 1) {
            mUnk_484.func_0201c080();
        }
    }
    func_ov042_0214a7dc();
    if (mUnk_5de != 0) {
        UnkStruct_0201c0f4 *p = &mUnk_484;
        p->func_v2();
        func_ov000_020a4714((u8 *) &mUnk_4f4);
    }
    func_ov000_0209adb0(0);
    return 1;
}

// non-matching: ldr r0 of the pool word at +0x1c and mov r1, #1 at +0x20 are swapped
BOOL UnkStruct_0214929c::func_v0() {
    u32 r5;
    u32 r4;
    if (mUnk_0c != 27) {
        mUnk_5c8 = 0;
    } else {
        mUnk_5c8 = 1;
        data_ov000_020ca280++;
    }
    if (func_v13(0x40, data_0208b720) == 0) {
        return 0;
    }
    u32 r2 = mUnk_08;
    mUnk_5d0 = (r2 >> 28) & 15;
    mUnk_5d8 = 0;
    mUnk_5de = 0;
    mUnk_5cc = 0;
    mUnk_5dc = 0;
    mUnk_3b4 = mUnk_3b4 & ~6;
    r5 = r2 & 15;
    r4 = (r2 >> 4) & 15;
    if (mUnk_5c8 == 0) {
        mUnk_f0 = 0x5000;
        mUnk_f4 = 0x5000;
        mUnk_f8 = 0x5000;
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov042_021518c0, 0);
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_36c.mUnk_04 = 0x40;
        mUnk_36c.mUnk_08 = 0x30;
        mUnk_378.mUnk_04 = 0x40;
        mUnk_378.mUnk_08 = 0x30;
    } else {
        mUnk_f0 = 0x1000;
        mUnk_f4 = 0x1000;
        mUnk_f8 = 0x1000;
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_120, (Unk020ca8b8 *) this, &data_ov042_021518dc, 0);
        mUnk_8c.mUnk_04.x = 0;
        mUnk_8c.mUnk_04.y = 0;
        mUnk_8c.mUnk_04.z = 0;
        mUnk_36c.mUnk_04 = 0x20;
        mUnk_36c.mUnk_08 = 0x10;
        mUnk_378.mUnk_04 = 0x20;
        mUnk_378.mUnk_08 = 0x10;
    }
    func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_120);
    if (r5 <= 1) {
        if (r5 == 1) {
            mUnk_2bd = r4;
        } else {
            mUnk_2bd = func_ov000_0209acd4(this, &mUnk_5c);
        }
        mUnk_d0 = data_ov042_02151888[mUnk_2bd];
        mUnk_d4 = 0;
        mUnk_d8 = 0;
        mUnk_e0 = data_ov042_02151880[mUnk_2bd];
        mUnk_e4 = -0x8000;
        mUnk_e8 = 0;
        mUnk_9c.mUnk_06 = data_ov042_02151874[mUnk_2bd];
        if (mUnk_5c8 == 0) {
            mUnk_5da = 0x40;
            mUnk_5d4 = 0x40;
            mUnk_5d6 = 0x40;
        } else {
            mUnk_5da = 8;
            mUnk_5d4 = 8;
            mUnk_5d6 = 16;
        }
        func_ov042_0214a824(data_ov042_02152828);
    } else if (r5 < 10) {
        if (r5 - 2 <= 1) {
            mUnk_2bd = r5 - 2;
        }
        mUnk_d0 = data_ov042_02151930[r5];
        mUnk_d4 = data_ov042_021518f0[r5];
        mUnk_d8 = 0;
        mUnk_e0 = data_ov042_02151930[r5];
        mUnk_e4 = data_ov042_021518f0[r5];
        mUnk_e8 = 0;
        mUnk_9c.mUnk_06 = -0x4000;
        mUnk_9c.mUnk_04 = data_ov042_021518ac[r5];
        mUnk_5da = 0;
        mUnk_f8 = mUnk_f4;
        func_ov042_0214a824(data_ov042_02152828);
    }
    if (mUnk_5c8 == 0) {
        func_ov042_02149e8c();
        func_ov000_020a47a0((UnkStruct_020a4820 *) &mUnk_4f4, (Unk020ca8b8 *) this, &data_ov042_021518c0, 0);
        mUnk_4f4.mUnk_aa = 2;
        mUnk_5a8 = 0;
        mUnk_5ac = 0x15000;
        mUnk_5b0 = 0x1c000;
        mUnk_5de = 1;
        s32 t5;
        s32 t4;
        s32 t2;
        s32 t3;
        s32 v = 0xa000;
        s32 w = 0x18000;
        if (mUnk_2bd != 0) {
            mUnk_5a4 = v;
            mUnk_4f4.mUnk_14.mUnk_00 = -0x16000;
            mUnk_4f4.mUnk_14.mUnk_04 = 0;
            mUnk_4f4.mUnk_14.mUnk_08 = 0xb000;
            mUnk_4f4.mUnk_14.mUnk_0c = 0;
            t4 = -v;
            t3 = -w;
            t5 = 0x3000;
            t2 = 0x14000;
        } else {
            mUnk_5a4 = -v;
            mUnk_4f4.mUnk_14.mUnk_00 = 0x16000;
            mUnk_4f4.mUnk_14.mUnk_04 = 0;
            mUnk_4f4.mUnk_14.mUnk_08 = 0xb000;
            mUnk_4f4.mUnk_14.mUnk_0c = 0;
            t4 = -w;
            t5 = 0x14000;
            t2 = 0x3000;
            t3 = -v;
        }
        mUnk_134 = mUnk_5a4;
        mUnk_138 = mUnk_5a8;
        mUnk_13c = mUnk_5ac;
        mUnk_140 = mUnk_5b0;
        mUnk_4f4.mUnk_8c = t5;
        mUnk_4f4.mUnk_90 = t4;
        mUnk_4f4.mUnk_94 = t2;
        mUnk_4f4.mUnk_98 = t3;
        func_ov000_020a46bc((UnkStruct_020a4820 *) &mUnk_4f4);
    } else {
        if (mUnk_2bd != 0) {
            mUnk_134 = -0x2000;
        } else {
            mUnk_134 = 0x2000;
        }
        mUnk_13c = 0xc000;
    }
    return 1;
}

BOOL UnkStruct_0214929c::func_v15() {
    if (mUnk_5c8 != 0) {
        if (!mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0xc70a056f), 0, 0)) {
            return 0;
        }
    } else {
        if (!mUnk_3f4.func_02019948((NNSG3dResFileHeader *) func_02009cb4(0x58b), 0, 0)) {
            return 0;
        }
    }
    return 1;
}

BOOL UnkStruct_0214929c::func_ov042_02149af0() {
    s8 v = mUnk_5e3;
    if (v == 0) {
        mUnk_5e3 = v + 1;
        mUnk_5e0 = 0;
        mUnk_5e2 = 0;
    } else if (v != -1) {
        func_ov000_020a0a70();
        if (mUnk_5d0 != 0) {
            mUnk_5c.mUnk_04 = mUnk_5c.mUnk_04 + data_ov000_020caed8[0].mUnk_04;
        }
        if (mUnk_5d4 != 0) {
            mUnk_5d4 = mUnk_5d4 - 1;
        }
        if (mUnk_5da != 0) {
            mUnk_5da = mUnk_5da - 1;
        }
        if (mUnk_5c8 == 0) {
            if (mUnk_5da < 40) {
                func_ov042_02149e6c();
            }
            if (mUnk_5da == 0) {
                mUnk_5c.mUnk_0c = 0xc0000;
            }
            if (mUnk_2bd != 0) {
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - 0x200;
            } else {
                mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + 0x200;
            }
        } else {
            if (mUnk_5da == 0) {
                func_ov042_02149d68();
            }
        }
        if (mUnk_5d4 == 0) {
            if (mUnk_5d6 != 0) {
                mUnk_5d6 = mUnk_5d6 - 1;
            }
            UnkStruct_02039208 v1;
            v1.mUnk_04 = mUnk_5c.mUnk_04;
            v1.mUnk_08 = mUnk_5c.mUnk_08;
            v1.mUnk_0c = mUnk_5c.mUnk_0c;
            if (mUnk_5d6 != 0) {
                v1.mUnk_0c = 0x40000;
            } else {
                v1.mUnk_0c = 0x80000;
            }
            if (mUnk_5c8 == 0) {
                v1.mUnk_04 = v1.mUnk_04 + data_ov042_02151898[mUnk_2bd];
                mUnk_5cc = func_02022890(mUnk_5cc, 0xdd, v1, 0, 0, 0, 0);
            } else {
                v1.mUnk_04 = v1.mUnk_04 + data_ov042_02151890[mUnk_2bd];
                mUnk_5cc = func_02022364(v1.mUnk_04, v1.mUnk_08, v1.mUnk_0c);
                u8 c = data_ov000_020ca280;
                if (func_020202a0() != 2) {
                    if (c < 8) {
                        func_02022008(mUnk_5cc, 0x13b);
                        func_02021ff0(mUnk_5cc, 0x16);
                    } else {
                        func_02022008(mUnk_5cc, 0xee);
                        func_02021ff0(mUnk_5cc, 0x11);
                    }
                } else {
                    func_02022008(mUnk_5cc, 0xee);
                    func_02021ff0(mUnk_5cc, 0x11);
                }
            }
        }
        if (mUnk_5c8 == 0) {
            func_ov042_02149f0c();
        }
    }
    return 1;
}

void UnkStruct_0214929c::func_ov042_02149d68() {
    if (mUnk_5c8 == 0) {
        return;
    }
    u8 i = data_ov042_021518a0[mUnk_5e2];
    if (mUnk_5d8 == 0) {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 + (s16) data_ov042_02151878[i];
        s16 t = (s16) data_ov042_0215187c[i];
        if (mUnk_9c.mUnk_08 < t) {
            return;
        }
        mUnk_9c.mUnk_08 = t;
        mUnk_5d8 = 1;
        mUnk_5c.mUnk_0c = 0xc0000;
        mUnk_5e2 = (mUnk_5e2 + 1) & 15;
    } else {
        mUnk_9c.mUnk_08 = mUnk_9c.mUnk_08 - (s16) data_ov042_02151878[i];
        s16 t = -data_ov042_0215187c[i];
        if (mUnk_9c.mUnk_08 > t) {
            return;
        }
        mUnk_9c.mUnk_08 = t;
        mUnk_5d8 = 0;
        mUnk_5c.mUnk_0c = 0xc0000;
        mUnk_5e2 = (mUnk_5e2 + 1) & 15;
    }
}

void UnkStruct_0214929c::func_ov042_02149e6c() {
    mUnk_f8 = mUnk_f8 + 32;
    s32 t = mUnk_f4;
    if (mUnk_f8 >= t) {
        mUnk_f8 = t;
    }
}

void UnkStruct_0214929c::func_ov042_02149e8c() {
    u32 i = mUnk_2bd * 4;
    ((UnkStruct_020030a4 *) &mUnk_484)->func_0201b918((Unk0201a834A *) this, data_ov042_02151918[i], data_ov042_02151918[i + 1], data_ov042_02151918[i + 2], data_ov042_02151918[i + 3]);
    mUnk_484.mUnk_4e = 0x200;
    mUnk_484.func_0201c080();
    mUnk_5de = 1;
}
