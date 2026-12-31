// Source exposure: mixed (the pinned listing and declarations from included project headers, with their community and sibling attributions).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VMSuspend14bc7c0, Suspended14bc7c0, SuspendStack, Query14bc7c0: GUESS(low) STANDIN; queue and overflow from VirtualMachine_14b0e40.h at 23abf6bcfd
// Stack, BSTSmartPointer, BSSpinLockGuard, suspendQueueLock, stacksToResume, stacksToSuspend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from ObjectTypeInfo_1492e00.h and VirtualMachine_14b0e40.h
// Append, resumeOverflow, suspendOverflow, stack, query: GUESS(low); the pair is copied when the main queue fills
// The merged SuspendedStack uses a raw pointer for the query. Both copies here acquire and release a counted reference.
#pragma once

#include "bsscript/ObjectTypeInfo_1492e00.h"

namespace BSScript
{
namespace Internal
{
class Query14bc7c0 : public BSIntrusiveRefCounted
{
public:
    virtual ~Query14bc7c0();
};

struct Suspended14bc7c0
{
    BSTSmartPointer<Stack> stack;
    BSTSmartPointer<Query14bc7c0> query;
};

class VMSuspend14bc7c0
{
public:
    bool SuspendStack(Stack* stack, const BSTSmartPointer<Query14bc7c0>& query);

    // Reserve one additional entry and copy the two references into it.
    static void Append(BSTArray<Suspended14bc7c0>& overflow, const Suspended14bc7c0& item)
    {
        const auto index = overflow.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&overflow),
            overflow._capacity, sizeof(item));
        new (overflow.data() + index) Suspended14bc7c0(item);
    }

    std::uint8_t unk00[0x92F0];
    BSSpinLock suspendQueueLock;
    BSTMessageQueue<Suspended14bc7c0>* stacksToResume;
    BSTArray<Suspended14bc7c0>* resumeOverflow;
    BSTMessageQueue<Suspended14bc7c0>* stacksToSuspend;
    BSTArray<Suspended14bc7c0>* suspendOverflow;
};
}
}
