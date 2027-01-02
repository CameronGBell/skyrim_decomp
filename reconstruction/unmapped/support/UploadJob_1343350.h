// Source exposure: mixed (the pinned image listing; unmapped/support/RequestJob_137af60.h, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UploadJob_1343350, JobState1343350, InlineList1343350, Size, value, heap, count, storage, state, list210, list11D0, unk3190, unk3198, unk31A0, unk31A1, unk31A2, a_request, a_data, a_unk188, a_queues: GUESS(low)
// UploadJob_1343350::Slot00, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low); the slots of the base
// RequestJob13dcf70, Request137af60, CallbackQueues, bnet, UniquePtr: from unmapped/support/RequestJob_137af60.h, labelled there
// The merged FreeFunction_12f0ba0.h calls this constructor as Callee1343350, with the request type of its callers; its UploadOperation_12f0ba0 is a view of the same object that has plain bytes where the constructor sets members. Obj12d5270.h, Obj12edc70.h and Obj12edce0.h, and Construct_1343350 of unmapped/wrappers/AllocDeref2Construct5Wrappers.h, declare it with untyped parameters.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "RequestJob_137af60.h"

// guess: how far the job is, a small class that starts with its first value, 1, like the lists after it start empty by themselves. Other values are not known.
struct JobState1343350
{
    std::uint64_t value = 1;  // 00
};

// A list that keeps its elements in place or on the heap, like ChildArray137af60. What the elements are is not established.
template <std::size_t Size>
class InlineList1343350
{
public:
    // Starts empty.
    InlineList1343350() : count(0) {}

    std::vector<std::uint64_t> heap;           // 00
    std::size_t                count;          // 18
    std::uint8_t               storage[Size];  // 20
};

// guess: the job that uploads what its request names; the merged callers hand it an upload request.
class UploadJob_1343350 : public RequestJob13dcf70
{
public:
    // Takes over the request.
    UploadJob_1343350(bnet::UniquePtr<Request137af60>&& a_request, const void* a_data, std::uint64_t a_unk188, const CallbackQueues& a_queues);  // compared: 0x1343350

    void          Slot00() override;                  // the slot of ResponseSink137af60
    std::uint64_t Slot0A() override;                  // 0A
    std::int32_t  Slot0B() override;                  // 0B
    std::uint64_t Slot0C(void*) override;             // 0C
    void          Slot0D(void* a_response) override;  // 0D
    bool          Slot0E() override;                  // 0E

    JobState1343350           state;     // 0208
    InlineList1343350<0xFA0>  list210;   // 0210
    InlineList1343350<0x1FA0> list11D0;  // 11D0
    std::uint64_t             unk3190;   // 3190
    std::uint64_t             unk3198;   // 3198
    bool                      unk31A0;   // 31A0
    bool                      unk31A1;   // 31A1
    bool                      unk31A2;   // 31A2
};
static_assert(offsetof(UploadJob_1343350, list11D0) == 0x11D0, "UploadJob_1343350::list11D0 offset");
static_assert(offsetof(UploadJob_1343350, unk3190) == 0x3190, "UploadJob_1343350::unk3190 offset");
static_assert(sizeof(UploadJob_1343350) == 0x31A8, "the size of UploadOperation_12f0ba0");
