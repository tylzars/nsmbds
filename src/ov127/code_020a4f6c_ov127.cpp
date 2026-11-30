#include "ov127/code_020a4f6c_ov127.h"
#include "ov127/code_020a6bd0_ov127.h"
#include "ov127/code_020a5390_ov127.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_020a4f78::func_v4() {
    mUnk_1c = 0;
}

UnkStruct_020a4f78::UnkStruct_020a4f78() {
    mUnk_1c = 0;
}

Unk020b88a4 *func_ov127_020a4f9c() {
    if (data_ov127_020b88a4.mUnk_2c == 0) {
        return 0;
    }
    return &data_ov127_020b88a4;
}

void func_ov127_020a4fb4(u32 a) {
    if (data_ov127_020b88a4.mUnk_38 == a) {
        return;
    }
    if ((u8) a > 3) {
        a = 3;
    }
    PM_SetAmpGain(a);
    data_ov127_020b88a4.mUnk_38 = a;
}

// non-matching: after v3++ the data base is in r3 and the sum is add r7, r1, r7, not base in r0 and add r1, r3, r1;
// lsl r2, r0, #16 follows ldr r7, [r3, #8], not lsl r7, r2, #16 before ldr r1, [r0, #8]; 12 words differ (first +0x17c)
u16 func_ov127_020a4ff0() {
    s16 v2;
    u32 v4;
    s16 v1;
    s16 v3;
    s16 *v8;
    s8 *v7;
    s32 v5;
    s32 v6;
    s16 **v9;
    if (data_ov127_020b88a4.mUnk_3d != 0) {
        if (data_ov127_020b88a4.mUnk_3c != 0) {
            data_ov127_020b88a4.mUnk_1c = 0;
            data_ov127_020b88a4.mUnk_1e = 0;
            data_ov127_020b88a4.mUnk_3c = 0;
        }
        if (data_ov127_020b88a4.mUnk_3d != 255) {
            data_ov127_020b88a4.mUnk_3d = data_ov127_020b88a4.mUnk_3d - 1;
        }
    } else if (data_ov127_020b88a4.mUnk_2c != 0 && data_ov127_020b88a4.mUnk_28 != 0 &&
               data_ov127_020b88a4.mUnk_34 != 0) {
        v4 = func_0206c788();
        v3 = v2 = v1 = 0;
        DC_InvalidateRange((void *) ((u32) data_ov127_020b88a4.mUnk_34 & ~31), 32);
        switch (data_ov127_020b88a4.mUnk_00.mUnk_00) {
            case 0:
            case 2:
                v7 = (s8 *) data_ov127_020b88a4.mUnk_20;
                break;
            case 1:
            case 3:
            case 4:
            case 5:
                v8 = (s16 *) data_ov127_020b88a4.mUnk_20;
                v9 = (s16 **) &data_ov127_020b88d8;
                break;
        }
        while ((u32) data_ov127_020b88a4.mUnk_34 != v4 && v3 < data_ov127_020b88a4.mUnk_24) {
            switch (data_ov127_020b88a4.mUnk_00.mUnk_00) {
                case 0:
                case 2:
                    *v7 = *data_ov127_020b88d8++;
                    v5 = *v7++;
                    break;
                case 1:
                case 3:
                case 4:
                case 5:
                    *v8 = *(*v9)++;
                    v5 = *v8++;
                    break;
            }
            v6 = data_ov127_020b88a4.mUnk_30;
            if ((v6 & 1) || (v6 & 2)) {
                s16 w = v5 < 0 ? -v5 : v5;
                if (v1 < w) {
                    if (v6 & 2) {
                        v1 = w;
                    }
                    if (v6 & 1) {
                        v2 = v3;
                    }
                }
            }
            v3++;
            if ((u8 *) data_ov127_020b88a4.mUnk_34 >=
                (u8 *) data_ov127_020b88a4.mUnk_00.mUnk_04 + data_ov127_020b88a4.mUnk_00.mUnk_08) {
                data_ov127_020b88a4.mUnk_34 = data_ov127_020b88a4.mUnk_00.mUnk_04;
            }
            if (((u32) data_ov127_020b88a4.mUnk_34 & 31) == 0) {
                DC_InvalidateRange(data_ov127_020b88a4.mUnk_34, 32);
            }
        }
        if (v4 != 0 && (u32) data_ov127_020b88a4.mUnk_34 != v4) {
            data_ov127_020b88a4.mUnk_34 = (void *) v4;
        }
        data_ov127_020b88a4.mUnk_1e = v1;
        data_ov127_020b88a4.mUnk_1c = v2;
        data_ov127_020b88a4.mUnk_26 = v3;
    } else {
        data_ov127_020b88a4.mUnk_26 = 0;
        data_ov127_020b88a4.mUnk_1c = 0;
        data_ov127_020b88a4.mUnk_1e = 0;
    }
    return data_ov127_020b88a4.mUnk_26;
}

void func_ov127_020a521c() {
    if (data_ov127_020b88a4.mUnk_28 == 0) {
        return;
    }
    func_0206c798();
    data_ov127_020b88a4.mUnk_28 = 0;
}

u32 func_ov127_020a5254() {
    u32 a;
    void *b;
    if (data_ov127_020b88a4.mUnk_28 != 0) {
        return 1;
    }
    a = func_0206c84c(&data_ov127_020b88a4.mUnk_00);
    b = data_ov127_020b88a4.mUnk_00.mUnk_04;
    data_ov127_020b88a4.mUnk_28 = 1;
    data_ov127_020b88a4.mUnk_34 = b;
    return a;
}

Unk020b88a4 *func_ov127_020a5298(Unk020a5298A *a) {
    data_ov127_020b88a4.mUnk_2c = 1;
    data_ov127_020b88a4.mUnk_1e = 0;
    data_ov127_020b88a4.mUnk_1c = 0;
    data_ov127_020b88a4.mUnk_26 = 0;
    data_ov127_020b88a4.mUnk_28 = 0;
    data_ov127_020b88a4.mUnk_20 = a->mUnk_08;
    data_ov127_020b88a4.mUnk_30 = a->mUnk_18;
    data_ov127_020b88a4.mUnk_24 = a->mUnk_0c;
    data_ov127_020b88a4.mUnk_00.mUnk_00 = a->mUnk_10;
    data_ov127_020b88a4.mUnk_00.mUnk_04 = a->mUnk_00;
    data_ov127_020b88a4.mUnk_00.mUnk_08 = a->mUnk_04;
    data_ov127_020b88a4.mUnk_00.mUnk_0c = func_0207e344(0x01ff61fe, a->mUnk_14);
    data_ov127_020b88a4.mUnk_00.mUnk_10 = 1;
    data_ov127_020b88a4.mUnk_00.mUnk_14 = 0;
    return &data_ov127_020b88a4;
}

void func_ov127_020a532c() {
    func_0206ca00();
    func_0206d554();
    PM_SetAmp(1);
    PM_SetAmpGain(2);
    data_ov127_020b88a4.mUnk_38 = 2;
    data_ov127_020b88a4.mUnk_2c = 0;
}

u8 func_ov127_020a536c() {
    return func_ov127_020a5390();
}

void func_ov127_020a5378() {
    (func_ov127_020a4f9c())->func_ov127_020a6c3c();
}
