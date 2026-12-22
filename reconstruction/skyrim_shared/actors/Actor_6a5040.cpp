// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a5040 Actor::Function6a5040
// Adapted bodies: none
#include "Actor_6a5040.h"

// Queries the actor mover's pathing request and returns its field at 0x138 if it is a
// PathingRequestFlyLand instance, or 0 otherwise.
std::uint32_t Actor::Function6a5040()
{
    std::uint32_t                   result = 0;
    BSTSmartPointer<PathingRequest> request;
    GetActorMover()->Function792040(request);
    if (request && request->GetTypeId() == PathingRequestFlyLand::Function4f6ed0()) {
        const auto* const flyLand = static_cast<const PathingRequestFlyLand*>(request.get());
        if (flyLand) {
            result = flyLand->unk138;
        }
    }
    return result;
}
