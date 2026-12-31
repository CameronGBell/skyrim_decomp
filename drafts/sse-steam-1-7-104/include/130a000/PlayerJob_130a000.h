// Source exposure: mixed (type names in the pinned image through Callback.h; the pinned image listing).
// Code origin: written from the pinned image listing over the merged unmapped/support/CompositeJob_130c810.h (this project, CC0-1.0), whose bases it has.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; the included headers name their own
// PlayerJob_130a000: GUESS(low) STANDIN; the class that the merged Object130a390.h has as Object130a390, declared again because the bases there have no constructors
// ReplyText130a000, ReplyStatus130a000, JobCallback130a000, CallbackQueue130a000: GUESS(low) STANDIN; ReplyStatus130a000 is the HttpResponseInfo of Callback.h, which has no assignment
// ServiceClient130a000, ServiceContext130a000, GetContext_12fc5f0, Function12fb5c0: GUESS(low) STANDIN; the merged TelemetryEventRequest1380f00.h has the first two under other names, without the two flags
// ItemHandler130a000, ItemFunction130a000, Item130a000, VisitItems_1304e40: GUESS(low) STANDIN; the merged FreeFunction_1304e40.h has the function as Owner_1304e40::DispatchAll_1304e40
// Append, Destroy, IsStopped, codes, first, second, length, text, unk000, queues, client, isStarted, isStopped, callback, queue, unk0000, unkB572, a_text, a_length, a_other, a_item, a_callable, a_visitor, a_queue, a_callback: GUESS(low)
// Composite_130c810, Node_130c810, opId, bnet::Callback, bnet::UniquePtr, bnet_std::void_t, FunctionImpl, Clone, params, requestId, result, info: from the included headers, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "../../../../reconstruction/unmapped/support/Callback.h"
#include "../../../../reconstruction/unmapped/support/CompositeJob_130c810.h"

// Text with room for 511 characters.
class ReplyText130a000
{
public:
    // Starts empty.
    ReplyText130a000() : length(0) { text[0] = 0; }

    // Takes over the text of a_other and leaves it empty.
    ReplyText130a000& operator=(ReplyText130a000&& a_other)
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
        return *this;
    }

    // Appends what fits. The merged FixedText128baf0 has the function.
    void Append(const char* a_text, std::size_t a_length);  // callee at 0x128baf0

    std::uint64_t unk000;       // 000, not moved
    std::size_t   length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(ReplyText130a000) == 0x210, "ReplyText130a000 size");

// What is known about the HTTP reply behind a result.
struct ReplyStatus130a000
{
    // Starts without a code and with empty texts.
    ReplyStatus130a000() : codes(static_cast<std::uint64_t>(-1)) {}

    // Takes over the texts of a_other.
    // noexcept: the exception data of the function that contains this body has a state that ends the program
    ReplyStatus130a000& operator=(ReplyStatus130a000&& a_other) noexcept
    {
        codes = a_other.codes;
        first = std::move(a_other.first);
        second = std::move(a_other.second);
        return *this;
    }

    std::uint64_t    codes;   // 000; HttpResponseInfo has two numbers here, which this function copies as one
    ReplyText130a000 first;   // 008
    ReplyText130a000 second;  // 218
};
static_assert(sizeof(ReplyStatus130a000) == 0x428, "ReplyStatus130a000 size");

// The callback that is told how the job ended.
using JobCallback130a000 = bnet::Callback<bnet_std::void_t, ReplyStatus130a000>;
static_assert(offsetof(JobCallback130a000, params.requestId) == 0x78, "JobCallback130a000 request number offset");
static_assert(offsetof(JobCallback130a000, params.result) == 0x88, "JobCallback130a000 result offset");
static_assert(offsetof(JobCallback130a000, params.info) == 0x90, "JobCallback130a000 status offset");

// The queue that a finished callback goes to, or none.
struct CallbackQueue130a000
{
    void* queues;  // 00
};

// The client of the online service. Partial view.
class ServiceClient130a000
{
public:
    // The merged Obj12fb5c0 has the function.
    void Function12fb5c0();  // callee at 0x12fb5c0

    // Whether the items are to be left alone.
    bool IsStopped() const { return isStopped; }

    std::uint8_t      unk0000[0xB571];                    // 0000
    volatile bool     isStopped;                          // B571; guess: from what is skipped while it is set
    std::uint8_t      unkB572[0xDA20 - 0xB572];           // B572
    std::atomic<bool> isStarted;                          // DA20; guess: that a job like this one was started
};
static_assert(offsetof(ServiceClient130a000, isStopped) == 0xB571, "ServiceClient130a000::isStopped offset");
static_assert(offsetof(ServiceClient130a000, isStarted) == 0xDA20, "ServiceClient130a000::isStarted offset");

// What the online service keeps for the whole program. Partial view.
struct ServiceContext130a000
{
    std::uint8_t          unk0000[0x1A70];  // 0000
    ServiceClient130a000* client;           // 1A70
};
static_assert(offsetof(ServiceContext130a000, client) == 0x1A70, "ServiceContext130a000::client offset");

ServiceContext130a000* GetContext_12fc5f0();  // callee at 0x12fc5f0

// What the function below visits; not identified.
class Item130a000;

// The function object that is called with each item.
using ItemFunction130a000 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(const std::shared_ptr<Item130a000>&)>;

// Called with each item. It keeps nothing. The table of its wrapper is 0x1ae89f0.
struct ItemHandler130a000
{
    void operator()(const std::shared_ptr<Item130a000>& a_item);  // declared only

    // Destroys the wrapper of a handler in the storage of its function object. The merged VirtualTail130ae60 has this function with a
    // parameter of its own class; the function object asks for this one.
    static void Destroy(ItemFunction130a000::ICopyableCallable* a_callable);  // callee at 0x130ae60, declared only
};

// Calls a_visitor with every item that there is.
void VisitItems_1304e40(const ItemFunction130a000& a_visitor);  // callee at 0x1304e40

// A job of several steps that reports once, when it is done.
class PlayerJob_130a000 : public Composite_130c810, public Node_130c810
{
public:
    PlayerJob_130a000(const CallbackQueue130a000& a_queue, const JobCallback130a000& a_callback);  // compared: 0x130a000

    bnet::UniquePtr<JobCallback130a000> callback;  // 148
    CallbackQueue130a000                queue;     // 158, where the callback goes when the work is done
};
static_assert(offsetof(PlayerJob_130a000, callback) == 0x148, "PlayerJob_130a000::callback offset");
static_assert(offsetof(PlayerJob_130a000, queue) == 0x158, "PlayerJob_130a000::queue offset");
static_assert(sizeof(PlayerJob_130a000) == 0x160, "PlayerJob_130a000 size");
