// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond12160, Counterd12160, Innerd12160, Scopedd12160, Released0a7e0, Cleanupd11940, unk00, count10, state00, counter08, inner10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Counterd12160
{
    void Released0a7e0();  // external: 0xd0a7e0

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t count10;     // 10
};
static_assert(offsetof(Counterd12160, count10) == 0x10, "Counterd12160::count10 offset");

struct Innerd12160
{
    void Cleanupd11940();  // external: 0xd11940
};

struct Scopedd12160
{
    std::int64_t state00;      // 00
    Counterd12160* counter08;  // 08
    Innerd12160 inner10;       // 10
};
static_assert(offsetof(Scopedd12160, counter08) == 0x8, "Scopedd12160::counter08 offset");
static_assert(offsetof(Scopedd12160, inner10) == 0x10, "Scopedd12160::inner10 offset");

void Functiond12160(Scopedd12160* a_self);  // compared: 0xd12160
