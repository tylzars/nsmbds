#include "ov010/code_0210a2e0.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"

static inline BOOL func_ov010_0210a2e0_inline1(UnkStruct_021284e8 *a) {
    return data_0208b350[a->mUnk_11e] != 0;
}

BOOL UnkStruct_021284e8::func_ov010_0210a2e0(UnkStruct_021284e8 *b, s32 *c) {
    if (func_ov010_0210aa0c(b, c) != 0) {
        return 1;
    }
    switch (b->mUnk_7ac) {
        case 4:
            if (func_ov010_0210a2e0_inline1(b)) {
                ((UnkStruct_020986e0 *) this)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
                return 1;
            }
            switch (data_ov010_0212af64) {
                case 3:
                    if (b->func_ov010_0210abdc() != 0) {
                        func_ov010_0210ae5c(c, 1);
                        return 1;
                    }
                    b->func_ov010_0210af68(0);
                    return 1;
                case 2:
                    if (func_ov010_0210abdc() != 0) {
                        ((UnkStruct_020986e0 *) b)->func_v25((UnkStruct_020986e0 *) this, 0, 0x4000, 0);
                        return 1;
                    }
                    break;
            }
            s32 v1 = func_ov011_0212bba4((UnkStruct_020986e0 *) this);
            if (v1 != 1 && v1 == 2) {
                s32 v2;
                if (*c < 0) {
                    v2 = 0x2c00;
                } else {
                    v2 = -0x2c00;
                }
                func_ov010_0210ac18(b, v2);
            } else {
                func_ov010_0210ac7c(b, c);
            }
            return 1;
        case 3:
            ((UnkStruct_020986e0 *) this)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
            return 1;
        default:
            if (func_ov010_0210a2e0_inline1(b)) {
                ((UnkStruct_020986e0 *) this)->func_v25((UnkStruct_020986e0 *) b, 0, 0x4000, 0);
                return 1;
            }
            switch (data_ov010_0212af64) {
                case 3:
                    if (b->func_ov010_0210abdc() != 0) {
                        func_ov010_0210ae5c(c, 1);
                        return 1;
                    }
                    switch (func_ov011_0212bba4((UnkStruct_020986e0 *) this)) {
                        case 1:
                        case 2:
                            func_ov010_0210ad64(b, c);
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
                            b->func_ov010_0210ac18(this, v3);
                            return 1;
                        }
                        case 1:
                            func_ov010_0210acec(b, c);
                            return 1;
                    }
                    break;
                case 2:
                    if (func_ov010_0210abdc() != 0) {
                        b->func_ov010_0210ae28(c, 1);
                        return 1;
                    }
                    switch (func_ov011_0212bba4((UnkStruct_020986e0 *) this)) {
                        case 2:
                            if (func_ov011_0212bba4((UnkStruct_020986e0 *) b) != 0) {
                                func_ov010_0210adc4(b, c);
                            } else {
                                s32 v4;
                                if (*c < 0) {
                                    v4 = 0x2c00;
                                } else {
                                    v4 = -0x2c00;
                                }
                                func_ov010_0210ac18(b, v4);
                            }
                            return 1;
                        case 1:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 1:
                                case 2:
                                    func_ov010_0210adc4(b, c);
                                    break;
                                default:
                                    b->func_ov010_0210ae28(c, 0);
                                    break;
                            }
                            return 1;
                        default:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 1:
                                case 2:
                                    func_ov010_0210adc4(b, c);
                                    return 1;
                            }
                            break;
                    }
                    break;
                default:
                    switch (func_ov011_0212bba4((UnkStruct_020986e0 *) this)) {
                        case 2:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 1:
                                case 2:
                                    func_ov010_0210ae90(b, c);
                                    return 1;
                                default: {
                                    s32 v5;
                                    if (*c < 0) {
                                        v5 = 0x2c00;
                                    } else {
                                        v5 = -0x2c00;
                                    }
                                    func_ov010_0210ac18(b, v5);
                                    return 1;
                                }
                            }
                        case 1:
                            switch (func_ov011_0212bba4((UnkStruct_020986e0 *) b)) {
                                case 1:
                                case 2:
                                    func_ov010_0210ae90(b, c);
                                    return 1;
                                default:
                                    func_ov010_0210ac7c(b, c);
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
                                    b->func_ov010_0210ac18(this, v6);
                                    return 1;
                                }
                                case 1:
                                    func_ov010_0210acec(b, c);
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
