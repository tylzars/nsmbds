#include "ov025/obj_wakame.h"
#include "ov025/unk_types.h"
#include "autoload_2/process_create_delete.h"
#include "ov010/code_02108bec.h"
#include "main/code_020119e8.h"
#include "ov000/reactive_object.h"
#include "main/code_02009560.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline Vector::Vector() {}

ProcessKindRecord gObjWakameRecord = {{CreateObjWakame, 0x12d, 0x111}, LoadObjWakameFiles};

Process *CreateObjWakame(void) {
    return new ObjWakame;
}

BOOL LoadObjWakameFiles(void) {
    AcquireHeapFileInActiveSlots(FILE_ENEMY_OBJ_WAKAME_NSBMD, 0);
    AcquireHeapFileInActiveSlots(FILE_ENEMY_OBJ_WAKAME_NSBCA, 0);
    return TRUE;
}

BOOL ObjWakame::TryCreateModelsOrLocateTexture() {
    NNSG3dResFileHeader *modelFileData = FindSlotFileData(FILE_ENEMY_OBJ_WAKAME_NSBMD);
    NNSG3dResFileHeader *animationFileData = FindSlotFileData(FILE_ENEMY_OBJ_WAKAME_NSBCA);
    return mModel.TryInitModelAndAnm(modelFileData, animationFileData, 0, 0, 3) != 0;
}

s32 ObjWakame::TryInitOnCreate() {
    if (TryCreateFittedHeap(0x80, gProcessHeap) == 0) {
        return FALSE;
    }
    mScale.x = 0x2400;
    mScale.y = 0x2400;
    mScale.z = 0x2400;
    mRotationOffset.mX = 0x10000;
    mRotationOffset.mY = 0x10000;
    mDrawOffset.mX = 0;
    mDrawOffset.mY = 0;
    mAlpha = 0xff;
    mIsFogEnabled = 0;
    mPos.z = -0x180000;
    mModel.StartAnimation(0, 0, 0x1000, 0);
    return TRUE;
}

BOOL ObjWakame::AdvanceNormalState() {
    mModel.mFrameIndexCounter.AdvanceFrame();
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

inline ObjWakame::~ObjWakame() {}
