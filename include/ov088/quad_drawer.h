#pragma once

#include "types.h"

struct NNSG3dRS;
class Process;
class ReactiveObject;
class WNegi;
class TextureHolder;

void LoadObjLiftBlockNsbtx(void);
BOOL TryLocateObjLiftBlockTexture(TextureHolder *holder);
void WriteWNegiNodeRotationZ(NNSG3dRS *nodeCallbackState);
void ResolveWNegiRightSideContact(WNegi *owner, ReactiveObject *reactiveObject);
void ResolveWNegiLeftSideContact(WNegi *owner, ReactiveObject *reactiveObject);
void ResolveWNegiFullWidthSideContact(WNegi *owner, ReactiveObject *reactiveObject);
void ResolveWNegiUndersideContact(WNegi *owner, ReactiveObject *reactiveObject);
void ResolveWNegiTopContact(WNegi *owner, ReactiveObject *reactiveObject);
BOOL LoadWNegiFiles(void);
Process *CreateWNegi(void);
