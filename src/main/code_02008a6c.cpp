#include "main/code_02008a6c.h"
#include "main/code_02007f70.h"
#include "autoload_3/data_02085cfc.h"
#include "main/code_02025a44.h"
#include "main/code_02009560.h"
#include "code_0206a300.h"
#include "code_0206a778.h"
#include "code_020674bc.h"
#include "code_0206f53c.h"
#include "code_02044cc8.h"
#include "code_02046644.h"
#include "code_02066e98.h"
#include "code_02069af8.h"
#include "code_0206a230.h"
#include "code_0206a7a8.h"
#include "code_0207d1b8.h"

s8 data_0203a2cc = -1;
char data_0203a384[] = "m20";
char data_0203a314[] = "a08";
char data_0203a34c[] = "m22";
char data_0203a2fc[] = "m18";
char data_0203a32c[] = "m1A";
char data_0203a374[] = "m0A";
char data_0203a36c[] = "m08";
char data_0203a348[] = "a05";
char data_0203a38c[] = "m19";
char data_0203a33c[] = "m14";
char data_0203a35c[] = "a09";
char data_0203a358[] = "m1B";
char data_0203a338[] = "m16";
char data_0203a388[] = "m0C";
char data_0203a2d4[] = "m05";
char data_0203a368[] = "m12";
char data_0203a37c[] = "m0E";
char data_0203a378[] = "a03";
char data_0203a2ec[] = "m00";
char data_0203a350[] = "m1D";
char data_0203a330[] = "m17";
char data_0203a2f8[] = "mff";
char data_0203a324[] = "m23";
char data_0203a2e0[] = "a02";
char data_0203a340[] = "m04";
char data_0203a300[] = "m0F";
char data_0203a354[] = "m10";
char data_0203a328[] = "a00";
char data_0203a308[] = "m11";
char data_0203a2e4[] = "m06";
char data_0203a30c[] = "m02";
char data_0203a360[] = "a06";
char data_0203a310[] = "m03";
char data_0203a2e8[] = "m1C";
char data_0203a304[] = "m1F";
char data_0203a370[] = "m21";
char data_0203a318[] = "m01";
char data_0203a2d8[] = "m0B";
char data_0203a31c[] = "m13";
char data_0203a380[] = "m0D";
char data_0203a320[] = "a0A";
char data_0203a2f0[] = "a07";
char data_0203a334[] = "m07";
char data_0203a344[] = "a01";
char data_0203a2f4[] = "m1E";
char data_0203a2dc[] = "m15";
char data_0203a2d0[] = "m09";
char data_0203a364[] = "a04";
char data_0203a398[] = "ARC0.narc";
char data_0203a3a4[] = "card.narc";
char data_0203a3b0[] = "jump.narc";
char data_0203a3bc[] = "Dat_2D.narc";
char data_0203a3c8[] = "casino.narc";
char data_0203a3d4[] = "archive_end";
char data_0203a3e0[] = "tranpu.narc";
char data_0203a3ec[] = "Dat_Ice.narc";
char data_0203a3fc[] = "p_heyho.narc";
char data_0203a40c[] = "snowwar.narc";
char data_0203a41c[] = "vs_amida.narc";
char data_0203a42c[] = "mg_entry.narc";
char data_0203a43c[] = "mg_luigi.narc";
char data_0203a44c[] = "Dat_Fort.narc";
char data_0203a45c[] = "Dat_Init.narc";
char data_0203a46c[] = "Dat_Pipe.narc";
char data_0203a47c[] = "pachinko.narc";
char data_0203a48c[] = "bomthrow.narc";
char data_0203a49c[] = "snowball.narc";
char data_0203a4ac[] = "mg_common.narc";
char data_0203a4bc[] = "mg_flower.narc";
char data_0203a4cc[] = "vs_escape.narc";
char data_0203a4dc[] = "mg_teresa.narc";
char data_0203a4ec[] = "vs_flower.narc";
char data_0203a4fc[] = "Dat_Field.narc";
char data_0203a50c[] = "vs_mogura.narc";
char data_0203a51c[] = "Dat_enemy.narc";
char data_0203a52c[] = "vs_teresa.narc";
char data_0203a53c[] = "vs_step_on.narc";
char data_0203a54c[] = "vs_tamaire.narc";
char data_0203a55c[] = "menu_title.narc";
char data_0203a56c[] = "vs_riversi.narc";
char data_0203a57c[] = "hanasagase.narc";
char data_0203a5b4[] = "vs_pachinko.narc";
char data_0203a5c8[] = "vs_snowball.narc";
char data_0203a58c[] = "mgvs_common.narc";
char data_0203a5a0[] = "menu_common.narc";
char data_0203a5dc[] = "Dat_Basement.narc";
char data_0203a5f0[] = "pazzle_panel.narc";
char data_0203a604[] = "flower_yoshi.narc";
char data_0203a618[] = "wrecking_crew.narc";
char data_0203a62c[] = "mg_trampoline.narc";
char data_0203a67c[] = "message_common.narc";
char data_0203a640[] = "luigi_model_mg.narc";
char data_0203a654[] = "mario_model_mg.narc";
char data_0203a668[] = "mg_menu_common.narc";
char data_0203a6a8[] = "vs_wrecking_crew.narc";
char data_0203a690[] = "vs_balloon_fight.narc";
void *(*data_0203a390[2])(FSFile *, s32) = {LoadOpenFileStreamed, LoadOpenFileViaTemporaryBuffer};
ArchiveSlot gArchiveSlots[48] = {
    {NULL, 0, 0xc000, 0xc01c, data_0203a328, data_0203a3bc, NULL},
    {NULL, 0, 0xc100, 0xc10b, data_0203a344, data_0203a5dc, NULL},
    {NULL, 0, 0xc200, 0xc20e, data_0203a2e0, data_0203a4fc, NULL},
    {NULL, 0, 0xc300, 0xc30f, data_0203a378, data_0203a44c, NULL},
    {NULL, 0, 0xc400, 0xc40e, data_0203a364, data_0203a3ec, NULL},
    {NULL, 0, 0xc500, 0xc531, data_0203a348, data_0203a45c, NULL},
    {NULL, 0, 0xc600, 0xc60e, data_0203a360, data_0203a46c, NULL},
    {NULL, 0, 0xc700, 0xc714, data_0203a2f0, data_0203a51c, NULL},
    {NULL, 0, 0xc800, 0xc80f, data_0203a314, data_0203a5a0, data_02026ce0},
    {NULL, 0, 0xc900, 0xc92c, data_0203a35c, data_0203a55c, NULL},
    {NULL, 0, 0xca00, 0xca06, data_0203a320, data_0203a67c, data_0203267c},
    {NULL, 0, 0xcb00, 0xcb01, data_0203a2ec, data_0203a398, NULL},
    {NULL, 0, 0xcc00, 0xcc0f, data_0203a318, data_0203a48c, NULL},
    {NULL, 0, 0xcd00, 0xcd15, data_0203a30c, data_0203a3a4, NULL},
    {NULL, 0, 0xce00, 0xce01, data_0203a310, data_0203a3c8, NULL},
    {NULL, 0, 0xcf00, 0xcf06, data_0203a340, data_0203a604, NULL},
    {NULL, 0, 0xd000, 0xd008, data_0203a2d4, data_0203a57c, NULL},
    {NULL, 0, 0xd100, 0xd106, data_0203a2e4, data_0203a3b0, NULL},
    {NULL, 0, 0xd200, 0xd210, data_0203a334, data_0203a640, NULL},
    {NULL, 0, 0xd300, 0xd310, data_0203a36c, data_0203a654, NULL},
    {NULL, 0, 0xd400, 0xd406, data_0203a2d0, data_0203a4ac, NULL},
    {NULL, 0, 0xd500, 0xd504, data_0203a374, data_0203a42c, NULL},
    {NULL, 0, 0xd600, 0xd608, data_0203a2d8, data_0203a4bc, NULL},
    {NULL, 0, 0xd700, 0xd709, data_0203a388, data_0203a43c, NULL},
    {NULL, 0, 0xd800, 0xd81c, data_0203a380, data_0203a668, NULL},
    {NULL, 0, 0xd900, 0xd90a, data_0203a37c, data_0203a4dc, NULL},
    {NULL, 0, 0xda00, 0xda06, data_0203a300, data_0203a62c, NULL},
    {NULL, 0, 0xdb00, 0xdb02, data_0203a354, data_0203a58c, NULL},
    {NULL, 0, 0xdc00, 0xdc02, data_0203a308, data_0203a3fc, NULL},
    {NULL, 0, 0xdd00, 0xdd02, data_0203a368, data_0203a47c, NULL},
    {NULL, 0, 0xde00, 0xde08, data_0203a31c, data_0203a5f0, NULL},
    {NULL, 0, 0xdf00, 0xdf06, data_0203a33c, data_0203a49c, NULL},
    {NULL, 0, 0xe000, 0xe00c, data_0203a2dc, data_0203a40c, NULL},
    {NULL, 0, 0xe100, 0xe102, data_0203a338, data_0203a3e0, NULL},
    {NULL, 0, 0xe200, 0xe206, data_0203a330, data_0203a41c, NULL},
    {NULL, 0, 0xe300, 0xe30f, data_0203a2fc, data_0203a690, NULL},
    {NULL, 0, 0xe400, 0xe40a, data_0203a38c, data_0203a4cc, NULL},
    {NULL, 0, 0xe500, 0xe502, data_0203a32c, data_0203a4ec, NULL},
    {NULL, 0, 0xe600, 0xe609, data_0203a358, data_0203a50c, NULL},
    {NULL, 0, 0xe700, 0xe708, data_0203a2e8, data_0203a5b4, NULL},
    {NULL, 0, 0xe800, 0xe80c, data_0203a350, data_0203a56c, NULL},
    {NULL, 0, 0xe900, 0xe906, data_0203a2f4, data_0203a5c8, NULL},
    {NULL, 0, 0xea00, 0xea07, data_0203a304, data_0203a53c, NULL},
    {NULL, 0, 0xeb00, 0xeb09, data_0203a384, data_0203a54c, NULL},
    {NULL, 0, 0xec00, 0xec02, data_0203a370, data_0203a52c, NULL},
    {NULL, 0, 0xed00, 0xed07, data_0203a34c, data_0203a6a8, NULL},
    {NULL, 0, 0xee00, 0xee06, data_0203a324, data_0203a618, NULL},
    {NULL, 0, 0xee07, 0xee07, data_0203a2f8, data_0203a3d4, NULL},
};

