// Source exposure: mixed (the pinned image listing and RTTI, merged arbiter units with public Fallout 4 sibling, CrashLogger, symbol and community names).
// Code origin: layout and queue replacement follow MovementPathManagerArbiter_11d4470.h and ClearGoal in MovementPathManagerArbiter_11d4470_11d3ad0.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:401 ClearGoal (CC0-1.0), through MovementPathManagerArbiter_11d4470_11d3ad0.cpp
// BSActorPathingMessageQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: queue replacement after ClearGoal (momusdigital/f4_decomp@ac7151ed, CC0-1.0), write guard from BSReadWriteLock.h (CommonLibSSE-NG@b93280e, MIT).
// 0x11d3da0 MovementPathManagerArbiter_11d3da0::SetSolution
// CI hash: 0x11d3da0 ?SetSolution@MovementPathManagerArbiter_11d3da0@@UEAAXAEBV?$PathingObjectPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@AEBV?$PathingObjectPointer@VRequest11d3da0@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
#include "MovementPathManagerArbiter_11d3da0.h"

// Replace the pending request, apply its solution and update the tracker under the write lock.
void MovementPathManagerArbiter_11d3da0::SetSolution(const PathingSolutionPointer& a_solution, const RequestPtr11d3da0& a_request)
{
    BSWriteLockGuard guard(writeLock);
    if (state == kBuilding) {
        messages = new BSActorPathingMessageQueue;
    }
    current = a_request;
    OnSolution(a_solution);
    tracker->SetRequest(a_request);
    tracker->SetSolution(a_request, a_solution);
    if (current.ptr && current.ptr->ShouldNotify()) {
        Notify(true);
    }
}
