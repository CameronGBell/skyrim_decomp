// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb79c20 hkpMalleableConstraintData::BuildJacobian
// CI hash: 0xb79c20 ?BuildJacobian@hkpMalleableConstraintData@@QEAAXAEBUJacobianInput@@PEAX@Z
// Adapted bodies: none
#include "hkpMalleableConstraintData_b79c20.h"

// Works like the constraint inside, only weaker.
void hkpMalleableConstraintData::BuildJacobian(const JacobianInput& a_input, void* a_output)
{
    JacobianInput input = a_input;
    input.tau = input.tau * strength;
    ConstraintInfo info;
    inner->GetConstraintInfo(info);
    if (info.atoms->type == 0x19) {
        BuildJacobianOfBridge(info.atoms, input, true, a_output);
    } else {
        BuildJacobianOfAtoms(info.atoms, info.sizeOfAtoms, input, a_output);
    }
}