void LoadOverlayOrHalt(u32 overlayId) {
    BOOL t;

    if (TryLoadOverlayAndCountReference(overlayId)) {
        return;
    }
    t = SYSTEM_WORK->mWmBootBuf.mBootType == 2;
    if (t) {
        OS_ExitThread();
    } else {
        HaltWithRegisters();
    }
}

void DecrementOverlayCountOrHalt(s32 overlayId) {
    LoadedOverlay *foundEntry;
    u32 i;
    LoadedOverlay *entry;

    foundEntry = 0;
    entry = gLoadedOverlays;
    for (i = 0; i < 16; i++, entry++) {
        if (entry->mOverlayId == overlayId) {
            entry->mReferenceCount--;
            foundEntry = entry;
        }
    }
    if (foundEntry == 0) {
        HaltWithRegisters();
    }
}

void func_02009484(void) {
    u32 i;
    LoadedOverlay *p;

    p = gLoadedOverlays;
    for (i = 0; i < 16; i++, p++) {
        p->mOverlayId = -1;
        p->mAddress = 0;
        p->mSize = 0;
    }
}

u32 func_02009478(u32 *a) {
    return *a >> 8;
}

void InitFileSystem(void) {
    if (ConnectionMB_IsMultiBootChild() != 0) {
        FS_Init(-1);
    } else {
        FS_Init(2);
    }
    data_02085d08 = FS_FindArchive((const u8 *) "rom", 3);
    func_02009484();
    func_0200984c();
}

