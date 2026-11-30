#include "ov118/code_0218eef8_ov118.h"
#include "main/code_02006b64.h"
#include "code_01ff9010.h"
#include "code_02061d7c.h"

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_020986e0::~UnkStruct_020986e0() {}

UnkStruct_02190048::~UnkStruct_02190048() {}

BOOL UnkStruct_02190048::func_v3() {
    if (mUnk_12e0 != 0) {
        func_ov118_0218f6a8();
    }
    return TRUE;
}

BOOL UnkStruct_02190048::func_v9() {
    func_01ff9010();
    G3_LoadMtx43(&data_02085b20);
    func_ov118_0218ed5c(&mUnk_3f4, &mUnk_5c, mUnk_b38, mUnk_12dc, mUnk_cd0);
    return TRUE;
}

BOOL UnkStruct_02190048::func_v20() {
    if (func_ov000_0209adb0(0) != 0) {
        return TRUE;
    }
    func_ov118_0218f3b8();
    func_ov118_0218f57c();
    func_ov118_0218f258();
    func_ov118_0218f498();
    func_ov118_0218f6d8();
    func_ov118_0218f220();
    return TRUE;
}

// non-matching: regs: v1 in r3 vs r1 (ldr r3, [r5, #8]); add r1, r5, #1016 and mla r0, ip, r0, r1 vs add r3, r5, #1016
// and mla r0, ip, r0, r3; 9 words differ (first +0x28)
BOOL UnkStruct_02190048::func_ov118_0218f188() {
    mUnk_12e0 = 0;
    mUnk_3b4 = 1;
    mUnk_5c.mUnk_0c = 0xc0000;
    u32 v1 = mUnk_08;
    s32 v2 = (v1 & 0xf) + 1;
    s32 v3 = -(((v1 & 0xf0) >> 4) + 1) << 16;
    mUnk_12ec = v2;
    mUnk_12e0 = &mUnk_3f8[v2];
    mUnk_12e8 = v3 + 0x8000;
    func_ov118_0218eeec(&mUnk_3f4, v3);
    func_ov118_0218f708(v3);
    func_ov118_0218f404();
    func_ov118_0218f438();
    return TRUE;
}

void UnkStruct_02190048::func_ov118_0218f220() {
    UnkStruct_020391e8 *v2 = &mUnk_b38[1];
    Unk0218f098 *v4 = mUnk_12e0;
    Unk0218f098 *v1 = mUnk_3f8;
    do {
        s32 v3 = v1->mUnk_00.mUnk_3c.mUnk_08;
        v1++;
        v2[0].mUnk_08 = v3;
        v2[1].mUnk_08 = v3;
        v2 += 2;
    } while (v1 < v4);
}
