// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb04b80, Hostb04b80, idxc0, g_descb04b80, unk00, Calleeaa6a60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostb04b80
{
    std::uint8_t unk00[0xc0];
    std::int32_t idxc0;
};
static_assert(offsetof(Hostb04b80, idxc0) == 0xc0, "idx offset");

extern std::uint8_t g_descb04b80;
void Calleeaa6a60(void* a_target, void* a_desc, std::int64_t a_index, std::uint32_t a_count);

// Forwards a non-negative host index with a global descriptor and count 1 to the callee.
void Functionb04b80(const Hostb04b80* a_host, void* a_target);
