// Source exposure: mixed (the pinned image listing; declarations from the included ServiceRequest.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Function13a2510, Response13a2510, unk000, unk048, unk050, unk0C0, unk0C8, a_response: GUESS(low) STANDIN; the service that fills in this response is unknown
// InlineText, HeapBlock, gGlobalAllocFn, gGlobalFreeFn: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// What a service request reads from the server's answer: two texts and three values.
struct Response13a2510
{
    // Longest text the image writes here: 0x24 characters.
    InlineText<char, 0x25> unk000;  // 000
    std::uint64_t          unk048;  // 048
    // Longest text the image writes here: 0x4F characters.
    InlineText<char, 0x50> unk050;  // 050
    std::uint64_t          unk0C0;  // 0C0
    std::uint64_t          unk0C8;  // 0C8
};
static_assert(offsetof(Response13a2510, unk048) == 0x48, "Response13a2510::unk048 offset");
static_assert(offsetof(Response13a2510, unk050) == 0x50, "Response13a2510::unk050 offset");
static_assert(offsetof(Response13a2510, unk0C0) == 0xC0, "Response13a2510::unk0C0 offset");
static_assert(sizeof(Response13a2510) == 0xD0, "Response13a2510 size");

void Function13a2510(Response13a2510* a_response);  // compared: 0x13a2510
