// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfab0d0 NiPSysData::IsEqual
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "NiPSysData_fab0d0.h"

// Compares base geometry data, rotation array presence, each particle record and rotation angle, and particle counts.
bool NiPSysData::IsEqual(const NiPSysData* a_other) const
{
    if (!IsEqualBase(a_other)) {
        return false;
    }

    if ((rotations != nullptr && a_other->rotations == nullptr) ||
        (rotations == nullptr && a_other->rotations != nullptr)) {
        return false;
    }

    for (std::uint16_t i = 0; i < numVerts; ++i) {
        if (!particles[i].IsEqual(&a_other->particles[i])) {
            return false;
        }
        if (rotations != nullptr && rotations[i] != a_other->rotations[i]) {
            return false;
        }
    }

    if (numAdded != a_other->numAdded) {
        return false;
    }

    if (numValid != a_other->numValid) {
        return false;
    }

    return true;
}
