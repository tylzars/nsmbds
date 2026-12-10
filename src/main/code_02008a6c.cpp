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
#include "main/code_02006b64.h"

s8 gLookupLoadedArchiveSlot = -1;
char gVsTamaireArchiveName[] = "m20";
char gMenuCommonArchiveName[] = "a08";
char gVsWreckingCrewArchiveName[] = "m22";
char gVsBalloonFightArchiveName[] = "m18";
char gVsFlowerArchiveName[] = "m1A";
char gMgEntryArchiveName[] = "m0A";
char data_0203a36c[] = "m08";
char gDatInitArchiveName[] = "a05";
char gVsEscapeArchiveName[] = "m19";
char gSnowballArchiveName[] = "m14";
char gMenuTitleArchiveName[] = "a09";
char gVsMoguraArchiveName[] = "m1B";
char gTranpuArchiveName[] = "m16";
char data_0203a388[] = "m0C";
char gHanasagaseArchiveName[] = "m05";
char gPachinkoArchiveName[] = "m12";
char data_0203a37c[] = "m0E";
char gDatFortArchiveName[] = "a03";
char gARC0ArchiveName[] = "m00";
char gVsRiversiArchiveName[] = "m1D";
char gVsAmidaArchiveName[] = "m17";
char gArchiveEndName[] = "mff";
char gWreckingCrewArchiveName[] = "m23";
char gDatFieldArchiveName[] = "a02";
char data_0203a340[] = "m04";
char gMgTrampolineArchiveName[] = "m0F";
char gMgvsCommonArchiveName[] = "m10";
char gDat2DArchiveName[] = "a00";
char gPHeyhoArchiveName[] = "m11";
char gJumpArchiveName[] = "m06";
char gCardArchiveName[] = "m02";
char gDatPipeArchiveName[] = "a06";
char gCasinoArchiveName[] = "m03";
char gVsPachinkoArchiveName[] = "m1C";
char gVsStepOnArchiveName[] = "m1F";
char data_0203a370[] = "m21";
char gBomthrowArchiveName[] = "m01";
char gMgFlowerArchiveName[] = "m0B";
char gPazzlePanelArchiveName[] = "m13";
char gMgMenuCommonArchiveName[] = "m0D";
char gMessageCommonArchiveName[] = "a0A";
char data_0203a2f0[] = "a07";
char data_0203a334[] = "m07";
char gDatBasementArchiveName[] = "a01";
char gVsSnowballArchiveName[] = "m1E";
char gSnowwarArchiveName[] = "m15";
char gMgCommonArchiveName[] = "m09";
char gDatIceArchiveName[] = "a04";
char gARC0NarcPath[] = "ARC0.narc";
char gCardNarcPath[] = "card.narc";
char gJumpNarcPath[] = "jump.narc";
char gDat2DNarcPath[] = "Dat_2D.narc";
char gCasinoNarcPath[] = "casino.narc";
char gArchiveEndPath[] = "archive_end";
char gTranpuNarcPath[] = "tranpu.narc";
char gDatIceNarcPath[] = "Dat_Ice.narc";
char gPHeyhoNarcPath[] = "p_heyho.narc";
char gSnowwarNarcPath[] = "snowwar.narc";
char gVsAmidaNarcPath[] = "vs_amida.narc";
char gMgEntryNarcPath[] = "mg_entry.narc";
char data_0203a43c[] = "mg_luigi.narc";
char gDatFortNarcPath[] = "Dat_Fort.narc";
char gDatInitNarcPath[] = "Dat_Init.narc";
char gDatPipeNarcPath[] = "Dat_Pipe.narc";
char gPachinkoNarcPath[] = "pachinko.narc";
char gBomthrowNarcPath[] = "bomthrow.narc";
char gSnowballNarcPath[] = "snowball.narc";
char gMgCommonNarcPath[] = "mg_common.narc";
char gMgFlowerNarcPath[] = "mg_flower.narc";
char gVsEscapeNarcPath[] = "vs_escape.narc";
char data_0203a4dc[] = "mg_teresa.narc";
char gVsFlowerNarcPath[] = "vs_flower.narc";
char gDatFieldNarcPath[] = "Dat_Field.narc";
char gVsMoguraNarcPath[] = "vs_mogura.narc";
char data_0203a51c[] = "Dat_enemy.narc";
char data_0203a52c[] = "vs_teresa.narc";
char gVsStepOnNarcPath[] = "vs_step_on.narc";
char gVsTamaireNarcPath[] = "vs_tamaire.narc";
char gMenuTitleNarcPath[] = "menu_title.narc";
char gVsRiversiNarcPath[] = "vs_riversi.narc";
char gHanasagaseNarcPath[] = "hanasagase.narc";
char gVsPachinkoNarcPath[] = "vs_pachinko.narc";
char gVsSnowballNarcPath[] = "vs_snowball.narc";
char gMgvsCommonNarcPath[] = "mgvs_common.narc";
char gMenuCommonNarcPath[] = "menu_common.narc";
char gDatBasementNarcPath[] = "Dat_Basement.narc";
char gPazzlePanelNarcPath[] = "pazzle_panel.narc";
char data_0203a604[] = "flower_yoshi.narc";
char gWreckingCrewNarcPath[] = "wrecking_crew.narc";
char gMgTrampolineNarcPath[] = "mg_trampoline.narc";
char gMessageCommonNarcPath[] = "message_common.narc";
char data_0203a640[] = "luigi_model_mg.narc";
char data_0203a654[] = "mario_model_mg.narc";
char gMgMenuCommonNarcPath[] = "mg_menu_common.narc";
char gVsWreckingCrewNarcPath[] = "vs_wrecking_crew.narc";
char gVsBalloonFightNarcPath[] = "vs_balloon_fight.narc";
void *(*data_0203a390[2])(FSFile *, s32) = {LoadOpenFileStreamed, LoadOpenFileViaTemporaryBuffer};
ArchiveSlot gArchiveSlots[48] = {
    {NULL, 0, 0xc000, 0xc01c, gDat2DArchiveName, gDat2DNarcPath, NULL},
    {NULL, 0, 0xc100, 0xc10b, gDatBasementArchiveName, gDatBasementNarcPath, NULL},
    {NULL, 0, 0xc200, 0xc20e, gDatFieldArchiveName, gDatFieldNarcPath, NULL},
    {NULL, 0, 0xc300, 0xc30f, gDatFortArchiveName, gDatFortNarcPath, NULL},
    {NULL, 0, 0xc400, 0xc40e, gDatIceArchiveName, gDatIceNarcPath, NULL},
    {NULL, 0, 0xc500, 0xc531, gDatInitArchiveName, gDatInitNarcPath, NULL},
    {NULL, 0, 0xc600, 0xc60e, gDatPipeArchiveName, gDatPipeNarcPath, NULL},
    {NULL, 0, 0xc700, 0xc714, data_0203a2f0, data_0203a51c, NULL},
    {NULL, 0, 0xc800, 0xc80f, gMenuCommonArchiveName, gMenuCommonNarcPath, data_02026ce0},
    {NULL, 0, 0xc900, 0xc92c, gMenuTitleArchiveName, gMenuTitleNarcPath, NULL},
    {NULL, 0, 0xca00, 0xca06, gMessageCommonArchiveName, gMessageCommonNarcPath, data_0203267c},
    {NULL, 0, 0xcb00, 0xcb01, gARC0ArchiveName, gARC0NarcPath, NULL},
    {NULL, 0, 0xcc00, 0xcc0f, gBomthrowArchiveName, gBomthrowNarcPath, NULL},
    {NULL, 0, 0xcd00, 0xcd15, gCardArchiveName, gCardNarcPath, NULL},
    {NULL, 0, 0xce00, 0xce01, gCasinoArchiveName, gCasinoNarcPath, NULL},
    {NULL, 0, 0xcf00, 0xcf06, data_0203a340, data_0203a604, NULL},
    {NULL, 0, 0xd000, 0xd008, gHanasagaseArchiveName, gHanasagaseNarcPath, NULL},
    {NULL, 0, 0xd100, 0xd106, gJumpArchiveName, gJumpNarcPath, NULL},
    {NULL, 0, 0xd200, 0xd210, data_0203a334, data_0203a640, NULL},
    {NULL, 0, 0xd300, 0xd310, data_0203a36c, data_0203a654, NULL},
    {NULL, 0, 0xd400, 0xd406, gMgCommonArchiveName, gMgCommonNarcPath, NULL},
    {NULL, 0, 0xd500, 0xd504, gMgEntryArchiveName, gMgEntryNarcPath, NULL},
    {NULL, 0, 0xd600, 0xd608, gMgFlowerArchiveName, gMgFlowerNarcPath, NULL},
    {NULL, 0, 0xd700, 0xd709, data_0203a388, data_0203a43c, NULL},
    {NULL, 0, 0xd800, 0xd81c, gMgMenuCommonArchiveName, gMgMenuCommonNarcPath, NULL},
    {NULL, 0, 0xd900, 0xd90a, data_0203a37c, data_0203a4dc, NULL},
    {NULL, 0, 0xda00, 0xda06, gMgTrampolineArchiveName, gMgTrampolineNarcPath, NULL},
    {NULL, 0, 0xdb00, 0xdb02, gMgvsCommonArchiveName, gMgvsCommonNarcPath, NULL},
    {NULL, 0, 0xdc00, 0xdc02, gPHeyhoArchiveName, gPHeyhoNarcPath, NULL},
    {NULL, 0, 0xdd00, 0xdd02, gPachinkoArchiveName, gPachinkoNarcPath, NULL},
    {NULL, 0, 0xde00, 0xde08, gPazzlePanelArchiveName, gPazzlePanelNarcPath, NULL},
    {NULL, 0, 0xdf00, 0xdf06, gSnowballArchiveName, gSnowballNarcPath, NULL},
    {NULL, 0, 0xe000, 0xe00c, gSnowwarArchiveName, gSnowwarNarcPath, NULL},
    {NULL, 0, 0xe100, 0xe102, gTranpuArchiveName, gTranpuNarcPath, NULL},
    {NULL, 0, 0xe200, 0xe206, gVsAmidaArchiveName, gVsAmidaNarcPath, NULL},
    {NULL, 0, 0xe300, 0xe30f, gVsBalloonFightArchiveName, gVsBalloonFightNarcPath, NULL},
    {NULL, 0, 0xe400, 0xe40a, gVsEscapeArchiveName, gVsEscapeNarcPath, NULL},
    {NULL, 0, 0xe500, 0xe502, gVsFlowerArchiveName, gVsFlowerNarcPath, NULL},
    {NULL, 0, 0xe600, 0xe609, gVsMoguraArchiveName, gVsMoguraNarcPath, NULL},
    {NULL, 0, 0xe700, 0xe708, gVsPachinkoArchiveName, gVsPachinkoNarcPath, NULL},
    {NULL, 0, 0xe800, 0xe80c, gVsRiversiArchiveName, gVsRiversiNarcPath, NULL},
    {NULL, 0, 0xe900, 0xe906, gVsSnowballArchiveName, gVsSnowballNarcPath, NULL},
    {NULL, 0, 0xea00, 0xea07, gVsStepOnArchiveName, gVsStepOnNarcPath, NULL},
    {NULL, 0, 0xeb00, 0xeb09, gVsTamaireArchiveName, gVsTamaireNarcPath, NULL},
    {NULL, 0, 0xec00, 0xec02, data_0203a370, data_0203a52c, NULL},
    {NULL, 0, 0xed00, 0xed07, gVsWreckingCrewArchiveName, gVsWreckingCrewNarcPath, NULL},
    {NULL, 0, 0xee00, 0xee06, gWreckingCrewArchiveName, gWreckingCrewNarcPath, NULL},
    {NULL, 0, 0xee07, 0xee07, gArchiveEndName, gArchiveEndPath, NULL},
};

