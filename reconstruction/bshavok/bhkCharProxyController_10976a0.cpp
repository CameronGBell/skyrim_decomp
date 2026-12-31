// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations; F3 (f3_decomp), F4 (f4_decomp), FNV (fnv_decomp) and fo4-pdb names through the merged AutoMemContext; merged units of this project).
// Code origin: original reconstruction from the pinned image listing, except for the adaptations in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10976a0 bhkCharProxyController::ProcessConstraintsCallback
// CI hash: 0x10976a0 ?ProcessConstraintsCallback@bhkCharProxyController@@UEAAXPEBVhkpCharacterProxy@@AEBU?$hkArray@UhkpRootCdPoint@@@@AEAUhkpSimplexSolverInput@@@Z
// Adapted bodies: in the header only, AutoMemContext follows the merged bsmain/Main_1539f10.h; Dot3 and InverseLength follow the merged bshavok/bhkCharacterStateOnGround_10c82d0.h; hkVector4::operator= follows bshavok/hkpLinearParametricCurve_b73210.h
// memoryContext, numWalls, numSteep, hasSupportNorm, firstFoot, secondFoot, footRadiusSquared, footRadius, hasFeet, body, shape, list, first, second, capsule, numContacts, touchesAnimStatic, constraint, point, filterInfo, layer, isWall, slope, normal, other, type, isSteep, wall, sum, lengthSquared: GUESS(low)
#include "bhkCharProxyController_10976a0.h"

