// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownera9f000, Arraya9f000, Ownera9f000::Setupaa04d0, owner, array08, array18, array28, unk38, array40, data, size, capacityAndFlags: GUESS(low); placeholders named by address or offset; only what the constructor touches is declared
// a_owner, a_unused: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a growable array header: element pointer, element count, and a capacity word with flag bits.
struct Arraya9f000
{
    void*         data = nullptr;
    std::int32_t  size = 0;
    std::int32_t  capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
};

class Ownera9f000
{
public:
    // Stores the given owner pointer, starts four arrays empty and hands the object on to the setup callee.
    Ownera9f000(void* a_unused, void* a_owner);

    // Not reconstructed here; guess: finishes setting up the object.
    void Setupaa04d0();

    void*         owner;     // 00
    Arraya9f000   array08;   // 08
    Arraya9f000   array18;   // 18
    Arraya9f000   array28;   // 28
    std::uint64_t unk38;     // 38
    Arraya9f000   array40;   // 40
};
static_assert(offsetof(Ownera9f000, array08) == 0x08, "Ownera9f000::array08 offset");
static_assert(offsetof(Ownera9f000, array18) == 0x18, "Ownera9f000::array18 offset");
static_assert(offsetof(Ownera9f000, array28) == 0x28, "Ownera9f000::array28 offset");
static_assert(offsetof(Ownera9f000, array40) == 0x40, "Ownera9f000::array40 offset");