BOOL func_02009410(u16 a) {
    data_02085d00 = a;
    return 1;
}

void func_020093f8(s32 a, s32 b) {
    if (a == 1) {
        data_02085d04 = b - 1;
    }
}

u32 func_02009394(u32 a) {
    BOOL t;
    if (a & 0xffff0000) {
        t = data_02085a84 != 0;
        if (t) {
            a >>= 16;
        } else {
            a &= 0xffff;
        }
    }
    return (a >= 0x8000) ? ((u16) a) : ((u16) (data_02085d04 + a));
}

u16 func_0200936c(u32 a) {
    FSFileID id;

    ConvertPathToFileIdOrHalt(&id, (const u8 *) a);
    return id.mFileId;
}

void *LoadArchiveFromFile(const char *a, const char *b, Unk02044cc8 *c, s32 d) {
    FSFile f;
    void *r;
    void *m;
    void *p;
    u32 s;
    u32 n;

    r = 0;
    FS_InitFile(&f);
    OpenFileOrHalt(&f, (const u8 *) b);
    s = f.mProp.w.mUnk_08 - f.mProp.w.mUnk_04;
    n = (s + 15) & ~15;
    m = func_02044b3c(c, n + 0x70, d);
    p = (u8 *) m + 0x70;
    FlushCacheRangeOrAll(p, n);
    if (s == ReadFileOrHalt(&f, p, s) && ArchiveLoadFromMemory((struct NNSFndArchive *) m, (const u8 *) a, p)) {
        r = m;
    } else {
        func_02044b20(c, m);
    }
    FS_CloseFile(&f);
    return r;
}

