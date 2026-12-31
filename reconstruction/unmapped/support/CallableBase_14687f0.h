// Source exposure: mixed (type names of the executable, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x1485290 (unmapped/support/CallableBase_1485290), whose reply types and callable shape it uses.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReplyHandler14687f0::operator(), from ReplyHandler1485290::operator() (unmapped/support/CallableBase_1485290.h, this project, CC0-1.0)
// ReplyHandler14687f0, Operation14687f0, ReplyCallback14687f0, OnReply, CopyText14687f0: GUESS(low) STANDIN; the original owners are unknown
// handle, unk10, queue, callback, owner, a_params, a_to, a_from: GUESS(low)
// CallableBase, ICopyableCallable, FunctionImpl, Callback, BaseCallback, CallbackParams, void_t, UniquePtr, ReplyText1485290, ReplyParams1485290, ReplyFunction1485290, QueueHolder_1395230, Add, OperationHandle1309010, Operation146c010, Clear: declared and labelled in the included headers
// guess: the two tables that hold this function are of that class. The image has no type information for them; they have the same four slots, and the parameters the same order
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "CallableBase_1485290.h"
#include "Callback.h"
#include "Operation146c010.h"
#include "Owner_1395230.h"
#include "UniquePtr.h"

// noinline: the image calls this instantiation out of line, at 0x146c010, compared by the merged Operation146c010.cpp.
extern template void OperationHandle1309010<Operation146c010>::Clear();

// The callback that waits for such a reply.
using ReplyCallback14687f0 = bnet::Callback<bnet_std::void_t, ReplyText1485290>;
static_assert(offsetof(ReplyCallback14687f0, params) == 0x78, "ReplyCallback14687f0::params offset");
static_assert(offsetof(ReplyCallback14687f0, params.result) == 0x88, "ReplyCallback14687f0::params.result offset");
static_assert(offsetof(ReplyCallback14687f0, params.info) == 0x90, "ReplyCallback14687f0::params.info offset");

// Replaces a_to with a copy of a_from.
inline void CopyText14687f0(ReplyText1485290& a_to, const ReplyText1485290& a_from)
{
    a_to.clear();
    a_to.append(a_from.data(), a_from.size());
}

// Waits for the reply of another operation and passes it on. The merged Operation1462140 is a view of an object with the same
// layout from its destructor; it has no type for the callback and none for what stands before it.
class Operation14687f0
{
public:
    // Lets go of the other operation, copies the reply into the callback and puts the callback into the queue.
    void OnReply(const ReplyParams1485290& a_params)
    {
        handle.Clear();
        callback->params.requestId = a_params.requestId;
        callback->params.result = a_params.result;
        CopyText14687f0(callback->params.info, a_params.info);
        queue.Add(std::move(callback));
    }

    OperationHandle1309010<Operation146c010> handle;    // 00
    std::uint64_t                            unk10;     // 10
    QueueHolder_1395230                      queue;     // 18
    bnet::UniquePtr<ReplyCallback14687f0>    callback;  // 20
};
static_assert(offsetof(Operation14687f0, queue) == 0x18, "Operation14687f0::queue offset");
static_assert(offsetof(Operation14687f0, callback) == 0x20, "Operation14687f0::callback offset");
static_assert(sizeof(Operation14687f0) == 0x30, "Operation14687f0 size");

// Hands the reply to its operation.
struct ReplyHandler14687f0
{
    void operator()(ReplyParams1485290 a_params) const { owner->OnReply(a_params); }

    Operation14687f0* owner;  // 00
};
static_assert(sizeof(ReplyHandler14687f0) == 0x08, "ReplyHandler14687f0 size");
