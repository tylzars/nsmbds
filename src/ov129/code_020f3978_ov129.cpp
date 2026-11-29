#include "ov129/code_020f08d4_ov129.h"
#include "main/code_0201b518.h"
#include "main/code_0202509c.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"

// non-matching: size, frame: i stored to [sp, #8], not [sp, #4]; v4 stored to [sp, #32] before v3, v2, v1, not v1 to
// [sp, #20] first; x in [sp, #12] and e in [sp, #4], not [sp, #8] and [sp, #12]; size 0x57c vs 0x5a4
void UnkStruct_020f0ae8::func_ov129_020f3978(s32 a) {
    if (mUnk_188[a].mUnk_00 != mUnk_188[a].mUnk_18 || mUnk_188[a].mUnk_04 != mUnk_188[a].mUnk_1c) {
        if (data_020887f0 == 0) {
            if (mUnk_188[a].mUnk_3c == 0) {
                MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
            } else {
                MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 0x6000);
            }
        } else {
            if (mUnk_188[a].mUnk_3c != 0) {
                MIi_CpuClear16(0, (void *) G2S_GetBG2CharPtr(), 0x6000);
            } else {
                MIi_CpuClear16(0, (void *) G2_GetBG2CharPtr(), 0x6000);
            }
        }
        s32 i = 0;
        s32 x;
        s32 e;
        s32 v1 = 108;
        s32 v2 = 66;
        s32 v3 = 126;
        s32 v4 = 148;
        s32 c = 2;
        for (i = 0; i < 2; i++) {
            x = mUnk_188[a].mUnk_00 >> 12;
            s32 y = mUnk_188[a].mUnk_04 >> 12;
            s32 g;
            s32 h;
            if (i == 0) {
                if (data_020887f0 == 0) {
                    if (mUnk_188[a].mUnk_3c == 0) {
                        e = (y >= 66) ? y + 4 : y - 4;
                        x = x - 4;
                        g = v1;
                        h = v2;
                    } else {
                        e = (y + 224 >= 126) ? y + 228 : y + 220;
                        x = x - 4;
                        g = v1;
                        h = v3;
                    }
                } else {
                    x = 256 - x;
                    if (mUnk_188[a].mUnk_3c != 0) {
                        s32 t = -(y + 32);
                        e = (t >= 66) ? t + 4 : t - 4;
                        x = x - 4;
                        g = v1;
                        h = v2;
                    } else {
                        s32 t = 192 - y;
                        e = (t >= 126) ? t + 4 : t - 4;
                        x = x - 4;
                        g = v1;
                        h = v3;
                    }
                }
            } else {
                if (data_020887f0 == 0) {
                    if (mUnk_188[a].mUnk_3c == 0) {
                        e = (y >= 66) ? y + 4 : y - 4;
                        x = x + 4;
                        g = v4;
                        h = v2;
                    } else {
                        e = (y + 224 >= 126) ? y + 228 : y + 220;
                        x = x + 4;
                        g = v4;
                        h = v3;
                    }
                } else {
                    x = 256 - x;
                    if (mUnk_188[a].mUnk_3c != 0) {
                        s32 t = -(y + 32);
                        e = (t >= 66) ? t + 4 : t - 4;
                        x = x + 4;
                        g = v4;
                        h = v2;
                    } else {
                        s32 t = 192 - y;
                        e = (t >= 126) ? t + 4 : t - 4;
                        x = x + 4;
                        g = v4;
                        h = v3;
                    }
                }
            }
            s32 j = x - g;
            s32 k = j;
            if (j < 0) {
                k = -j;
            }
            s32 l = e - h;
            s32 m = l;
            if (l < 0) {
                m = -l;
            }
            if (k >= m) {
                mUnk_2078 = k / 2;
                do {
                    if (j == 0) {
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                        break;
                    }
                    if (j > 0) {
                        g++;
                        mUnk_2078 += m;
                        if (mUnk_2078 > k) {
                            if (l >= 0) {
                                h++;
                            } else {
                                h--;
                            }
                            mUnk_2078 -= k;
                        }
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                    } else {
                        g--;
                        mUnk_2078 += m;
                        if (mUnk_2078 > k) {
                            if (l >= 0) {
                                h++;
                            } else {
                                h--;
                            }
                            mUnk_2078 -= k;
                        }
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                    }
                } while (g != x);
            } else {
                mUnk_2078 = m / 2;
                do {
                    if (l == 0) {
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                        break;
                    }
                    if (l > 0) {
                        h++;
                        mUnk_2078 += k;
                        if (mUnk_2078 > m) {
                            if (j >= 0) {
                                g++;
                            } else {
                                g--;
                            }
                            mUnk_2078 -= m;
                        }
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                    } else {
                        h--;
                        mUnk_2078 += k;
                        if (mUnk_2078 > m) {
                            if (j >= 0) {
                                g++;
                            } else {
                                g--;
                            }
                            mUnk_2078 -= m;
                        }
                        func_ov129_020f3848(g, h, c, mUnk_188[a].mUnk_3c);
                    }
                } while (h != e);
            }
        }
    }
    mUnk_188[a].mUnk_18 = mUnk_188[a].mUnk_00;
    mUnk_188[a].mUnk_1c = mUnk_188[a].mUnk_04;
}
