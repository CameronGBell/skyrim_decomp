// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb74de0 ConstraintFactory_b74de0::CreateConstraint
// CI hash: 0xb74de0 ?CreateConstraint@ConstraintFactory_b74de0@@SAPEAUConstraintInstance_b74de0@@PEBUSourceData_b74de0@@PEBURigPair_b74de0@@PEAURigidBody_b74de0@@_N@Z
#include "ConstraintFactory_b74de0.h"

#include <new>

// Allocates constraint data for the selected mode and wraps it in a new constraint instance.
ConstraintInstance_b74de0* ConstraintFactory_b74de0::CreateConstraint(
    const SourceData_b74de0* a_src, const RigPair_b74de0* a_rig, RigidBody_b74de0* a_bodyB, bool a_useAlt)
{
    RigidBody_b74de0* bodyA = a_rig->bodyA;
    ReferencedObj_b74de0* data = nullptr;

    if (!a_useAlt) {
        ConstraintDataA_b74de0* dataA = ::new (AllocateRefObj<ConstraintDataA_b74de0>()) ConstraintDataA_b74de0();
        Vec4_b74de0 dir;
        TransformDir_b74de0(&dir, &bodyA->transform, &a_src->vec60);
        Vec4_b74de0 pos;
        TransformPos_b74de0(&pos, &bodyA->transform, &a_src->vec30);
        InitDataA_b74de0(dataA, &bodyA->transform, &a_bodyB->transform, &dir, &pos);
        data = dataA;
    } else {
        ConstraintDataB_b74de0* dataB = ::new (AllocateRefObj<ConstraintDataB_b74de0>()) ConstraintDataB_b74de0();
        Vec4_b74de0 dir;
        TransformDir_b74de0(&dir, &bodyA->transform, &a_src->vec60);
        Vec4_b74de0 pos;
        TransformPos_b74de0(&pos, &bodyA->transform, &a_src->vec30);
        InitDataB_b74de0(dataB, &bodyA->transform, &a_bodyB->transform, &dir, &pos);
        data = dataB;
    }

    ConstraintInstance_b74de0* inst =
        ::new (AllocateRefObj<ConstraintInstance_b74de0>()) ConstraintInstance_b74de0(bodyA, a_bodyB, data, 1);
    data->RemoveReference();
    return inst;
}
