#pragma once

#include "types.h"
#include "autoload_2/process_create_delete.h"
#include "main/file_slot.h"
#include "ov000/code_020b2408.h"

// TileMapViewProcess: the object of kind 0x12f; it adds the create, release, draw and execute steps to TileMapView.
class TileMapViewProcess : public TileMapView {
public:
    TileMapViewProcess() {}
    virtual ~TileMapViewProcess() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();
};

struct TileMapViewProcessRecord {
    /* 00 */ TileMapViewProcess *(*mUnk_00)(void);
    /* 04 */ u32 mUnk_04;
    /* 08 */ BOOL (*mUnk_08)(void);
};

extern u8 gBg1ScreenPaletteIndices[];
extern u8 gSelectionScreenState;
s32 GetRectPaletteIndex(u32 rectId);
void Upload1PGameInSubObjGraphics(void);

class TileMapView;
class Vector;

extern TileMapViewProcessRecord gTileMapViewProcessRecord;
