// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownera9dce0, unk00, unk60, unk68, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90: GUESS(low); fields the constructor sets are named; the rest are unknown words named by offset
#pragma once

#include <cstddef>
#include <cstdint>

class Ownera9dce0
{
public:
    // Sets the fields listed below to their starting values (a flag set, a pointer and counters cleared, a 0.2 and several 1.0 floats).
    Ownera9dce0();

    std::uint64_t unk00[12];
    std::uint8_t unk60;
    std::uint64_t unk68;
    float unk70;
    float unk74;
    float unk78;
    float unk7C;
    float unk80;
    float unk84;
    float unk88;
    std::uint32_t unk8C;
    std::uint8_t unk90;
};
static_assert(offsetof(Ownera9dce0, unk90) == 0x90, "unk90 sits at 0x90");