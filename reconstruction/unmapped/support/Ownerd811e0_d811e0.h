// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerd811e0, Ownerd811e0::Function, Ownerd811e0::held08, Heldd811e0, Heldd811e0::unk00, Heldd811e0::part10, Partd811e0, Partd811e0::unk00: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// Sub-object that is handed out by address.
struct Partd811e0
{
    std::uint64_t unk00;  // 00
};

// Held object: only the sub-object at offset 0x10 is used.
struct Heldd811e0
{
    std::uint64_t unk00[2];  // 00
    Partd811e0 part10;       // 10
};
static_assert(offsetof(Heldd811e0, part10) == 0x10, "part10 offset mismatch");

// Object whose table slot 00 returns the address of the part inside its held object.
class Ownerd811e0
{
public:
    // Slot 00 of the table.
    virtual Partd811e0* Function() const;

    Heldd811e0* held08;  // 08
};
static_assert(offsetof(Ownerd811e0, held08) == 0x8, "held08 offset mismatch");
