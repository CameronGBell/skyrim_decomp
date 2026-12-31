// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4b2d0 hkpEntity::GetAllConstraints
// CI hash: 0xb4b2d0 ?GetAllConstraints@hkpEntity@@QEAAXAEAU?$hkArray@PEAVhkpConstraintInstance@@@@@Z
// Adapted bodies: none
#include "hkpEntity_b4b2d0.h"

// First the constraints that this entity solves, then the ones that the other body solves.
void hkpEntity::GetAllConstraints(hkArray<hkpConstraintInstance*>& a_constraints)
{
    SetArraySize(a_constraints, GetNumConstraints());
    std::int32_t numMaster = 0;
    for (std::int32_t i = 0; i < numConstraintsMaster; i++) {
        a_constraints._data[numMaster++] = constraintsMaster[i].constraint;
    }
    for (std::int32_t i = 0; i < numConstraintsSlave; i++) {
        a_constraints._data[numMaster + i] = constraintsSlave[i];
    }
}
