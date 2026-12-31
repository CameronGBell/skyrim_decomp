// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x790400 ActorMover::RequestStopMoving
// CI hash: 0x790400 ?RequestStopMoving@ActorMover@@QEAAXM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1fc80.cpp:433
// Adapted bodies: the building of the request, BSPathingStart::SetLocation, BSPathingGoal::SetLocation, BSPathingRequest::SetOrigin and SetDestination, from the sibling file above, CC0-1.0
// spRequest, spController, pSetGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bNothingToStop, pPathingState, spCurrentRequest, spParameters: GUESS(low)
#include "ActorMover_790400.h"

// Replaces whatever the actor is doing with a request to halt where it stands. The scale applies to one of the actor's own movement values.
void ActorMover::RequestStopMoving(float afDecelerationScale)
{
    BSTSmartPointer<MovementControllerNPC> spController = pActor->QMovementControllerNPC();
    if (spController.GetPtr()) {
        bool bNothingToStop = false;
        const IMovementQueryPathingState* pPathingState =
            static_cast<const IMovementQueryPathingState*>(spController->GetInterface(IMovementQueryPathingState::TypeString));
        if (pPathingState) {
            BSTSmartPointer<BSPathingRequest> spCurrentRequest;
            bNothingToStop = !pPathingState->GetCurrentRequest(spCurrentRequest) ||
                             spCurrentRequest->GetType() == PathingRequestStopMoving::GetStaticType();
        }

        if (!bNothingToStop) {
            IMovementSetGoal* pSetGoal = static_cast<IMovementSetGoal*>(spController->GetInterface(IMovementSetGoal::TypeString));
            if (pSetGoal) {
                BSTSmartPointer<PathingRequestStopMoving> spRequest(new PathingRequestStopMoving);
                spRequest->SetOrigin(g_pathing31df208->MakePathingLocation(pActor));
                spRequest->SetDestination(spRequest->Start.Location);

                BSTSmartPointer<MovementParameters> spParameters(new MovementParameters(
                    2.0f, pActor->Function6861a0(), pActor->Function6861e0() * afDecelerationScale, 2.0f, pActor->Function686220()));
                spRequest->SetDefaultParameters(spParameters);
                spRequest->SetActorAvoidanceParametersNoActor();

                pSetGoal->SetGoal(spRequest);
            }
        }
    }
}
