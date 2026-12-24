// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// EndpointRouter_13469e0, EndpointRouter_13469e0::endpoints, EndpointRouter_13469e0::unk55A8, EndpointRouter_13469e0::unk55B0, EndpointRouter_13469e0::unk55B8, EndpointRouter_13469e0::unk55C0: GUESS(low) STANDIN; a member of the service client that keeps its own copy of the endpoints
// ServiceEndpoint_12f9f40: declared in EndpointTable_12f9d70.h, with its labels
#pragma once

#include "EndpointTable_12f9d70.h"

#include <array>
#include <cstddef>
#include <cstdint>

// Keeps the endpoints of the twenty services beside a setting and three pointers it does not own.
class EndpointRouter_13469e0
{
public:
    ~EndpointRouter_13469e0();  // compared: 0x13469e0

    std::array<ServiceEndpoint_12f9f40, 20> endpoints;  // 0000
    std::uint8_t unk55A0[0x8];                          // 55A0
    std::uint32_t unk55A8;                              // 55A8
    void* unk55B0;                                      // 55B0
    void* unk55B8;                                      // 55B8
    void* unk55C0;                                      // 55C0
};
static_assert(offsetof(EndpointRouter_13469e0, unk55A8) == 0x55A8, "setting offset");
static_assert(sizeof(EndpointRouter_13469e0) == 0x55C8, "router size");
