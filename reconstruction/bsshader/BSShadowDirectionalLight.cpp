// Source exposure: mixed (pinned image, community headers, sibling reconstruction and CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSShadowDirectionalLight, UpdateCamera, GetPassExtraParam, GetIsFrustumOrDirectionalLight, GetIsDirectionalLight, GetNeedsClipPlanes: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: reconstruction from the pinned image, combining the existing BSShadowDirectionalLight functions with the sibling's cascade structure.
// Adapted bodies: UpdateCamera follows BSShadowDirectionalLight::UpdateCamerasI in the sibling file below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1428cacc0.cpp:748
// UpdateCamerasI: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BuildCascadeCameraCullingPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateSunDirectionBlend, ShadowArray: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x157ed10 BSShadowDirectionalLight::GetPassExtraParam
// 0x157f080 BSShadowDirectionalLight::UpdateCamera
// 0x1581730 BSShadowDirectionalLight::UpdateSunDirectionBlend
// 0x1581a80 BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes
// 0x1581e30 ShadowArray::~ShadowArray
// 0x1582010 BSShadowDirectionalLight::GetIsFrustumOrDirectionalLight
// 0x1582020 BSShadowDirectionalLight::GetIsDirectionalLight
// 0x1582030 BSShadowDirectionalLight::GetNeedsClipPlanes
// CI hash: 0x157ed10 ?GetPassExtraParam@BSShadowDirectionalLight@@UEAAII@Z
// CI hash: 0x157f080 ?UpdateCamera@BSShadowDirectionalLight@@QEAA_NPEBVNiCamera@@@Z
// CI hash: 0x1581730 ?UpdateSunDirectionBlend@BSShadowDirectionalLight@@QEAAXPEAUNiPoint3@@H@Z
// CI hash: 0x1581a80 ?BuildCascadeCameraCullingPlanes@BSShadowDirectionalLight@@QEAAXAEAUNiFrustumPlanes@@PEBUNiPoint3@@PEBIIAEBU3@3I@Z
// CI hash: 0x1581e30 ??1ShadowArray@@QEAA@XZ
// CI hash: 0x1582010 ?GetIsFrustumOrDirectionalLight@BSShadowDirectionalLight@@UEAA_NXZ
// CI hash: 0x1582020 ?GetIsDirectionalLight@BSShadowDirectionalLight@@UEAA_NXZ
// CI hash: 0x1582030 ?GetNeedsClipPlanes@BSShadowDirectionalLight@@UEAA_NXZ
#include "BSShadowDirectionalLight.h"

