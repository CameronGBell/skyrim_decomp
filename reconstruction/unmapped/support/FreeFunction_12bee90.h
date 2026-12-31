// Source exposure: mixed (the executable's run-time type information; community headers through the included files; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction written from the pinned image listing; pattern follows unmapped/support/FreeFunction_12bf700.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSTArray, BSTArrayHeapAllocator: EXE_RTTI STANDIN; forward declarations
// State_12bee90, Query_12bee90, Client_12bee90, Service_12bee90, Batch_12bee90, Callback_12bee90, g_name_12bee90, CreateBatch_12bee90, Function12bee90, unk00, unk08, unk10, unk40, unk54, unk60, ready0A, limit10, state00, clients08, count18, callback00, limit48, status50, context58, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Query, AddRequest, OnResult, a_size, a_query, a_callback, a_status, a_limit, a_name, a_requestId, a_result, a_items, a_self, result, client, batch, requestId: GUESS(low) STANDIN
// MemoryManager: declared and labelled in the included header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (found by the similarity check, which measures likeness and not origin; a one-line helper that asks the engine allocator; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <new>
#include <utility>

#include "../../bscore/MemoryManager.h"

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

template <class T, class Allocator>
class BSTArray;

class BSTArrayHeapAllocator;

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;
}

using Callback_12bee90 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&)>;

struct State_12bee90
{
    std::uint8_t unk00[0xA];  // 00
    bool         ready0A;     // 0A
};
static_assert(offsetof(State_12bee90, ready0A) == 0x0A, "State_12bee90::ready0A offset");

struct Query_12bee90
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint32_t limit10;  // 10
};
static_assert(offsetof(Query_12bee90, limit10) == 0x10, "Query_12bee90::limit10 offset");

struct Client_12bee90
{
    virtual void         Slot00() = 0;                                                     // 00
    virtual void         Slot01() = 0;                                                     // 08
    virtual void         Slot02() = 0;                                                     // 10
    virtual void         Slot03() = 0;                                                     // 18
    virtual void         Slot04() = 0;                                                     // 20
    virtual void         Slot05() = 0;                                                     // 28
    virtual void         Slot06() = 0;                                                     // 30
    virtual void         Slot07() = 0;                                                     // 38
    virtual void         Slot08() = 0;                                                     // 40
    virtual void         Slot09() = 0;                                                     // 48
    virtual void         Slot10() = 0;                                                     // 50
    virtual std::int64_t Query(const Query_12bee90* a_query, Callback_12bee90 a_callback) = 0;  // 58
};

struct Service_12bee90
{
    State_12bee90*   state00;    // 00
    Client_12bee90** clients08;  // 08
    std::uint64_t    unk10;      // 10
    std::uint32_t    count18;    // 18
};
static_assert(offsetof(Service_12bee90, clients08) == 0x08, "Service_12bee90::clients08 offset");
static_assert(offsetof(Service_12bee90, count18) == 0x18, "Service_12bee90::count18 offset");

struct Batch_12bee90
{
    Batch_12bee90(Callback_12bee90 a_callback, std::uint32_t a_status, std::uint64_t a_limit, const char* a_name);
    ~Batch_12bee90();

    void AddRequest(std::int64_t a_requestId);  // external: 0x12c1180
    void OnResult(BSPlatform::BNetResult a_result, std::uint64_t a_requestId,
        const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_items);

    Callback_12bee90 callback00;  // 00
    std::uint64_t    unk40;       // 40
    std::uint64_t    limit48;     // 48
    std::uint32_t    status50;    // 50
    std::uint32_t    unk54;       // 54
    std::int64_t     context58;   // 58
    std::uint64_t    unk60[8];    // 60
};
static_assert(offsetof(Batch_12bee90, context58) == 0x58, "Batch_12bee90::context58 offset");
static_assert(sizeof(Batch_12bee90) == 0xA0, "Batch_12bee90 size");

extern const char g_name_12bee90[];

// noinline: 0x12c1750 is out-of-line in the pinned image
extern template std::_Ref_count_obj<Batch_12bee90>::_Ref_count_obj(
    Callback_12bee90&&, unsigned int&&, std::uint64_t&&, const char*&&);

// Allocates a shared batch state for the query and completion callback.
inline std::shared_ptr<Batch_12bee90> CreateBatch_12bee90(const Query_12bee90* a_query, Callback_12bee90 a_callback)
{
    return std::make_shared<Batch_12bee90>(
        std::move(a_callback),
        0u,
        static_cast<std::uint64_t>(a_query->limit10),
        static_cast<const char*>(g_name_12bee90));
}

std::int64_t Function12bee90(Service_12bee90* a_self, const Query_12bee90* a_query, Callback_12bee90 a_callback);  // compared: 0x12bee90