void LoadOverlayOrHalt(u32 overlayId) {
    BOOL t;

    if (TryLoadOverlayAndCountReference(overlayId)) {
        return;
    }
    t = SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_INFO_BOOT_TYPE_MULTIBOOT_CHILD;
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

void InitLoadedOverlays(void) {
    u32 i;
    LoadedOverlay *p;

    p = gLoadedOverlays;
    for (i = 0; i < 16; i++, p++) {
        p->mOverlayId = -1;
        p->mAddress = 0;
        p->mSize = 0;
    }
}

u32 GetUncompressedSize(u32 *headerPtr) {
    return *headerPtr >> 8;
}

void InitFileSystem(void) {
    if (ConnectionMB_IsMultiBootChild() != 0) {
        FS_Init(-1);
    } else {
        FS_Init(2);
    }
    gFileSystemArchive = FS_FindArchive((const u8 *) "rom", 3);
    InitLoadedOverlays();
    SetFileLoadCallback();
}

BOOL SetFileIdCount(u16 fileCount) {
    data_02085d00 = fileCount;
    return 1;
}

void RefreshFileIdOffset(s32 fileIndex, s32 tableId) {
    if (fileIndex == 1) {
        data_02085d04 = tableId - 1;
    }
}

u32 ComputeFileTableId(u32 fileId) {
    BOOL t;
    if (fileId & 0xffff0000) {
        t = gLinkSessionKind != 0;
        if (t) {
            fileId >>= 16;
        } else {
            fileId &= 0xffff;
        }
    }
    return (fileId >= 0x8000) ? ((u16) fileId) : ((u16) (data_02085d04 + fileId));
}

u16 GetFileIdByPath(u32 path) {
    FSFileID id;

    ConvertPathToFileIdOrHalt(&id, (const u8 *) path);
    return id.mFileId;
}

void *LoadArchiveFromFile(const char *a, const char *b, Heap *c, s32 d) {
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
    m = AllocFromHeapExWrapper(c, n + 0x70, d);
    p = (u8 *) m + 0x70;
    FlushCacheRangeOrAll(p, n);
    if (s == ReadFileOrHalt(&f, p, s) && ArchiveLoadFromMemory((struct NNSFndArchive *) m, (const u8 *) a, p)) {
        r = m;
    } else {
        FreeToHeapWrapper(c, m);
    }
    FS_CloseFile(&f);
    return r;
}

void UnloadArchiveAndFree(void *a, Heap *b) {
    ArchiveUnload((struct NNSFndArchive *) a);
    FreeToHeapWrapper(b, a);
}

BOOL TryLoadArchiveSlot(u32 slotIndex, s32 alignmentSelector, Heap *heap) {
    ArchiveSlot *slot;
    void *archiveBlock;
    s32 alignment;

    slot = &gArchiveSlots[slotIndex];
    if (heap == 0) {
        heap = gMainHeap;
    }
    if (slot->mMemorySource != 0) {
        slot->mHeap = heap;
        archiveBlock = AllocFromHeapExWrapper(slot->mHeap, 0x70, 16);
        if (ArchiveLoadFromMemory((struct NNSFndArchive *) archiveBlock, (const u8 *) slot->mArchiveName,
                                  slot->mMemorySource)) {
            slot->mArchive = archiveBlock;
        } else {
            FreeToHeapWrapper(slot->mHeap, archiveBlock);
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

BOOL TryLoadArchiveSlotNegativeAlignment(u32 slotIndex, Heap *heap) {
    return TryLoadArchiveSlot(slotIndex, 0, heap);
}

BOOL TryLoadArchiveSlotPositiveAlignment(u32 slotIndex, Heap *heap) {
    return TryLoadArchiveSlot(slotIndex, 1, heap);
}

BOOL TryLoadArchiveSlotList(const s32 *slotList, s32 alignmentSelector, Heap *heap) {
    while (*slotList != '/') {
        if (!TryLoadArchiveSlot(*slotList, alignmentSelector, heap)) {
            return 0;
        }
        slotList++;
    }
    return 1;
}

void UnloadArchiveSlot(u32 slotIndex) {
    ArchiveSlot *slot;

    slot = &gArchiveSlots[slotIndex];
    if (slot->mArchive == 0) {
        return;
    }
    UnloadArchiveAndFree(slot->mArchive, slot->mHeap);
    slot->mArchive = 0;
    slot->mHeap = 0;
}

void UnloadArchiveSlotList(const s32 *slotList) {
    while (*slotList != '/') {
        UnloadArchiveSlot(*slotList);
        slotList++;
    }
}

void UnloadArchiveSlotsLoadedFromFile(void) {
    u32 i;
    ArchiveSlot *slot;
    void *z;

    slot = gArchiveSlots;
    z = 0;
    for (i = 0; i < 48; i++, slot++) {
        if (slot->mMemorySource == 0 && slot->mArchive != 0) {
            UnloadArchiveAndFree(slot->mArchive, slot->mHeap);
            slot->mArchive = z;
        }
    }
}

BOOL TryReloadArchiveSlotList(s32 *a, s32 *b, s32 alignmentSelector, Heap *heap) {
    while (*a != '/' && *b != '/' && *a == *b) {
        a++;
        b++;
    }
    UnloadArchiveSlotList(b);
    return TryLoadArchiveSlotList(a, alignmentSelector, heap);
}

void UnloadLookupLoadedArchive(void) {
    if (gLookupLoadedArchiveSlot < 0) {
        return;
    }
    UnloadArchiveSlot(gLookupLoadedArchiveSlot);
    gLookupLoadedArchiveSlot = -1;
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
                if (TryLoadArchiveSlotNegativeAlignment(i, 0)) {
                    gLookupLoadedArchiveSlot = i;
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
        id = ComputeRomFileId(b);
        r = OpenFileFastOrHalt(a, id);
    } else {
        p = gArchiveSlots;
        for (i = 0; i < 48; i++, p++) {
            if (p->mFirstFileId <= b && b < p->mEndFileId) {
                if (p->mArchive == 0) {
                    if (TryLoadArchiveSlotNegativeAlignment(i, 0)) {
                        gLookupLoadedArchiveSlot = i;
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

FSFileID ComputeRomFileId(u32 fileId) {
    FSFileID id;

    id.mArc = gFileSystemArchive;
    id.mFileId = fileId;
    return id;
}

BOOL DoesStartWithLz77Signature(void *data) {
    return memcmp((const u8 *) data, (const u8 *) "LZ77", 4) == 0;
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
    UnloadLookupLoadedArchive();
    if (n != r) {
        return 0;
    }
    DoesStartWithLz77Signature(b);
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

s32 ReadFileByPathToBuffer(const u8 *path, void *buffer, u32 sizeLimit) {
    FSFileID id;

    ConvertPathToFileIdOrHalt(&id, path);
    return ReadFileIdToBuffer(id, buffer, sizeLimit);
}

void *LoadOpenFileStreamed(FSFile *a, s32 b) {
    void *r;
    Heap *h;
    void *m;
    Heap *g;
    u32 n;
    u32 v1[2];
    s32 s;
    s32 t;
    MIUncompContextLZ ctx;
    s32 z;
    MIUncompContextLZ *c;

    r = 0;
    h = 0;
    g = gMainHeap;
    if (r == 0) {
        h = gCurrentHeap;
    }
    n = a->mProp.w.mUnk_08 - a->mProp.w.mUnk_04;
    if (n < 8) {
        r = AllocFromHeapExWrapper(h, n, 4);
        if (r != 0) {
            ReadFileOrHalt(a, r, n);
        }
    } else if (ReadFileOrHalt(a, v1, 8) != -1) {
        if (v1[0] == 0x37375a4c || v1[0] == 0x4c5a3737) {
            s = v1[1] >> 8;
            r = AllocFromHeapExWrapper(h, s, 4);
            if (r != 0) {
                t = ExchangeHeapBits(g, 0);
                ExchangeHeapBits(g, t & ~HEAP_FLAG_HALT_ON_ZERO_RESULT);
                m = AllocFromHeapExWrapper(g, n - 4, -4);
                if (m != 0) {
                    MI_CpuCopy8(&v1[1], m, 4);
                    DC_StoreAll();
                    DC_FlushAll();
                    if (ReadFileOrHalt(a, (u8 *) m + 4, n - 8) != -1) {
                        MI_UncompressLZ8(m, r);
                    }
                } else {
                    z = GetHeapAllocatableSize(g, -4);
                    m = AllocFromHeapExWrapper(g, z, -4);
                    if (m != 0) {
                        MI_InitUncompContextLZ(&ctx, (u8 *) r, (MICompressionHeader *) &v1[1]);
                        c = &ctx;
                        s32 w;
                        while ((w = ReadFileOrHalt(a, m, z)) != -1 && MI_ReadUncompLZ8(c, m, w) != 0) {
                        }
                    }
                }
                if (m != 0) {
                    FreeToHeapWrapper(g, m);
                }
                ExchangeHeapBits(g, t);
                n = s;
            }
        } else {
            r = AllocFromHeapExWrapper(h, n, 4);
            if (r != 0) {
                MI_CpuCopy8(v1, r, 8);
                ReadFileOrHalt(a, (u8 *) r + 8, n - 8);
            }
        }
    }
    if (a->mError != 0 && r != 0) {
        FreeToHeapWrapper(h, r);
        r = 0;
    }
    FS_CloseFile(a);
    UnloadLookupLoadedArchive();
    if (b != 0) {
        StoreCacheRangeOrAll(r, n);
    }
    return r;
}