// Project the view frustum and fit a light camera to each shadow cascade.
bool BSShadowDirectionalLight::UpdateCamera(const NiCamera* a_camera)
{
    if (GetLight()->HasFlag(NiAVObject::kHidden)) {
        return true;
    }

    const NiFrustum frustum = a_camera->GetViewFrustum();
    const float nearDistance = frustum.fNear;
    const float farDistance = Min(frustum.fFar, g_maxShadowDistance);
    const NiTransform cameraWorld = a_camera->GetWorldTransform();
    NiPoint3 viewDirection;
    GetColumn(cameraWorld.rotate, 0, viewDirection);
    NiPoint3 viewUp;
    GetColumn(cameraWorld.rotate, 1, viewUp);
    NiPoint3 viewRight;
    GetColumn(cameraWorld.rotate, 2, viewRight);
    if (!frustum.bOrtho) {
        const float top = frustum.fTop;
        const float side = frustum.fRight;
        viewUp *= top;
        viewRight *= side;
    }

    const NiMatrix3 lightRotate = GetLight()->world.rotate;
    NiPoint3 sunDirection;
    GetColumn(lightRotate, 0, sunDirection);
    sunVector.Unitize();

    const float moved = (a_camera->GetWorldLocation() - a_camera->previousWorld.translate).Length();
    const std::int32_t previousMode = sunUpdateMode;
    sunUpdateMode = moved > 0.01f;
    if (static_cast<bool>(bDisableShadowJumps)) {
        const bool expired = sunUpdate > 1.0f;
        if (expired || sunUpdateMode == 1) {
            sunDirection.Unitize();
            sunVector = sunDirection;
            sunUpdate = 0.0f;
        } else {
            sunUpdate += g_realDeltaTime / Max(static_cast<float>(fSunStaticTimeUpdateScale), 0.000001f);
            sunDirection = sunVector;
        }
    } else {
        UpdateSunDirectionBlend(&sunDirection, previousMode);
    }

    const NiPoint3 lightRight = -g_unitY.UnitCross(sunDirection);
    const NiPoint3 lightUp = -sunDirection.UnitCross(lightRight);
    NiMatrix3 lightView;
    lightView.SetCol(0, sunDirection);
    lightView.SetCol(1, lightUp);
    lightView.SetCol(2, lightRight);

    struct ScreenPoint
    {
        float x = 0.0f;
        float y = 0.0f;
        float z = 0.0f;
    };
    ScreenPoint projected[8];

    NiPoint3 corners[8];
    float startDistance = nearDistance;
    corners[0] = viewRight * farDistance + viewUp * farDistance + viewDirection * farDistance;
    corners[1] = -viewRight * farDistance + viewUp * farDistance + viewDirection * farDistance;
    corners[2] = viewRight * farDistance - viewUp * farDistance + viewDirection * farDistance;
    corners[3] = -viewRight * farDistance - viewUp * farDistance + viewDirection * farDistance;
    corners[4] = viewRight * frustum.fNear + viewUp * frustum.fNear + viewDirection * frustum.fNear;
    corners[5] = -viewRight * frustum.fNear + viewUp * frustum.fNear + viewDirection * frustum.fNear;
    corners[6] = viewRight * frustum.fNear - viewUp * frustum.fNear + viewDirection * frustum.fNear;
    corners[7] = -viewRight * frustum.fNear - viewUp * frustum.fNear + viewDirection * frustum.fNear;

    const NiPoint3 cameraPosition = a_camera->GetWorldTranslate();
    fullFrustumCamera->SetTranslate(cameraPosition - sunDirection * 15000.0f);
    fullFrustumCamera->SetRotate(lightView);
    const NiFrustum fullFrustum(0.0f, 1.0f, 1.0f, 0.0f, 10.0f, 15000.0f, true);
    fullFrustumCamera->SetViewFrustum(fullFrustum);
    NiRect<float> fullPort;
    fullPort.left = fullPort.bottom = 0.0f;
    fullPort.right = fullPort.top = 1.0f;
    fullFrustumCamera->SetPort(fullPort);
    NiUpdateData fullUpdate;
    fullFrustumCamera->Update(fullUpdate);

    // NOTE: original leaves farthest uninitialized before the full-frustum loop.
    std::uint32_t farthest;
    float minimum[3];
    NiPoint3 fullMaximum;
    float maximum[3];
    ScrapHeap* fullHeap = MemoryManager::Instance().GetThreadScrapHeap(0);
    Point2* fullPoints = fullHeap->AllocateArray<Point2>(8);
    // NOTE: original tracks all three screen-space maxima across the full-frustum corners
    // even though only the farthest z-index is used (same structure as sibling UpdateCamerasI, R36).
    fullMaximum[0] = -FLT_MAX;
    fullMaximum[1] = -FLT_MAX;
    fullMaximum[2] = -FLT_MAX;
    std::uint32_t i;
    for (i = 0; i < 8; ++i) {
        const NiPoint3 corner = cameraPosition + corners[i];
        NiPoint3 screen = g_zeroPoint;
        fullFrustumCamera->WorldPtToScreenPt3(corner, screen.x, screen.y, screen.z, 0.00001f);
        fullPoints[i].x = static_cast<std::int32_t>(Ceil(screen.x));
        fullPoints[i].y = static_cast<std::int32_t>(Ceil(screen.y));
        if (screen.x > fullMaximum[0]) {
            fullMaximum[0] = screen.x;
        }
        if (screen.y > fullMaximum[1]) {
            fullMaximum[1] = screen.y;
        }
        if (screen.z > fullMaximum[2]) {
            farthest = i;
            fullMaximum[2] = screen.z;
        }
    }
    std::uint32_t* hull = fullHeap->AllocateArray<std::uint32_t>(8);
    std::uint32_t hullCount = 0;
    GenerateConvexHull2D(fullHeap, 8, fullPoints, hullCount, hull);
    NiFrustumPlanes fullPlanes;
    BuildCascadeCameraCullingPlanes(fullPlanes, corners, hull, hullCount, sunDirection, cameraPosition, farthest);
    for (i = 0; i < fullFrustumCullingProcessArray.GetSize(); ++i) {
        fullFrustumCullingProcessArray[i]->SetCustomCullPlanes(fullPlanes);
        fullFrustumCullingProcessArray[i]->doCustomCullPlanes = true;
    }
    fullHeap->DeallocateArray(fullPoints);
    fullHeap->DeallocateArray(hull);

    // Blend uniform and logarithmic split distances for each shadow map.
    const std::uint32_t resolution = g_shadowMapResolution;
    float splits[3];
    splits[0] = Min(Max(static_cast<float>(fFirstSliceDistance), 500.0f), static_cast<float>(fShadowDistance) / shadowMapCount) / static_cast<float>(fShadowDistance);
    for (i = 1; i < shadowMapCount; ++i) {
        splits[i] = (1.0f - splits[0]) * i / (shadowMapCount - 1) + splits[0];
    }

    for (i = 0; i < shadowMapCount; ++i) {
        const float logarithmic = nearDistance * powf(farDistance / nearDistance, splits[i]);
        const float uniform = nearDistance + (farDistance - nearDistance) * splits[i];
        startSplitDistances[i] = startDistance;
        endSplitDistances[i] = (logarithmic + uniform) * 0.5f + static_cast<float>(fSplitOverlap);

        if (!shadowMapDataList[i].camera) {
            MemoryContextScope scope(0x1D);
            shadowMapDataList[i].camera = new NiCamera();
        }
        NiUpdateData update;
        shadowMapDataList[i].camera->SetRotate(lightView);
        shadowMapDataList[i].camera->UpdateWorldData(&update);

        NiPoint3 cascadeDirection;
        NiPoint3 cascadeRight;
        NiPoint3 cascadeUp;
        GetColumn(shadowMapDataList[i].camera->world.rotate, 2, cascadeRight);
        GetColumn(shadowMapDataList[i].camera->world.rotate, 1, cascadeUp);
        GetColumn(shadowMapDataList[i].camera->world.rotate, 0, cascadeDirection);
        sunDirection = cascadeDirection;

        shadowMapDataList[i].clipPlanes.cullingPlanes[0] = NiPlane(viewDirection, a_camera->GetWorldTranslate() + startSplitDistances[i] * viewDirection);
        shadowMapDataList[i].clipPlanes.cullingPlanes[1] = NiPlane(-viewDirection, a_camera->GetWorldTranslate() + endSplitDistances[i] * viewDirection);

        corners[0] = corners[4];
        corners[1] = corners[5];
        corners[2] = corners[6];
        corners[3] = corners[7];
        corners[4] = viewRight * endSplitDistances[i] + viewUp * endSplitDistances[i] + viewDirection * endSplitDistances[i];
        corners[5] = -viewRight * endSplitDistances[i] + viewUp * endSplitDistances[i] + viewDirection * endSplitDistances[i];
        corners[6] = viewRight * endSplitDistances[i] - viewUp * endSplitDistances[i] + viewDirection * endSplitDistances[i];
        corners[7] = -viewRight * endSplitDistances[i] - viewUp * endSplitDistances[i] + viewDirection * endSplitDistances[i];

        minimum[0] = minimum[1] = minimum[2] = FLT_MAX;
        maximum[0] = maximum[1] = maximum[2] = -FLT_MAX;

        const NiPoint3 eye = a_camera->GetWorldLocation();
        // Align the light-space origin to the current texel grid.
        const float unitsPerTexel = shadowMapDataList[i].unitsPerTexel;
        float right;
        float up;
        float depth;
        if (unitsPerTexel < 1.0f) {
            const std::uint32_t whole = static_cast<std::uint32_t>(1.0f / unitsPerTexel);
            const float cells = static_cast<float>(whole);
            const float rightSteps = Floor(cascadeRight.Dot(eye) * cells);
            const float rightUnit = 1.0f / whole;
            right = rightUnit * rightSteps;
            const float upSteps = Floor(cascadeUp.Dot(eye) * cells);
            const float upUnit = 1.0f / whole;
            up = upUnit * upSteps;
            const float depthSteps = Floor(cascadeDirection.Dot(eye) * cells);
            const float depthUnit = 1.0f / whole;
            depth = depthUnit * depthSteps;
        } else {
            const std::uint32_t whole = static_cast<std::uint32_t>(unitsPerTexel);
            const float cells = static_cast<float>(whole);
            const float inverse = 1.0f / whole;
            right = Floor(cascadeRight.Dot(eye) * inverse) * cells;
            up = Floor(cascadeUp.Dot(eye) * inverse) * cells;
            depth = Floor(cascadeDirection.Dot(eye) * inverse) * cells;
        }
        const NiPoint3 anchor = cascadeRight * right + cascadeUp * up + cascadeDirection * depth;

        shadowMapDataList[i].camera->SetTranslate(anchor - cascadeDirection * 15000.0f);
        shadowMapDataList[i].camera->SetRotate(lightView);
        const NiFrustum unitFrustum(0.0f, 1.0f, 1.0f, 0.0f, 10.0f, 15000.0f, true);
        shadowMapDataList[i].camera->SetViewFrustum(unitFrustum);
        NiRect<float> unitPort;
        unitPort.left = unitPort.bottom = 0.0f;
        unitPort.right = unitPort.top = 1.0f;
        shadowMapDataList[i].camera->SetPort(unitPort);
        shadowMapDataList[i].camera->Update(update);

        ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);
        Point2* points = heap->AllocateArray<Point2>(8);
        for (std::uint32_t j = 0; j < 8; ++j) {
            const NiPoint3 corner = anchor + corners[j];
            shadowMapDataList[i].camera->WorldPtToScreenPt3(corner, projected[j].x, projected[j].y, projected[j].z, 0.00001f);
            points[j].x = static_cast<std::int32_t>(Ceil(projected[j].x));
            points[j].y = static_cast<std::int32_t>(Ceil(projected[j].y));
            const float x = projected[j].x;
            if (x < minimum[0]) {
                minimum[0] = x;
            }
            const float y = projected[j].y;
            if (y < minimum[1]) {
                minimum[1] = y;
            }
            if (projected[j].z < minimum[2]) {
                minimum[2] = projected[j].z;
            }
            if (x > maximum[0]) {
                maximum[0] = x;
            }
            if (y > maximum[1]) {
                maximum[1] = y;
            }
            if (projected[j].z > maximum[2]) {
                farthest = j;
                maximum[2] = projected[j].z;
            }
            // NOTE: original repeats the six cascade bounds updates with inclusive comparisons right after
            // the strict pass above (recorded in docs/cookbook-notes/157f080-bsshadowdirectionallight-updatecamera.md; preserved per R36).
            if (minimum[0] >= x) {
                minimum[0] = x;
            }
            if (minimum[1] >= y) {
                minimum[1] = y;
            }
            if (minimum[2] >= projected[j].z) {
                minimum[2] = projected[j].z;
            }
            if (maximum[0] <= x) {
                maximum[0] = x;
            }
            if (maximum[1] <= y) {
                maximum[1] = y;
            }
            if (maximum[2] <= projected[j].z) {
                maximum[2] = projected[j].z;
            }
        }
        std::uint32_t* cascadeHull = heap->AllocateArray<std::uint32_t>(8);
        std::uint32_t cascadeHullCount = 0;
        GenerateConvexHull2D(heap, 8, points, cascadeHullCount, cascadeHull);
        NiFrustumPlanes planes;
        // BUG: original passes the already-deallocated full-frustum hull pointer with the new cascade hull count (use-after-free).
        BuildCascadeCameraCullingPlanes(planes, corners, hull, cascadeHullCount, sunDirection, anchor, farthest);
        shadowMapDataList[i].cullingProcess->SetCustomCullPlanes(planes);
        shadowMapDataList[i].cullingProcess->doCustomCullPlanes = true;
        heap->DeallocateArray(points);
        heap->DeallocateArray(cascadeHull);

        NiRect<float> port;
        port.left = 0.0f;
        const float mapSize = static_cast<float>(resolution);
        const float inverseMapSize = 1.0f / mapSize;
        maximum[2] = maximum[2] * 14980.0f + 20.0f;
        minimum[2] = minimum[2] * 14980.0f - 20.0f;
        shadowMapDataList[i].shadowMapRect.left = 0;
        shadowMapDataList[i].shadowMapRect.right = resolution;
        shadowMapDataList[i].shadowMapRect.bottom = 0;
        shadowMapDataList[i].shadowMapRect.top = resolution;
        if (!static_cast<bool>(bDirShadowMapFullViewPort)) {
            bool scaleUp = false;
            std::uint16_t width = static_cast<std::uint16_t>(Floor(maximum[0] - minimum[0]));
            std::uint16_t height = static_cast<std::uint16_t>(Floor(maximum[1] - minimum[1]));
            const float extent = Max(width, height);
            if (extent > mapSize * shadowMapDataList[i].unitsPerTexel) {
                const float ratio = extent * inverseMapSize;
                shadowMapDataList[i].unitsPerTexel = Ceil(ratio);
                if (shadowMapDataList[i].unitsPerTexel == 1.0f && ratio < 0.5f) {
                    shadowMapDataList[i].unitsPerTexel = 1.0f / Floor(resolution / extent);
                }
            } else if (extent * inverseMapSize < 1.0f) {
                shadowMapDataList[i].unitsPerTexel = Floor(resolution / extent);
                scaleUp = true;
            }
            // NOTE: original casts unitsPerTexel directly to integer even when the branch above
            // set it to a reciprocal below 1.0f, which truncates to zero before the division below.
            const std::uint32_t whole = static_cast<std::uint32_t>(shadowMapDataList[i].unitsPerTexel);
            float cells;
            if (scaleUp) {
                cells = static_cast<float>(whole);
                const float inverse = 1.0f / whole;
                maximum[0] = Ceil(maximum[0] * cells) * inverse;
                minimum[0] = Floor(minimum[0] * cells) * inverse;
                maximum[1] = Ceil(maximum[1] * cells) * inverse;
                minimum[1] = Floor(minimum[1] * cells) * inverse;
            } else {
                cells = static_cast<float>(whole);
                const float inverse = 1.0f / whole;
                maximum[0] = Ceil(maximum[0] * inverse) * cells;
                minimum[0] = Floor(minimum[0] * inverse) * cells;
                maximum[1] = Ceil(maximum[1] * inverse) * cells;
                minimum[1] = Floor(minimum[1] * inverse) * cells;
            }
            width = static_cast<std::uint16_t>(Floor(maximum[0] - minimum[0]));
            height = static_cast<std::uint16_t>(Floor(maximum[1] - minimum[1]));
            if (scaleUp) {
                shadowMapDataList[i].shadowMapRect.right = static_cast<std::uint16_t>(Ceil(width * cells));
                const std::uint16_t portHeight = static_cast<std::uint16_t>(Ceil(height * cells));
                shadowMapDataList[i].shadowMapRect.top = shadowMapDataList[i].shadowMapRect.bottom + portHeight;
            } else {
                shadowMapDataList[i].shadowMapRect.right = static_cast<std::uint16_t>(Ceil(width / cells));
                const std::uint16_t portHeight = static_cast<std::uint16_t>(Ceil(height / cells));
                shadowMapDataList[i].shadowMapRect.top = shadowMapDataList[i].shadowMapRect.bottom + portHeight;
            }
        }

        const NiFrustum fittedFrustum(minimum[0], maximum[0], maximum[1], minimum[1], minimum[2], maximum[2], true);
        shadowMapDataList[i].camera->SetViewFrustum(fittedFrustum);
        const float portRight = shadowMapDataList[i].shadowMapRect.right * inverseMapSize;
        if (portRight > 1.0f) {
            port.right = 1.0f;
        } else {
            port.right = portRight;
        }
        port.bottom = shadowMapDataList[i].shadowMapRect.bottom * inverseMapSize;
        const float portTop = shadowMapDataList[i].shadowMapRect.top * inverseMapSize;
        if (portTop > 1.0f) {
            port.top = 1.0f;
        } else {
            port.top = portTop;
        }
        shadowMapDataList[i].camera->SetPort(port);
        shadowMapDataList[i].camera->Update(update);

        if (!shadowMapDataList[i].shaderAccumulator) {
            MemoryContextScope scope(0x1D);
            shadowMapDataList[i].shaderAccumulator = new BSShaderAccumulator(99);
            shadowMapDataList[i].shaderAccumulator->renderMode = 14;
            shadowMapDataList[i].shaderAccumulator->unk12C = false;
            shadowMapDataList[i].shaderAccumulator->unk12D = true;
        }
        shadowMapDataList[i].shaderAccumulator->activeShadowSceneNode = g_shadowSceneNode;
        startDistance = endSplitDistances[i] - static_cast<float>(fSplitOverlap) * 2.0f;
    }

    unk0D0 = false;
    return true;
}

