// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x791210 ActorMover::UpdateRotateActor
// CI hash: 0x791210 ?UpdateRotateActor@ActorMover@@QEAA_NMMAEBV?$BSTSmartPointer@VBSPathingRequest@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1fc80.cpp:433
// Adapted bodies: the building of the request, BSPathingStart::SetLocation, BSPathingGoal::SetLocation, BSPathingRequest::SetOrigin and SetDestination, from the sibling file above, CC0-1.0
// spRequest, faceTarget, spController, pSetGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bFinished, pPathingState, spCurrentRequest: GUESS(low)
#include "ActorMover_791210.h"

// Watches the turn that a request asked for. When the movement system has moved on to another request, the turn is asked for again.
bool ActorMover::UpdateRotateActor(float afTargetAngle, float afAngleTolerance, const BSTSmartPointer<BSPathingRequest>& arspRequest)
{
    bool bFinished = true;
    BSTSmartPointer<MovementControllerNPC> spController = pActor->QMovementControllerNPC();
    if (spController.GetPtr()) {
        const IMovementQueryPathingState* pPathingState =
            static_cast<const IMovementQueryPathingState*>(spController->GetInterface(IMovementQueryPathingState::TypeString));
        if (pPathingState) {
            BSTSmartPointer<BSPathingRequest> spCurrentRequest;
            pPathingState->GetCurrentRequest(spCurrentRequest);
            if (spCurrentRequest.GetPtr() && spCurrentRequest.GetPtr() == arspRequest.GetPtr()) {
                bFinished = pPathingState->GetRequestResult(arspRequest) == IMovementQueryPathingState::REQUEST_FINISHED;
            } else {
                bFinished = false;
                IMovementSetGoal* pSetGoal = static_cast<IMovementSetGoal*>(spController->GetInterface(IMovementSetGoal::TypeString));
                if (pSetGoal) {
                    BSTSmartPointer<PathingRequestRotate> spRequest(new PathingRequestRotate);
                    spRequest->SetOrigin(g_pathing31df208->MakePathingLocation(pActor));
                    spRequest->SetDestination(g_pathing31df208->MakePathingLocation(pActor));

                    BSPathingFaceTarget faceTarget;
                    faceTarget.eType = BSPathingFaceTarget::FACE_TARGET_ANGLE;
                    faceTarget.Point = NiPoint3::INFINITY_POINT3;
                    faceTarget.fAngle = afTargetAngle;
                    faceTarget.fAngleTolerance = afAngleTolerance;
                    spRequest->Goal.SetFaceTarget(faceTarget);

                    pSetGoal->SetGoal(spRequest);
                }
            }
        }
    }
    return !bFinished;
}
