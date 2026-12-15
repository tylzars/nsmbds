#include "ov009/orthographic_camera.h"
#include "ov009/title_menu.h"
#include "main/sound_requests.h"
#include "ov009/s_logo.h"
#include "ov009/s_hana.h"
#include "ov009/title_bird.h"
#include "ov009/title_character.h"
#include "types.h"
#include "main/sub_oam_entries.h"
#include "main/save_blocks.h"
#include "main/code_02016e98.h"
#include "main/second_startup_screen.h"
#include "main/textured_strip.h"
#include "ov009/unk_types.h"
#include "registers.h"
#include "autoload_3/data_02085880.h"
#include "autoload_3/data_02085bc0.h"
#include "autoload_3/data_02085b10.h"
#include "autoload_3/data_02087630.h"
#include "autoload_3/data_0208596c.h"
#include "autoload_3/data_0208b4e8.h"
#include "autoload_3/data_02085a04.h"
#include "autoload_3/data_02087650.h"
#include "autoload_2/process_create_delete.h"
#include "main/display_and_geometry_init.h"
#include "main/code_02013c00.h"
#include "ov000/tile_contact_find.h"
#include "code_02062ac8.h"
#include "code_020580c4.h"
#include "code_01ff9010.h"
#include "ov000/camera_process.h"

static inline Vec3 *func_ov009_020d3a94_inline(Vector *vector) {
    return vector;
}

static inline void NormalizeVector(Vector &v) {
    v.Normalize();
}

static inline void NormalizeAndStoreLightVectorCopy(s32 index, const Vector &v) {
    Vector x(v.x, v.y, v.z);
    NormalizeAndStoreLightVector(index, &x);
}

ProcessKind gOrthographicCameraRecord = {CreateOrthographicCamera, PROCESS_KIND_ORTHOGRAPHIC_CAMERA, 3};

Process *CreateOrthographicCamera(void) {
    return new OrthographicCamera();
}

s32 OrthographicCamera::TryInitOnCreate() {
    gCameraZoom = 0x1000;
    MTX_Identity43_(&gCameraRotationMatrix);
    mCamUp.x = 0;
    mCamUp.y = 0x1000;
    mCamUp.z = 0;
    mRotation.mAngleX = 0;
    mRotation.mAngleY = 0;
    mRotation.mAngleZ = 0;
    Vector lightVector(0, -0x1000, -0x1000);
    NormalizeVector(lightVector);
    for (s32 i = 0; i < 4; i++) {
        NormalizeAndStoreLightVectorCopy(i, lightVector);
        gLightColors[i] = 0x7fff;
    }
    NNS_G3dGlbLightVector(0, lightVector.x, lightVector.y, lightVector.z);
    NNS_G3dGlbLightColor(0, 0x7fff);
    NNS_G3dGlbMaterialColorDiffAmb(0x2954, 0x18c6, 0);
    NNS_G3dGlbMaterialColorSpecEmi(0x20a, 0x38c6, 0);
    NNS_G3dGlbPolygonAttr(0, 0, 2, 0, 0x1c, 0x800);
    gSwapBuffersBit0 = 1;
    gSwapBuffersBit1 = 0;
    s32 alignedViewTop = gViewTop[0] & ~0xfff;
    mCamTarget = Vector(gViewLeft[0] & ~0xfff, -(alignedViewTop + gViewHeight[0]), 0);
    SetOrthoProjection(gViewHeight[0], 0, 0, gViewWidth[0]);
    AdvanceOnExecute();
    return TRUE;
}

s32 OrthographicCamera::DrawObject() {
    NNS_G3dGeFlushBuffer();
    G3i_LookAt_(func_ov009_020d3a94_inline(&mCamPos), func_ov009_020d3a94_inline(&mCamUp),
                func_ov009_020d3a94_inline(&mCamTarget), 1, &mViewMatrix);
    Vec3 *camTarget = func_ov009_020d3a94_inline(&mCamTarget);
    Vec3 *camUp = func_ov009_020d3a94_inline(&mCamUp);
    Vec3 *camPos = func_ov009_020d3a94_inline(&mCamPos);
    NNS_G3dGlb.mCamPos = *camPos;
    NNS_G3dGlb.mCamUp = *camUp;
    NNS_G3dGlb.mCamTarget = *camTarget;
    G3i_LookAt_(camPos, camUp, camTarget, 0, &gCameraMatrix);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xe8;
    return CameraProcess::DrawObject();
}

s32 OrthographicCamera::AdvanceOnExecute() {
    NNS_G3dGeFlushBuffer();
    Vector newCamPos;
    newCamPos.x = 0;
    newCamPos.y = 0;
    newCamPos.z = 0x400000;
    Vector &camTarget = mCamTarget;
    newCamPos.x = newCamPos.x + camTarget.x;
    newCamPos.y = newCamPos.y + camTarget.y;
    newCamPos.z = newCamPos.z + camTarget.z;
    mCamPos.SetComponents(newCamPos.x, newCamPos.y, newCamPos.z);
    return TRUE;
}

void OrthographicCamera::SetOrthoProjection(s32 top, s32 bottom, s32 left, s32 right) {
    G3i_OrthoW_(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 1, NULL);
    G3i_OrthoW_(top, bottom, left, right, 0x1000, 0x800000, 0x80000, 0, &gProjectionMatrix);
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0x50;
}