// Blend toward the current sun direction while the light is moving.
void BSShadowDirectionalLight::UpdateSunDirectionBlend(NiPoint3* a_direction, std::int32_t a_previousMode)
{
    if (!(sunUpdate < 1.0f)) {
        if (sunUpdateMode == 1) {
            lastSunVector = sunVector;
            sunVector = *a_direction;
            if (a_previousMode == 0) {
                sunUpdate = 0.0f;
            }
        } else if (!static_cast<bool>(bDisableShadowJumps)) {
            const float cosine = Dot(sunVector, *a_direction);
            const float threshold = g_sunDirectionCosThreshold;
            if (!(cosine >= threshold)) {
                if (!(cosine >= 1.0f - (1.0f - threshold) * 2.0f)) {
                    sunVector = *a_direction;
                    lastSunVector = sunVector;
                    sunUpdate = 1.0f;
                } else {
                    lastSunVector = sunVector;
                    sunVector = *a_direction;
                    sunUpdate = 0.0f;
                }
            } else {
                *a_direction = sunVector;
            }
        } else {
            *a_direction = sunVector;
        }
    }
    if (sunUpdate >= 1.0f) {
        return;
    }
    const float duration = static_cast<float>(fSunShadowUpdateTime) > 0.000001f ? static_cast<float>(fSunShadowUpdateTime) : 0.000001f;
    const float sum = g_realDeltaTime / duration + sunUpdate;
    const float t = sum < 1.0f ? sum : 1.0f;
    sunUpdate = t;
    const NiPoint3* end = sunUpdateMode == 1 ? a_direction : &sunVector;
    const float fromX = lastSunVector.x;
    const float fromY = lastSunVector.y;
    const float fromZ = lastSunVector.z;
    NiPoint3 result;
    result.x = (end->x - fromX) * t + fromX;
    result.y = (end->y - fromY) * t + fromY;
    result.z = (end->z - fromZ) * t + fromZ;
    *a_direction = result;
    a_direction->Unitize();
    if (!(sunUpdate < 1.0f)) {
        lastSunVector = sunVector;
    }
}

