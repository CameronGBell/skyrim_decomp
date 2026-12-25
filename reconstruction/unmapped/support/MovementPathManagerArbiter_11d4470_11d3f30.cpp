// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the class comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// guard, current, old: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d3f30 MovementPathManagerArbiter_11d4470::GetRequest
// CI hash: 0x11d3f30 ?GetRequest@MovementPathManagerArbiter_11d4470@@UEAA_NAEAV?$BSTSmartPointer@VCountedObject@@@@@Z
// Adapted bodies: none
#include "MovementPathManagerArbiter_11d4470_11d3f30.h"

// Under the read lock, makes the caller's pointer hold the current request, or nothing, and gives back the reference it held
// before. Returns whether there is a request.
bool MovementPathManagerArbiter_11d4470::GetRequest(BSTSmartPointer<CountedObject>& a_request)
{
    BSReadLockGuard guard(lock);
    CountedObject* current = request.ptr;
    CountedObject* old = a_request.ptr;
    if (current != old) {
        if (current) {
            // Requests are shared between threads, so the count changes atomically.
            _InterlockedIncrement(&current->refCount);
        }
        a_request.ptr = current;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }
    return request.ptr != nullptr;
}
