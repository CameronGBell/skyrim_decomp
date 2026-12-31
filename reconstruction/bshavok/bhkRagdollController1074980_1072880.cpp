// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, run-time type information, community declarations and CrashLogger PDB names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x1072880 bhkRagdollController1074980::SetMotorLimits
// Adapted bodies: none.
#include "bhkRagdollController1074980_1072880.h"

// Set the force range for each limited hinge and ragdoll motor.
void bhkRagdollController1074980::SetMotorLimits(float a_max, float a_min)
{
    const auto* instance = ragdoll;
    if (!instance) {
        return;
    }
    for (int i = 0; i < instance->constraints._size; ++i) {
        const auto* constraint = instance->constraints._data[i]->data;
        switch (constraint->GetType()) {
        case 2: {
            const auto* hinge = static_cast<const hkpLimitedHingeConstraintData*>(constraint);
            ApplyMotorLimits(hinge->motor, a_max, a_min);
            break;
        }
        case 7: {
            const auto* joint = static_cast<const hkpRagdollConstraintData*>(constraint);
            ApplyMotorLimits(joint->GetTwistMotor(), a_max, a_min);
            ApplyMotorLimits(joint->GetConeMotor(), a_max, a_min);
            ApplyMotorLimits(joint->GetPlaneMotor(), a_max, a_min);
            break;
        }
        }
    }
}
