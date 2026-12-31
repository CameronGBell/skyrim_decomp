// Source exposure: mixed (the pinned image listing and its run-time type information; through SolverResults_b72650.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb72650 hkpRagdollConstraintData::SetLimit
// CI hash: 0xb72650 ?SetLimit@hkpRagdollConstraintData@@QEAAXHMPEBQEAUConstraintEntry@@H@Z
// Adapted bodies: none
#include "hkpRagdollConstraintData_b72650.h"

// Sets one limit and clears the stored results of its constraints.
void hkpRagdollConstraintData::SetLimit(std::int32_t a_which, float a_value, ConstraintEntry* const* a_constraints, std::int32_t a_numConstraints)
{
    (a_which ? maximum : minimum) = a_value;
    for (std::int32_t i = 0; i < a_numConstraints; i++) {
        if (a_constraints[i]->data == this) {
            SetMemory(a_constraints[i]->results->impulses, 0, 0x20);
        }
    }
}
