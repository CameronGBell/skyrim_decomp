// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function104d9d0, Host104d9d0, flags18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host104d9d0
{
    std::uint8_t unk00[0x18];
    std::uint16_t flags18;
};
static_assert(offsetof(Host104d9d0, flags18) == 0x18, "flags offset");

// Sets bit 6 of a 16-bit host flags member.
void Function104d9d0(Host104d9d0* a_host);
