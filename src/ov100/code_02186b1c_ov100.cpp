#include "ov100/code_02186b1c_ov100.h"
#include "autoload_2/code_0204c568.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "main/code_02003bf8.h"
#include "main/code_02005230.h"
#include "main/code_02009560.h"
#include "main/code_02013c00.h"
#include "code_0204430c.h"
#include "ov100/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

Process *func_ov100_02186d5c(void) {
    return new RectLift();
}

BOOL LoadRectLiftNsbmd(void) {
    func_02009c64(FILE_ENEMY_RECT_LIFT_NSBMD, 0);
    return TRUE;
}

s32 RectLift::TryCreateModelsOrLocateTexture() {
    return mRectLiftNsbmd.InitModelRenderObject(FindSlotFileData(FILE_ENEMY_RECT_LIFT_NSBMD), 0, 0) != 0;
}

s32 RectLift::TryInitOnCreate() {
    ClearLinesPointer();
    if (TryCreateFittedHeap(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (Lift::TryInitOnCreate() == 0) {
        return FALSE;
    }
    SetupFromTable(&data_ov100_02188e68, mUnk_534);
    return TRUE;
}

s32 RectLift::DrawObject() {
    if (mScaleState != 0) {
        func_02044814(&data_0208b6e8, mPos.x, mPos.y, mPos.z);
        func_0204485c(&data_0208b6e8, mRotation.mAngleZ);
        mRectLiftNsbmd.mDrawMatrix = data_0208b6e8;
        mRectLiftNsbmd.DrawWithScale(&mScale);
    }
    return TRUE;
}

const StopTable data_ov100_02188e68 = {data_ov100_02188e70, 4};
const StopRecord data_ov100_02188e70[4] = {{0x10000, 0x20000, -0x20000, 0},
                                           {0x20000, 0x10000, -0x10000, 0x4000},
                                           {0x10000, 0x20000, -0x20000, 0x8000},
                                           {0x20000, 0x10000, -0x10000, 0xc000}};
ProcessKindRecord data_ov100_021892d8 = {{func_ov100_02186d5c, 0xb3, 0xda}, LoadRectLiftNsbmd};
