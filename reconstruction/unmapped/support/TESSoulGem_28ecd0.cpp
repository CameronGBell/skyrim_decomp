// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x28ecd0 TESSoulGem::ctor
// Adapted bodies: none.
#include "TESSoulGem_28ecd0.h"

// Constructs a soul gem form, initializes its soul fields, and registers it.
TESSoulGem::TESSoulGem()
{
    formType = 0x34;
    linkedSoulGem = nullptr;
    currentSoul = 0;
    soulCapacity = 0;
    RegisterSoulGem();
}
