// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function16e0f0, Entry16e0f0, Helper17e840, Helper186f90, unk00, value20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry16e0f0
{
    std::uint8_t unk00[0x20];  // 00
    void* value20;             // 20
};
static_assert(offsetof(Entry16e0f0, value20) == 0x20, "value20 offset");

void* Helper17e840(void* a_list, std::uint32_t a_type);  // external: 0x17e840
Entry16e0f0* Helper186f90(void* a_node);                 // external: 0x186f90

void* Function16e0f0(void* a_list);  // compared: 0x16e0f0
