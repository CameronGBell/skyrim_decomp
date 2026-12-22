// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15ed680, Host15ed680, limit31c, count320, done324, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host15ed680
{
    std::uint8_t unk00[0x31c];
    std::uint32_t limit31c;
    std::uint32_t count320;
    bool done324;
};
static_assert(offsetof(Host15ed680, limit31c) == 0x31c, "limit offset");
static_assert(offsetof(Host15ed680, count320) == 0x320, "count offset");
static_assert(offsetof(Host15ed680, done324) == 0x324, "done offset");

// Increments a counter when the limit is nonzero and sets a completion flag upon reaching the limit.
void Function15ed680(Host15ed680* a_host);
