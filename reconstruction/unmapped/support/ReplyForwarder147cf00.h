// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReplyForwarder147cf00, ReplyOperation147cf00, ReplyCallback147cf00, QueuedCallback147cf00, ReplyText147cf00, ReplyParams147cf00, ReplyQueues147cf00: GUESS(low) STANDIN; Operation14868d0 of the merged Operation14868d0.h is another view of the operation
// operator(), Fail, Push, Append, Get, Slot00 to Slot02, requestId, result, text, heap, length, local, unk08, unk80, params, unk0000, callback, isDone, operation, queues, kRoom, a_params, a_other, a_text, a_count, a_result, a_callback: GUESS(low)
// bnet::UniquePtr, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"
#include "UniquePtr.h"

// Text with room for 511 characters in place; longer text moves to a heap block.
struct ReplyText147cf00
{
    static constexpr std::size_t kRoom = 0x200;

    // Empties the text, then takes a copy of the other one.
    ReplyText147cf00& operator=(const ReplyText147cf00& a_other)
    {
        length = 0;
        local[0] = 0;
        heap.clear();
        Append(a_other.Get(), a_other.length);
        return *this;
    }

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x13049c0, declared only

    const char* Get() const { return heap.capacity() > 0 ? heap.data() : local; }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;          // 000
    std::size_t                                       length;        // 018
    char                                              local[kRoom];  // 020
};
static_assert(sizeof(ReplyText147cf00) == 0x220, "ReplyText147cf00 size");

// What a finished request reports.
struct ReplyParams147cf00
{
    std::uint64_t    requestId;  // 000
    std::uint64_t    unk08;      // 008
    std::uint64_t    result;     // 010, zero when it went well
    ReplyText147cf00 text;       // 018
};
static_assert(offsetof(ReplyParams147cf00, text) == 0x18, "ReplyParams147cf00::text offset");

// What the queues hold.
class QueuedCallback147cf00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
};

// The callback that waits for the reply. Partial view.
class ReplyCallback147cf00 : public QueuedCallback147cf00
{
public:
    std::uint64_t      unk08[0x70 / 8];  // 08
    ReplyParams147cf00 params;           // 78
};
static_assert(offsetof(ReplyCallback147cf00, params) == 0x78, "ReplyCallback147cf00::params offset");

// The operation that the request belongs to. Partial view.
class ReplyOperation147cf00
{
public:
    void Fail(std::uint64_t a_result, const char* a_text);  // callee at 0x14868d0; merged as a member of Operation14868d0

    std::uint8_t                          unk0000[0x1258];  // 0000
    bnet::UniquePtr<ReplyCallback147cf00> callback;         // 1258
    std::atomic<bool>                     isDone;           // 1268
};
static_assert(offsetof(ReplyOperation147cf00, callback) == 0x1258, "ReplyOperation147cf00::callback offset");
static_assert(offsetof(ReplyOperation147cf00, isDone) == 0x1268, "ReplyOperation147cf00::isDone offset");

// The queues that hold callbacks until they are run.
class ReplyQueues147cf00
{
public:
    void Push(bnet::UniquePtr<QueuedCallback147cf00>&& a_callback);  // callee at 0x12dd9e0; merged as Function12dd9e0

    void* queues;  // 00
};

// Hands the reply of a request on to the callback of its operation.
class ReplyForwarder147cf00
{
public:
    void operator()(ReplyParams147cf00 a_params);  // compared: 0x147cf00

    ReplyOperation147cf00* operation;  // 00
    ReplyQueues147cf00     queues;     // 08
};
