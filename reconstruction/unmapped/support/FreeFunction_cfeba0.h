// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncfeba0, Owner_cfeba0, Cache_cfeba0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Owner_cfeba0
{
public:
    void* GetValue(void* a_prev);
};

struct Cache_cfeba0
{
    Owner_cfeba0* owner00;     // 00
    void* value08;             // 08
    std::uint8_t unk10[0x10];  // 10
    bool cached20;             // 20
};
static_assert(offsetof(Cache_cfeba0, value08) == 0x08, "Cache_cfeba0::value08 offset");
static_assert(offsetof(Cache_cfeba0, cached20) == 0x20, "Cache_cfeba0::cached20 offset");

void* Functioncfeba0(Cache_cfeba0* a_cache);  // compared: 0xcfeba0
