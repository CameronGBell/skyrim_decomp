// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function13a9390, Host13a9390, flag98, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host13a9390
{
    std::uint8_t unk00[0x98];
    bool flag98;
};
static_assert(offsetof(Host13a9390, flag98) == 0x98, "flag offset");

// Sets a boolean host member to true.
void Function13a9390(Host13a9390* a_host);
