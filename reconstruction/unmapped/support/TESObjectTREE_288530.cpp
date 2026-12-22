// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x288530 TESObjectTREE::dtor_deleting
// CI hash: 0x288530 ??_GTESObjectTREE@@UEAAPEAXI@Z
#include "TESObjectTREE_288530.h"

TESObjectTREE::~TESObjectTREE()
{
    ClearData();
    delete objData;
}
