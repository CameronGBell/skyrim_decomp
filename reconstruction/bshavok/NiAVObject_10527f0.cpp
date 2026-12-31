// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x10527f0 NiAVObject::ConvertConstraintsToStiffSpringRecursive
// CI hash: 0x10527f0 ?ConvertConstraintsToStiffSpringRecursive@NiAVObject@@SAXPEAV1@W4ConstraintType@hkpConstraintData@@@Z
// Adapted bodies: none in this file.
// context, collision, body, springs, constraint, bodyA, bodyB, pivotA, pivotB, wrapped, info, transformA, transformB, worldA, worldB, length, owner, world, node, i: GUESS(low)
#include "NiAVObject_10527f0.h"

// Goes through a subtree when asked for stiff springs. Each limited hinge or ragdoll joint there, malleable or not, gets a stiff spring between the same two bodies and is switched off if it is in a world.
void NiAVObject::ConvertConstraintsToStiffSpringRecursive(NiAVObject* a_object, hkpConstraintData::ConstraintType a_type)
{
    AutoMemContext context(kConstraintMemoryContext);

    if (!a_object || a_type != hkpConstraintData::kStiffSpring) {
        return;
    }

    if (const bhkCollisionObject* collision = a_object->GetCollisionObject()) {
        if (bhkRigidBody* body = collision->GetRigidBody()) {
            BSScrapArray<NiPointer<bhkSerializable>> springs(body->constraints.size());

            for (std::uint32_t i = 0; i < body->constraints.size(); ++i) {
                bhkConstraint* constraint = CastToConstraint(body->constraints[i].get());
                if (constraint) {
                    bhkRigidBody* bodyA = nullptr;
                    bhkRigidBody* bodyB = nullptr;
                    hkVector4     pivotA;
                    hkVector4     pivotB;

                    switch (GetConstraintData(constraint)->GetType()) {
                    case hkpConstraintData::kMalleable: {
                        hkpConstraintData* wrapped = static_cast<hkpMalleableConstraintData*>(GetConstraintData(constraint))->getWrappedConstraintData();
                        if (wrapped->GetType() == hkpConstraintData::kRagdoll) {
                            ReadJoint(*static_cast<hkpRagdollConstraintData*>(wrapped), *constraint, pivotA, pivotB, bodyA, bodyB);
                        }
                        if (wrapped->GetType() == hkpConstraintData::kLimitedHinge) {
                            ReadJoint(*static_cast<hkpLimitedHingeConstraintData*>(wrapped), *constraint, pivotA, pivotB, bodyA, bodyB);
                        }
                        break;
                    }
                    case hkpConstraintData::kLimitedHinge:
                        ReadJoint(*static_cast<hkpLimitedHingeConstraintData*>(GetConstraintData(constraint)), *constraint, pivotA, pivotB, bodyA, bodyB);
                        break;
                    case hkpConstraintData::kRagdoll:
                        ReadJoint(*static_cast<hkpRagdollConstraintData*>(GetConstraintData(constraint)), *constraint, pivotA, pivotB, bodyA, bodyB);
                        break;
                    }

                    if (bodyA && bodyB) {
                        hkStiffSpringConstraintCinfo info;
                        info.CreateConstraintData();
                        info.entityA = static_cast<hkpWorldObject*>(bodyA->referencedObject);
                        info.entityB = static_cast<hkpWorldObject*>(bodyB->referencedObject);
                        info.SetPivotA(pivotA);
                        info.SetPivotB(pivotB);

                        hkTransform transformA;
                        hkTransform transformB;
                        bodyA->GetTransform(transformA);
                        bodyB->GetTransform(transformB);

                        hkVector4 worldA;
                        hkVector4 worldB;
                        SetTransformedPosition(worldA, transformA, pivotA);
                        SetTransformedPosition(worldB, transformB, pivotB);
                        Subtract(worldA, worldB);

                        float length = GetLength3(worldA);
                        if (length == 0.0f) {
                            length = kMinimumSpringLength;
                        }
                        info.SetLength(length);

                        AddPointer<bhkSerializable>(springs, new bhkStiffSpringConstraint(info));

                        if (hkpConstraintOwner* owner = GetHavokConstraint(constraint)->owner) {
                            Functionb87470(GetHavokConstraint(constraint), *owner);
                        }
                    }
                }
            }

            bhkWorld* world = GetGameWorld(body->GetWorld1());
            // The list is not changed while it is walked, so the springs join it afterwards.
            for (std::uint32_t i = 0; i < springs.size(); ++i) {
                body->AddActCon(springs[i].get());
                if (springs[i].get()) {
                    springs[i]->MoveToWorld(world);
                }
            }
        }
    }

    if (NiNode* node = a_object->AsNode()) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            ConvertConstraintsToStiffSpringRecursive(node->children._data[i].get(), a_type);
        }
    }
}
