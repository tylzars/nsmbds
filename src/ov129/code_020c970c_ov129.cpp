#include "ov129/code_020c970c_ov129.h"

void UnkStruct_020c970c::ShowPlayerBanner(s32 playerIndex) {
    if (playerIndex == mBannerPlayer) {
        return;
    }
    mBannerPlayer = playerIndex;
    func_ov127_020996ac(47);
    func_ov127_0209987c(playerIndex + 28, 128, 104, 0, -1, 4);
}

UnkStruct_020c984c::~UnkStruct_020c984c() {}

UnkStruct_020c970c::~UnkStruct_020c970c() {}
