// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18f470 ExtraLight::~ExtraLight
// CI hash: 0x18f470 ??_GExtraLight@@UEAAPEAXI@Z
// Adapted bodies: none known. The NiPointer release follows TESWaterForm_306300.h in this repository; the origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them. ExtraLight::~ExtraLight is likewise reported as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:12463, not opened; nothing was adapted from it; NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#include "ExtraLight_18f470.h"

// The light data is owned here.
ExtraLight::~ExtraLight()
{
    delete lightData;
}
