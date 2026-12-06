#include "ov086/code_0217db60_ov086.h"
#include "ov010/code_020d9fe4.h"
#include "main/code_02006b64.h"
#include "main/code_02009560.h"
#include "code_01ff9010.h"
#include "code_0204430c.h"
#include "code_02061d7c.h"
#include "ov086/unk_types.h"
#include "ov010/code_02108bec.h"
#include "autoload_2/code_0204c568.h"
#include "autoload_3/data_0208b6e8.h"
#include "autoload_3/data_02085b10.h"
#include "main/code_02025a44.h"
#include "main/code_0201a834.h"
#include "code_0205a340.h"
#include "code_02044cc8.h"

inline UnkStruct_02039208::UnkStruct_02039208() {}

UnkStruct_0201325c *func_ov086_0217e324(void) {
    return new UnkStruct_0217eb74;
}

BOOL LoadKuruma3FilesAndKurumaLiftNsbtx(void) {
    func_02009c64(0x586, 0);
    func_02009c64(0x585, 0);
    LoadFileById(0x588);
    return ResetNextZIndex();
}

s32 UnkStruct_0217eb74::TryCreateModelsOrLocateTex() {
    NNSG3dResFileHeader *v1 = FindSlotFileData(data_ov086_0217eb20[mUnk_621 & 1]);
    if (mUnk_3f4.InitModelRenderObject(v1, 0, 0) == 0) {
        return FALSE;
    }
    return mUnk_484.TryLocateTexById(0x588);
}

void UnkStruct_0217eb74::func_ov086_0217e214(s32 a) {
    s32 v1 = data_ov086_0217eb28[a];
    UnkStruct_020030e8 *v2 = mUnk_4b8;
    UnkStruct_020030e8 *v3 = v2 + 3;
    do {
        v2->SetupFromArgs(this, 0, 0, 0x8000, v1, -v1, 0, 0, 0);
        v2++;
    } while (v2 < v3);
}

