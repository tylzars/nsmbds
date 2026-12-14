#pragma once

#include "types.h"
#include "main/second_startup_screen.h"

class Process;

struct ProcessKind;
class FixedOrthographicCamera;

// StaffrollScene: loads the staffroll files, creates the StaffrollAndEnd object and advances the sub screen and fade.
class StaffrollScene : public ScreenTransitionProcess {
public:
    StaffrollScene() {}
    virtual ~StaffrollScene() {}
    virtual s32 TryInitOnCreate();
    virtual s32 Release();
    virtual s32 AdvanceOnExecute();
    virtual s32 DrawObject();
    virtual void NotifyEndRequested();

    /* 64 */ u8 pad_64[0x4];
};

#define GLYPH_LINE_STATE_KEPT 2
// GlyphLine: the first and last glyph index and the row of one added line of glyphs.
typedef struct GlyphLine {
    /* 00 */ u8 mFirstGlyphIndex;
    /* 01 */ u8 mLastGlyphIndex;
    /* 02 */ u8 mHomeY;
    /* 03 */ u8 mLevelOffset;
    /* 04 */ u8 mLineState;
    /* 05 */ u8 pad_05[3];
    /* 08 */ s32 mWaveFrames;
} GlyphLine;

// TouchRipple: a ring that grows from a touch point; a glyph inside it is handed a speed at most once, and the glyph
// nearest to the touch point blinks and picks the sound.
class TouchRipple {
public:
    TouchRipple();
    ~TouchRipple();
    s32 ComputeNearestGlyphSoundId();
    s32 GetNearestGlyphIndex(s32 pointX, s32 pointY);
    void CombineGlyphIntoReachedMask(s32 glyphIndex);
    s32 ReachGlyphAndGetSpeed(s32 glyphX, s32 glyphY, s32 glyphIndex, s32 rippleIndex);
    BOOL IsGlyphReached(s32 glyphIndex);
    void StartAtPoint(s32 pointX, s32 pointY);
    BOOL IsActive();
    BOOL IsInactive();
    BOOL IsGlyphBlinkOn(s32 glyphIndex);
    void AdvanceBlinkTimer();
    void AdvanceRadius();
    void CombineLineGlyphsIntoReachedMask(s32 lineIndex);
    void ResetState();

    /* 00 */ s32 mRadius;
    /* 04 */ s32 mRadiusSquared;
    /* 08 */ s32 mGlyphSpeed;
    /* 0c */ s32 mIsActive;
    /* 10 */ s32 mCenterX;
    /* 14 */ s32 mCenterY;
    /* 18 */ s32 mNearestGlyphIndex;
    /* 1c */ s32 mBlinkTimer;
// TouchRipple.mReachedMask: one bit per glyph index, set for glyphs the ring has covered and for every glyph of a
// line record that the glyph code switches off.
    /* 20 */ u32 mReachedMask[4];
};

extern TouchRipple gTouchRipples[4];
extern GlyphLine gGlyphLines[6];
extern u8 gGlyphReachTimers[];
extern u8 gGlyphLineBytes[];
extern s32 gGlyphHomeX[];
extern s32 gGlyphHomeY[];
extern s32 gGlyphOffsetX[];
extern s32 gGlyphOffsetY[];
extern s32 gGlyphRippleOffsetX[];
extern s32 gGlyphRippleOffsetY[];
extern u16 gRippleGlyphAngles[4][0x80];
extern s32 gRippleGlyphSpeeds[4][0x80];
extern s32 gRippleGlyphDisplacements[4][0x80];
extern const s32 gGlyphFirstSoundIds[26];
extern const s32 gGlyphSecondSoundIds[22];
extern const s32 gGlyphThirdSoundIds[7];
extern u32 gStaffrollSceneGroupList[2];
extern u32 gStaffrollSceneSeqList[2];
extern ProcessKind gStaffrollSceneRecord;
extern ProcessKind gFixedOrthographicCameraRecord;

Process *CreateStaffrollScene(void);
Process *CreateFixedOrthographicCamera(void);
void StartSoundAtPoint(s32 pointX, s32 pointY, s32 soundId);
s32 GetInactiveRippleIndex(void);
void CombineLineIntoAllReachedMasks(s32 lineIndex);
void ApplyRipplesToGlyph(s32 glyphIndex);
void AdvanceLineGlyphRipples(s32 lineIndex);
void AdvanceRippleRadii(void);
BOOL IsGlyphBlinkOnInAnyRipple(s32 glyphIndex);
void AdvanceRippleBlinkTimers(void);
void AdvanceTouchRipples(void);
void SetSubBlendFadeRequested(void);
BOOL IsFlyOffStageNonZero(void);
void DrawGlyphsIfStateInRange(void);
void AdvanceSubScreenState(void);
void LoadScreenGraphics(void);
BOOL LoadStaffrollAndEndFiles(void);
void DrawChoicePanelByState(void);
void AdvanceFadeAndSelectionState(void);
void FreeMessageFile(void);
void InitStateAndLoadObjFiles(void);
void StaffrollSceneClearQueuedUploads(void);
void UploadLastQueued(void);
void DrawGlyphs(void);
