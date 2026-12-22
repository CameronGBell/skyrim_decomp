// Source exposure: mixed (the pinned image listing; Unlockce3230.h on main, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x613000 (unmapped/support/Owner613000_613000): source copied, names replaced by placeholders.
// Owner812110, Head812110, Part812110, Owner812110::head, Owner812110::part, Owner812110::unk28, Owner812110::lock, Head812110::unk00, Head812110::unk04, Head812110::unk08, Head812110::unk0c, Head812110::unk10, Head812110::unk14, Part812110::unk08: GUESS(low); placeholders, only what the code uses is declared
// Unlockce3230: from bscore/Unlockce3230.h, labelled there
// Unk_00: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/Unlockce3230.h"

// The first member of the owner. Its constructor clears three of its words; its destructor is
// declared only; it is not reconstructed here.
class Head812110
{
public:
    // Clears the three words that the owner's construction touches.
    Head812110() : unk0c(0), unk10(0), unk14(0) {}
    ~Head812110();

    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0c;
    std::uint32_t unk10;
    std::uint32_t unk14;
};

// A small polymorphic part of the owner. Only its table and one trailing word are declared.
class Part812110
{
public:
    // Constructs the part, which sets nothing of its own.
    Part812110() {}
    // First virtual function of the part; not reconstructed here.
    virtual void Unk_00();
    std::uint64_t unk08;
};

class Owner812110
{
public:
    // Builds the head, the part, the word at 0x28 and the lock member in that order.
    Owner812110();

    Head812110 head;
    Part812110 part;
    std::uint64_t unk28;
    Unlockce3230 lock;
};
