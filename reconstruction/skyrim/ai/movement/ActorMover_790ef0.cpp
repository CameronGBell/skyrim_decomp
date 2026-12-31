// Source exposure: mixed (CrashLogger PDB names; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x790ef0 ActorMover::RequestRotateActorToPoint
// CI hash: 0x790ef0 ?RequestRotateActorToPoint@ActorMover@@QEAA_NAEBVNiPoint3@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1fc80.cpp:433
// Adapted bodies: the angle test and the building of the request, BSPathingStart::SetLocation, BSPathingGoal::SetLocation, BSPathingRequest::SetOrigin and SetDestination, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// fAngleDifference, fMinimumAngle, fMaximumAngle, bResult, spRequest, faceTarget, spController, pSetGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fTargetAngle, memContext, kPathingContext, kUseDefaultTolerance: GUESS(low)
#include "ActorMover_790ef0.h"

#include <cmath>

namespace
{
    // Asks for the tolerance of the game setting.
    constexpr float kUseDefaultTolerance = -1.0f;

    // The memory context that the path search allocates under.
    constexpr std::uint32_t kPathingContext = 0x4E;
}

// Asks the movement system for a turn on the spot when the actor looks too far away from the point.
bool ActorMover::RequestRotateActorToPoint(const NiPoint3& arTarget, float afAngleTolerance)
{
    if (afAngleTolerance == kUseDefaultTolerance) {
        afAngleTolerance = kDegToRad * fDefaultAngleTolerance.GetFloat();
    }

    const float fTargetAngle = (arTarget - pActor->GetLocation()).GetPolarAngle();
    float fAngleDifference = pActor->GetHeading(false) - fTargetAngle;
    const float fMinimumAngle = -3.14159274f;
    const float fMaximumAngle = 3.14159274f;
    if (fAngleDifference > fMaximumAngle) {
        fAngleDifference = fmodf(fAngleDifference - fMinimumAngle, fMaximumAngle - fMinimumAngle) + fMinimumAngle;
    } else if (fAngleDifference < fMinimumAngle) {
        fAngleDifference = fmodf(fAngleDifference - fMinimumAngle, fMaximumAngle - fMinimumAngle) + fMaximumAngle;
    }

    bool bResult = false;
    if (fabsf(fAngleDifference) > afAngleTolerance) {
        AutoMemContext memContext(kPathingContext);
        BSTSmartPointer<PathingRequestRotate> spRequest(new PathingRequestRotate);
        spRequest->SetOrigin(g_pathing31df208->MakePathingLocation(pActor));
        spRequest->SetDestination(g_pathing31df208->MakePathingLocation(pActor));

        BSPathingFaceTarget faceTarget;
        faceTarget.eType = pActor->IsFlying() ? BSPathingFaceTarget::FACE_TARGET_POINT_IN_AIR : BSPathingFaceTarget::FACE_TARGET_POINT;
        faceTarget.Point = arTarget;
        faceTarget.fAngle = 0.0f;
        faceTarget.fAngleTolerance = afAngleTolerance;
        spRequest->Goal.SetFaceTarget(faceTarget);

        BSTSmartPointer<MovementControllerNPC> spController = pActor->QMovementControllerNPC();
        if (spController.GetPtr()) {
            IMovementSetGoal* pSetGoal = static_cast<IMovementSetGoal*>(spController->GetInterface(IMovementSetGoal::TypeString));
            if (pSetGoal) {
                pSetGoal->SetGoal(spRequest);
            }
        }
        bResult = true;
    }
    return bResult;
}
