#include "wireless_key_data_sharing.h"
#include "bit_count.h"

// Returns the data of station aid in receiveData, or NULL when the station has no data in it.
u8 *WM_GetSharedDataAddress(WMDataSharingInfo *dsInfo, WMDataSet *receiveData, u32 aid) {
    u32 mask;
    u32 held;
    u32 arrived;

    arrived = receiveData->mArrivedMembers;
    mask = 1 << aid;
    held = receiveData->mAidBitmap;
    if (dsInfo == 0) {
        return 0;
    }
    if (receiveData == 0) {
        return 0;
    }
    if ((held & mask) == 0) {
        return 0;
    }
    if ((arrived & mask) == 0) {
        return 0;
    }
    return WmGetSharedDataAddress(dsInfo, held, receiveData->mData, aid);
}

// Returns the data of station aid in receiveBuf: the data of the stations in aidBitmap that come before it are skipped.
u8 *WmGetSharedDataAddress(WMDataSharingInfo *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid) {
    return receiveBuf + dsInfo->mMemberDataSize * CountSetBits(aidBitmap & ((1 << aid) - 1));
}
