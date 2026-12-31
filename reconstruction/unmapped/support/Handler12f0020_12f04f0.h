// Source exposure: mixed (type names in the pinned image and CrashLogger PDB function boundaries through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the adding to the queues and the owning pointer are adapted from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CallbackQueues1421720::Add, from unmapped/support/RelayComposite1421720.h; ~UniquePtr and the move of bnet::UniquePtr, from unmapped/support/UniquePtr.h (all this project, CC0-1.0).
// Handler12f0020, OnResult_12f04f0, UploadStream12f04f0, remaining, ServiceRoot12f04f0, ServiceClient12f04f0, GetContext_12fc5f0, GetClientQueues, a_result, unk00, unk0000, client, queues: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12f0800.h"
#include "FreeFunction_133e500.h"
#include "Notifier12f0020.h"
#include "RelayComposite1421720.h"

// What the response of this handler points to. A partial view. The merged Request133e500 is what 0x133e500 takes; it has
// unnamed storage where the number stands that is read here.
struct UploadStream12f04f0
{
    std::uint8_t unk00[0x38];  // 00
    std::size_t  remaining;    // 38; guess: how much is still to be sent
};
static_assert(offsetof(UploadStream12f04f0, remaining) == 0x38, "UploadStream12f04f0::remaining offset");

// The client of the online service. Partial view.
struct ServiceClient12f04f0
{
    std::uint8_t              unk0000[0x6B0];  // 0000
    CallbackQueuePair1421720  queues;          // 06B0
};
static_assert(offsetof(ServiceClient12f04f0, queues) == 0x6B0, "ServiceClient12f04f0::queues offset");

// The object that holds the state of the online service. Partial view.
struct ServiceRoot12f04f0
{
    std::uint8_t          unk0000[0x1A70];  // 0000
    bnet::UniquePtr<ServiceClient12f04f0> client;  // 1A70; guess: the object owns the client, as in OnlineContext of the merged FreeFunction_12e0960.h
};
static_assert(offsetof(ServiceRoot12f04f0, client) == 0x1A70, "ServiceRoot12f04f0::client offset");

ServiceRoot12f04f0* GetContext_12fc5f0();  // callee at 0x12fc5f0

// Returns a handle to the callback queues of the client.
inline CallbackQueues1421720 GetClientQueues()
{
    return CallbackQueues1421720{&GetContext_12fc5f0()->client->queues};
}
