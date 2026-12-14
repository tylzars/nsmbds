#pragma dont_inline on

#include "main/second_startup_screen.h"
#include "main/code_020046d8.h"
#include "ov001/unk_types.h"
#include "main/code_02025f50.h"
#include "registers.h"
#include "autoload_3/bg_scroll_dispcnt_fades_scene_hooks.h"
#include "main/code_02005230.h"
#include "main/code_02005eb0.h"
#include "main/screen_transition.h"
#include "main/code_02010094.h"
#include "code_02063894.h"
#include "code_0206f53c.h"
#include "code_02046644.h"

#pragma explicit_zero_data on
#pragma define_section ZERO_TEXT ".text"                                                                               \
                                 ".bss" abs32 RWX
#pragma section ZERO_TEXT begin

u8 gUnusedZeroTextBlock[0x14] = {0};

#pragma section ZERO_TEXT end
#pragma explicit_zero_data reset

Vector::Vector() {}

Rotation::Rotation() {}

BandPoint::BandPoint() {}

EmptyLinkList::EmptyLinkList() {
    mUnk_00 = 0;
    mLastLink = 0;
}

ObjectIdList::ObjectIdList() {}

inline BandPoint::~BandPoint() {}

inline AngleLine::~AngleLine() {}

inline PlaneVector::~PlaneVector() {}

inline TwoPointLine::~TwoPointLine() {}

inline ScreenTransitionHolder::~ScreenTransitionHolder() {}

inline Vector::~Vector() {}

inline Rotation::~Rotation() {}

// Not called. Its destructor calls make this file hold the copies of these destructors.
void DestroyEach(Rotation *rotation, Vector *vector, ScreenTransitionHolder *holder, TwoPointLine *twoPointLine,
                 PlaneVector *planeVector, AngleLine *angleLine, BandPoint *bandPoint) {
    bandPoint->BandPoint::~BandPoint();
    angleLine->AngleLine::~AngleLine();
    planeVector->PlaneVector::~PlaneVector();
    twoPointLine->TwoPointLine::~TwoPointLine();
    holder->ScreenTransitionHolder::~ScreenTransitionHolder();
    vector->Vector::~Vector();
    rotation->Rotation::~Rotation();
}

int main(void) {
    u32 mainFunctionIndex;
    u32 startupScreenValue;
    u32 fieldAtBit16;

    if (ConnectionMB_IsMultiBootChild() != 0) {
        if (DoesParentGgidMatchAnyInfo() != 0) {
            mainFunctionIndex = 0;
        } else {
            mainFunctionIndex = 1;
        }
        startupScreenValue = 0;
    } else {
        mainFunctionIndex = SYSTEM_WORK_PTR->mUnk_020 & 0xf;
        startupScreenValue = (SYSTEM_WORK_PTR->mUnk_020 & 0xf00) >> 8;
    }
    fieldAtBit16 = (SYSTEM_WORK_PTR->mUnk_020 & 0xf0000) >> 16;
    SetMainFunctionIndex(mainFunctionIndex);
    SetStartupScreenValue(startupScreenValue);
    SetStartupUnreadValue(fieldAtBit16);
    while (1) {
        RunMainFunction();
    }
}
