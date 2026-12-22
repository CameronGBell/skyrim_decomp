// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function140b550, Host140b550, ptr10, ptr20, fallback30, unk00, unk18, unk28: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host140b550
{
    std::uint8_t unk00[0x10];
    void* ptr10;
    std::uint64_t unk18;
    void* ptr20;
    std::uint64_t unk28;
    std::uint8_t fallback30;
};
static_assert(offsetof(Host140b550, ptr10) == 0x10, "ptr10 offset");
static_assert(offsetof(Host140b550, ptr20) == 0x20, "ptr20 offset");
static_assert(offsetof(Host140b550, fallback30) == 0x30, "fallback offset");

// Returns the fallback address when two pointer members are equal, or the first pointer otherwise.
void* Function140b550(Host140b550* a_host);
