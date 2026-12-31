// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7914a0 ActorMover::UpdateRotateActorToPoint
// CI hash: 0x7914a0 ?UpdateRotateActorToPoint@ActorMover@@QEAA_NAEBVNiPoint3@@MAEBV?$BSTSmartPointer@VBSPathingRequest@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1fc80.cpp:433
// Adapted bodies: the building of the request, BSPathingStart::SetLocation, BSPathingGoal::SetLocation, BSPathingRequest::SetOrigin and SetDestination, from the sibling file above, CC0-1.0
// spRequest, faceTarget, spController, pSetGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bFinished, pPathingState, spCurrentRequest: GUESS(low)
#include "ActorMover_7914a0.h"

// Watches the turn towards a point that a request asked for. When the movement system has moved on to another request, the turn is asked for again.
bool ActorMover::UpdateRotateActorToPoint(const NiPoint3& arTargetPoint, float afAngleTolerance, const BSTSmartPointer<BSPathingRequest>& arspRequest)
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
                    faceTarget.eType = pActor->IsFlying() ? BSPathingFaceTarget::FACE_TARGET_POINT : BSPathingFaceTarget::FACE_TARGET_POINT_LEVEL;
                    faceTarget.Point = arTargetPoint;
                    faceTarget.fAngle = 0.0f;
                    faceTarget.fAngleTolerance = afAngleTolerance;
                    spRequest->Goal.SetFaceTarget(faceTarget);

                    pSetGoal->SetGoal(spRequest);
                }
            }
        }
    }
    return !bFinished;
}
