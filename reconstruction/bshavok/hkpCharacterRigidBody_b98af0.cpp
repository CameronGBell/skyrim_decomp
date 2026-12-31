// Source exposure: mixed (the pinned image listing; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the function matches only that way.
// 0xb98af0 hkpCharacterRigidBody_b98af0::GetSupportInfo
// CI hash: 0xb98af0 ?GetSupportInfo@hkpCharacterRigidBody_b98af0@@QEAA?AW4SupportedState@1@AEBUhkStepInfo_b98af0@@AEAU?$hkArray@USupportInfo@hkpCharacterRigidBody_b98af0@@@@@Z
// Adapted bodies: none.
#include "hkpCharacterRigidBody_b98af0.h"

namespace
{
    constexpr std::int32_t kExpectedContacts = 20;
    // Slower than this, squared, the direction of the solved velocity says nothing.
    constexpr float kMinLengthSquared = 0.001f;
    // How far a surface has to face up to hold the character.
    constexpr float kMinSupportCosine = 0.08f;

    // True when the part of a motion across the up direction is smaller than its length times a_maxSlopeCosine.
    inline bool IsSteep(float a_lengthSquared, float a_maxSlopeCosine, float a_upSpeed)
    {
        return a_lengthSquared - a_upSpeed * a_upSpeed < a_lengthSquared * a_maxSlopeCosine * a_maxSlopeCosine;
    }
}

// Turns the contacts of the body into planes, pushes the character down against them for one step and judges by what is left of
// that motion whether it stands, slides or falls.
hkpCharacterRigidBody_b98af0::SupportedState hkpCharacterRigidBody_b98af0::GetSupportInfo(const hkStepInfo_b98af0& a_stepInfo, hkArray<SupportInfo>& a_supportInfo)
{
    hkMonitorStream_b98af0::AddTimerEvent(g_timerBegin_b98af0);

    SupportedState state;
    {
        LocalArray_b98af0<hkpSurfaceConstraintInfo_b98af0> planes(kExpectedContacts);
        LocalArray_b98af0<SupportInfo>                     contacts(kExpectedContacts);

        LocalArray_b98af0<CollisionEntry_b98af0> entries(GetCollidable()->GetCollisionEntries()._size);
        GetCollidable()->GetSortedCollisionEntries(entries);

        for (std::int32_t i = 0; i < entries._size; ++i) {
            if (entries[i].agentEntry->contactMgr->type != hkpContactMgr_b98af0::kSimpleConstraint) {
                continue;
            }
            const auto* contactMgr = static_cast<const hkpSimpleConstraintContactMgr_b98af0*>(entries[i].agentEntry->contactMgr);
            if (contactMgr->constraint.IsIgnored()) {
                continue;
            }

            for (std::int32_t j = 0; j < contactMgr->GetConstraintData().GetNumContactPoints(); ++j) {
                const std::uint16_t id = contactMgr->GetConstraintData().GetContactPointIdAt(j);
                if (contactMgr->GetConstraintData().IsContactPointDisabled(id)) {
                    continue;
                }

                const hkpAgentNnEntry_b98af0* agentEntry = entries[i].agentEntry;
                const hkpCollidable_b98af0*   other = agentEntry->collidable[0];
                const hkBool                  isFirst = other == GetCollidable();
                if (isFirst) {
                    other = agentEntry->collidable[1];
                }
                const hkpRigidBody_b98af0* body = other->GetRigidBody();
                if (body) {
                    SupportInfo& contact = ExpandOne_b98af0(contacts);
                    contact.rigidBody = body;
                    contact.point = contactMgr->GetConstraintData().GetContactPoint(id);
                    if (!isFirst) {
                        contact.point.Flip();
                    }

                    hkpSurfaceConstraintInfo_b98af0& plane = ExpandOne_b98af0(planes);
                    plane.plane = contact.point.GetSeparatingNormal();
                    plane.velocity.SetZero();
                    plane.ClearFriction();
                    // Tells the solver which planes to give way first.
                    switch (body->GetMotionType()) {
                    case hkpRigidBody_b98af0::kKeyframed:
                        plane.priority = 1;
                        break;
                    case hkpRigidBody_b98af0::kFixed:
                        plane.priority = 2;
                        break;
                    default:
                        plane.priority = 0;
                        break;
                    }
                }
            }
        }

        state = kSupported;

        LocalArray_b98af0<hkpSurfaceConstraintInteraction_b98af0> interactions(planes._size);

        // Down by the support distance within this step.
        hkVector4_b98af0 velocity;
        velocity.SetMul(-(supportDistance / a_stepInfo.deltaTime), up);

        hkpSimplexSolverInput_b98af0 input;
        input.position.SetZero();
        input.velocity = velocity;
        input.upVector = up;
        input.maxSurfaceVelocity.SetAll(maxSpeedForSimplexSolver);
        input.deltaTime = a_stepInfo.deltaTime;
        input.minDeltaTime = a_stepInfo.deltaTime;
        input.constraints = planes.begin();
        input.numConstraints = planes._size;

        hkpSimplexSolverOutput_b98af0 output;
        output.planeInteractions = interactions.begin();
        hkArrayResize::SetSize(interactions, input.numConstraints);
        hkArrayResize::SetSize(planes, input.numConstraints);

        SolveSimplex_b98af0(input, output);

        if (output.velocity.Equals3(velocity)) {
            state = kUnsupported;
        } else {
            const float lengthSquared = Dot3_b98af0(output.velocity, output.velocity);
            if (lengthSquared >= kMinLengthSquared) {
                const float upSpeed = Dot3_b98af0(output.velocity, up);
                state = IsSteep(lengthSquared, maxSlopeCosine, upSpeed) ? kSliding : kSupported;
            }

            std::int32_t       numSupports = 0;
            const std::int32_t numPlanes = planes._size;
            for (std::int32_t i = 0; i < numPlanes; ++i) {
                if (interactions[i].touched && Dot3_b98af0(planes[i].plane, up) > kMinSupportCosine) {
                    SupportInfo& support = ExpandOne_b98af0(a_supportInfo);
                    support.point = contacts[i].point;
                    support.rigidBody = contacts[i].rigidBody;
                    ++numSupports;
                }
            }
            if (numSupports == 0) {
                state = kUnsupported;
            }
        }
        hkMonitorStream_b98af0::AddTimerEvent(g_timerEnd_b98af0);
    }
    return state;
}