void UnloadArchiveAndFree(void *a, Unk02044cc8 *b) {
    ArchiveUnload((struct NNSFndArchive *) a);
    func_02044b20(b, a);
}

BOOL TryLoadArchiveSlot(u32 slotIndex, s32 alignmentSelector, Unk02044cc8 *heap) {
    ArchiveSlot *slot;
    void *archiveBlock;
    s32 alignment;

    slot = &gArchiveSlots[slotIndex];
    if (heap == 0) {
        heap = data_0208b730;
    }
    if (slot->mMemorySource != 0) {
        slot->mHeap = heap;
        archiveBlock = func_02044b3c(slot->mHeap, 0x70, 16);
        if (ArchiveLoadFromMemory((struct NNSFndArchive *) archiveBlock, (const u8 *) slot->mArchiveName,
                                  slot->mMemorySource)) {
            slot->mArchive = archiveBlock;
        } else {
            func_02044b20(slot->mHeap, archiveBlock);
            slot->mHeap = 0;
            return 0;
        }
        return 1;
    }
    if (slot->mArchive == 0) {
        if (alignmentSelector <= 0) {
            alignment = -16;
        } else {
            alignment = 16;
        }
        slot->mHeap = heap;
        FS_ChangeDir((const u8 *) "/ARCHIVE");
        slot->mArchive = LoadArchiveFromFile(slot->mArchiveName, slot->mFilePath, slot->mHeap, alignment);
    }
    return slot->mArchive != 0;
}

BOOL func_02009190(u32 a, Unk02044cc8 *b) {
    return TryLoadArchiveSlot(a, 0, b);
}

BOOL func_0200917c(u32 a, Unk02044cc8 *b) {
    return TryLoadArchiveSlot(a, 1, b);
}

BOOL func_02009134(const s32 *a, s32 b, Unk02044cc8 *c) {
    while (*a != '/') {
        if (!TryLoadArchiveSlot(*a, b, c)) {
            return 0;
        }
        a++;
    }
    return 1;
}

void func_020090f8(u32 a) {
    ArchiveSlot *p;

    p = &gArchiveSlots[a];
    if (p->mArchive == 0) {
        return;
    }
    UnloadArchiveAndFree(p->mArchive, p->mHeap);
    p->mArchive = 0;
    p->mHeap = 0;
}

void func_020090d0(const s32 *a) {
    while (*a != '/') {
        func_020090f8(*a);
        a++;
    }
}

void func_02009084(void) {
    u32 i;
    ArchiveSlot *p;
    void *z;

    p = gArchiveSlots;
    z = 0;
    for (i = 0; i < 48; i++, p++) {
        if (p->mMemorySource == 0 && p->mArchive != 0) {
            UnloadArchiveAndFree(p->mArchive, p->mHeap);
            p->mArchive = z;
        }
    }
}

BOOL func_0200902c(s32 *a, s32 *b, s32 c, Unk02044cc8 *d) {
    while (*a != '/' && *b != '/' && *a == *b) {
        a++;
        b++;
    }
    func_020090d0(b);
    return func_02009134(a, c, d);
}

void func_02008ff4(void) {
    if (data_0203a2cc < 0) {
        return;
    }
    func_020090f8(data_0203a2cc);
    data_0203a2cc = -1;
}

void *FindOrLoadArchiveFile(u32 a) {
    u32 i;
    ArchiveSlot *p;

    if (a < 0x8000) {
        return 0;
    }
    p = gArchiveSlots;
    for (i = 0; i < 48; i++, p++) {
        if (p->mFirstFileId <= a && a < p->mEndFileId) {
            if (p->mArchive == 0) {
                if (func_02009190(i, 0)) {
                    data_0203a2cc = i;
                }
                if (p->mArchive == 0) {
                    HaltWithRegisters();
                    return 0;
                }
            }
            return NNS_FndGetArchiveFileByIndex((struct NNSFndArchive *) p->mArchive, a - p->mFirstFileId);
        }
    }
    HaltWithRegisters();
    return 0;
}

