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

u8 sVtableOrderBlock[0x14] = {0};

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

BandPoint::~BandPoint() {}

AngleLine::~AngleLine() {}

PlaneVector::~PlaneVector() {}

TwoPointLine::~TwoPointLine() {}

ScreenTransitionHolder::~ScreenTransitionHolder() {}

Vector::~Vector() {}

Rotation::~Rotation() {}

int main(void) {
    u32 mainFunctionIndex;
    u32 b;
    u32 c;

    if (ConnectionMB_IsMultiBootChild() != 0) {
        if (DoesParentGgidMatchAnyInfo() != 0) {
            mainFunctionIndex = 0;
        } else {
            mainFunctionIndex = 1;
        }
        b = 0;
    } else {
        mainFunctionIndex = SYSTEM_WORK_PTR->mUnk_020 & 0xf;
        b = (SYSTEM_WORK_PTR->mUnk_020 & 0xf00) >> 8;
    }
    c = (SYSTEM_WORK_PTR->mUnk_020 & 0xf0000) >> 16;
    SetMainFunctionIndex(mainFunctionIndex);
    SetStartupScreenValue(b);
    SetStartupUnreadValue(c);
    while (1) {
        RunMainFunction();
    }
}
