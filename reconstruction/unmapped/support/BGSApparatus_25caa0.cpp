// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x25caa0 BGSApparatus::~BGSApparatus
// Adapted bodies: none
#include "BGSApparatus_25caa0.h"

// Clear form data and destroy the apparatus base components.
BGSApparatus::~BGSApparatus()
{
    ClearData();
}
