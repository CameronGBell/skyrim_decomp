// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione9f1a0, Hoste9f1a0, ptrb70, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste9f1a0
{
    std::uint8_t unk00[0xb70];
    const std::uint32_t* ptrb70;
};
static_assert(offsetof(Hoste9f1a0, ptrb70) == 0xb70, "ptr offset");

// Dereferences a 32-bit pointer member when non-null, or returns 0.
std::uint32_t Functione9f1a0(const Hoste9f1a0* a_host);
