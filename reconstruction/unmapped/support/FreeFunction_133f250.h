// Source exposure: mixed (the pinned image listing; type names in the pinned image through FreeFunction_133ef10.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueuesHandle133ef10, ResponseQueues133ef10, GetResponseQueues_133f250: declared and labelled in the included FreeFunction_133ef10.h
// ResponseQueuesPlace_133f250, queues: GUESS(low); the image hands the address on through a plain value before the handle takes it, the type behind that is a guess
// ServiceState_133f250, ServiceClient_133f250, client, responseQueues, unk0000, unk000, FindResponseQueues_133f250: GUESS(low) STANDIN; partial views, only what the function uses is named
// IsServiceReady12fce70, GetServiceState_12fc5f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_133ef10.h"

// The part of the online client that keeps the answers until they are handed out.
struct ServiceClient_133f250
{
    std::uint64_t         unk000[0xD6];    // 000
    ResponseQueues133ef10 responseQueues;  // 6B0
};
static_assert(offsetof(ServiceClient_133f250, responseQueues) == 0x6B0, "ServiceClient_133f250::responseQueues offset");

// The state of the online service.
struct ServiceState_133f250
{
    std::uint64_t          unk0000[0x34E];  // 0000
    ServiceClient_133f250* client;          // 1A70
};
static_assert(offsetof(ServiceState_133f250, client) == 0x1A70, "ServiceState_133f250::client offset");

bool                  IsServiceReady12fce70();     // callee at 0x12fce70
ServiceState_133f250* GetServiceState_12fc5f0();  // callee at 0x12fc5f0

// Where the queues for the answers are.
struct ResponseQueuesPlace_133f250
{
    ResponseQueues133ef10* queues;  // 00; null while the service is not ready
};

// Looks the queues up in the state of the service.
inline ResponseQueuesPlace_133f250 FindResponseQueues_133f250()
{
    if (!IsServiceReady12fce70()) {
        return { nullptr };
    }
    // NOTE: original quirk: the state is asked for twice and the first answer is not used
    GetServiceState_12fc5f0();
    return { &GetServiceState_12fc5f0()->client->responseQueues };
}

QueuesHandle133ef10 GetResponseQueues_133f250();  // compared: 0x133f250
