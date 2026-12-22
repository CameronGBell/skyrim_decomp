// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast.json
// SPDX-License-Identifier: CC0-1.0
// 0x11fdd50 MovementArbitrationMaxWeightParameters::Arbitrate
// CI hash: 0x11fdd50 ?Arbitrate@MovementArbitrationMaxWeightParameters@@UEAA_NAEAV?$MovementArbitrationSource@V?$BSTSmartPointer@VIMovementParameters@@@@@@AEAV?$BSTSmartPointer@VIMovementParameters@@@@@Z
// Adapted bodies: none
#include "MovementArbitrationMaxWeightParameters_11fdd50.h"

// Picks the parameters of the heaviest entry. True when that weight is above zero.
bool MovementArbitrationMaxWeightParameters::Arbitrate(
    MovementArbitrationSource<BSTSmartPointer<IMovementParameters>>& a_source,
    BSTSmartPointer<IMovementParameters>& a_result)
{
    bool found = false;
    MovementArbitrationEntry<BSTSmartPointer<IMovementParameters>> entry;
    entry.weight = 0.0f;
    entry.value.ptr = nullptr;
    if (a_source.GetFirst(entry)) {
        Assign(a_result, entry.value);
        float maxWeight = entry.weight;
        while (a_source.GetNext(entry)) {
            if (entry.weight > maxWeight) {
                maxWeight = entry.weight;
                Assign(a_result, entry.value);
            }
        }
        found = maxWeight > 0.0f;
    }
    return found;
}
