// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included header).
// Code origin: the destructor body is that of the merged bsshader/BSDynamicTriShape_efd640.cpp, with the slot and offsets of this class from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ~BSDynamicLines_1571350 from ~BSDynamicTriShape of bsshader/BSDynamicTriShape_efd640.cpp
// 0x1571350 BSDynamicLines_1571350::~BSDynamicLines_1571350
// CI hash: 0x1571350 ??1BSDynamicLines_1571350@@UEAA@XZ
#include "BSDynamicLines_1571350.h"

#include "../bscore/Unlockeaca30.h"

// Releases the dynamic data, then the geometry buffer that the renderer holds.
BSDynamicLines_1571350::~BSDynamicLines_1571350()
{
    if (dynamicData) {
        Unlockeaca30::Functioneaca30(dynamicData);
    }
    if (rendererData) {
        static_cast<GeometryReleaser1571350*>(geometryReleaser331d7c0)->ReleaseDynamicLines(rendererData);
        rendererData = nullptr;
    }
}
