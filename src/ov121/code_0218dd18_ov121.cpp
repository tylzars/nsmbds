#include "ov121/code_0218dd18_ov121.h"
#include "ov000/code_020986e0.h"
#include "autoload_2/code_0204d23c.h"
#include "ov121/unk_types.h"
#include "autoload_2/code_0204c568.h"

inline Vector::Vector() {}

Process *CreateIronBallStarter(void) {
    return new IronBallStarter;
}

s32 IronBallStarter::TryInitOnCreate() {
    mUnk_3f3 = mCreationParam & 0xf;
    mVisible = 0;
    return TRUE;
}

// If the tile at the position has bit 0x10000: sets the start request of the first IronBall with the same group id.
BOOL IronBallStarter::AdvanceNormalState() {
    if (GetTileValueAtFixedPos(mPos.x, mPos.y) & 0x10000) {
        IronBall *ironBall = (IronBall *) FindNextObjectOfKind(PROCESS_KIND_IRON_BALL, NULL);
        while (ironBall != NULL) {
            if (mUnk_3f3 == ironBall->mGroupId) {
                ironBall->mStartRequested = 1;
                RequestEndAndAdjustEntry(0);
                return TRUE;
            }
            ironBall = (IronBall *) FindNextObjectOfKind(PROCESS_KIND_IRON_BALL, ironBall);
        }
    }
    RequestEndIfOutOfBounds(0);
    return TRUE;
}

void IronBallStarter::NotifyEndRequested() {}

s32 IronBallStarter::Release() {
    return TRUE;
}

ProcessKindRecord gIronBallStarterRecord = {{CreateIronBallStarter, 0x68, 0xe1}, 0};
