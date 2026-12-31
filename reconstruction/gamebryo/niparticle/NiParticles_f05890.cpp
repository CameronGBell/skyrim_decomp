// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the renderer release follows BSDynamicTriShape_efd640.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf05890 NiParticles::~NiParticles
// CI hash: 0xf05890 ??_GNiParticles@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them; NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#include "NiParticles_f05890.h"

// The renderer's copy of the particle buffers is let go first.
NiParticles::~NiParticles()
{
    if (rendererData) {
        g_geometryRenderer331d7c0->ReleaseParticleData(rendererData);
        rendererData = nullptr;
    }
}
