// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function2e88f0, Owner_2e88f0, SubObject_2e88f0, GetSubObject_164c20, UpdateSubObject_23cb30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubObject_2e88f0
{
    void* UpdateSubObject_23cb30(void* a_item, std::uint32_t a_count);
};

struct Owner_2e88f0
{
    std::uint8_t unk00[0x70];
    std::uint32_t sub70;
};
static_assert(offsetof(Owner_2e88f0, sub70) == 0x70, "Owner_2e88f0::sub70 offset");

SubObject_2e88f0* GetSubObject_164c20(std::uint32_t* a_sub);

void* Function2e88f0(Owner_2e88f0* a_owner, void* a_item, std::uint32_t a_count);  // compared: 0x2e88f0
