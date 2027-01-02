// Source exposure: mixed (community declarations and sibling citations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations from the merged unit of the deleting destructor, 0x2a5e70
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a5980 TESClimate::~TESClimate
// CI hash: 0x2a5980 ??1TESClimate@@UEAA@XZ
// Adapted bodies: none
#include "TESClimate_2a5980.h"

// Clears the base form data before the sky textures, weather list, and night sky model are destroyed.
TESClimate::~TESClimate()
{
    TESForm* const baseForm = this;
    baseForm->TESForm::ClearData();
}
