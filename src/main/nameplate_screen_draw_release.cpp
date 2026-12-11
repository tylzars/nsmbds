#include "main/code_02024f1c.h"
#include "ov130/unk_types.h"
#include "main/nameplate_screen.h"
#include "main/code_02018220.h"
#include "main/code_02023f04.h"

u16 gNextObjectId = 0x181;
u16 gLoadedObjectId = 0x181;
NameplateScreenRecord gNameplateScreenRecord = {CreateNameplateScreen, 0x1470147};

inline EndFadeProcess::~EndFadeProcess() {}

s32 NameplateScreen::DrawObject() {
    s32 i;
    if (mElements != NULL && mHasElements != 0) {
        for (i = 0; i < 4; i++) {
            mElements[i].DrawItem();
        }
    }
    if (mTimer != 0 && mState > 0) {
        mTimer = mTimer - 1;
        if (mTimer == 0) {
            RenderTextToScreenMap(0x98, 0, 0, 1, 0);
        }
    }
    return 1;
}

s32 NameplateScreen::Release() {
    if (mElements != NULL) {
        delete[] mElements;
        mElements = NULL;
    }
    ClearFourWordTable();
    SetNextAndLoadedObjectId181();
    SetCaptureOutputFromLevel(0);
    return 1;
}
