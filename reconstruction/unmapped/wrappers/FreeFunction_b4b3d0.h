// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb4b3d0, Hostb4b3d0, Entryb4b3d0, ptr00, unk08, unk00, primary100, count108, overflow110: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryb4b3d0
{
    void* ptr00;
    std::uint8_t unk08[0x38];
};
static_assert(sizeof(Entryb4b3d0) == 0x40, "entry size");

struct Hostb4b3d0
{
    std::uint8_t unk00[0x100];
    const Entryb4b3d0* primary100;
    std::uint16_t count108;
    void* const* overflow110;
};
static_assert(offsetof(Hostb4b3d0, count108) == 0x108, "count108 offset");
static_assert(offsetof(Hostb4b3d0, overflow110) == 0x110, "overflow110 offset");

// Returns primary100[a_index].ptr00 when a_index < count108, otherwise overflow110[a_index - count108].
void* Functionb4b3d0(const Hostb4b3d0* a_host, std::int32_t a_index);
