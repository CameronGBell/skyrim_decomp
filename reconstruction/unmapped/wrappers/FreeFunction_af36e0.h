// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionaf36e0, Hostaf36e0, idx7c, g_descaf36e0, unk00, Calleeaa6a60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostaf36e0
{
    std::uint8_t unk00[0x7c];
    std::int32_t idx7c;
};
static_assert(offsetof(Hostaf36e0, idx7c) == 0x7c, "idx offset");

extern std::uint8_t g_descaf36e0;
void Calleeaa6a60(void* a_target, void* a_desc, std::int64_t a_index, std::uint32_t a_count);

// Forwards a non-negative host index with a global descriptor and count 1 to the callee.
void Functionaf36e0(const Hostaf36e0* a_host, void* a_target);
