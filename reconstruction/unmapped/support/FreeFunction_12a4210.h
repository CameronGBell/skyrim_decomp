// Source exposure: mixed (the executable's run-time type information through AsyncOperationProxy.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12a4210, Leaf_12a4210, Client_12a4210, Owner_12a4210, g_service_12a4210, g_logText_12a4210, Log_12a4210, Send_12a4210, client, unk00, unk58, a_owner, a_text, a_service, a_callback: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "AsyncOperationProxy.h"

// Placeholder subobject notified before starting the request.
struct Leaf_12a4210
{
    void Invoke();  // external: 0x12919f0
};

// Partial client object containing the subobject notified by Function12a4210.
struct Client_12a4210
{
    std::uint8_t unk00[0x58];  // 00
    Leaf_12a4210 unk58;        // 58
};
static_assert(offsetof(Client_12a4210, unk58) == 0x58, "Client_12a4210::unk58 offset");

// Partial owner object holding the client pointer.
struct Owner_12a4210
{
    Client_12a4210* client;  // 00
};
static_assert(offsetof(Owner_12a4210, client) == 0x00, "Owner_12a4210::client offset");

extern Service_12e8b90* g_service_12a4210;
extern const char       g_logText_12a4210[];

void Log_12a4210(const char* a_text);  // external: 0x12b1cf0
bnet::AsyncOperationProxy Send_12a4210(Service_12e8b90* a_service, const bnet::VoidCallback& a_callback);  // external: 0x1323400

// Logs the trace message, notifies the client subobject, and dispatches an empty request.
std::uint64_t Function12a4210(Owner_12a4210* a_owner);  // compared: 0x12a4210
