// Source exposure: mixed (the project's service and callback headers, the pinned image listing).
// Code origin: original request setup using the existing operation and callback types.
// SPDX-License-Identifier: CC0-1.0
// Submit_12f0ba0, Upload12e9730, Callback12e9730, a_upload, a_callback, HeaderList12e9730, FailRequest_12db100, unk00, size, headers, data, unk18: from unmapped/support/FreeFunction_12e9730.h, labelled there
// OnlineClient, Start, CallbackQueues, GetClientQueues, GetContext_12fc5f0, client, bnet::AsyncOperationProxy, IsReady_12fce70, kNotReady: from unmapped/support/FreeFunction_12e0960.h, labelled there
// Operation12ee740: from unmapped/support/OperationQueue12ee6b0.h, labelled there; GuardB_12f0880, ptr00: from unmapped/support/FreeFunction_12f0880.h, labelled there
// Function12fc810, Unk_0F: from unmapped/support/FreeFunction_12fc810.h, labelled there; gGlobalAllocFn: from unmapped/support/FreeFunction_14261c0.h; bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
// UploadOperation_12f0ba0, UploadRequest_12f0ba0: GUESS(low) STANDIN
// Callee1343350: GUESS(low); as in Obj12d5270.h, with the request and queue types used here
// queues, unk140, enabled, unk201, BuildRequest_1342b60, ConditionalCallAt12d7080, request, operation, memory, object, StartOperation_12f0ba0: GUESS(low)
// a_operation, a_unk00, a_memory, a_request, a_queues, a_size, a_headers, a_first, a_second, a_data, a_unk18: GUESS(low)
#pragma once

#include "unmapped/support/FreeFunction_12f0880.h"
#include "unmapped/support/FreeFunction_12e9730.h"
#include "unmapped/support/FreeFunction_12fc810.h"
#include "unmapped/support/OperationQueue12ee6b0.h"

class UploadRequest_12f0ba0;

struct UploadOperation_12f0ba0 : Operation12ee740
{
    std::uint8_t unk140[0xC0];  // 140
    bool         enabled;        // 200
    std::uint8_t unk201[0x2FA7];  // 201
};
static_assert(offsetof(UploadOperation_12f0ba0, enabled) == 0x200, "operation flag offset");
static_assert(sizeof(UploadOperation_12f0ba0) == 0x31A8, "operation allocation size");

bnet::UniquePtr<UploadRequest_12f0ba0> BuildRequest_1342b60(std::uint64_t a_unk00, std::size_t a_size, const HeaderList12e9730& a_headers, const Callback12e9730& a_callback, bool a_first, bool a_second);  // external: 0x1342b60
UploadOperation_12f0ba0* Callee1343350(void* a_memory, bnet::UniquePtr<UploadRequest_12f0ba0>&& a_request, const void* a_data, std::uint64_t a_unk18, const CallbackQueues& a_queues);  // external: 0x1343350
void ConditionalCallAt12d7080(void* a_operation);  // external: 0x12d7080

// Submit_12f0ba0 compared: 0x12f0ba0, declared in unmapped/support/FreeFunction_12e9730.h
