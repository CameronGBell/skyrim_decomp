// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118d600, Host118d600, val858, ptr888, unk00, unk_mid: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host118d600
{
    std::uint8_t unk00[0x858];
    std::uint32_t val858;
    std::uint8_t unk_mid[0x2c];
    void* ptr888;
};
static_assert(offsetof(Host118d600, val858) == 0x858, "val offset");
static_assert(offsetof(Host118d600, ptr888) == 0x888, "ptr offset");

// Clears a 32-bit field and a 64-bit pointer field on the host.
void Function118d600(Host118d600* a_host);
