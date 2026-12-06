#include "ov070/code_02176f60_ov070.h"
#include "ov070/code_021759a0_ov070.h"
#include "main/code_020119e8.h"
#include "ov000/code_020986e0.h"
#include "ov000/code_020a3e04.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_2/code_0204d23c.h"
#include "code_01ffcedc.h"
#include "code_01ffef50.h"
#include "code_0204430c.h"
#include "main/code_02005230.h"
#include "main/code_02003bf8.h"
#include "main/code_02009560.h"
#include "main/code_0200a234.h"
#include "main/code_02022a50.h"
#include "ov070/unk_types.h"
#include "ov011/code_0212b160.h"
#include "ov010/code_02108bec.h"
#include "autoload_3/data_0208b6e8.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

static inline BOOL func_ov070_0217707c_inline(UnkStruct_020986e0 *a) {
    UnkStruct_021284e8 *p = (UnkStruct_021284e8 *) a;
    return p->mUnk_79c != 0 || p->mUnk_7c1 != 0;
}

UnkStruct_0201325c *func_ov070_02177400(void) {
    return new KeronpaBody;
}

BOOL LoadKeronpaBodyFiles(void) {
    func_02009c64(0x56d, 0);
    func_02009c64(0x56e, 0);
    return TRUE;
}

s32 KeronpaBody::TryCreateModelsOrLocateTex() {
    if (mKeronpaBodyNsbmd.InitModelRenderObject(FindSlotFileData(0x56d), 0, 0) == 0) {
        return FALSE;
    }
    if (((UnkStruct_02018c3c *) &mKeronpaBodyNsbtp)
            ->InitAnmObj(&mKeronpaBodyNsbmd.mUnk_04, FindSlotFileData(0x56e), 0, mKeronpaBodyNsbmd.mUnk_5c) == 0) {
        return FALSE;
    }
    *mKeronpaBodyNsbtp.mUnk_14 = 0;
    return TRUE;
}

void KeronpaBody::func_ov070_02177314() {
    CreateEmitterAt(0xac, &mUnk_5c);
    CreateEmitterAt(0xad, &mUnk_5c);
    RequestEnd();
}

s32 KeronpaBody::TryInitOnCreate() {
    if (func_v13(0x60, data_0208b720) == 0) {
        return FALSE;
    }
    mUnk_36c.mUnk_04 = 0x10;
    mUnk_36c.mUnk_08 = 0x10;
    mUnk_384.mUnk_04 = 0;
    mUnk_384.mUnk_08 = 0;
    mUnk_378.mUnk_04 = 0x10;
    mUnk_378.mUnk_08 = 0x10;
    mUnk_2c6 = 0x230;
    mUnk_2c8 = 0;
    mScale.x = 0x1000;
    mScale.y = 0x1000;
    mScale.z = 0x1000;
    mUnk_4a4 = 0x3000;
    func_ov070_02177108(0);
    mUnk_cc.x = 0;
    mUnk_cc.y = 0;
    mUnk_cc.z = 0;
    mUnk_dc.x = 0;
    mUnk_dc.y = 0;
    mUnk_dc.z = 0;
    mUnk_bc = 0;
    mUnk_120.func_ov000_020a47a0(this, &data_ov070_02177460, 0);
    mUnk_120.func_ov000_020a46bc();
    mUnk_4ac = 0;
    return TRUE;
}

BOOL KeronpaBody::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    s32 v1 = mUnk_4a4 - 0x200;
    if (v1 < 0x1000) {
        v1 = 0x1000;
    }
    mUnk_4a4 = v1;
    s32 v2 = MUL_FIXED12_ROUNDED(v1, mUnk_4a8);
    s32 v3 = MUL_FIXED12_ROUNDED(v1, mUnk_4aa);
    mUnk_cc.x = v2;
    mUnk_cc.y = v3;
    mUnk_dc.x = v2;
    mUnk_dc.y = v3;
    func_ov000_020a0a70();
    mUnk_4ac = mUnk_4ac + 1;
    *mKeronpaBodyNsbtp.mUnk_14 = (mUnk_4ac & 7) << 12;
    return TRUE;
}

s32 KeronpaBody::DrawObject() {
    func_02044814(&data_0208b6e8, mUnk_5c.x, mUnk_5c.y, mUnk_5c.z);
    mKeronpaBodyNsbmd.mUnk_60 = data_0208b6e8;
    mKeronpaBodyNsbmd.DrawWithScale(&mScale);
    return TRUE;
}

void KeronpaBody::func_ov070_02177108(s32 a) {
    s32 v1 = a >> 4;
    mUnk_4a8 = data_02080304[v1 * 2 + 1];
    mUnk_4aa = data_02080304[v1 * 2];
}

void KeronpaBody::ResolveContactWithPlayer(UnkStruct_020a4820 *a, UnkStruct_020986e0 *b) {
    if (func_ov070_0217707c_inline(b)) {
        return;
    }
    if (GetBlueShellSlideKind(b) == 1) {
        func_ov070_02177314();
        return;
    }
    b->func_v25(this, 0, 0x4000, 0);
}

void KeronpaBody::ReactToPlayerAttack() {
    func_ov070_02177314();
}

void KeronpaBody::ReactToBlueShellSlide() {
    func_ov070_02177314();
}

void KeronpaBody::ReactToPowerThreeContact() {
    func_ov070_02177314();
}

Unk0204c9a4W data_ov070_02177740 = {{func_ov070_02177400, 0x6d, 0x7d}, LoadKeronpaBodyFiles};
const Unk020a47a0 data_ov070_02177460 = {0, 0, 0x4000, 0x4000, 4, 0, 1, 0, 0, func_ov000_02098c78};
