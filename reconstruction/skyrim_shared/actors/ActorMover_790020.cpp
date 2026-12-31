// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x790020 ActorMover::Function790020
// 0x790180 ActorMover::Function790180
// Adapted bodies: none
#include "ActorMover_790020.h"

bool ActorMover::Function790020(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4, float a_arg5, float a_arg6, void* a_arg7)
{
    BSTSmartPointer<PathingRequest> request(new PathingRequest());
    Actor* actorPtr = actor;
    {
        BSPathingLocation location = g_manager31df208->Function4d75a0(a_arg1, a_arg2, a_arg3);
        actorPtr->Function792650(request, &location, a_arg5, a_arg7);
    }
    PathingRequest* path = request._ptr;
    path->goal.location.clientData = static_cast<std::uint8_t>((path->goal.location.clientData & 0xF7u) | 4u);
    path->goal.targetPoint.x = a_arg4;
    path->goal.targetAngleTolerance = a_arg6;
    return Function78fca0(&request);
}

bool ActorMover::Function790180(TESObjectREFR_790180* a_ref, float a_arg2, float a_arg3, void* a_arg4)
{
    TESObjectCELL* cell = a_ref->cell60;
    float field = a_ref->field50;
    TESWorldSpace* worldSpace = a_ref->GetWorldSpace_140299750();
    BSTSmartPointer<PathingRequest> request(new PathingRequest());
    Actor* actorPtr = actor;
    {
        BSPathingLocation location = g_manager31df208->Function4d75a0(a_ref->location54, cell, worldSpace);
        actorPtr->Function792650(request, &location, a_arg2, a_arg4);
    }
    PathingRequest* path = request._ptr;
    path->goal.location.clientData = static_cast<std::uint8_t>((path->goal.location.clientData & 0xF7u) | 4u);
    path->goal.targetPoint.x = field;
    path->goal.targetAngleTolerance = a_arg3;
    return Function78fca0(&request);
}
