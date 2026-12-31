// Source exposure: mixed (pinned image listing, sibling, community, symbol and CrashLogger declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: allocation and dispatch follow Owner11d4e50.cpp and Owner11d4e50.h with a path event.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d4a80 SolutionPublisher::Publish
// CI hash: 0x11d4a80 ?Publish@SolutionPublisher@@QEAAXAEBV?$PathingObjectPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z
#include "SolutionPublisher_11d4a80.h"

// Publish the solution to the tracker, registered observers and the optional message target.
void SolutionPublisher::Publish(const PathingSolutionPointer& result)
{
    solution = result;
    tracker->Record(request, result);
    state = 2;
    const unsigned total = count;
    for (unsigned i = 0; i < total; ++i) {
        observers[i]->Completed(request, solution);
    }
    if (holder) {
        Target11d4e50* target = holder->GetTarget(Obj17b6a20::g_unk3350a40);
        if (target) {
            MessageRef11d4e50<SolutionMessage> message(new SolutionMessage(request));
            target->Dispatch(message);
        }
    }
}
