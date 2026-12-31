// Source exposure: mixed (community headers through bscore/BSSpinLock.h and bscore/BSTEventSource_cf2b60.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLock::Lock adapted via bscore/BSTEventSource_cf2b60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10586b0 Function10586b0
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock via bscore/BSTEventSource_cf2b60.h and bscore/BSSpinLock.h (MIT), and SpinGuard_10586b0 following bscore/BSAutoLock_4cb340.h (CC0-1.0), in the header.
#include "FreeFunction_10586b0.h"

// Changes a rigid body motion type under the world and motion spin locks when the transition is permitted.
bool Function10586b0(BodyOwner_10586b0* a_self, std::uint32_t a_motionType)
{
    RigidBody_10586b0* const body = a_self->body;
    if (body) {
        const std::uint32_t currentType = body->motionType;
        if (currentType == a_motionType) {
            return false;
        }
        bool allowed =
            !((currentType == 4 || currentType == 5) &&
              (a_motionType == 1 || a_motionType == 2 || a_motionType == 3 || a_motionType == 6) &&
              a_self->GetMass() == 0.0f);

        const std::uint16_t count = body->constraintCount;
        if (count != 0 && currentType == 5 && a_motionType == 4) {
            bool blocked = false;
            for (std::int32_t i = 0; i < count && !blocked; ++i) {
                Constraint_10586b0* const constraint = body->constraints[i];
                blocked = constraint && constraint->type == &g_constraintType_10586b0;
            }
            allowed = !blocked;
        }

        if (allowed) {
            ScopedWorldLock_10586b0 worldLock(body->world);
            SpinGuard_10586b0 motionLock(g_motionLock_10586b0);
            body->SetMotionType(a_motionType, 1, 0);
            return true;
        }
    }
    return false;
}
