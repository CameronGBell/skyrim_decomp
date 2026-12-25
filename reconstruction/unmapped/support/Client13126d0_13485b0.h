// Source exposure: mixed (the pinned image listing, its strings and its RTTI).
// Code origin: written from the pinned image listing; the client and its queue are declared in FreeFunction_13126d0.h.
// SPDX-License-Identifier: CC0-1.0
// Operation13485b0, OperationHead13485b0, unk08, MakeOperation_13e5690, kLastSendingState, a_request, a_unk, a_unk2, operation: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <utility>

#include "FreeFunction_13126d0.h"

// The first part of the operation. Only its size is known.
class OperationHead13485b0 : public OperationBase
{
public:
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(OperationHead13485b0) == 0x18, "OperationHead13485b0 size");

// Sends one request. A partial view: only the place of the second base is known.
class Operation13485b0 : public OperationHead13485b0, public AsyncOperation
{
};

// Makes the operation for a request.
UniquePtr13126d0<Operation13485b0> MakeOperation_13e5690(UniquePtr13126d0<ServiceRequestBase>&& a_request, void* a_unk, void* a_unk2);  // callee at 0x13e5690, declared only

// The last state in which the client sends requests.
constexpr std::uint32_t kLastSendingState = 2;
