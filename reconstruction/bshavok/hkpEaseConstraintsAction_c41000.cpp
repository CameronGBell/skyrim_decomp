// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc41000 hkpEaseConstraintsAction::CollectLimits
// CI hash: 0xc41000 ?CollectLimits@hkpEaseConstraintsAction@@SAXAEAU?$hkArray@M@@AEBU?$hkArray@PEAVhkpConstraintInstance@@@@@Z
// Adapted bodies: none.
#include "hkpEaseConstraintsAction_c41000.h"

// Collects the angle limits of the ragdoll and hinge constraints, so that they can be restored.
void hkpEaseConstraintsAction::CollectLimits(hkArray<float>& a_limits, const hkArray<hkpConstraintInstance*>& a_constraints)
{
    for (std::int32_t i = 0; i < a_constraints._size; i++) {
        const hkpConstraintData* data = a_constraints._data[i]->data;
        switch (data->GetType()) {
        case kRagdoll: {
            const auto* ragdoll = static_cast<const hkpRagdollConstraintData*>(data);
            float*      out = ExpandBy(a_limits, 5);
            out[0] = ragdoll->coneMaxAngle;
            out[1] = ragdoll->planeMaxAngle;
            out[2] = ragdoll->planeMinAngle;
            out[3] = ragdoll->twistMaxAngle;
            out[4] = ragdoll->twistMinAngle;
            break;
        }
        case kLimitedHinge: {
            const auto* hinge = static_cast<const hkpLimitedHingeConstraintData*>(data);
            float*      out = ExpandBy(a_limits, 2);
            out[0] = hinge->maxAngle;
            out[1] = hinge->minAngle;
            break;
        }
        default:
            break;
        }
    }
}