void UnkStruct_0217eb74::func_ov086_0217e1e0() {
    UnkStruct_020030e8 *v1 = mUnk_4b8;
    UnkStruct_020030e8 *v2 = v1 + 3;
    do {
        v1->RemoveFromList();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_0217eb74::func_ov086_0217e1a4() {
    UnkStruct_020030e8 *v1 = mUnk_4b8;
    UnkStruct_020030e8 *v2 = v1 + 3;
    do {
        v1->RefreshPointsFromOwner();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_0217eb74::func_ov086_0217e0dc() {
    UnkStruct_020030e8 *v1 = mUnk_4b8;
    UnkStruct_020030e8 *v3 = v1 + 3;
    do {
        UnkStruct_02039208 v2 = mUnk_5c;
        v2.x = v2.x + v1->mUnk_58.mUnk_04;
        v2.y = v2.y + v1->mUnk_58.mUnk_08;
        v2.x = v2.x & -0x1000;
        v2.y = v2.y & -0x1000;
        G3_LoadMtx43(&data_02085b20);
        mUnk_484.DrawQuadsOfLength(&v2, &mUnk_608, mUnk_618, 0);
        v1++;
    } while (v1 < v3);
}

void UnkStruct_0217eb74::func_ov086_0217e054() {
    UnkStruct_020030e8 *v3;
    UnkStruct_020030e8 *v7;
    s16 v1;
    u8 v2;
    v1 = mUnk_61c;
    v2 = mUnk_620;
    v3 = mUnk_4b8;
    v7 = v3 + 3;
    do {
        s32 v4 = (u16) v1 >> 4;
        s32 v5 = data_02080304[v4 * 2 + 1];
        v5 *= v2;
        s32 v6 = data_02080304[v4 * 2];
        v6 *= v2;
        v3->mUnk_58 = UnkStruct_020391e8(v5, v6);
        v3++;
        v1 = v1 + 0x5555;
    } while (v3 < v7);
}

void UnkStruct_0217eb74::func_ov086_0217e020() {
    UnkStruct_020030e8 *v1 = mUnk_4b8;
    UnkStruct_020030e8 *v2 = v1 + 3;
    do {
        v1->AddToList();
        v1++;
    } while (v1 < v2);
}

void UnkStruct_0217eb74::func_ov086_0217df4c() {
    s32 v1 = data_ov000_020cae0c[gCurrentSlot];
    UnkStruct_020030e8 *v2 = mUnk_4b8;
    UnkStruct_020030e8 *v6 = v2 + 3;
    do {
        Unk0201b0e8B *v3 = v2->mUnk_10;
        while (v3 != 0) {
            UnkStruct_021284e8 *v4 = (UnkStruct_021284e8 *) v3->mUnk_04;
            if (v4->mUnk_11c == 1) {
                s32 v5 = 0x1c000;
                if ((v4)->mPower == 3) {
                    v5 = v5 + 0x40000;
                }
                if (v2->mUnk_58.mUnk_08 + mUnk_5c.y < v1 - v5) {
                    v4->TryJumpWithSpeed(0x1000, 0, 0, 1, 0);
                }
            }
            v3 = v3->mUnk_0c;
        }
        v2++;
    } while (v2 < v6);
}

s32 UnkStruct_0217eb74::TryInitOnCreate() {
    u32 v2;
    u32 v1 = mUnk_08;
    v2 = v1 & 1;
    mUnk_621 = (s32) v2 & 1;
    if (func_v13(0x40, data_0208b720) == 0) {
        return FALSE;
    }
    if (UnkStruct_021256bc::TryInitOnCreate() == 0) {
        return FALSE;
    }
    mUnk_484.SetupWithFlipBits(0);
    mUnk_618 = data_ov086_0217eb38[v2 & 1];
    mUnk_608.x = data_ov086_0217eb30[v2 & 1];
    mUnk_608.y = 0x8000;
    mUnk_608.z = 0;
    mUnk_61e = data_ov086_0217eb18[(v1 & 0x1000000) >> 24][(v1 & 0x10000) >> 16];
    mUnk_620 = data_ov086_0217eb14[v2 & 1];
    mUnk_61c = 0;
    func_ov086_0217e214(v2 & 1);
    func_ov086_0217e054();
    func_ov086_0217e020();
    return TRUE;
}

BOOL UnkStruct_0217eb74::AdvanceNormalState() {
    if (RequestEndIfOutOfBounds(0) != 0) {
        return TRUE;
    }
    mUnk_61c = mUnk_61c + mUnk_61e;
    func_ov086_0217df4c();
    func_ov086_0217e054();
    func_ov086_0217e1a4();
    return TRUE;
}

s32 UnkStruct_0217eb74::DrawObject() {
    NNS_G3dGeFlushBuffer();
    func_ov086_0217e0dc();
    {
        UnkStruct_02003080 v1 = *&mUnk_5c;
        v1.z = v1.z - 0x800;
        func_02044814(&data_0208b6e8, v1.x, v1.y, v1.z);
    }
    func_0204485c(&data_0208b6e8, mUnk_61c - 0x4000);
    mUnk_3f4.mUnk_60 = data_0208b6e8;
    static UnkStruct_02039208 v2(0x1000, 0x1000, 0x1000);
    mUnk_3f4.DrawWithScale(&v2);
    return TRUE;
}

s32 UnkStruct_0217eb74::Release() {
    func_ov086_0217e1e0();
    return TRUE;
}

Unk0204c9a4W data_ov086_0217eb60 = {{func_ov086_0217e324, 0xaf, 0xd6}, LoadKuruma3FilesAndKurumaLiftNsbtx};
const u8 data_ov086_0217eb14[4] = {0x28, 0x30, 0, 0};
const s32 data_ov086_0217eb28[2] = {0x14000, 0x1c000};
const u32 data_ov086_0217eb20[2] = {0x586, 0x585};
const s32 data_ov086_0217eb38[2] = {0x20000, 0x30000};
const s16 data_ov086_0217eb18[2][2] = {{0x100, -0x100}, {0x80, -0x80}};
const s32 data_ov086_0217eb30[2] = {-0x10000, -0x18000};
