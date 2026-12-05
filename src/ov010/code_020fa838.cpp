#include "autoload_3/data_0208b320.h"

s16 data_ov010_021276d4[4] = {0x1400, 0x1400, 0x1400, 0x1400};
u8 data_ov010_0212ae3c[2];
u16 data_ov010_0212ae48;
u8 data_ov010_0212ae44[2];
u8 data_ov010_0212ae40[2];
s32 data_ov010_0212ae58;
s32 data_ov010_0212ae4c;
s32 data_ov010_0212ae50;
s32 data_ov010_0212ae54;
s32 data_ov010_0212ae7c[2];
s32 data_ov010_0212ae84[2];
s32 data_ov010_0212ae5c[2];
s32 data_ov010_0212ae64[2];
u8 data_ov010_0212ae74[2][4];
s32 data_ov010_0212ae8c[2];
s32 data_ov010_0212ae6c[2];
s32 data_ov010_0212ae94[2];
s32 data_ov010_0212ae9c[2];

void func_ov010_020fb464(s32 a) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        data_ov010_0212ae8c[i] = a;
        data_ov010_0212ae7c[i] = data_ov010_0212ae8c[i];
        data_ov000_020cadb4[i] = a;
        data_ov010_0212ae6c[i] = a;
        data_ov010_0212ae84[i] = 0;
        data_ov010_0212ae40[i] = 0;
        data_ov010_0212ae94[i] = 0x1000;
        data_ov010_0212ae3c[i] = 1;
        data_ov010_0212ae44[i] = 0;
        for (j = 0; j < 4; j++) {
            data_ov010_0212ae74[i][j] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        data_ov010_0212ae9c[i] = 0;
    }
    data_ov010_0212ae54 = 0;
    data_ov010_0212ae4c = 0;
    data_ov010_0212ae50 = 0;
    data_ov010_0212ae58 = 0;
}

BOOL func_ov010_020fb348(s32 a, s32 b) {
    s32 v1 = data_ov000_020cae1c[0];
    s32 v2 = v1 + data_ov000_020cada4[0];
    s32 v3 = data_ov000_020caf18[0].mUnk_08 - v1;
    if (a < v1 + 0x10000 || v2 - 0x10000 < a) {
        if (a < v1 + 0x10000) {
            data_ov010_0212ae54 -= 0x800;
            if (data_ov010_0212ae54 < -0x60000) {
                data_ov010_0212ae54 = -0x60000;
            }
        }
        data_ov000_020cacfc = data_ov010_0212ae54 - v3;
        return 1;
    }
    if (b < v1 + 0x10000 || v2 - 0x10000 < b) {
        if (b < v1 + 0x10000) {
            data_ov010_0212ae54 -= 0x800;
            if (data_ov010_0212ae54 < -0x60000) {
                data_ov010_0212ae54 = -0x60000;
            }
        }
        data_ov000_020cacfc = data_ov010_0212ae54 - v3;
        return 1;
    }
    data_ov000_020cacfc = data_ov010_0212ae54 - v3;
    return 0;
}

void func_ov010_020fb180(void) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        for (i = 0; i < 2; i++) {
            data_ov010_0212ae9c[i] = 0;
        }

        return;
    }
    if (func_02020608(0) != 0) {
        v2 = data_ov010_0212ae9c[1];
        v3 = data_ov010_0212ae9c[0];
        if (v2 == 0) {
            v2 = v3;
        }
        if (v3 == 0) {
            v3 = v2;
        }
        BOOL v4 = func_ov010_020fb348(v3, v2);
        v1 = data_ov000_020cadb4[0];
        if (v4 != 0) {
            data_ov010_0212ae48 = 60;
            v1 += data_ov010_0212ae50 >> 12;
            if (v1 > 0x1500) {
                v1 = 0x1500;
            }
            data_ov010_0212ae50 += 0x600;
            if (data_ov010_0212ae50 > 0x30000) {
                data_ov010_0212ae50 = 0x30000;
            }
        } else {
            if (data_ov010_0212ae48 != 0) {
                data_ov010_0212ae48 = data_ov010_0212ae48 - 1;
                data_ov010_0212ae4c = 0;
            } else {
                data_ov010_0212ae50 = 0;
                data_ov010_0212ae54 = data_ov000_020cad40->func_ov000_020ae50c(data_ov010_0212ae54, 0x100);
                v1 -= data_ov010_0212ae4c >> 12;
                if (v1 < 0x1000) {
                    v1 = 0x1000;
                }
                data_ov010_0212ae4c += 0x200;
                if (data_ov010_0212ae4c > 0x10000) {
                    data_ov010_0212ae4c = 0x10000;
                }
            }
            data_ov000_020cacfc = data_ov010_0212ae54 - (data_ov000_020caf18[0].mUnk_08 - data_ov000_020cae1c[0]);
        }
        data_ov000_020cadb4[0] = v1;
    }
    for (i = 0; i < 2; i++) {
        data_ov010_0212ae9c[i] = 0;
    }

    data_ov010_0212ae58 = 2;
}

