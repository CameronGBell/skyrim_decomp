// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27d410 TESObjectARMA::dtor_deleting
// CI hash: 0x27d410 ??_GTESObjectARMA@@UEAAPEAXI@Z
#include "TESObjectARMA_27d410.h"

TESObjectARMA::~TESObjectARMA()
{
    bipedModels[0].ClearModel();
    bipedModels[1].ClearModel();
    firstPerson[0].ClearModel();
    firstPerson[1].ClearModel();
}
