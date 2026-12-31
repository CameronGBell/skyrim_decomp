// Source exposure: mixed (community headers; the pinned image listing; sibling sources).
// Code origin: original reconstruction of the destructor body from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15261b0 BSLightingShaderMaterialParallaxOcc::~BSLightingShaderMaterialParallaxOcc
// Adapted bodies: none
#include "BSLightingShaderMaterialParallaxOcc_15261b0.h"

// Drops the parallax texture reference, then the member's own destructor runs and the base destructor is tail-called.
BSLightingShaderMaterialParallaxOcc::~BSLightingShaderMaterialParallaxOcc()
{
    parallaxTexture = nullptr;
}
