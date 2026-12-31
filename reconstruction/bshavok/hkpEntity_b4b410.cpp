// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4b410 hkpEntity::SortConstraintsSlavesDeterministically
// CI hash: 0xb4b410 ?SortConstraintsSlavesDeterministically@hkpEntity@@QEAAXXZ
// Adapted bodies: none
#include "hkpEntity_b4b410.h"

// Sorts what the other bodies solve, then tells each of them the new place. Only for a body of the fixed kind.
void hkpEntity::SortConstraintsSlavesDeterministically()
{
    if (motionType == 5) {
        if (numConstraintsSlave > 1) {
            ConstraintOrder order = { this };
            QuickSort(constraintsSlave, 0, numConstraintsSlave - 1, order);
        }
        for (std::int32_t i = 0; i < numConstraintsSlave; i++) {
            hkpConstraintInstance* constraint = constraintsSlave[i];
            hkpEntity*             other = constraint->GetOtherEntity(this);
            for (std::int32_t j = 0; j < other->numConstraintsMaster; j++) {
                if (other->constraintsMaster[j].constraint == constraint) {
                    other->constraintsMaster[j].slaveIndex = static_cast<std::uint16_t>(i);
                    break;
                }
            }
        }
    }
}
