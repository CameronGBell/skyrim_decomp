// Source exposure: mixed (the executable's run-time type information through Callback.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; EventResponse follows FreeFunction_12ba6e0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// bnet::Telemetry::EventResponse: EXE_RTTI; members follow FreeFunction_12ba6e0.h. HeapBlock, Holder1305700, bnet::Callback, bnet::HttpResponseInfo: declared and labelled in included headers
// Owner_130e940, TelemetryClient_130e940, TelemetryContext_130e940, OperationProxy_130e940, EventCallback_130e940, HandlerA_130e940, HandlerB_130e940, DestroyA_130e940, DestroyB_130e940, GetContext_130e940, SendFirst_130e940, SendSecond_130e940, Function130e940: GUESS(low) STANDIN
// heap, length, text, unk0000, enabledB958, disabledB959, unkB95A, timestampDA18, unk00, requestId, unk10, unk18, unk20, client, owner, IsValid, a_params, a_callable, a_holder, a_time, a_callback, a_owner, req1, req2, started: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "Holder1305700.h"
#include "ServiceRequest.h"

namespace bnet {
namespace Telemetry {

// Telemetry event response payload containing an inline-or-heap text buffer.
class EventResponse
{
public:
    EventResponse() : length(0)
    {
        text[0] = 0;
        heap.Clear();
    }

    HeapBlock<char> heap;         // 000
    std::size_t     length;       // 018
    char            text[0x1F8];  // 020
};
static_assert(sizeof(EventResponse) == 0x218, "bnet::Telemetry::EventResponse size");

}  // namespace Telemetry
}  // namespace bnet

using EventCallback_130e940 = bnet::Callback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>;

struct Owner_130e940;

// Telemetry client state holding enable/disable flags and request timestamp.
struct TelemetryClient_130e940
{
    std::uint8_t unk0000[0xB958];  // 0000
    bool         enabledB958;      // B958
    bool         disabledB959;     // B959
    std::uint8_t unkB95A[0x20BE];  // B95A
    std::int64_t timestampDA18;    // DA18
};
static_assert(offsetof(TelemetryClient_130e940, enabledB958) == 0xB958, "TelemetryClient_130e940::enabledB958 offset");
static_assert(offsetof(TelemetryClient_130e940, disabledB959) == 0xB959, "TelemetryClient_130e940::disabledB959 offset");
static_assert(offsetof(TelemetryClient_130e940, timestampDA18) == 0xDA18, "TelemetryClient_130e940::timestampDA18 offset");

// Global telemetry service context holding the active client pointer.
struct TelemetryContext_130e940
{
    std::uint8_t             unk00[0x1A70];  // 0000
    TelemetryClient_130e940* client;         // 1A70
};
static_assert(offsetof(TelemetryContext_130e940, client) == 0x1A70, "TelemetryContext_130e940::client offset");

// Handle returned by telemetry dispatch calls; destroyed via 0x1281f80 and tested via 0x12ed930.
struct OperationProxy_130e940
{
    ~OperationProxy_130e940();  // callee at 0x1281f80
    bool IsValid() const;       // callee at 0x12ed930

    std::uint64_t unk00;      // 00
    std::uint64_t requestId;  // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
};
static_assert(sizeof(OperationProxy_130e940) == 0x28, "OperationProxy_130e940 size");

// First telemetry response handler capturing the caller's owner pointer.
struct HandlerA_130e940
{
    void operator()(EventCallback_130e940::Params&& a_params) const;

    Owner_130e940* owner;  // 00
};

// Second telemetry response handler capturing the caller's owner pointer.
struct HandlerB_130e940
{
    void operator()(EventCallback_130e940::Params&& a_params) const;

    Owner_130e940* owner;  // 00
};

void DestroyA_130e940(EventCallback_130e940::Function::ICopyableCallable* a_callable);  // callee at 0x130f120
void DestroyB_130e940(EventCallback_130e940::Function::ICopyableCallable* a_callable);  // callee at 0x130f110

TelemetryContext_130e940* GetContext_130e940();  // callee at 0x12fc5f0

OperationProxy_130e940 SendFirst_130e940(const Holder1305700* a_holder, std::int64_t a_time,
    const EventCallback_130e940& a_callback);  // callee at 0x12f6ff0
OperationProxy_130e940 SendSecond_130e940(const Holder1305700* a_holder,
    const EventCallback_130e940& a_callback);  // callee at 0x12f67d0

// Dispatches two telemetry requests when telemetry is enabled and returns how many succeeded.
std::uint32_t Function130e940(Owner_130e940* a_owner, const Holder1305700* a_holder);  // compared: 0x130e940