void func_ov010_020fb0c4(void) {
    s32 i;
    s32 v1;
    s32 v2;
    if ((u8) (data_ov000_020ca850 & 4) != 0) {
        data_ov010_0212ae58 = 1;
        return;
    }
    v1 = data_ov000_020cad40->func_ov000_020ae50c(data_ov000_020cacfc, 0x800);
    data_ov000_020cacfc = v1;
    v2 = data_ov000_020cadb4[0] - 16;
    if (v2 < 0x1000) {
        v2 = 0x1000;
    }
    data_ov000_020cadb4[0] = v2;
    if (v2 == 0x1000 && v1 == 0) {
        data_ov010_0212ae58 = 0;
    }
    for (i = 0; i < 2; i++) {
        data_ov010_0212ae9c[i] = 0;
    }
}

void func_ov010_020fb044(void) {
    u32 a;
    a = data_ov000_020cadb4[0];
    a = (s32) a;
    s32 v3 = a + data_ov010_0212ae84[0];
    s32 v2 = data_ov010_0212ae84[0];
    if (v2 > 0) {
        s32 v4 = data_ov010_0212ae8c[0];
        if (v3 >= v4) {
            v3 = v4;
            data_ov010_0212ae84[0] = 0;
            data_ov010_0212ae58 = 0;
        }
    } else {
        s32 v4 = data_ov010_0212ae8c[0];
        if (v3 <= v4) {
            v3 = v4;
            data_ov010_0212ae84[0] = 0;
            data_ov010_0212ae58 = 0;
        }
    }
    data_ov000_020cadb4[0] = v3;
}

void func_ov010_020fad9c(void) {
    s32 v5;
    s32 v6;
    s32 v1;
    s32 v3;
    s32 j;
    s32 i;
    s32 v2;
    u32 v4;

    v6 = data_ov010_0212ae58;
    if (v6 != 0) {
        switch (v6) {
            case 1:
                func_ov010_020fb180();
                break;
            case 2:
                func_ov010_020fb0c4();
                break;
            case 3:
                func_ov010_020fb044();
                break;
        }
        return;
    }
    {
        for (i = 0; i < 2; i++) {
            v1 = 0;
            v2 = data_ov010_0212ae84[i];
            if (v2 != 0) {
                data_ov010_0212ae7c[i] = data_ov010_0212ae7c[i] + v2;
                if (v2 > 0) {
                    if (data_ov010_0212ae7c[i] >= data_ov010_0212ae8c[i]) {
                        data_ov010_0212ae7c[i] = data_ov010_0212ae8c[i];
                        data_ov010_0212ae84[i] = 0;
                    }
                } else {
                    if (data_ov010_0212ae7c[i] <= data_ov010_0212ae8c[i]) {
                        data_ov010_0212ae7c[i] = data_ov010_0212ae8c[i];
                        data_ov010_0212ae84[i] = 0;
                    }
                }
                v1 = 1;
            }
            for (j = 0; j < 4; j++) {
                if (data_ov010_0212ae74[i][j] != 0) {
                    break;
                }
            }
            if (j < 4) {
                v3 = data_ov010_021276d4[j];
                v4 = func_02020608(i)->mUnk_2be;
                if (func_0201f090(v4) <= 0x100 || func_0201f06c(v4) <= 0xc0) {
                    v3 = 0x1000;
                }
                if (v3 > data_ov000_020cae24[i]) {
                    v3 = data_ov000_020cae24[i];
                }
                if (v3 != data_ov010_0212ae94[i]) {
                    func_02043464(&data_ov010_0212ae94[i], v3, 0x40);
                    v1 = 1;
                    if (data_ov010_0212ae94[i] == 0x1000) {
                        data_ov010_0212ae74[i][j] = 0;
                    }
                }
            } else {
                if (data_ov010_0212ae94[i] != 0x1000) {
                    func_02043464(&data_ov010_0212ae94[i], 0x1000, 0x20);
                    v1 = 1;
                }
            }
            data_ov010_0212ae6c[i] = data_ov000_020cadb4[i];
            if (v1 != 0) {
                v5 = (s32) (((s64) data_ov010_0212ae7c[i] * data_ov010_0212ae94[i] + 0x800) >> 12);
                if (data_ov010_0212ae3c[i] != 0) {
                    v5 = func_ov000_020b05ac(v5);
                }
                data_ov000_020cadb4[i] = v5;
            }
        }
    }
}

void func_ov010_020facfc(s32 a, s32 b, u8 c, u8 d) {
    if (a == 0) {
        return;
    }
    if (d != 0) {
        a = func_ov000_020b05ac(a);
    }
    if (a == data_ov010_0212ae8c[c]) {
        return;
    }
    data_ov010_0212ae7c[c] = data_ov000_020cadb4[c];
    data_ov010_0212ae8c[c] = a;
    data_ov010_0212ae5c[c] = b;
    data_ov010_0212ae84[c] = (a - data_ov010_0212ae7c[c]) / b;
    data_ov010_0212ae3c[c] = d;
}

