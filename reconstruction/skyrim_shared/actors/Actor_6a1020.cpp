// Source exposure: mixed (community declarations, the FO4 sibling and CrashLogger PDB names, through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the actor and its process are declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a1020 Actor::Function6a1020
// Adapted bodies: none
#include "Actor_6a1020.h"

// The entry types of the place where the actor uses a piece of furniture, as IsFurnitureEntryType asks for them; 0 without one.
std::uint32_t Actor::Function6a1020()
{
    std::uint32_t result = 0;
    if (currentProcess && currentProcess->GetOccupiedFurniture725300().handle) {
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> furniture(currentProcess->GetOccupiedFurniture725300());
        if (furniture && furniture->objectReference) {
            TESFurniture*       base = static_cast<TESFurniture*>(furniture->objectReference);
            const std::uint32_t index = currentProcess->Function7252c0();
            MarkerEntryff13a0*  marker = BSFadeNode::GetFurnitureMarkerAt(static_cast<BSFadeNode*>(furniture->Get3D2()), index);
            if (marker) {
                result = base->Function26f100(marker, currentProcess->Function7252c0());
            }
        }
    }
    return result;
}
