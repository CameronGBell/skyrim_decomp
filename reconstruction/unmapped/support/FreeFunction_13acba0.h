// Source exposure: mixed (the pinned image listing; declarations from the included ServiceRequest.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Function13acba0, Response13acba0, unk000, unk420, a_response: GUESS(low) STANDIN; the service that fills in this response is unknown
// InlineText, HeapBlock, gGlobalAllocFn, gGlobalFreeFn: from ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"

// What a service request reads from the server's answer: two texts.
struct Response13acba0
{
    // Longest text the image writes here: 0x3FF characters.
    InlineText<char, 0x400> unk000;  // 000
    // Longest text the image writes here: 0x5F characters.
    InlineText<char, 0x60>  unk420;  // 420
};
static_assert(offsetof(Response13acba0, unk420) == 0x420, "Response13acba0::unk420 offset");
static_assert(sizeof(Response13acba0) == 0x4A0, "Response13acba0 size");

void Function13acba0(Response13acba0* a_response);  // compared: 0x13acba0
