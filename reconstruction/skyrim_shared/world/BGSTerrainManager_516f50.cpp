// Source exposure: mixed (community headers and bodies; sibling sources only through the included header; merged units named below; the pinned image listing).
// Code origin: drafted from the pinned image listing; the two operators of NiPoint2 in the header follow the cited community bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x516f50 BGSTerrainManager::Function516f50
#include "BGSTerrainManager_516f50.h"

#include <math.h>

// Works out the four corners of the land that the camera looks at, as seen from above: two at the near end of the view and
// two at the far end, each half the width of the view to the side of the line of sight.
void BGSTerrainManager::Function516f50(NiCamera* a_camera)
{
    constexpr float kDegreesToHalfRadians = 0.00872664619f;

    const float nearDistance = a_camera->viewFrustum.fNear;
    const float farDistance = a_camera->viewFrustum.fFar;
    const float slope = tanf(g_worldSceneGraph3230740->cameraFOV * kDegreesToHalfRadians);
    const float nearWidth = slope * nearDistance;
    const float farWidth = slope * farDistance;

    const NiPoint2 position(a_camera->world.translate.x, a_camera->world.translate.y);
    const NiPoint2 ahead(a_camera->world.rotate.entry[0][0], a_camera->world.rotate.entry[1][0]);
    const NiPoint2 side(a_camera->world.rotate.entry[0][2], a_camera->world.rotate.entry[1][2]);
    const NiPoint2 nearCenter = position + ahead * nearDistance;
    const NiPoint2 farCenter = position + ahead * farDistance;

    viewCorners[0] = nearCenter + side * nearWidth;
    viewCorners[2] = nearCenter + side * -nearWidth;
    viewCorners[3] = farCenter + side * farWidth;
    viewCorners[1] = farCenter + side * -farWidth;
}
