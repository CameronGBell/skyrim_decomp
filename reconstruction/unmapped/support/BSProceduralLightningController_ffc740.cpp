// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xffc740 BSProceduralLightningController::sub_140D5EEB0
// Adapted bodies: none
#include "BSProceduralLightningController_ffc740.h"

// Clones base controller state, remaps up to 9 node references, and copies lightning parameters to a_clone.
void BSProceduralLightningController::sub_140D5EEB0(BSProceduralLightningController* a_clone, void* a_cloning)
{
    Functionef7cf0(a_clone, a_cloning);

    for (std::uint16_t i = 0u; i < 9u; ++i) {
        if (nodes108[i] != nullptr) {
            a_clone->SetNodeSlot(nodes108[i]->Functionedc970(a_cloning), i);
        }
    }

    a_clone->field150 = field150;
    a_clone->field154 = field154;
    a_clone->block158 = block158;
    a_clone->pair168 = pair168;
    a_clone->field170 = field170;
}