// Goes through the planes that the contacts put in the character's way before its movement is solved: decides which of
// them carry the character, how things and other characters give way, and which way is up on the ground below.
void bhkCharProxyController::ProcessConstraintsCallback(const hkpCharacterProxy*, const hkArray<hkpRootCdPoint>& a_manifold, hkpSimplexSolverInput& a_input)
{
    AutoMemContext memoryContext(kMemoryContext);

    Function1065ed0();
    supportNorm.quad = _mm_setzero_ps();  // no contact carries the character yet
    ClearFlag(kTryStepBit);
    if (HasFlag(kCheckSupportBit)) {
        SetSupportBody1066110(nullptr);
    }
    supportCount = 0;

    std::int32_t numWalls = 0;
    std::int32_t numSteep = 0;
    bool         hasSupportNorm = false;
    supportNorm.quad = g_upAxis3337700.quad;

    // A character on stilts stands on two capsules; the main shape is the first of the three.
    hkVector4 firstFoot;
    hkVector4 secondFoot;
    float     footRadiusSquared = 0.0f;
    bool      hasFeet = false;
    if ((flags & (1u << kOnStiltsBit)) != 0 && (flags & (1u << kStuckQuadBit)) == 0) {
        const hkpSimpleShapePhantom* body = phantom->referencedObject;
        const hkpShape*              shape = body ? GetPrimaryShape() : nullptr;
        if (shape && shape->type == hkpShapeType::kList) {
            const hkpListShape* list = static_cast<const hkpListShape*>(shape);
            if (list->container.GetNumChildShapes() == 3) {
                const hkpShape* first = list->childInfo._data[1].shape;
                if (first && first->type == hkpShapeType::kCapsule) {
                    TransformPoint_aa71c0(firstFoot, body->transform, static_cast<const hkpCapsuleShape*>(first)->GetRaisedCentre());
                    const hkpShape* second = list->childInfo._data[2].shape;
                    if (second && second->type == hkpShapeType::kCapsule) {
                        const hkpCapsuleShape* capsule = static_cast<const hkpCapsuleShape*>(second);
                        TransformPoint_aa71c0(secondFoot, body->transform, capsule->GetRaisedCentre());
                        const float footRadius = capsule->radius;
                        hasFeet = true;
                        footRadiusSquared = footRadius * footRadius * kFootRadiusFactor;
                    }
                }
            }
        }
    }

    const std::int32_t numContacts = Min(a_input.numConstraints, a_manifold._size);
    bool touchesAnimStatic = false;
    for (std::int32_t i = 0; i < numContacts; ++i) {
        hkpSurfaceConstraintInfo& constraint = a_input.constraints[i];
        const hkpRootCdPoint& point = a_manifold._data[i];
        hkpRigidBody*         body = point.rootCollidableB->GetRigidBody();
        const std::uint32_t   filterInfo = point.rootCollidableB->broadPhaseHandle.collisionFilterInfo;

        if (HasFlag(kRecordHitsBit) && HasFlag(kCheckSupportBit) && hkpRigidBody::IsHurtfulBody(body)) {
            ProcessHurtfulBody(body, point);
        }

        const COL_LAYER layer = static_cast<COL_LAYER>(filterInfo & 0x7F);  // the layer is in the low seven bits
        touchesAnimStatic |= layer == COL_LAYER::kAnimStatic;
        bool      isWall = !HasFlag(kChaseBipBit);
        float     slope = GetZ(point.contact.separatingNormal.quad);
        hkVector4 normal = constraint.plane;

        if (body) {
            switch (layer) {
            case COL_LAYER::kCharController:
                if (bhkCharacterController* other = hkpWorldObject::GetCharacterController(body)) {
                    constraint.plane.quad.m128_f32[2] = 0.0f;
                    SimdReal lengthSquared;
                    Dot3(constraint.plane, constraint.plane, lengthSquared);
                    if (IsPositive(lengthSquared)) {
                        constraint.plane = constraint.plane.Scaled(InverseRoot(lengthSquared));  // to unit length
                    }
                    Function1066f50(other, point);
                    if (g_interactionListener) {
                        g_interactionListener->OnInteraction(this, other);
                    }
                }
                break;
            case COL_LAYER::kProps:
                if (IsMovingMotion105a590(body->motion.GetType())) {
                    if (!HasFlag(kCheckSupportBit)) {
                        normal.quad = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);  // points straight up
                        slope = 1.0f;
                        constraint.dynamicFriction = 0.0f;
                        constraint.velocity.quad = _mm_setzero_ps();  // the prop does not carry the character along
                    }
                    isWall = false;
                    break;
                }
            default:
                if (hasFeet && !HasFlag(kStuckQuadBit)) {
                    if (GetDistanceSquared(point.contact.position.quad, firstFoot.quad) < footRadiusSquared ||
                        GetDistanceSquared(point.contact.position.quad, secondFoot.quad) < footRadiusSquared) {
                        SetFlag(kStuckQuadBit);
                    }
                }
                break;
            case COL_LAYER::kClutter:
            case COL_LAYER::kWeapon:
            case COL_LAYER::kProjectile:
                if (IsMovingMotion105a590(body->motion.GetType())) {
                    if (body->motion.GetMass() < g_heavyMass20d1978) {
                        constraint.plane.quad = _mm_setzero_ps();     // light things do not stop the character
                        constraint.velocity.quad = _mm_setzero_ps();  // nor do they push it
                    }
                    if (!HasFlag(kCheckSupportBit)) {
                        normal.quad = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);  // points straight up
                        slope = 1.0f;
                    }
                    isWall = false;
                }
                break;
            case COL_LAYER::kAnimStatic:
                {
                    const MotionType type = body->motion.GetType();
                    if (type == MotionType::kKeyframed || type == MotionType::kFixed) {
                        constraint.extraDownStaticFriction = kMovingFriction;
                    }
                }
                break;
            }

            if (layer != COL_LAYER::kCharController && slope >= 0.0f) {
                if (slope < zNormal) {
                    if (!TryStep1067e90(point)) {
                        const bool isSteep = !(isWall || HasFlag(kChaseBipBit)) || slope >= kMinSteepSlope;
                        if (numWalls < kMaxWalls && isWall) {
                            // An upright copy of the plane keeps the character from being pushed up the slope.
                            hkpSurfaceConstraintInfo& wall = a_input.constraints[a_input.numConstraints];
                            wall = constraint;
                            wall.velocity.quad = _mm_setzero_ps();  // the copy stands still
                            wall.plane.quad.m128_f32[2] = 0.0f;
                            wall.plane = wall.plane.Scaled(InverseLength(wall.plane.quad));  // to unit length
                            ++a_input.numConstraints;
                            ++numWalls;
                            if (isSteep) {
                                ++numSteep;
                            }
                        }
                        if (!isSteep) {
                            continue;
                        }
                    } else if (!unk5A8) {
                        if (!HasFlag(kChaseBipBit) && !HasFlag(kFollowRagdollBit)) {
                            constraint.dynamicFriction = 0.0f;
                        }
                        SetFlag(kTryStepBit);
                        const hkpCharacterStateType previousState = context.previousState;
                        if (context.GetState() == previousState) {
                            SetFlag(kCanJumpBit);
                        }
                        normal.quad.m128_f32[2] = 1.0f;
                        normal = normal.Scaled(InverseLength(normal.quad));  // to unit length
                        constraint.plane = normal;
                    }
                } else {
                    if (!HasFlag(kCheckSupportBit)) {
                        orientationCtrl->AddSupportPoint(point);
                    }
                    const hkpCharacterStateType previousState = context.previousState;
                    if (context.GetState() == previousState) {
                        SetFlag(kCanJumpBit);
                    }
                    if (!HasFlag(kNoFrictionBit)) {
                        constraint.extraDownStaticFriction = kSupportFriction;
                    }
                }

                SetFlag(kHasPotentialSupportManifoldBit);
                ++supportCount;
                RecordSurface1067d50(a_manifold._data[i]);
                if (hasSupportNorm) {
                    supportNorm.quad = _mm_add_ps(supportNorm.quad, normal.quad);  // summed here, brought to unit length below
                } else {
                    hasSupportNorm = true;
                    supportNorm = normal;
                }
                if (HasFlag(kCheckSupportBit)) {
                    SetSupportBody1066110(body);
                }
            }
        } else if (g_collisionFilter21a3e00->IsSensorLayer(layer)) {
            constraint.velocity.quad = _mm_setzero_ps();  // a sensor pushes nothing
        } else {
            switch (layer) {
            case COL_LAYER::kTrap:
                if (HasFlag(kCheckSupportBit)) {
                    constraint.velocity.quad = _mm_setzero_ps();  // a trap does not push the character
                }
                break;
            case COL_LAYER::kCharController:
                {
                    const bhkCharacterController* other = hkpWorldObject::GetCharacterController(point.rootCollidableB->GetOwner());
                    if (other && (other->flags & (1u << kNoCharacterCollisionsBit))) {
                        constraint.plane.quad = _mm_setzero_ps();     // the two pass through each other
                        constraint.velocity.quad = _mm_setzero_ps();  // and do not push each other
                    } else {
                        constraint.plane.quad.m128_f32[2] = 0.0f;
                        SimdReal lengthSquared;
                        Dot3(constraint.plane, constraint.plane, lengthSquared);
                        if (IsPositive(lengthSquared)) {
                            constraint.plane = constraint.plane.Scaled(InverseRoot(lengthSquared));  // to unit length
                        }
                    }
                }
                break;
            }
        }
    }

    if (touchesAnimStatic) {
        SetFlag(kPossiblePathObstacleBit);
    } else {
        ClearFlag(kPossiblePathObstacleBit);
    }
    onlySteepSupport = supportCount == numSteep;
    const hkVector4 sum = supportNorm;  // the normals of all the contacts that carry the character
    const SimdReal  lengthSquared = {Dot3(sum.quad, sum.quad)};
    if (IsPositive(lengthSquared)) {
        supportNorm = sum.Scaled(InverseRoot(lengthSquared));  // to unit length
    }
}