void func_ov010_020fac88(s32 a, s32 b) {
    if (a == 0) {
        return;
    }
    s32 v1 = func_ov000_020b05ac(a);
    data_ov010_0212ae7c[b] = v1;
    data_ov010_0212ae8c[b] = v1;
    data_ov010_0212ae5c[b] = 1;
    data_ov010_0212ae84[b] = 0;
    data_ov010_0212ae3c[b] = 1;
    data_ov000_020cadb4[b] = v1;
    data_ov010_0212ae6c[b] = v1;
}

void func_ov010_020fabd8(s32 a, s32 b) {
    if (a == 0) {
        return;
    }
    s32 v1 = func_ov000_020b05ac(a);
    data_ov010_0212ae7c[b] = v1;
    data_ov010_0212ae8c[b] = v1;
    data_ov000_020cadb4[b] = v1;
    data_ov010_0212ae6c[b] = v1;
    data_ov010_0212ae5c[b] = 1;
    data_ov010_0212ae84[b] = 0;
    data_ov010_0212ae40[b] = 0;
    data_ov010_0212ae94[b] = 0x1000;
    data_ov010_0212ae3c[b] = 1;
    data_ov010_0212ae44[b] = 0;
    func_ov010_020fabb0(b);
}

void func_ov010_020fabb0(s32 a) {
    s32 i;
    u8 *v1 = data_ov010_0212ae74[a];
    s64 b;
    u32 c;
    i = 0;
    c = (s64) i;
    i = c;
    if (i < 4) {
        do {
            b = c;
            i = i + 1;
            *v1 = b;
            ++v1;
        } while (i < 4);
    }
}

void func_ov010_020fab64(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        UnkStruct_021284e8 *v1 = func_02020608(i);
        if (v1 != 0) {
            data_ov010_0212ae64[i] = v1->mUnk_5c.x;
        }
    }
    data_ov010_0212ae48 = 0;
}

void UnkStruct_02039208::func_ov010_020fa888(u32 b, u8 c) {
    s32 v6;
    u32 v1 = b & 3;
    u32 v2 = b & 0x80000000;
    u32 v3 = b & 9;
    s32 v8;
    UnkStruct_020986e0 *v5;
    u8 i;
    s32 v7;
    b = b & 8;
    for (i = 0; i < 2; i++) {
        v5 = (UnkStruct_020986e0 *) func_02020608(i);
        if (v5 == 0) {
            continue;
        }
        if (c != v5->mUnk_2be) {
            if (data_ov010_0212ae44[i] != 0) {
                func_ov010_020fac88(0x1000, i);
                data_ov010_0212ae44[i] = 0;
            }
        } else {
            data_ov010_0212ae44[i] = 1;
            v6 = v5->mUnk_5c.x;
            v7 = x - v6;
            v8 = v7 < 0 ? -v7 : v7;
            s32 v9 = data_ov000_020cadb4[i];
            if (b == 0 && v1 == 0) {
                if (v2 != 0) {
                    func_ov010_020facfc(0x1200, 16, i, 1);
                } else if (v9 >= 0x1000) {
                    s32 v10 = v8;
                    s32 v11;
                    if (v8 < 0x80000) {
                        v10 = 0x80000;
                    } else if (v8 > 0x100000) {
                        v10 = 0x100000;
                    }
                    v11 = (FX_Div(v10 - 0x80000, 0x80000) << 4) / 4096;
                    if (v11 == 0) {
                        v11 = 1;
                    }
                    func_020437f4(&v9, (v10 - 0x80000) / 256 + 0x1000, 0x800, 0x1000, 0x100);
                    func_ov010_020facfc(v9, v11, i, 1);
                }
            }
            s32 v13 = (s32) (((s64) v9 * 0x68000 + 0x800) >> 12);
            v8 /= 2;
            if (v8 > v13) {
                v8 = v13;
            }
            if (v7 < 0) {
                v8 = -v8;
            }
            s32 v14 = v6 + v8;
            UnkStruct_02039208 *v16 = &v5->mUnk_5c;
            UnkStruct_02039208 v15(*v16);
            if (v3 != 0) {
                func_02043464(&data_ov010_0212ae64[i], b == 0 ? v14 : v15.x, 0x3000);
                v15.x = data_ov010_0212ae64[i];
            } else {
                data_ov010_0212ae64[i] = v14;
                v15.x = data_ov010_0212ae64[i];
            }
            data_ov000_020caeb8[i].x = v15.x;
            data_ov000_020caeb8[i].y = v15.y;
            data_ov000_020caeb8[i].z = v15.z;
            data_ov000_020caed8[i].x = 0;
            data_ov000_020caed8[i].y = 0;
            data_ov000_020caed8[i].z = 0;
        }
    }
}

void func_ov010_020fa838(s32 a) {
    s32 i;
    data_ov000_020cae24[0] = 0x1800;
    for (i = 0; i < 2; i++) {
        if (data_ov010_0212ae9c[i] == 0) {
            data_ov010_0212ae9c[i] = a;
            data_ov010_0212ae58 = 1;
            return;
        }
    }
}
