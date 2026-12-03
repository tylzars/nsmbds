#include "ov129/code_020f08d4_ov129.h"
#include "main/code_0201b518.h"
#include "main/code_0202509c.h"
#include "code_02061d7c.h"
#include "code_02066e64.h"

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
        s32 i;
        s32 x;
        s32 e;
        s32 c = 2;
        for (i = 0; i < 2; i++) {
            s32 y;
            s32 g;
            s32 h;
            if (i == 0) {
                x = mUnk_188[a].mUnk_00 >> 12;
                y = mUnk_188[a].mUnk_04 >> 12;
                if (data_020887f0 == 0) {
                    if (mUnk_188[a].mUnk_3c == 0) {
                        g = 108;
                        h = 66;
                        if (y >= 66) {
                            e = y + 4;
                        } else {
                            e = y - 4;
                        }
                        x = x - 4;
                    } else {
                        g = 108;
                        h = 126;
                        if (y + 224 >= 126) {
                            e = y + 228;
                        } else {
                            e = y + 220;
                        }
                        x = x - 4;
                    }
                } else {
                    x = 256 - x;
                    if (mUnk_188[a].mUnk_3c != 0) {
                        s32 t = -(y + 32);
                        g = 108;
                        h = 66;
                        if (t >= 66) {
                            e = t + 4;
                        } else {
                            e = t - 4;
                        }
                        x = x - 4;
                    } else {
                        s32 t = 192 - y;
                        g = 108;
                        h = 126;
                        if (t >= 126) {
                            e = t + 4;
                        } else {
                            e = t - 4;
                        }
                        x = x - 4;
                    }
                }
            } else {
                x = mUnk_188[a].mUnk_00 >> 12;
                y = mUnk_188[a].mUnk_04 >> 12;
                if (data_020887f0 == 0) {
                    if (mUnk_188[a].mUnk_3c == 0) {
                        g = 148;
                        h = 66;
                        if (y >= 66) {
                            e = y + 4;
                        } else {
                            e = y - 4;
                        }
                        x = x + 4;
                    } else {
                        g = 148;
                        h = 126;
                        if (y + 224 >= 126) {
                            e = y + 228;
                        } else {
                            e = y + 220;
                        }
                        x = x + 4;
                    }
                } else {
                    x = 256 - x;
                    if (mUnk_188[a].mUnk_3c != 0) {
                        s32 t = -(y + 32);
                        g = 148;
                        h = 66;
                        if (t >= 66) {
                            e = t + 4;
                        } else {
                            e = t - 4;
                        }
                        x = x + 4;
                    } else {
                        s32 t = 192 - y;
                        g = 148;
                        h = 126;
                        if (t >= 126) {
                            e = t + 4;
                        } else {
                            e = t - 4;
                        }
                        x = x + 4;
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
                for (;;) {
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
                        if (g == x) {
                            break;
                        }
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
                        if (g == x) {
                            break;
                        }
                    }
                }
            } else {
                mUnk_2078 = m / 2;
                for (;;) {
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
                        if (h == e) {
                            break;
                        }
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
                        if (h == e) {
                            break;
                        }
                    }
                }
            }
        }
    }
    mUnk_188[a].mUnk_18 = mUnk_188[a].mUnk_00;
    mUnk_188[a].mUnk_1c = mUnk_188[a].mUnk_04;
}
