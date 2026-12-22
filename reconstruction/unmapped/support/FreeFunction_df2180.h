// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Functiondf2180, Functiondf22c0, Holderdf2180, Listdf2180, Nodedf2180, list28, head20, next18, key20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Nodedf2180
{
    std::uint8_t unk00[0x18];
    Nodedf2180* next18;
    std::uint64_t key20;
};
static_assert(offsetof(Nodedf2180, next18) == 0x18, "Nodedf2180::next18 offset");
static_assert(offsetof(Nodedf2180, key20) == 0x20, "Nodedf2180::key20 offset");

struct Listdf2180
{
    std::uint8_t unk00[0x20];
    Nodedf2180 head20;
};
static_assert(offsetof(Listdf2180, head20) == 0x20, "Listdf2180::head20 offset");

struct Holderdf2180
{
    std::uint8_t unk00[0x28];
    Listdf2180* list28;
};
static_assert(offsetof(Holderdf2180, list28) == 0x28, "Holderdf2180::list28 offset");

void Functiondf22c0(Holderdf2180* a_holder, Nodedf2180* a_node);
bool Functiondf2180(Holderdf2180* a_holder, Holderdf2180* a_src, std::uint64_t a_key);
