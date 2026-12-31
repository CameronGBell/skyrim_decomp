// Source exposure: mixed (the project's service and callback headers, the pinned image listing).
// Code origin: original request setup using the existing operation and callback types.
// SPDX-License-Identifier: CC0-1.0
// SendRequest_12e0d30, Params_12e0d30, Callback_12e0d30, Proxy_12e0d30, Payload_12e0d30, IsReady_12e0d30, FailRequest_12e0d30, kNotReady_12e0d30, session, payload, unk08, target, content: from unmapped/support/FreeFunction_12e0d30.h, labelled there
// OnlineClient, Start, CallbackQueues, GetClientQueues, GetContext_12fc5f0, client: from unmapped/support/FreeFunction_12e0960.h, labelled there; bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
// Operation_1423a40, ConditionalCallAt12eded0, AsyncSlot00, AsyncSlot01: from unmapped/support/FreeFunction_1423a40.h, labelled there; ScopedValB_12ef440: from unmapped/support/FreeFunction_12ef440.h, labelled there
// Function12fc810, Unk_0F: from unmapped/support/FreeFunction_12fc810.h, labelled there; gGlobalAllocFn: from unmapped/support/FreeFunction_14261c0.h
// DownloadOperation_12ef760, DownloadRequest_12ef760: GUESS(low) STANDIN
// Callee1374ea0: GUESS(low); as in Obj12edbf0.h, with the request and queue types used here
// a_params, a_callback, data: GUESS(low); declared in the included headers
// queues, unk130, enabled, unk209, BuildRequest_13748a0, request, operation, memory, object, StartOperation_12ef760: GUESS(low)
// a_session, a_memory, a_request, a_queues, a_payload, a_target, a_content, a_option, option, kDefaultOption_12ef760: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_12ef440.h"
#include "unmapped/support/FreeFunction_12e0d30.h"
#include "unmapped/support/FreeFunction_12e0960.h"
#include "unmapped/support/FreeFunction_12fc810.h"
#include "unmapped/support/FreeFunction_1423a40.h"

class DownloadRequest_12ef760;

struct DownloadOperation_12ef760 : Operation_1423a40
{
    void  AsyncSlot00() override;  // 00
    float AsyncSlot01() override;  // 01

    std::uint8_t unk130[0xD8];   // 130
    bool         enabled;        // 208
    std::uint8_t unk209[0xFE7];  // 209
};
static_assert(offsetof(DownloadOperation_12ef760, enabled) == 0x208, "operation flag offset");
static_assert(sizeof(DownloadOperation_12ef760) == 0x11F0, "operation allocation size");

extern const void* const kDefaultOption_12ef760;  // data at 0x1afbde8
bnet::UniquePtr<DownloadRequest_12ef760> BuildRequest_13748a0(const void* a_session, const Payload_12e0d30& a_payload, const Callback_12e0d30& a_callback);  // external: 0x13748a0
DownloadOperation_12ef760* Callee1374ea0(void* a_memory, bnet::UniquePtr<DownloadRequest_12ef760>&& a_request, const void* a_target, const void* a_content, const void* a_option, const CallbackQueues& a_queues);  // external: 0x1374ea0

// SendRequest_12e0d30 compared: 0x12ef760, declared in unmapped/support/FreeFunction_12e0d30.h
