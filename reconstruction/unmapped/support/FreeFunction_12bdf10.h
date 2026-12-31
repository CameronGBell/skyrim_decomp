// Source exposure: mixed (community headers, sibling and symbol names through the included files; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the pattern follows the merged unmapped/support/FreeFunction_12bee90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// State_12bdf10, Client_12bdf10, Service_12bdf10, Batch_12bdf10, Callback_12bdf10, g_name_12bdf10, CreateBatch_12bdf10, Function12bdf10, Submit_132b1a0, unk00, unk10, unk40, unk54, unk78, ready0A, state00, clients08, count18, callback00, limit48, status50, context58, requests60, AddRequest, OnComplete, a_size, a_callback, a_status, a_limit, a_name, a_requestId, a_self, a_client, a_task: GUESS(low) STANDIN; most as in the merged FreeFunction_12bee90.h
// MemoryManager, BSTArray, BSTArrayHeapAllocator: declared and labelled in the included headers
// Adapted bodies: CreateBatch_12bdf10 and operator new, from the merged unmapped/support/FreeFunction_12bee90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:6447 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <new>
#include <utility>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

using Callback_12bdf10 = std::function<void()>;

struct State_12bdf10
{
    std::uint8_t unk00[0xA];  // 00
    bool         ready0A;     // 0A
};
static_assert(offsetof(State_12bdf10, ready0A) == 0x0A, "State_12bdf10::ready0A offset");

struct Client_12bdf10;

// The merged Obj1255600.h calls this class List1255600 and declares no member of it.
struct Service_12bdf10
{
    State_12bdf10*   state00;    // 00
    Client_12bdf10** clients08;  // 08
    std::uint64_t    unk10;      // 10
    std::uint32_t    count18;    // 18
};
static_assert(offsetof(Service_12bdf10, clients08) == 0x08, "Service_12bdf10::clients08 offset");
static_assert(offsetof(Service_12bdf10, count18) == 0x18, "Service_12bdf10::count18 offset");

// The requests that were started together, with the callback for when they are done. The merged RefCountObj12c1750.h has the constructor.
struct Batch_12bdf10
{
    Batch_12bdf10(Callback_12bdf10 a_callback, std::uint32_t a_status, std::uint64_t a_limit, const char* a_name);
    ~Batch_12bdf10();

    void OnComplete();

    // Notes one more request, whose number also becomes that of the batch.
    void AddRequest(std::int64_t a_requestId)
    {
        requests60.Add(a_requestId);
        context58 = a_requestId;
    }

    Callback_12bdf10                              callback00;  // 00
    std::uint64_t                                 unk40;       // 40
    std::uint64_t                                 limit48;     // 48
    std::uint32_t                                 status50;    // 50
    std::uint32_t                                 unk54;       // 54
    std::int64_t                                  context58;   // 58
    BSTArray<std::int64_t, BSTArrayHeapAllocator> requests60;  // 60
    std::uint64_t                                 unk78[5];    // 78
};
static_assert(offsetof(Batch_12bdf10, context58) == 0x58, "Batch_12bdf10::context58 offset");
static_assert(offsetof(Batch_12bdf10, requests60) == 0x60, "Batch_12bdf10::requests60 offset");
static_assert(sizeof(Batch_12bdf10) == 0xA0, "Batch_12bdf10 size");

extern const char g_name_12bdf10[];  // data at 0x1ade730

// noinline: out of line in the image, callee at 0x12c1750
extern template std::_Ref_count_obj<Batch_12bdf10>::_Ref_count_obj(
    Callback_12bdf10&&, unsigned int&&, std::uint64_t&&, const char*&&);

// Hands the client something to run and returns the number of the request.
std::int64_t Submit_132b1a0(Client_12bdf10* a_client, Callback_12bdf10 a_task);  // callee at 0x132b1a0

// Allocates the shared state of a batch.
inline std::shared_ptr<Batch_12bdf10> CreateBatch_12bdf10(Callback_12bdf10 a_callback)
{
    return std::make_shared<Batch_12bdf10>(std::move(a_callback), 1u, std::uint64_t(0), static_cast<const char*>(g_name_12bdf10));
}

std::int64_t Function12bdf10(Service_12bdf10* a_self, Callback_12bdf10 a_callback);  // compared: 0x12bdf10
