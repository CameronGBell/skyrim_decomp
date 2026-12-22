// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x793d10 MovementAvoidanceManager::Func3_1406EBE80
// Adapted bodies: none
#include "MovementAvoidanceManager_793d10.h"

// Writes default avoidance values to a_out and updates them if a_formID resolves to an actor of form type 0x3E.
void MovementAvoidanceManager::Func3_1406EBE80(std::uint32_t a_formID, AvoidPair793d10* a_out)
{
    a_out->a = g_defaultAvoidA_793d10;
    a_out->b = g_defaultAvoidB_793d10;
    Actor793d10* actor = LookupByID1e5860(a_formID);
    if (actor && actor->formType1A == 0x3Eu) {
        float valA = actor->subC0.Vfunc05();
        float valB = actor->subC0.Vfunc09();
        Helper793eb0(actor, a_formID, valB, valA, a_out);
    }
}
