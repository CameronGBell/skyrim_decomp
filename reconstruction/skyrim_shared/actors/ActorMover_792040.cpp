// Source exposure: mixed (names and one body from the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the pinned image listing; community headers; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x792040 ActorMover::GetCurrentRequest
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_1_f4.cpp:237
// Adapted bodies: ActorMover::GetCurrentRequest, from the sibling file above, CC0-1.0
// bResult, spController, pQuery: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// spRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written with other capitals there
#include "ActorMover_792040.h"

// Asks the part of the actor's movement controller that knows the path. An actor without a controller has no request.
bool ActorMover::GetCurrentRequest(BSTSmartPointer<BSPathingRequest>& aspRetPathingRequest) const
{
    bool bResult = false;
    BSTSmartPointer<MovementControllerNPC> spController(pActor->QMovementControllerNPC());
    if (spController) {
        const IMovementQueryPathingState* pQuery =
            static_cast<const IMovementQueryPathingState*>(spController->GetInterface(IMovementQueryPathingState::TypeString));
        if (pQuery) {
            BSTSmartPointer<BSPathingRequest> spRequest;
            if (pQuery->GetCurrentRequest(spRequest)) {
                aspRetPathingRequest = spRequest;
                bResult = true;
            }
        }
    }
    return bResult;
}
