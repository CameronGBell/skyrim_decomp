// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; merged headers of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e7640 BSShaderProperty::~BSShaderProperty
// CI hash: 0x14e7640 ??1BSShaderProperty@@UEAA@XZ
// Adapted bodies: none in this file; NiRefObject::DecRefCount and NiPointer::~NiPointer in the header follow gamebryo/nimain/NiPointer.h
#include "BSShaderProperty_14e7640.h"

// Drops the render passes, the material and the light data; the members then release what they still hold.
BSShaderProperty::~BSShaderProperty()
{
    renderPassList.Clear();
    lastRenderPassState = 0x7FFFFFFF;  // no pass state yet
    ReleaseCurrentMaterial();
    lightData = nullptr;
}
