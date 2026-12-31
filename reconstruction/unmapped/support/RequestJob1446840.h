// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_1305850.h, unmapped/support/FreeFunction_14261c0.h, unmapped/support/RefreshSessionRequest1413ff0.h and unmapped/support/SourcedOperation13af5d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: MakeLoginReply and MakeLoginRequest are adapted from the merged MakeUnique in unmapped/support/FreeFunction_1321020.h; the declarations are read from the pinned image listing; names as labelled.
// Session, RequestJob1446840, LoginReplyHandler, MakeLoginReply, MakeLoginRequest, MakeRequestJob_13e55a0, DeleteReplyCallback_130b720: GUESS(low) STANDIN
// a_handler, a_deleter, a_callback, a_request, a_release, a_args, a_queues, memory: GUESS(low)
// Adapted bodies: MakeLoginReply and MakeLoginRequest follow MakeUnique of FreeFunction_1321020.h (this project, CC0-1.0).
#pragma once

#include <new>
#include <utility>

#include "FreeFunction_1305850.h"
#include "FreeFunction_14261c0.h"
#include "RefreshSessionRequest1413ff0.h"
#include "SourcedOperation13af5d0.h"

class CallbackQueues;

// A session of the online service. guess: it is what the requests' constructors read their values from, since it is passed to them. Partial view.
class Session : public State1305850
{
};

// The job that sends a request, only as far as a composite uses it. FreeFunction_1446840.h has its constructor, 0x1446840, for a class with
// bases of its own.
class RequestJob1446840 : public PrimaryBase130a390
{
public:
    ~RequestJob1446840() override;  // 00, 0x1446a40
    void Slot02() override;         // 02, 0x1476210
    void Slot03() override;         // 03, 0x1476090
    void Slot04() override;         // 04, 0x1476050
    bool Slot06() override;         // 06, 0x1476080
};

// Makes the job for a_request and takes the request over. guess: a_queues refers to nothing when the job's callbacks need no queue.
bnet::UniquePtr<RequestJob1446840> MakeRequestJob_13e55a0(bnet::UniquePtr<ServiceRequestBase>&& a_request, CallbackQueues a_queues);  // callee at 0x13e55a0

// Destroys a callback and frees it. FreeFunction_130b4b0.h declares it as Release130b720, for an untyped pointer.
void DeleteReplyCallback_130b720(bnet::BaseCallback* a_callback);  // callee at 0x130b720

// What a callback keeps of the function that it calls.
using LoginReplyHandler = LoginReplyCallback::Base::Function::ICopyableCallable;

// Makes the callback that calls a_handler with the reply to a login request; a_deleter destroys the callback's own copy of the handler.
template <class Handler>
inline ResponseHolder MakeLoginReply(const Handler& a_handler, void (*a_deleter)(LoginReplyHandler*))
{
    void* memory = gGlobalAllocFn(sizeof(LoginReplyCallback));
    return ResponseHolder(new (memory) LoginReplyCallback(a_handler, a_deleter), &DeleteReplyCallback_130b720);
}

// Makes a login request. The function that deletes it goes with it. The requests take over the reply's callback, although their
// constructors take it as a plain reference.
template <class Request, class... Args>
inline bnet::UniquePtr<Request> MakeLoginRequest(void (*a_release)(Request*), ResponseHolder&& a_callback, Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<Request>(new (memory) Request(std::forward<Args>(a_args)..., a_callback), a_release);
}
