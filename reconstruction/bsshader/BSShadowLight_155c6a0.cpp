// Source exposure: mixed (CrashLogger PDB names and layout; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155c6a0 BSShadowLight::ShadowmapDescriptor::ShadowmapDescriptor
// Adapted bodies: none
#include "BSShadowLight_155c6a0.h"

// An enabled entry without a camera, a render target or an area. The light's transform stays unset.
BSShadowLight::ShadowmapDescriptor::ShadowmapDescriptor() :
    cullingMode(kNone), renderTarget(kNone), shadowmapIndex(0), unitsPerTexel(0.0f), cullingProcess(nullptr),
    clearRenderTarget(false), isEnabled(true)
{
}
