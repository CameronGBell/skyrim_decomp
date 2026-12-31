// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfcca40 Functionfcca40
// Adapted bodies: none
#include "FreeFunction_fcca40.h"

// Evaluates all packed actions in a_actions against a_point and finalizes the resulting velocities.
bool Functionfcca40(const ActionArray_fcca40* a_actions, Point_fcca40* a_point)
{
    Velocities_fcca40 vels;
    vels.linear00 = g_zeroVec_fcca40;
    vels.angular10 = g_zeroVec_fcca40;

    bool                 applied = false;
    const Action_fcca40* action = reinterpret_cast<const Action_fcca40*>(a_actions->blocks00);
    std::uint32_t        remaining = a_actions->count10;
    while (remaining != 0) {
        --remaining;
        if (action == nullptr) {
            break;
        }
        applied |= EvaluateAction_fcca40(action, a_point, &vels);
        action = a_actions->GetNext(action);
    }

    a_point->Finalize(applied, vels);
    return applied;
}
