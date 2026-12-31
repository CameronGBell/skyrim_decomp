// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: ActorMover::RequestRotateActor and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x790c30 ActorMover::RequestRotateActor
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1fc80.cpp:433
// Adapted bodies: ActorMover::RequestRotateActor, BSPathingStart::SetLocation, BSPathingGoal::SetLocation, BSPathingRequest::SetOrigin and SetDestination, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// fAngleDifference, fMinimumAngle, fMaximumAngle, bResult, spRequest, faceTarget, spController, pSetGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kUseDefaultTolerance: GUESS(low)
#include "ActorMover_790c30.h"

#include <cmath>

namespace
{
    // Asks for the tolerance of the game setting.
    constexpr float kUseDefaultTolerance = -1.0f;
}

// Asks the movement system for a turn on the spot when the actor looks too far away from the angle.
bool ActorMover::RequestRotateActor(float afTargetAngle, float afAngleTolerance)
{
    if (afAngleTolerance == kUseDefaultTolerance) {
        afAngleTolerance = kDegToRad * fDefaultAngleTolerance.GetFloat();
    }

    float fAngleDifference = pActor->GetHeading(false) - afTargetAngle;
    const float fMinimumAngle = -3.14159274f;
    const float fMaximumAngle = 3.14159274f;
    if (fAngleDifference > fMaximumAngle) {
        fAngleDifference = fmodf(fAngleDifference - fMinimumAngle, fMaximumAngle - fMinimumAngle) + fMinimumAngle;
    } else if (fAngleDifference < fMinimumAngle) {
        fAngleDifference = fmodf(fAngleDifference - fMinimumAngle, fMaximumAngle - fMinimumAngle) + fMaximumAngle;
    }

    bool bResult = false;
    if (fabsf(fAngleDifference) > afAngleTolerance) {
        BSTSmartPointer<PathingRequestRotate> spRequest(new PathingRequestRotate);
        spRequest->SetOrigin(g_pathing31df208->MakePathingLocation(pActor));
        spRequest->SetDestination(g_pathing31df208->MakePathingLocation(pActor));

        BSPathingFaceTarget faceTarget;
        faceTarget.eType = BSPathingFaceTarget::FACE_TARGET_ANGLE;
        faceTarget.Point = NiPoint3::INFINITY_POINT3;
        faceTarget.fAngle = afTargetAngle;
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
