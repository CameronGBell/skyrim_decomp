// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2980f0 BGSLocation::ctor_140240C10
// CI hash: 0x2980f0 ??0BGSLocation@@QEAA@XZ
// Adapted bodies: none.
#include "BGSLocation_2980f0.h"

// Initialize the location form, its collections and the two empty reference handles.
BGSLocation::BGSLocation()
{
    formType = 0x68;
    state = 0;
    data = nullptr;
    parent = nullptr;
    marker = nullptr;
    owner = nullptr;
    firstHandle = BGSLocationNullHandle;
    secondHandle = BGSLocationNullHandle;
    flags = 0;
    status = 0;
    value = 0;
}
