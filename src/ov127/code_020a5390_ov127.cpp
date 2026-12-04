#include "ov127/code_020a5390_ov127.h"
#include "ov127/code_020a6bd0_ov127.h"
#include "main/code_02009560.h"
#include "main/code_0201fb30.h"

u8 data_ov127_020b88e4;
Unk020b88a4 *data_ov127_020b88ec;
s32 data_ov127_020b88f8;
s32 data_ov127_020b88f4;
s32 data_ov127_020b88f0;
u8 data_ov127_020b88fc[4];
s32 data_ov127_020b88e8;
s32 data_ov127_020b8900;
s32 data_ov127_020b8904[7];

u8 func_ov127_020a5390() {
    s32 v22;
    u8 *v5;
    u32 v7;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u32 v20;
    s32 v21;
    s8 *v6;
    s32 v1;
    s32 v2;
    u32 v4;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v3;
    s32 v11;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v27;
    s32 v28;
    s32 v26;

    v1 = 0;
    v12 = 0;
    v2 = 0;
    v13 = 0;
    v16 = 9999;
    v15 = 0;
    v17 = 0;
    v3 = 0;
    v18 = 2;
    v21 = data_ov127_020b88ec->mUnk_00.mUnk_08;
    v19 = v21;
    v20 = func_0207e344(0x1ff61fe, data_ov127_020b88ec->mUnk_00.mUnk_0c);
    v4 = v20 * 25 / 8000;
    if (data_ov127_020b88f0 == 0) {
        return 0;
    }
    if (v21 > 1024) {
        v19 = 1024;
    }
    v14 = v19;
    v5 = (u8 *) func_0206c788();
    v6 = (s8 *) data_ov127_020b88ec->mUnk_00.mUnk_04;
    v7 = (u32) v5 - (u32) v6;
    if (v7 >= v19 / 8) {
        v9 = v7 - v19 / 8;
        DC_InvalidateRange(v6 + v9, v7);
        for (; v9 < v7; v9++) {
            if (data_ov127_020b88ec->mUnk_00.mUnk_00 == 0) {
                v11 = func_ov127_020a6ca0(func_ov127_020a6cbc((u8) v6[v9]));
            } else {
                v11 = v6[v9];
                if (v11 < 0) {
                    v11 = -v11;
                }
            }
            if (v11 >= 125) {
                v3++;
            }
            if (v11 > v2) {
                v2 = v11;
            }
        }
    } else {
        v9 = v21 - (v19 / 8 - v7);
        DC_InvalidateRange(v6 + v9, v19);
        for (; v9 < v21; v9++) {
            if (data_ov127_020b88ec->mUnk_00.mUnk_00 == 0) {
                v11 = func_ov127_020a6ca0(func_ov127_020a6cd4((u8) v6[v9]));
            } else {
                v11 = v6[v9];
                if (v11 < 0) {
                    v11 = -v11;
                }
            }
            if (v11 >= 125) {
                v3++;
            }
            if (v11 > v2) {
                v2 = v11;
            }
        }
        DC_InvalidateRange(v6, v7);
        for (v9 = 0; v9 < v7; v9++) {
            if (data_ov127_020b88ec->mUnk_00.mUnk_00 == 0) {
                v11 = func_ov127_020a6ca0(func_ov127_020a6cd4((u8) v6[v9]));
            } else {
                v11 = v6[v9];
                if (v11 < 0) {
                    v11 = -v11;
                }
            }
            if (v11 >= 125) {
                v3++;
            }
            if (v11 > v2) {
                v2 = v11;
            }
        }
    }
    for (v24 = 0; v24 < 4; v24++) {
        data_ov127_020b88fc[v24] = 0;
    }
    if (v7 > v19) {
        v10 = v21;
    } else {
        v10 = v21 - (v19 - v7);
    }
    for (; v10 < v21; v10++) {
        if (data_ov127_020b88ec->mUnk_00.mUnk_00 != 0) {
            v11 = v6[v10] + 127;
        } else {
            v11 = func_ov127_020a6cd4((u8) v6[v10]);
        }
        if (v2 > 30) {
            if (v11 > 127 && v13 <= 127) {
                v17++;
                if (v16 == 9999 || v17 < 3) {
                    v1++;
                    v16 = v10;
                } else {
                    v23 = v10 - v16;
                    v1++;
                    if (v23 > v15) {
                        v15 = v23;
                    }
                    if (v23 < v14) {
                        v14 = v23;
                    }
                    v16 = v10;
                    for (v24 = 0; v24 < 4; v24++) {
                        if (v24 == 4) {
                            if (v23 > v24 * v4) {
                                data_ov127_020b88fc[v24]++;
                                v24 = 4;
                            }
                        } else {
                            if (v23 > v24 * v4) {
                                if (v23 <= (v24 + 1) * v4) {
                                    data_ov127_020b88fc[v24]++;
                                    v24 = 4;
                                }
                            }
                        }
                    }
                }
            }
            v13 = v11;
        }
    }
    if (v7 > v19) {
        v10 = v7 - v19;
    } else {
        v10 = 0;
    }
    if (v16 != 9999) {
        v22 = v16 - v21;
    } else {
        v22 = v10;
    }
    for (; v10 < v7; v10++) {
        if (data_ov127_020b88ec->mUnk_00.mUnk_00 != 0) {
            v11 = v6[v10] + 127;
        } else {
            v11 = func_ov127_020a6cd4((u8) v6[v10]);
        }
        if (v2 > 30) {
            if (v11 > 127 && v13 <= 127) {
                v23 = v10 - v22;
                v1++;
                v22 = v10;
                if (v23 > v15) {
                    v15 = v23;
                }
                if (v23 < v14) {
                    v14 = v23;
                }
                for (v24 = 0; v24 < 4; v24++) {
                    if (v24 == 4) {
                        if (v23 > v24 * v4) {
                            data_ov127_020b88fc[v24]++;
                            v24 = 4;
                        }
                    } else {
                        if (v23 > v24 * v4) {
                            if (v23 <= (v24 + 1) * v4) {
                                data_ov127_020b88fc[v24]++;
                                v24 = 4;
                            }
                        }
                    }
                }
            }
            v13 = v11;
        }
    }
    v25 = 1024 / (v19 / 10);
    v26 = v3 * v25 / 10;
    v27 = (v1 << 3) * v25 / 10;
    for (v24 = 0; v24 < 4; v24++) {
        data_ov127_020b88fc[v24] = data_ov127_020b88fc[v24] * v25 / 10;
    }
    v20 = func_0207e344(8000, v20 / 10);
    data_ov127_020b88e8 = v2;
    data_ov127_020b88f8 = v27;
    data_ov127_020b8900 = v26;
    v28 = v15 * v20 / 10;
    data_ov127_020b8904[0] = v28;
    data_ov127_020b88e4 = 0;
    v8 = 0;
    if (v27 > 99) {
        if (data_ov127_020b88ec->mUnk_00.mUnk_00 == 0) {
            func_ov127_020a6ca0(func_ov127_020a6cd4(*v5));
        }
        v12 = v27;
        if (v27 > 1883) {
            v12 = 1883;
        }
        switch (data_ov127_020b6f04[0]) {
            case 2:
                if (v27 >= 100 && v27 < 200) {
                    if (v2 >= 70 && data_ov127_020b88fc[0] <= 9 && data_ov127_020b88fc[0] >= 5 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 3 && data_ov127_020b88fc[2] <= 7 &&
                        data_ov127_020b88fc[2] >= 1 && data_ov127_020b88fc[3] <= 7 && data_ov127_020b88fc[3] >= 1 &&
                        v28 <= 600 && v28 >= 80) {
                        v8 = 1;
                    }
                } else if (v27 >= 200 && v27 < 300) {
                    if (v2 >= 90 && data_ov127_020b88fc[0] <= 32 && data_ov127_020b88fc[0] >= 14 &&
                        data_ov127_020b88fc[1] <= 6 && data_ov127_020b88fc[1] >= 2 && data_ov127_020b88fc[2] <= 5 &&
                        data_ov127_020b88fc[2] >= 1 && data_ov127_020b88fc[3] <= 4 && v28 <= 500 && v28 >= 79) {
                        v8 = 1;
                    }
                } else if (v27 >= 300 && v27 < 400) {
                    if (v2 >= 100 && data_ov127_020b88fc[0] <= 40 && data_ov127_020b88fc[0] >= 24 &&
                        data_ov127_020b88fc[1] <= 19 && data_ov127_020b88fc[1] >= 2 && data_ov127_020b88fc[2] <= 4 &&
                        data_ov127_020b88fc[2] >= 1 && data_ov127_020b88fc[3] <= 2 && v28 <= 400 && v28 >= 65) {
                        v8 = 1;
                    }
                } else if (v27 >= 400 && v27 < 500) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 89 && data_ov127_020b88fc[0] >= 31 &&
                        data_ov127_020b88fc[1] <= 18 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 4 &&
                        data_ov127_020b88fc[3] <= 1 && v28 <= 400 && v28 >= 35 && v26 >= 7) {
                        v8 = 1;
                    }
                } else if (v27 >= 500 && v27 < 600) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 109 && data_ov127_020b88fc[0] >= 41 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 1 &&
                        data_ov127_020b88fc[3] <= 1 && v28 <= 400 && v28 >= 30 && v26 >= 5) {
                        v8 = 1;
                    }
                } else if (v27 >= 600 && v27 < 700) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 130 && data_ov127_020b88fc[0] >= 66 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] == 0 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 400 && v28 >= 30 && v26 >= 6) {
                        v8 = 1;
                    }
                } else if (v27 >= 700 && v27 < 800) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 142 && data_ov127_020b88fc[0] >= 66 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] == 0 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 200 && v28 >= 15 && v26 >= 7) {
                        v8 = 1;
                    }
                } else if (v27 >= 800 && v27 < 900) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 150 && data_ov127_020b88fc[0] >= 76 &&
                        data_ov127_020b88fc[1] <= 9 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] == 0 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 100 && v28 >= 15 && v26 >= 7) {
                        v8 = 1;
                    }
                } else if (v27 >= 900 && v27 < 1100) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 160 && data_ov127_020b88fc[0] >= 90 &&
                        data_ov127_020b88fc[1] <= 7 && data_ov127_020b88fc[2] == 0 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 100 && v28 >= 15 && v26 >= 8) {
                        v8 = 1;
                    }
                } else if (v27 >= 1100 && v27 < 1300) {
                    if (v2 == 127 && data_ov127_020b88fc[0] < 170 && data_ov127_020b88fc[0] >= 120 &&
                        data_ov127_020b88fc[1] <= 4 && data_ov127_020b88fc[2] < 2 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 100 && v28 >= 13 && v26 >= 9) {
                        v8 = 1;
                    }
                } else if (v27 >= 1300 && v27 < 1500) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 190 && data_ov127_020b88fc[0] >= 150 &&
                        data_ov127_020b88fc[1] <= 2 && data_ov127_020b88fc[2] == 0 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 100 && v28 >= 13 && v26 >= 15) {
                        v8 = 1;
                    }
                } else if (v27 >= 1500 && v27 < 1883) {
                    if (v2 == 127 && data_ov127_020b88fc[0] >= 180 && data_ov127_020b88fc[1] <= 2 &&
                        data_ov127_020b88fc[2] == 0 && data_ov127_020b88fc[3] == 0 && v28 <= 100 && v28 >= 9 &&
                        v26 >= 28) {
                        v8 = 1;
                    }
                } else {
                    if (v2 == 127 && data_ov127_020b88fc[1] == 0 && data_ov127_020b88fc[2] == 0 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 100 && v28 >= 5 && v26 >= 28) {
                        v8 = 1;
                    }
                }
                break;
            case 1:
                if (v27 >= 100 && v27 < 200) {
                    if (v2 >= 70 && data_ov127_020b88fc[0] <= 9 && data_ov127_020b88fc[0] >= 1 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 7 &&
                        data_ov127_020b88fc[3] <= 7 && v28 <= 600 && v28 >= 80) {
                        v8 = 1;
                    }
                } else if (v27 >= 200 && v27 < 300) {
                    if (v2 >= 90 && data_ov127_020b88fc[0] <= 32 && data_ov127_020b88fc[0] >= 9 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 2 && data_ov127_020b88fc[2] <= 6 &&
                        data_ov127_020b88fc[2] >= 1 && data_ov127_020b88fc[3] <= 4 && v28 <= 500 && v28 >= 79) {
                        v8 = 1;
                    }
                } else if (v27 >= 300 && v27 < 400) {
                    if (v2 >= 100 && data_ov127_020b88fc[0] <= 40 && data_ov127_020b88fc[0] >= 20 &&
                        data_ov127_020b88fc[1] <= 19 && data_ov127_020b88fc[1] >= 2 && data_ov127_020b88fc[2] <= 5 &&
                        data_ov127_020b88fc[2] >= 1 && data_ov127_020b88fc[3] <= 3 && v28 <= 400 && v28 >= 61) {
                        v8 = 1;
                    }
                } else if (v27 >= 400 && v27 < 500) {
                    if (v2 >= 115 && data_ov127_020b88fc[0] <= 89 && data_ov127_020b88fc[0] >= 22 &&
                        data_ov127_020b88fc[1] <= 18 && data_ov127_020b88fc[1] >= 6 && data_ov127_020b88fc[2] <= 4 &&
                        data_ov127_020b88fc[3] <= 3 && v28 <= 400 && v28 >= 35) {
                        v8 = 1;
                    }
                } else if (v27 >= 500 && v27 < 600) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 109 && data_ov127_020b88fc[0] >= 41 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 4 &&
                        data_ov127_020b88fc[3] <= 1 && v28 <= 400 && v28 >= 30 && v26 >= 1) {
                        v8 = 1;
                    }
                } else if (v27 >= 600 && v27 < 700) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 130 && data_ov127_020b88fc[0] >= 61 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 3 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 400 && v28 >= 30 && v26 >= 6) {
                        v8 = 1;
                    }
                } else if (v27 >= 700 && v27 < 800) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 142 && data_ov127_020b88fc[0] >= 66 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 1 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 200 && v28 >= 15 && v26 >= 7) {
                        v8 = 1;
                    }
                } else if (v27 >= 800 && v27 < 900) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 150 && data_ov127_020b88fc[0] >= 76 &&
                        data_ov127_020b88fc[1] <= 9 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 1 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 125 && v28 >= 15 && v26 >= 7) {
                        v8 = 1;
                    }
                } else if (v27 >= 900 && v27 < 1100) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 160 && data_ov127_020b88fc[0] >= 90 &&
                        data_ov127_020b88fc[1] <= 7 && data_ov127_020b88fc[2] <= 1 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 115 && v28 >= 20 && v26 >= 8) {
                        v8 = 1;
                    }
                } else if (v27 >= 1100 && v27 < 1300) {
                    if (v2 == 127 && data_ov127_020b88fc[0] < 170 && data_ov127_020b88fc[0] >= 120 &&
                        data_ov127_020b88fc[1] <= 4 && data_ov127_020b88fc[2] <= 1 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 100 && v28 >= 32 && v26 >= 9) {
                        v8 = 1;
                    }
                } else if (v27 >= 1300 && v27 < 1500) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 190 && data_ov127_020b88fc[0] >= 150 &&
                        data_ov127_020b88fc[1] <= 2 && data_ov127_020b88fc[2] == 0 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 100 && v28 >= 32 && v26 >= 15) {
                        v8 = 1;
                    }
                } else if (v27 >= 1500 && v27 < 1883) {
                    if (v2 == 127 && data_ov127_020b88fc[0] >= 180 && data_ov127_020b88fc[1] <= 2 &&
                        data_ov127_020b88fc[2] == 0 && data_ov127_020b88fc[3] == 0 && v28 <= 100 && v28 >= 28 &&
                        v26 >= 28) {
                        v8 = 1;
                    }
                } else {
                    if (v2 == 127 && data_ov127_020b88fc[1] == 0 && data_ov127_020b88fc[2] == 0 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 100 && v28 >= 29 && v26 >= 28) {
                        v8 = 1;
                    }
                }
                break;
            case 0:
                v18 = 1;
                if (v27 >= 100 && v27 < 200) {
                    if (v2 >= 30 && data_ov127_020b88fc[0] <= 13 && data_ov127_020b88fc[0] >= 1 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 7 &&
                        data_ov127_020b88fc[3] <= 7 && v28 <= 600 && v28 >= 80) {
                        v8 = v18;
                    }
                } else if (v27 >= 200 && v27 < 300) {
                    if (v2 >= 40 && data_ov127_020b88fc[0] <= 20 && data_ov127_020b88fc[0] >= 6 &&
                        data_ov127_020b88fc[1] <= 17 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 6 &&
                        data_ov127_020b88fc[3] <= 4 && v28 <= 500 && v28 >= 79) {
                        v8 = 1;
                    }
                } else if (v27 >= 300 && v27 < 400) {
                    if (v2 >= 50 && data_ov127_020b88fc[0] <= 40 && data_ov127_020b88fc[0] >= 20 &&
                        data_ov127_020b88fc[1] <= 19 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 5 &&
                        data_ov127_020b88fc[3] <= 3 && v28 <= 400 && v28 >= 61) {
                        v8 = 1;
                    }
                } else if (v27 >= 400 && v27 < 500) {
                    if (v2 >= 80 && data_ov127_020b88fc[0] <= 89 && data_ov127_020b88fc[0] >= 22 &&
                        data_ov127_020b88fc[1] <= 18 && data_ov127_020b88fc[1] >= 6 && data_ov127_020b88fc[2] <= 4 &&
                        data_ov127_020b88fc[3] <= 3 && v28 <= 400 && v28 >= 35) {
                        v8 = 1;
                    }
                } else if (v27 >= 500 && v27 < 600) {
                    if (v2 == 100 && data_ov127_020b88fc[0] <= 109 && data_ov127_020b88fc[0] >= 41 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 4 &&
                        data_ov127_020b88fc[3] <= 1 && v28 <= 400 && v28 >= 30 && v26 >= 1) {
                        v8 = 1;
                    }
                } else if (v27 >= 600 && v27 < 700) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 130 && data_ov127_020b88fc[0] >= 61 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 3 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 400 && v28 >= 30 && v26 >= 6) {
                        v8 = 1;
                    }
                } else if (v27 >= 700 && v27 < 800) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 142 && data_ov127_020b88fc[0] >= 66 &&
                        data_ov127_020b88fc[1] <= 14 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 1 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 200 && v28 >= 15 && v26 >= 7) {
                        v8 = 1;
                    }
                } else if (v27 >= 800 && v27 < 900) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 150 && data_ov127_020b88fc[0] >= 76 &&
                        data_ov127_020b88fc[1] <= 9 && data_ov127_020b88fc[1] >= 1 && data_ov127_020b88fc[2] <= 1 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 125 && v28 >= 15 && v26 >= 7) {
                        v8 = 1;
                    }
                } else if (v27 >= 900 && v27 < 1100) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 160 && data_ov127_020b88fc[0] >= 90 &&
                        data_ov127_020b88fc[1] <= 7 && data_ov127_020b88fc[2] <= 1 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 115 && v28 >= 20 && v26 >= 8) {
                        v8 = 1;
                    }
                } else if (v27 >= 1100 && v27 < 1300) {
                    if (v2 == 127 && data_ov127_020b88fc[0] < 170 && data_ov127_020b88fc[0] >= 120 &&
                        data_ov127_020b88fc[1] <= 4 && data_ov127_020b88fc[2] <= 1 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 100 && v28 >= 32 && v26 >= 9) {
                        v8 = 1;
                    }
                } else if (v27 >= 1300 && v27 < 1500) {
                    if (v2 == 127 && data_ov127_020b88fc[0] <= 190 && data_ov127_020b88fc[0] >= 150 &&
                        data_ov127_020b88fc[1] <= 2 && data_ov127_020b88fc[2] == 0 && data_ov127_020b88fc[3] == 0 &&
                        v28 <= 100 && v28 >= 32 && v26 >= 15) {
                        v8 = 1;
                    }
                } else if (v27 >= 1500 && v27 < 1883) {
                    if (v2 == 127 && data_ov127_020b88fc[0] >= 180 && data_ov127_020b88fc[1] <= 2 &&
                        data_ov127_020b88fc[2] == 0 && data_ov127_020b88fc[3] == 0 && v28 <= 100 && v28 >= 28 &&
                        v26 >= 28) {
                        v8 = 1;
                    }
                } else {
                    if (v2 == 127 && data_ov127_020b88fc[1] == 0 && data_ov127_020b88fc[2] == 0 &&
                        data_ov127_020b88fc[3] == 0 && v28 <= 100 && v28 >= 29 && v26 >= 28) {
                        v8 = 1;
                    }
                }
                break;
        }
    }
    if (v8 == 1) {
        if (data_ov127_020b88f4 >= v18) {
            if (v12 >= 1883) {
                data_ov127_020b88e4 = 255;
            } else {
                data_ov127_020b88e4 = v12 / 7 - 13;
            }
        } else {
            data_ov127_020b88f4++;
        }
    } else {
        data_ov127_020b88f4 = 0;
    }
    return data_ov127_020b88e4;
}
