// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd811e0 (unmapped/support/Ownerd811e0_d811e0): source copied, names replaced by placeholders.
// Ownerdf2e40, Ownerdf2e40::Function, Ownerdf2e40::held08, Helddf2e40, Helddf2e40::unk00, Helddf2e40::part10, Partdf2e40, Partdf2e40::unk00: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// Sub-object that is handed out by address.
struct Partdf2e40
{
    std::uint64_t unk00;  // 00
};

// Held object: only the sub-object at offset 0x10 is used.
struct Helddf2e40
{
    std::uint64_t unk00[2];  // 00
    Partdf2e40 part10;       // 10
};
static_assert(offsetof(Helddf2e40, part10) == 0x10, "part10 offset mismatch");

// Object whose table slot 00 returns the address of the part inside its held object.
class Ownerdf2e40
{
public:
    // Slot 00 of the table.
    virtual Partdf2e40* Function() const;

    Helddf2e40* held08;  // 08
};
static_assert(offsetof(Ownerdf2e40, held08) == 0x8, "held08 offset mismatch");
