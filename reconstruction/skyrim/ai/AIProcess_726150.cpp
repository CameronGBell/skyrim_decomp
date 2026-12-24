// Source exposure: mixed (community declarations; sibling game code; CrashLogger PDB names; the pinned image listing).
// Code origin: the body follows the merged unit TESObjectCELL_2c7200; the owner and its layout are from the declarations labelled below and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); a similar body, named by the included header
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); a similar body, named by the included header
// 0x726150 AIProcess_726150::GetLightingProperty
// CI hash: 0x726150 ?GetLightingProperty@AIProcess_726150@@QEAAPEAVBSLightingShaderProperty_726150@@XZ
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp.
#include "AIProcess_726150.h"

// Returns the lighting property of the middle-high process data, or null when there is no such data.
BSLightingShaderProperty_726150* AIProcess_726150::GetLightingProperty()
{
    return middleHigh ? middleHigh->lightingProperty : nullptr;
}
