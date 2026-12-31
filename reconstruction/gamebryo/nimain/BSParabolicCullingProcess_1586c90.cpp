// Source exposure: mixed (local pinned-image analysis and community-generated names).
// Code origin: original reconstruction from the contributor-owned image.
// NiPoint3, NiPointer, NiMatrix3, m00, m10, m20: from NiAVObject.h, labelled there
// newCamera, radius, rememberCamera: GUESS(low)
// 0x1586c90 BSParabolicCullingProcess::UpdateLightPlanes
// CI hash: 0x1586c90 ?UpdateLightPlanes@BSParabolicCullingProcess@@QEAAXPEAUNiCamera@@M_N@Z
#include "BSParabolicCullingProcess_1586c90.h"

// Set the light's position and equatorial plane from the camera and reset the active planes.
void BSParabolicCullingProcess::UpdateLightPlanes(NiCamera* newCamera, float radius, bool rememberCamera)
{
    camera = newCamera;
    if (rememberCamera && !lightCamera.pointer)
        lightCamera = newCamera;

    const NiTransform& world = newCamera->world;
    equatorialPlane = NiPlane({world.rotate.m00, world.rotate.m10, world.rotate.m20}, world.translate);
    lightPosition = world.translate;
    lightRadius = radius;
    unk301F8 = radius;
    activePlanes = 0;
}
