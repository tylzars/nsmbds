#include "model_draw_state_3.h"

// Sets the color of a light.
void NNS_G3dGlbLightColor(u32 lightId, u32 rgb) {
    NNS_G3dGlb.mLightColor[lightId] = rgb | (lightId << 30);
}

// Sets the diffuse and ambient colors.
void NNS_G3dGlbMaterialColorDiffAmb(u32 diffuse, u32 ambient, u32 vtxColor) {
    NNS_G3dGlb.mPrmMatColor0 = diffuse | (ambient << 16) | ((vtxColor != 0) << 15);
}

// Sets the specular and emission colors.
void NNS_G3dGlbMaterialColorSpecEmi(u32 specular, u32 emission, u32 shininess) {
    NNS_G3dGlb.mPrmMatColor1 = specular | (emission << 16) | ((shininess != 0) << 15);
}

// Sets the polygon attributes.
void NNS_G3dGlbPolygonAttr(u32 light, u32 polyMode, u32 cullMode, u32 polygonId, u32 alpha, u32 extra) {
    NNS_G3dGlb.mPrmPolygonAttr =
        (extra | (light | (polyMode << 4) | (cullMode << 6))) | (polygonId << 24) | (alpha << 16);
}
