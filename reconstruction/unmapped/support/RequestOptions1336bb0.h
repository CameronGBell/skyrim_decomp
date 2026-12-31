// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestOptions1336bb0, RequestOptions1336bb0::unk000 to RequestOptions1336bb0::unk148: GUESS(low) STANDIN; named by offset, what the settings stand for is not known and the element types follow from the distance between a value and its flag
// Optional1277fb0: GUESS(low) STANDIN; declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Optional1277fb0.h"

// Settings of a request, six of which may be absent.
class RequestOptions1336bb0
{
public:
    ~RequestOptions1336bb0();  // compared: 0x1336bb0

    Optional1277fb0<std::uint32_t> unk000;      // 000
    Optional1277fb0<std::uint32_t> unk008;      // 008
    Optional1277fb0<std::uint64_t> unk010;      // 010
    Optional1277fb0<std::uint64_t> unk020;      // 020
    Optional1277fb0<std::uint64_t> unk030;      // 030
    std::uint64_t                  unk040[33];  // 040
    Optional1277fb0<std::uint64_t> unk148;      // 148
};
static_assert(offsetof(RequestOptions1336bb0, unk148) == 0x148, "RequestOptions1336bb0::unk148 offset");
static_assert(sizeof(RequestOptions1336bb0) == 0x158, "RequestOptions1336bb0 size");
