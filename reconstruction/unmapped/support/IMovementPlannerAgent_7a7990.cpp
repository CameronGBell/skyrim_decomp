// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7a7990 IMovementPlannerAgent::Func1_1406FF090
// Adapted bodies: none
#include "IMovementPlannerAgent_7a7990.h"

// Locks the planner agent for reading and copies its 16-byte block and 3-float vector into the output state with unit scales.
void IMovementPlannerAgent::Func1_1406FF090(void* a_unused, PlannerState_7a7990* a_out)
{
    (void)a_unused;
    PlannerReadGuard_7a7990 guard(&lock);
    PlannerBlock_7a7990 savedBlock = block;
    a_out->scaleA = 1.0f;
    a_out->block = savedBlock;
    float sx = x;
    float sy = y;
    float sz = z;
    a_out->scaleB = 1.0f;
    a_out->x = sx;
    a_out->y = sy;
    a_out->z = sz;
}
