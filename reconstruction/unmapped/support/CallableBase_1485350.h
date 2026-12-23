// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: twin of 0x1468790 (reconstruction/unmapped/support/CallableBase_1468790.cpp): same body for another callable; the types come from its header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// ReplyHandler147cf00, owner, queue: GUESS(low) STANDIN
// TextFunction, TextParams, CallableBase: declared and labelled in the included headers
#pragma once

#include "CallableBase_1468790.h"
#include "Callback.h"

namespace bnet {

// The callable that the wrapper holds.
struct ReplyHandler147cf00
{
    void operator()(TextParams a_params);  // callee at 0x147cf00

    void* owner;  // 00
    void* queue;  // 08, guess: where the handler puts the finished reply of the owner; it passes this member's address to 0x12dd9e0
};
static_assert(sizeof(ReplyHandler147cf00) == 0x10, "ReplyHandler147cf00 size");

}  // namespace bnet

// Instantiated in the matching .cpp.
extern template void bnet::TextFunction::CallableBase<bnet::TextFunction::ICopyableCallable, bnet::ReplyHandler147cf00>::Invoke(bnet::TextParams&&);
