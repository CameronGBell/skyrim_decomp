// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3c13d0 TESNPC::CalculateDoFavor_140361A10
// Adapted bodies: none
#include "TESNPC_3c13d0.h"

// Checks whether a_actor triggers a crime report against a_target and dispatches code 0x11 or 0x13 if so.
bool TESNPC::CalculateDoFavor_140361A10(Actor_3c13d0* a_target, std::uint64_t a_arg3, Actor_3c13d0* a_actor, float a_value)
{
    static_cast<void>(a_arg3);
    if (a_actor == nullptr) {
        return true;
    }

    std::uint32_t crime;
    if (a_actor->IsFlagSet(true)) {
        crime = 0x11;
    } else {
        const std::int32_t rel = a_target->GetRelation(a_actor);
        if (rel == 2 || rel == 3) {
            crime = 0x11;
        } else if (a_actor->GetSomething() != nullptr && a_value > 0.0f) {
            crime = 0x13;
        } else {
            return true;
        }
    }

    a_target->ownerF8->ReportCrime(a_target, 4, crime, g_player_3c13d0, nullptr, false, false, true, false);
    return false;
}
