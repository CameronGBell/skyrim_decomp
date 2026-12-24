// Source exposure: mixed (the pinned image listing; Unlockce3230.h on main, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner613000, Head613000, Part613000, Owner613000::head, Owner613000::part, Owner613000::unk28, Owner613000::lock, Head613000::unk00, Head613000::unk04, Head613000::unk08, Head613000::unk0c, Head613000::unk10, Head613000::unk14, Part613000::unk08: GUESS(low); placeholders, only what the code uses is declared
// Unlockce3230: from bscore/Unlockce3230.h, labelled there
// Unk_00: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/Unlockce3230.h"

// The first member of the owner. Its constructor clears three of its words; its destructor is
// declared only; it is not reconstructed here.
class Head613000
{
public:
    // Clears the three words that the owner's construction touches.
    Head613000() : unk0c(0), unk10(0), unk14(0) {}
    ~Head613000();

    std::uint32_t unk00;
    std::uint32_t unk04;
    std::uint32_t unk08;
    std::uint32_t unk0c;
    std::uint32_t unk10;
    std::uint32_t unk14;
};

// A small polymorphic part of the owner. Only its table and one trailing word are declared.
class Part613000
{
public:
    // Constructs the part, which sets nothing of its own.
    Part613000() {}
    // First virtual function of the part; not reconstructed here.
    virtual void Unk_00();
    std::uint64_t unk08;
};

class Owner613000
{
public:
    // Builds the head, the part, the word at 0x28 and the lock member in that order.
    Owner613000();

    Head613000 head;
    Part613000 part;
    std::uint64_t unk28;
    Unlockce3230 lock;
};
