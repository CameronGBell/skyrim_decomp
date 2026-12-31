// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, run-time type information, community declarations and CrashLogger PDB names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// bhkRagdollController1074980, SetMotorLimits, ragdoll: declared and labelled in the included bhkRagdollController1074980.h
// data, minForce, maxForce: CRASHLOGGER_PDB(59818@2026.10.24); through the included shared headers
// ApplyMotorLimits, a_motor, a_max, a_min, limited, instance, i, constraint, hinge, joint: GUESS(low) STANDIN
#pragma once

#include "bhkRagdollController1074980.h"
#include "hkpRigidBody_bf4c20.h"
#include "hkpConstraintUtils_bad2c0.h"
#include "hkpCallbackConstraintMotor_b79e20.h"

// Motor types 1 through 3 have lower and upper force limits.
inline void ApplyMotorLimits(hkpConstraintMotor* a_motor, float a_max, float a_min)
{
    if (a_motor && a_motor->type >= 1 && a_motor->type <= 3) {
        auto* limited = static_cast<hkpLimitedForceConstraintMotor*>(a_motor);
        limited->minForce = a_min;
        limited->maxForce = a_max;
    }
}
