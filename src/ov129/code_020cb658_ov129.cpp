#include "ov129/code_020cb658_ov129.h"

// non-matching: regs, sched: the ldr of data_020887f0's pool word is into r1 and the add r7, r7, #96 for x comes after ldrb r1,
// [r1], not ldr r0 and add r7, r7, #96 before ldrb r1, [r0]; mov r0, sl comes before them, not after; 4 words differ
// (first +0x270)
void UnkStruct_020c970c::func_ov129_020cb658() {
    s32 v2 = mUnk_82c8 / 30 + 1;
    s32 v1 = 0;
    s32 y = 60;
    for (s32 i = 0; i < 4; i++) {
        if ((data_02088854[i] & 2) == 0) {
            continue;
        }
        if (i == data_020887f0) {
            continue;
        }
        s32 x = 48;
        s32 c;
        if ((mUnk_82ac[data_020887f0] == 1 && mUnk_82ac[i] == 0) ||
            (mUnk_82ac[data_020887f0] == 0 && mUnk_82ac[i] == 1)) {
            s32 z = 0;
            if ((mUnk_82ac[data_020887f0] == 1 && func_ov129_020cc260(i) <= 21) ||
                (mUnk_82ac[data_020887f0] == 0 && func_ov129_020cc260(data_020887f0) <= 21)) {
                func_ov129_020b8ef4(48, y, func_ov129_020cc260(data_020887f0), 0, 0, 1, 60);
                func_ov127_02099e54(data_ov129_0211bc44[19], 64, y, 0);
                func_ov127_02099dc8(data_ov129_0211d4f8[i], 80, y, -1, -1);
                func_ov129_020b8ef4(112, y, func_ov129_020cc260(i), 0, 0, 1, 60);
                func_ov127_02099e54(data_ov129_0211bc44[29], 128, y, 0);
                x += 96;
                c = func_ov129_020cc260(data_020887f0) - func_ov129_020cc260(i);
                if (c < 0) {
                    c = -c;
                }
            } else {
                if (func_ov129_020cc260(i) > 21) {
                    func_ov127_02099dc8(data_ov129_0211d4f8[i], 64, y, -1, -1);
                } else {
                    func_ov127_02099dc8(data_ov129_0211d4f8[data_020887f0], 64, y, -1, -1);
                }
                func_ov127_02099dc8(data_ov129_0211d4f8[4], 104, y, -1, -1);
                c = 5;
                x += 96;
            }
            if (c < 10) {
                z += 16;
            }
            func_ov129_020b9194(x, y, -1, -1);
            if (mUnk_82ac[data_020887f0] == 1) {
                func_ov127_02099e54(data_ov129_0211bc44[10], x + 16 + z, y, 0);
            } else {
                func_ov127_02099e54(data_ov129_0211bc44[16], x + 16 + z, y, 0);
            }
            func_ov129_020b8ef4(x + 48, y, c, 0, 0, 1, 0);
            if (mUnk_82ac[data_020887f0] == 1 && func_ov129_020cc260(data_020887f0) == 21) {
                func_ov127_02099e54(data_ov129_0211bc44[23], x + 64, y, 0);
                if (func_ov129_020cc300(data_020887f0)) {
                    func_ov129_020b8ef4(x + 80, y, 3, 0, 0, 1, 0);
                } else {
                    func_ov129_020b8ef4(x + 80, y, 2, 0, 0, 1, 0);
                }
            } else if (mUnk_82ac[i] == 1 && func_ov129_020cc260(i) == 21) {
                func_ov127_02099e54(data_ov129_0211bc44[23], x + 64, y, 0);
                if (func_ov129_020cc300(i)) {
                    func_ov129_020b8ef4(x + 80, y, 3, 0, 0, 1, 0);
                } else {
                    func_ov129_020b8ef4(x + 80, y, 2, 0, 0, 1, 0);
                }
            }
            v1++;
            y += 18;
        }
        if (v1 >= v2) {
            break;
        }
    }
    if (v1 < 2 || v1 >= v2) {
        return;
    }
    func_ov127_02099dc8(data_ov129_0211d50c, 128, y - 10, -1, -1);
    func_ov129_020b9194(144, y + 4, -1, -1);
    s32 d = mUnk_8346;
    void *p = data_ov129_0211bc44[10];
    if (d < 0) {
        d = -d;
        p = data_ov129_0211bc44[16];
    }
    if (d < 10) {
        func_ov127_02099e54(p, 176, y + 4, 0);
    } else {
        func_ov127_02099e54(p, 160, y + 4, 0);
    }
    func_ov129_020b8ef4(192, y + 4, d, 0, -1, 1, 0);
}
