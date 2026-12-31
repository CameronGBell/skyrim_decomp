// Source exposure: mixed (pinned image listing, RTTI, CrashLogger and sibling names through the included headers).
// Code origin: declarations adapted from FreeFunction_138d6f0.h and Object1421460.h at 5bea9c7b571a (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// MakeJob138d290, Job138d290, Handler138d290, Callback138d290, peer, context, queue, callback, target: STANDIN GUESS(low); inferred from the allocation size, argument use and callback initialization
// a_peer, a_context, a_queue, a_handler, a_callback, a_reply, memory: GUESS(low)
// MovedCallback138d6f0, bnet_std::void_t, bnet::HttpResponseInfo, LockedComposite1421460, Node130a390, bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers
#pragma once

#include <memory>

#include "MovedCallback138d6f0.h"
#include "Object1421460.h"

// The reply appears to contain only the HTTP status information.
using Callback138d290 = MovedCallback138d6f0<bnet_std::void_t, bnet::HttpResponseInfo>;
static_assert(sizeof(Callback138d290) == 0x4C8, "Callback138d290 size");

// The handler moves a pair of pointers into the callable. Weak ownership is a guess.
struct Handler138d290
{
    void operator()(Callback138d290::Params&& a_reply);

    std::weak_ptr<void> target;
};

// The allocation size and callback argument suggest the layout of Object1421460.
// This view adds the constructor that receives the temporary callback.
class Job138d290 : public LockedComposite1421460, public Node130a390
{
public:
    Job138d290(const std::shared_ptr<void>& a_peer, void* a_context, void* const& a_queue, const Callback138d290& a_callback);  // callee at 0x1421260
    ~Job138d290() override;
    void Slot03() override;
    bool Slot06() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    std::weak_ptr<void>                 peer;
    void*                               context;
    void*                               queue;
    bnet::UniquePtr<bnet::BaseCallback> callback;
};
static_assert(sizeof(Job138d290) == 0x1D0, "Job138d290 size");

Job138d290* MakeJob138d290(const std::shared_ptr<void>& a_peer, void* const& a_context,
    void* const& a_queue, Handler138d290&& a_handler);
