#include "ov010/code_0210a2e0.h"

static inline BOOL func_ov010_0210a2e0_inline1(Unk02020608 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

BOOL func_ov010_0210a2e0(Unk02020608 *a, Unk02020608 *b, s32 *c) {
    if (func_ov010_0210aa0c(a, b, c) != 0) {
        return 1;
    }
    switch (b->mUnk_7ac) {
        case 4:
            if (func_ov010_0210a2e0_inline1(b)) {
                ((UnkStruct_020986e0 *) a)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
                return 1;
            }
            switch (data_ov010_0212af64) {
                case 3:
                    if (func_ov010_0210abdc(b) != 0) {
                        func_ov010_0210ae5c(a, c, 1);
                        return 1;
                    }
                    func_ov010_0210af68(b, 0);
                    return 1;
                case 2:
                    if (func_ov010_0210abdc(a) != 0) {
                        ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) a, 0, 0x4000, 0);
                        return 1;
                    }
                    break;
            }
            s32 v1 = func_ov011_0212bba4((UnkStruct_020986e0 *) a);
            if (v1 != 1 && v1 == 2) {
                s32 v2;
                if (*c < 0) {
                    v2 = 0x2c00;
                } else {
                    v2 = -0x2c00;
                }
                func_ov010_0210ac18(a, b, v2);
            } else {
                func_ov010_0210ac7c(a, b, c);
            }
            return 1;
        case 3:
            ((UnkStruct_020986e0 *) a)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
            return 1;
        default:
            if (func_ov010_0210a2e0_inline1(b)) {
                ((UnkStruct_020986e0 *) a)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
                return 1;
            }
            switch (data_ov010_0212af64) {
                case 3:
                    if (func_ov010_0210abdc(b) != 0) {
                        func_ov010_0210ae5c(a, c, 1);
                        return 1;
                    }
                    switch (func_ov011_0212bba4((UnkStruct_020986e0 *) a)) {
                        case 1:
                        case 2:
                            func_ov010_0210ad64(a, b, c);
                            return 1;
                    }
                    switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                        case 2: {
                            s32 v3;
                            if (*c < 0) {
                                v3 = -0x2c00;
                            } else {
                                v3 = 0x2c00;
                            }
                            func_ov010_0210ac18(b, a, v3);
                            return 1;
                        }
                        case 1:
                            func_ov010_0210acec(a, b, c);
                            return 1;
                    }
                    break;
                case 2:
                    if (func_ov010_0210abdc(a) != 0) {
                        func_ov010_0210ae28(b, c, 1);
                        return 1;
                    }
                    switch (func_ov011_0212bba4((UnkStruct_020986e0 *) a)) {
                        case 2:
                            if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) != 0) {
                                func_ov010_0210adc4(a, b, c);
                            } else {
                                s32 v4;
                                if (*c < 0) {
                                    v4 = 0x2c00;
                                } else {
                                    v4 = -0x2c00;
                                }
                                func_ov010_0210ac18(a, b, v4);
                            }
                            return 1;
                        case 1:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 1:
                                case 2:
                                    func_ov010_0210adc4(a, b, c);
                                    break;
                                default:
                                    func_ov010_0210ae28(b, c, 0);
                                    break;
                            }
                            return 1;
                        default:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 1:
                                case 2:
                                    func_ov010_0210adc4(a, b, c);
                                    return 1;
                            }
                            break;
                    }
                    break;
                default:
                    switch (func_ov011_0212bba4((UnkStruct_020986e0 *) a)) {
                        case 2:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 1:
                                case 2:
                                    func_ov010_0210ae90(a, b, c);
                                    return 1;
                                default: {
                                    s32 v5;
                                    if (*c < 0) {
                                        v5 = 0x2c00;
                                    } else {
                                        v5 = -0x2c00;
                                    }
                                    func_ov010_0210ac18(a, b, v5);
                                    return 1;
                                }
                            }
                        case 1:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 1:
                                case 2:
                                    func_ov010_0210ae90(a, b, c);
                                    return 1;
                                default:
                                    func_ov010_0210ac7c(a, b, c);
                                    return 1;
                            }
                        default:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 2: {
                                    s32 v6;
                                    if (*c < 0) {
                                        v6 = -0x2c00;
                                    } else {
                                        v6 = 0x2c00;
                                    }
                                    func_ov010_0210ac18(b, a, v6);
                                    return 1;
                                }
                                case 1:
                                    func_ov010_0210acec(a, b, c);
                                    return 1;
                            }
                            break;
                    }
                    break;
            }
            break;
    }
    return 0;
}
