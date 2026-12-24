// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x28eab0 TESSoulGem::Create
// Adapted bodies: none
#include "TESSoulGem_28eab0.h"

// Construct a new TESSoulGem form instance in the engine memory pool.
TESSoulGem* TESSoulGem::Create()
{
    return new TESSoulGem();
}
