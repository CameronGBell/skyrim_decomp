// Source exposure: mixed (the pinned image listing and RTTI through AsyncOperationProxy_12ed570.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1394170 Operation1394170::Start
// CI hash: 0x1394170 ?Start@Operation1394170@@QEAA?AVAsyncOperationProxy@bnet@@AEBUState1394170@@_K111@Z
// Adapted bodies: lock guard follows SharedHandle12ed660.h (this project, CC0-1.0)
#include "Operation1394170.h"

// Copies the shared state and begins the next operation if the queue is running.
bnet::AsyncOperationProxy Operation1394170::Start(const State1394170& input, std::uint64_t first,
    std::uint64_t second, std::uint64_t arg1, std::uint64_t arg2)
{
    Lock1394170 guard(&lock);
    if (stopped) {
        return bnet::AsyncOperationProxy();
    }
    next = StateOwner1394170{ new (allocate1394170(sizeof(State1394170))) State1394170(), ReleaseState };
    auto* state = next.value;
    state->listener = input.listener;
    state->pending = input.pending;
    next.value->first = first;
    next.value->second = second;
    busy.exchange(false);
    return Dispatch(arg1, arg2);
}
