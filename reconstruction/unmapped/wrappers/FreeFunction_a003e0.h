// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona003e0, Hosta003e0, flags10, unk00, Callee67f7b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta003e0
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
};
static_assert(offsetof(Hosta003e0, flags10) == 0x10, "flags offset");

void Callee67f7b0(Hosta003e0* a_host, std::uint32_t a_a0, std::uint32_t a_a1);

// Ignores two leading arguments and forwards the host with two zero arguments when mask 0x820 is clear.
void Functiona003e0(void* a_unused0, void* a_unused1, Hosta003e0* a_host);
