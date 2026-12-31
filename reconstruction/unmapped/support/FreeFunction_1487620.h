// Source exposure: mixed (the pinned image listing; the included unmapped/support/Callback.h, unmapped/support/FixedString_1349f30.h, unmapped/support/Object130a390.h and unmapped/support/StdAllocator.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Operation_1487620, Response_1487620, Callback_1487620, CallbackQueues_1487620, Job_1487620, MakeJob_1487620, DeleteJob_1487620, DestroyHandler_1487620, Function1487620, OnReply, storage, size, capacity, data, queues, unk18, arg148, arg150, unk158, arg160, arg168: GUESS(low)
// bnet, bnet_std, Callback, UniquePtr, FixedString, StdAllocator, PrimaryBase130a390, SecondaryBase130a390, BufferedComposite130a390, Node130a390, Slot00, Slot06, gGlobalAllocFn: from the included headers, labelled there
// Adapted bodies: MakeJob_1487620 follows MakeConnectJob of unmapped/support/LoginOperation13a96a0.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "Callback.h"
#include "FixedString_1349f30.h"
#include "Object130a390.h"
#include "StdAllocator.h"

struct Response_1487620
{
    Response_1487620() : size(0u), capacity(4u), data(&storage[0]) {}

    std::uint64_t storage[8];  // 0x00
    std::uint32_t size;        // 0x40
    std::uint32_t capacity;    // 0x44
    void* data;                // 0x48
};
static_assert(offsetof(Response_1487620, size) == 0x40, "Response_1487620::size offset");
static_assert(offsetof(Response_1487620, capacity) == 0x44, "Response_1487620::capacity offset");
static_assert(offsetof(Response_1487620, data) == 0x48, "Response_1487620::data offset");
static_assert(sizeof(Response_1487620) == 0x50, "Response_1487620 size");

using Callback_1487620 =
    bnet::Callback<Response_1487620, bnet::impl::FixedString<0x200, 1, 1, bnet::impl::StdAllocator<char>>>;
static_assert(sizeof(Callback_1487620) == 0x308, "Callback_1487620 size");

struct CallbackQueues_1487620
{
    explicit CallbackQueues_1487620(void* a_queues) : queues(a_queues) {}

    void* queues;  // 0x00
};
static_assert(sizeof(CallbackQueues_1487620) == 0x08, "CallbackQueues_1487620 size");

class Job_1487620 : public PrimaryBase130a390
{
public:
    Job_1487620(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4,
                const CallbackQueues_1487620& a_queues, Callback_1487620&& a_callback);  // 0x1480ca0
    bool Slot06() override;

    std::uint8_t unk18[0x88];  // 0x18
};
static_assert(sizeof(Job_1487620) == 0xA0, "Job_1487620 size");

extern void DeleteJob_1487620(PrimaryBase130a390* a_job);  // 0x138be50
extern void DestroyHandler_1487620(Callback_1487620::Base::Function::ICopyableCallable* a_handler);  // 0x1486c60

// Allocates and constructs Job_1487620 with a callback bound to a_handler.
template <class Handler>
inline Job_1487620* MakeJob_1487620(
    void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4,
    const CallbackQueues_1487620& a_queues,
    const Handler& a_handler,
    void (*a_deleter)(Callback_1487620::Base::Function::ICopyableCallable*))
{
    void* const memory = gGlobalAllocFn(sizeof(Job_1487620));
    return new (memory) Job_1487620(a_arg1, a_arg2, a_arg3, a_arg4, a_queues, Callback_1487620(a_handler, a_deleter));
}

class Operation_1487620 : public BufferedComposite130a390, public Node130a390
{
public:
    // Allocates and queues the sub-job with a callback bound to this operation.
    void Function1487620();  // compared: 0x1487620

    void OnReply(const Callback_1487620::Base::Params& a_reply);

    void* arg148;          // 0x148
    void* arg150;          // 0x150
    std::uint64_t unk158;  // 0x158
    void* arg160;          // 0x160
    void* arg168;          // 0x168
};
static_assert(offsetof(Operation_1487620, arg148) == 0x148, "Operation_1487620::arg148 offset");
static_assert(offsetof(Operation_1487620, arg150) == 0x150, "Operation_1487620::arg150 offset");
static_assert(offsetof(Operation_1487620, arg160) == 0x160, "Operation_1487620::arg160 offset");
static_assert(offsetof(Operation_1487620, arg168) == 0x168, "Operation_1487620::arg168 offset");
