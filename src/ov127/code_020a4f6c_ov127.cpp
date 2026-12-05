#include "ov127/code_020a4f6c_ov127.h"
#include "ov127/code_020a6bd0_ov127.h"
#include "ov127/code_020a5390_ov127.h"

Unk020b88a4 data_ov127_020b88a4;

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

u16 func_ov127_020a4ff0() {
    s16 v2;
    u32 v4;
    s16 v1;
    s16 v3;
    s16 *v8;
    s8 *v7;
    s32 v5;
    s16 **v9;
    Unk020b88a4 *a;
    u32 b;
    s32 c;
    s32 d;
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
        v4 = MIC_GetLastSamplingAddress();
        v3 = (v2 = (v1 = 0));
        DC_InvalidateRange((void *) ((u32) data_ov127_020b88a4.mUnk_34 & ~31), 32);
        switch (data_ov127_020b88a4.mUnk_00.mType) {
            case 0:

            case 2:
                v7 = (s8 *) data_ov127_020b88a4.mUnk_20;
                break;

            case 1:

            case 3:

            case 4:

            case 5:
                v8 = (s16 *) data_ov127_020b88a4.mUnk_20;
                v9 = (s16 **) (&data_ov127_020b88d8);
                break;
        }

        while ((u32) data_ov127_020b88a4.mUnk_34 != v4 && v3 < data_ov127_020b88a4.mUnk_24) {
            switch (data_ov127_020b88a4.mUnk_00.mType) {
                case 0:

                case 2:
                    *v7 = *(data_ov127_020b88d8++);
                    v5 = *(v7++);
                    break;

                case 1:

                case 3:

                case 4:

                case 5:
                    *v8 = *((*v9)++);
                    v5 = *(v8++);
                    break;
            }

            a = &data_ov127_020b88a4;
            d = a->mUnk_30;
            b = d;
            if (data_ov127_020b88a4.mUnk_30 & 1 || b & 2) {
                s16 w = (v5 < 0) ? (-v5) : (v5);
                if (v1 < w) {
                    c = data_ov127_020b88a4.mUnk_30;
                    if (c & 2) {
                        v1 = w;
                    }
                    if (c & 1) {
                        v2 = v3;
                    }
                }
            }
            v3++;
            if (data_ov127_020b88a4.mUnk_34 >=
                (u8 *) data_ov127_020b88a4.mUnk_00.mBuffer + data_ov127_020b88a4.mUnk_00.mSize) {
                data_ov127_020b88a4.mUnk_34 = data_ov127_020b88a4.mUnk_00.mBuffer;
            }
            if (((u32) data_ov127_020b88a4.mUnk_34 & 31) == 0) {
                DC_InvalidateRange(data_ov127_020b88a4.mUnk_34, 32);
            }
        }

        if (v4 != 0 && (u32) data_ov127_020b88a4.mUnk_34 != v4) {
            a->mUnk_34 = (void *) v4;
            a = &data_ov127_020b88a4;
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
    MIC_StopAutoSampling();
    data_ov127_020b88a4.mUnk_28 = 0;
}

u32 func_ov127_020a5254() {
    u32 a;
    void *b;
    if (data_ov127_020b88a4.mUnk_28 != 0) {
        return 1;
    }
    a = MIC_StartAutoSampling(&data_ov127_020b88a4.mUnk_00);
    b = data_ov127_020b88a4.mUnk_00.mBuffer;
    data_ov127_020b88a4.mUnk_28 = 1;
    data_ov127_020b88a4.mUnk_34 = b;
    return a;
}

Unk020b88a4 *Unk020a5298A::func_ov127_020a5298() {
    data_ov127_020b88a4.mUnk_2c = 1;
    data_ov127_020b88a4.mUnk_1e = 0;
    data_ov127_020b88a4.mUnk_1c = 0;
    data_ov127_020b88a4.mUnk_26 = 0;
    data_ov127_020b88a4.mUnk_28 = 0;
    data_ov127_020b88a4.mUnk_20 = mUnk_08;
    data_ov127_020b88a4.mUnk_30 = mUnk_18;
    data_ov127_020b88a4.mUnk_24 = mUnk_0c;
    data_ov127_020b88a4.mUnk_00.mType = mUnk_10;
    data_ov127_020b88a4.mUnk_00.mBuffer = mUnk_00;
    data_ov127_020b88a4.mUnk_00.mSize = mUnk_04;
    data_ov127_020b88a4.mUnk_00.mRate = _u32_div_f(0x01ff61fe, mUnk_14);
    data_ov127_020b88a4.mUnk_00.mLoopEnable = 1;
    data_ov127_020b88a4.mUnk_00.mFullCallback = 0;
    return &data_ov127_020b88a4;
}

void func_ov127_020a532c() {
    MIC_Init();
    PM_Init();
    PM_SetAmp(1);
    PM_SetAmpGain(2);
    data_ov127_020b88a4.mUnk_38 = 2;
    data_ov127_020b88a4.mUnk_2c = 0;
}

u8 func_ov127_020a536c() {
    return func_ov127_020a5390();
}

void func_ov127_020a5378() {
    (func_ov127_020a4f9c())->InitMicSampleAnalysis();
}
