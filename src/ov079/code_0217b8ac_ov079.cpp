#include "ov079/code_0217b8ac_ov079.h"
#include "ov000/code_02099b6c.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "main/code_0202509c.h"

inline UnkStruct_020391e8::UnkStruct_020391e8() {}

inline UnkStruct_020391e8::~UnkStruct_020391e8() {}

inline UnkStruct_02039208::UnkStruct_02039208() {}

void UnkStruct_0217bac8::func_ov079_0217b8ac() {
    u8 v2 = func_ov000_0209acd4(this, &mUnk_5c);
    UnkStruct_020391e8 v1(data_ov079_0217c134[v2], 0x2000);
    ((UnkStruct_0209a0f4 *) func_02020608(data_02085a7c))->func_v27(&v1);
}

void UnkStruct_0217bac8::func_ov079_0217b910() {
    if (mUnk_e1c != 0) {
        return;
    }
    mUnk_3ee = mUnk_2bd;
    UnkStruct_020986e0::func_ov000_0209d568();
    mUnk_bc = -0x100;
    mUnk_e4 = -0x1000;
    mUnk_d0 = data_ov079_0217c0ec[mUnk_2bd ^ 1];
    func_ov000_020a4658(&mUnk_120);
}

void UnkStruct_0217bac8::func_ov079_0217b968() {
    if (mUnk_d00 == 0) {
        func_ov079_0217b9b4(data_ov079_0217c1a0);
    }
    (this->*mUnk_d00)();
}

BOOL UnkStruct_0217bac8::func_ov079_0217b9b4(Unk0217bac8Fn a) {
    if (mUnk_d00 != a) {
        if (mUnk_d00 != 0) {
            mUnk_e27 = -1;
            (this->*mUnk_d00)();
        }
        mUnk_d00 = a;
        mUnk_e27 = 0;
        (this->*mUnk_d00)();
    }
    return TRUE;
}

BOOL func_ov079_0217ba74() {
    func_02009c64(0x593, 0);
    func_02009c64(0x595, 0);
    func_02009c64(0x592, 0);
    func_02009c64(0x594, 0);
    return TRUE;
}

UnkStruct_0217bac8::~UnkStruct_0217bac8() {}

UnkStruct_0217bac8::UnkStruct_0217bac8() {}

UnkStruct_0217c088 *func_ov079_0217c02c() {
    return new UnkStruct_0217c088;
}

UnkStruct_0217bac8 *func_ov079_0217c05c() {
    return new UnkStruct_0217bac8;
}

UnkStruct_0217c088::~UnkStruct_0217c088() {}
