// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd811e0 (unmapped/support/Ownerd811e0_d811e0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Ownerdf5be0, Ownerdf5be0::Function, Ownerdf5be0::unk08, Ownerdf5be0::held18, Helddf5be0, Helddf5be0::unk00, Helddf5be0::part10, Partdf5be0, Partdf5be0::unk00: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// Sub-object that is handed out by address.
struct Partdf5be0
{
    std::uint64_t unk00;  // 00
};

// Held object: only the sub-object at offset 0x10 is used.
struct Helddf5be0
{
    std::uint64_t unk00[2];  // 00
    Partdf5be0 part10;       // 10
};
static_assert(offsetof(Helddf5be0, part10) == 0x10, "part10 offset mismatch");

// Object whose table slot 00 returns the address of the part inside its held object.
class Ownerdf5be0
{
public:
    // Slot 00 of the table.
    virtual Partdf5be0* Function() const;

    std::uint64_t unk08[2];  // 08; nothing touches this gap
    Helddf5be0* held18;   // 18
};
static_assert(offsetof(Ownerdf5be0, held18) == 0x18, "held18 offset mismatch");
