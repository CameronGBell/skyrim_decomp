// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the class comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// guard: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d3f30 MovementPathManagerArbiter_11d4470::GetRequest
// CI hash: 0x11d3f30 ?GetRequest@MovementPathManagerArbiter_11d4470@@UEAA_NAEAV?$BSTSmartPointer@VCountedObject@@@@@Z
// Adapted bodies: none
#include "MovementPathManagerArbiter_11d4470_11d3f30.h"

// Under the read lock, makes the caller's pointer hold the current request, or nothing. The reference it held
// before is given back, unless it is the same request. Returns whether there is a request.
bool MovementPathManagerArbiter_11d4470::GetRequest(BSTSmartPointer<CountedObject>& a_request)
{
    BSReadLockGuard guard(lock);
    a_request = request;
    return request.ptr != nullptr;
}
