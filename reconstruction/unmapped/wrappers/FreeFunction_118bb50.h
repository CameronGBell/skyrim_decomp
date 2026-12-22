// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function118bb50, Host118bb50, val7d8, ptr808, unk00, unk_mid: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host118bb50
{
    std::uint8_t unk00[0x7d8];
    std::uint32_t val7d8;
    std::uint8_t unk_mid[0x2c];
    void* ptr808;
};
static_assert(offsetof(Host118bb50, val7d8) == 0x7d8, "val offset");
static_assert(offsetof(Host118bb50, ptr808) == 0x808, "ptr offset");

// Clears a 32-bit field and a 64-bit pointer field on the host.
void Function118bb50(Host118bb50* a_host);
