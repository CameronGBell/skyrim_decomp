// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// EndpointTable_12f9d70, EndpointTable_12f9d70::endpoints: GUESS(low); a table built from the service settings and passed to the client by reference
// ServiceEndpoint_12f9f40, ServiceEndpoint_12f9f40::firstText, ServiceEndpoint_12f9f40::secondText, ServiceEndpoint_12f9f40::port, ServiceEndpoint_12f9f40::unk442: GUESS(low) STANDIN; roles read from the code that fills an entry
#pragma once

#include "DualBufferHolder12f9f40.h"

#include <cstddef>
#include <cstdint>

// One entry: two texts that each free their heap buffer, a port and a flag. The merged DualBufferHolder12f9f40
// declares the same destructor but ends at 0x238, without the second inline buffer, the port and the flag.
class ServiceEndpoint_12f9f40
{
public:
    ~ServiceEndpoint_12f9f40();

    BufferSlot12f9f40 firstText;    // 000
    std::uint8_t unk018[0x208];     // 018
    BufferSlot12f9f40 secondText;   // 220
    std::uint8_t unk238[0x208];     // 238
    std::uint16_t port;             // 440
    bool unk442;                    // 442
};
static_assert(offsetof(ServiceEndpoint_12f9f40, secondText) == 0x220, "second text offset");
static_assert(offsetof(ServiceEndpoint_12f9f40, port) == 0x440, "port offset");
static_assert(sizeof(ServiceEndpoint_12f9f40) == 0x448, "endpoint size, the step of the array");

// The endpoints of the twenty services, in service order.
class EndpointTable_12f9d70
{
public:
    ~EndpointTable_12f9d70();  // compared: 0x12f9d70

    ServiceEndpoint_12f9f40 endpoints[20];  // 0000
};
static_assert(sizeof(EndpointTable_12f9d70) == 0x55A0, "table size");