BOOL OpenFileByIdOrHalt(FSFile *a, u32 b) {
    BOOL r;
    u32 i;
    ArchiveSlot *p;
    FSFileID id;

    r = 0;
    FS_InitFile(a);
    if (b < 0x8000) {
        id = func_02008e2c(b);
        r = OpenFileFastOrHalt(a, id);
    } else {
        p = gArchiveSlots;
        for (i = 0; i < 48; i++, p++) {
            if (p->mFirstFileId <= b && b < p->mEndFileId) {
                if (p->mArchive == 0) {
                    if (func_02009190(i, 0)) {
                        data_0203a2cc = i;
                    }
                    if (p->mArchive == 0) {
                        HaltWithRegisters();
                        return 0;
                    }
                }
                r = func_02056a5c(a, (struct NNSFndArchive *) p->mArchive, b - p->mFirstFileId);
                break;
            }
        }
    }
    if (r == 0) {
        HaltWithRegisters();
    }
    return r;
}

FSFileID func_02008e2c(u32 a) {
    FSFileID id;

    id.mArc = data_02085d08;
    id.mFileId = a;
    return id;
}

BOOL func_02008e00(void *a) {
    return memcmp((const u8 *) a, (const u8 *) "LZ77", 4) == 0;
}

s32 ReadOpenFileToBuffer(FSFile *a, void *b, u32 c) {
    u32 n;
    s32 r;

    n = a->mProp.w.mUnk_08 - a->mProp.w.mUnk_04;
    if (n > c) {
        n = c;
    }
    FlushCacheRangeOrAll(b, n);
    r = ReadFileOrHalt(a, b, n);
    FS_CloseFile(a);
    func_02008ff4();
    if (n != r) {
        return 0;
    }
    func_02008e00(b);
    StoreCacheRangeOrAll(b, n);
    return n;
}

s32 ReadFileIdToBuffer(FSFileID a, void *b, u32 c) {
    FSFile f;

    FS_InitFile(&f);
    if (!OpenFileFastOrHalt(&f, a)) {
        HaltWithRegisters();
        return 0;
    }
    return ReadOpenFileToBuffer(&f, b, c);
}

s32 func_02008cd8(const u8 *a, void *b, u32 c) {
    FSFileID id;

    ConvertPathToFileIdOrHalt(&id, a);
    return ReadFileIdToBuffer(id, b, c);
}

void *LoadOpenFileStreamed(FSFile *a, s32 b) {
    void *r;
    Unk02044cc8 *h;
    void *m;
    Unk02044cc8 *g;
    u32 n;
    u32 v1[2];
    s32 s;
    s32 t;
    MIUncompContextLZ ctx;
    s32 z;
    MIUncompContextLZ *c;

    r = 0;
    h = 0;
    g = data_0208b730;
    if (r == 0) {
        h = data_0208b72c;
    }
    n = a->mProp.w.mUnk_08 - a->mProp.w.mUnk_04;
    if (n < 8) {
        r = func_02044b3c(h, n, 4);
        if (r != 0) {
            ReadFileOrHalt(a, r, n);
        }
    } else if (ReadFileOrHalt(a, v1, 8) != -1) {
        if (v1[0] == 0x37375a4c || v1[0] == 0x4c5a3737) {
            s = v1[1] >> 8;
            r = func_02044b3c(h, s, 4);
            if (r != 0) {
                t = func_02044b78(g, 0);
                func_02044b78(g, t & ~0x4000);
                m = func_02044b3c(g, n - 4, -4);
                if (m != 0) {
                    MI_CpuCopy8(&v1[1], m, 4);
                    DC_StoreAll();
                    DC_FlushAll();
                    if (ReadFileOrHalt(a, (u8 *) m + 4, n - 8) != -1) {
                        MI_UncompressLZ8(m, r);
                    }
                } else {
                    z = GetHeapAllocatableSize(g, -4);
                    m = func_02044b3c(g, z, -4);
                    if (m != 0) {
                        MI_InitUncompContextLZ(&ctx, (u8 *) r, (MICompressionHeader *) &v1[1]);
                        c = &ctx;
                        s32 w;
                        while ((w = ReadFileOrHalt(a, m, z)) != -1 && MI_ReadUncompLZ8(c, m, w) != 0) {
                        }
                    }
                }
                if (m != 0) {
                    func_02044b20(g, m);
                }
                func_02044b78(g, t);
                n = s;
            }
        } else {
            r = func_02044b3c(h, n, 4);
            if (r != 0) {
                MI_CpuCopy8(v1, r, 8);
                ReadFileOrHalt(a, (u8 *) r + 8, n - 8);
            }
        }
    }
    if (a->mError != 0 && r != 0) {
        func_02044b20(h, r);
        r = 0;
    }
    FS_CloseFile(a);
    func_02008ff4();
    if (b != 0) {
        StoreCacheRangeOrAll(r, n);
    }
    return r;
}
