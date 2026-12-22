// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d440, Hosta0d440, flags204, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta0d440
{
    std::uint8_t unk00[0x204];
    std::uint32_t flags204;
};
static_assert(offsetof(Hosta0d440, flags204) == 0x204, "flags offset");

// Ignores two leading arguments and sets or clears bit 9 of a 32-bit host flags field.
void Functiona0d440(void* a_unused0, void* a_unused1, Hosta0d440* a_host, bool a_enable);
