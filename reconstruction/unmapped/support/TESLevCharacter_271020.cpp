// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x271020 TESLevCharacter::Create
// CI hash: 0x271020 ?Create@TESLevCharacter@@QEAAPEAV1@XZ
// Adapted bodies: none
#include "TESLevCharacter_271020.h"

// Creates and initializes a new TESLevCharacter form from the game heap.
TESLevCharacter* TESLevCharacter::Create()
{
    return new TESLevCharacter();
}