// Keep at most five hull edges and cap the volume at the farthest corner.
void BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes(NiFrustumPlanes& planes, const NiPoint3* corners, const std::uint32_t* hull,
    std::uint32_t hullN, const NiPoint3& dir, const NiPoint3& pos, std::uint32_t farthest)
{
    constexpr std::uint32_t kMaxEdgePlanes = 5;
    float lengths[kMaxEdgePlanes];
    planes.activePlanes = 0;
    std::uint32_t shortest = 0;
    std::uint32_t i = 0;
    for (; i < hullN; ++i) {
        std::uint32_t slot = i;
        const float length = (corners[hull[i]] - corners[hull[(i + 1) % hullN]]).Length();
        if (i > kMaxEdgePlanes - 1 && length > lengths[shortest]) {
            slot = shortest;
            lengths[shortest] = length;
            shortest = 0;
            for (std::uint32_t j = 1; j < i && j < kMaxEdgePlanes; ++j) {
                if (lengths[j] < lengths[shortest]) {
                    shortest = j;
                }
            }
        }
        if (slot < kMaxEdgePlanes) {
            lengths[slot] = length;
            if (length < lengths[shortest]) {
                shortest = slot;
            }
            planes.cullingPlanes[slot] = NiPlane(pos + corners[hull[i]], pos + corners[hull[(i + 1) % hullN]], pos + corners[hull[i]] - dir);
            planes.activePlanes |= 1 << slot;
        }
    }
    const std::uint32_t last = i < kMaxEdgePlanes ? i : kMaxEdgePlanes;
    planes.cullingPlanes[last] = NiPlane(-dir, corners[farthest] + pos);
    planes.activePlanes |= 1 << last;
}

// Return the pass accumulation flag unchanged.
std::uint32_t BSShadowDirectionalLight::GetPassExtraParam(std::uint32_t a_accumFlag)
{
    return a_accumFlag;
}

// Identify directional lights as frustum/directional lights.
bool BSShadowDirectionalLight::GetIsFrustumOrDirectionalLight()
{
    return true;
}

// Identify this light as a directional light.
bool BSShadowDirectionalLight::GetIsDirectionalLight()
{
    return true;
}

// Directional lights require custom clip planes.
bool BSShadowDirectionalLight::GetNeedsClipPlanes()
{
    return true;
}

// Release the backing storage of a shadow array when allocated.
ShadowArray::~ShadowArray()
{
    if (data) {
        FreeArrayStorage(this);
        size = 0;
    }
}
