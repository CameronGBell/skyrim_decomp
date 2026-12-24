// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond09ae0, Block_d09ae0, PageHeader_d09ae0, Release_d0a680: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block_d09ae0
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t refCount10;  // 10
};
static_assert(offsetof(Block_d09ae0, refCount10) == 0x10, "refCount10 offset");

struct PageHeader_d09ae0
{
    std::uint8_t unk00[0x40];  // 00
    Block_d09ae0* owner40;     // 40
};
static_assert(offsetof(PageHeader_d09ae0, owner40) == 0x40, "owner40 offset");

void Release_d0a680(void* a_ptr);  // external: 0xd0a680

void Functiond09ae0(void** a_slot);  // compared: 0xd09ae0
