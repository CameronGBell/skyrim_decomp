// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TESObjectCONT, TESObjectCONT::TESObjectCONT: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x281350 TESObjectCONT::TESObjectCONT
#include "TESObjectCONT_281350.h"

// Constructs a TESObjectCONT form, initializes its base components, and clears sound pointers.
TESObjectCONT::TESObjectCONT()
{
    formType = 0x1C;
    targetFlags = 0;
    openSound = nullptr;
    closeSound = nullptr;
}
