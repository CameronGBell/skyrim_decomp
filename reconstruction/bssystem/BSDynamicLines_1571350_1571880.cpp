// Source exposure: mixed (CrashLogger PDB name; the pinned image listing and its RTTI; community declarations through the included header).
// Code origin: the destructor body is that of bssystem/BSDynamicLines_1571350.cpp, which follows the merged bsshader/BSDynamicTriShape_efd640.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ~BSDynamicLines_1571350 from bssystem/BSDynamicLines_1571350.cpp, and there from bsshader/BSDynamicTriShape_efd640.cpp
// 0x1571880 BSDynamicLines_1571350 deleting destructor
// CI hash: 0x1571880 ??_GBSDynamicLines_1571350@@UEAAPEAXI@Z
#include "BSDynamicLines_1571350_1571880.h"

#include "../bscore/Unlockeaca30.h"

// Releases the dynamic data, then the geometry buffer that the renderer holds.
// The destructor itself is compared at 0x1571350, in BSDynamicLines_1571350.cpp. It is written here a second time so that the
// compiler also makes the deleting destructor, the function that this file is compared for.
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
