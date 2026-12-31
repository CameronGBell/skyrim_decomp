// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x78fd60 ActorMover::RequestPathTo
// CI hash: 0x78fd60 ?RequestPathTo@ActorMover@@QEAA_NAEBUNiPoint3@@PEAVTESObjectCELL@@PEAVTESWorldSpace@@MPEAVBSPathingAvoidNodeArray@@@Z
// Adapted bodies: none
// request, flyRequest: GUESS(low)
#include "ActorMover_78fd60.h"

// A flying actor gets a request for a path through the air, which also names the actor; any other gets an ordinary one.
bool ActorMover::RequestPathTo(const NiPoint3& a_position, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_goalRadius, BSPathingAvoidNodeArray* a_avoidNodes)
{
    BSTSmartPointer<BSPathingRequest> request;
    if (actor->IsFlying()) {
        BSTSmartPointer<PathingRequestFly> flyRequest(new PathingRequestFly);
        flyRequest->hConditionSubject = actor->GetHandle();
        request = flyRequest;
    } else {
        request = new PathingRequest;
    }

    BuildRequest(actor, request, a_position, a_cell, a_worldSpace, a_goalRadius, a_avoidNodes);
    return SubmitRequest(request);
}
