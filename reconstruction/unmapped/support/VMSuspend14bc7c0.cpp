// Source exposure: mixed (the pinned listing and declarations from included project headers, with their community and sibling attributions).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14bc7c0 BSScript::Internal::VMSuspend14bc7c0::SuspendStack
// CI hash: 0x14bc7c0 ?SuspendStack@VMSuspend14bc7c0@Internal@BSScript@@QEAA_NPEAVStack@3@AEBV?$BSTSmartPointer@VQuery14bc7c0@Internal@BSScript@@@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "VMSuspend14bc7c0.h"

namespace BSScript
{
namespace Internal
{
// Keep a stack with its pending query, using the overflow array when the queue fills.
bool VMSuspend14bc7c0::SuspendStack(Stack* stack, const BSTSmartPointer<Query14bc7c0>& query)
{
    AutoMemContext context(kScriptGeneralContext);
    BSSpinLockGuard guard(suspendQueueLock);
    bool queued;
    {
        Suspended14bc7c0 item{ BSTSmartPointer<Stack>(stack), query };
        queued = stacksToSuspend->Push(&item);
    }
    if (!queued) {
        // Release the temporary references before marking the stack queued.
        {
            const Suspended14bc7c0 item{ BSTSmartPointer<Stack>(stack), query };
            Append(*suspendOverflow, item);
        }
        queued = true;
    }
    return queued;
}
}
}
