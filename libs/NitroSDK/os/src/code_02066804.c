#include "code_02066804.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 size);
void MIi_CpuCopy16(const void *srcp, void *destp, s32 size);

// Copies the 6-byte MAC address from the fixed system block into macAddress.
void OS_GetMacAddress(void *macAddress) {
    MI_CpuCopy8(SYSTEM_WORK->mNvramUserInfo.mMacAddress, macAddress, 6);
}

// Fills info from the owner data block in the system area.
void OS_GetOwnerInfo(OwnerInfo *info) {
    NvramUserInfo *source;

    source = &SYSTEM_WORK->mNvramUserInfo;
    info->mLanguage = (u32) (source->mOption << 29) >> 29;
    info->mFavoriteColor = (u32) (source->mFavoriteColor << 28) >> 28;
    info->mBirthdayMonth = source->mBirthdayMonth;
    info->mBirthdayDay = source->mBirthdayDay;
    info->mNickNameLength = source->mNickNameLength;
    info->mCommentLength = source->mCommentLength;
    MIi_CpuCopy16(source->mNickName, info->mNickName, 0x14);
    MIi_CpuCopy16(source->mComment, info->mComment, 0x34);
}
