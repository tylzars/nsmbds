#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "autoload_3/data_02087660.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208b0f4.h"
#include "autoload_3/data_020887e0.h"
#include "autoload_3/data_02087650.h"
#include "autoload_3/data_020876b0.h"
#include "main/code_02025a44.h"
#include "main/code_02010094.h"
#include "main/code_02007f70.h"
#include "code_02044cc8.h"

FileSlot::FileSlot() {
    mReferenceCount = 0;
    mId = 0xffff;
    mUnk_0a = 0;
    mHeap = 0;
    mData = 0;
}

FileSlot::~FileSlot() {
    mId = 0xffff;
    mReferenceCount = 0;
    if (mData != 0) {
        FreeSlotHeapBlock(this);
        mHeap = 0;
        mData = 0;
        mSize = 0;
    }
}

void *FileSlot::func_0200a234(u32 a, u32 b) {
    if (b == 1) {
        mData = LoadCompressedFileToHeap(a);
    } else {
        mData = LoadFileToHeapAndStoreCache(a);
    }
    if (mData != 0) {
        mId = a;
        mUnk_0a = b;
        mHeap = gCurrentHeap;
        mSize = GetHeapBlockSize(gCurrentHeap, (s32) mData);
        DC_StoreRange(mData, mSize);
    }
    return mData;
}

s32 data_02085e0c;
u32 gSlotBufferRemaining;
FileSlot data_02086a30[128];
FileSlot gAlternateFileSlots[128];
u8 *gSlotBufferNext;
