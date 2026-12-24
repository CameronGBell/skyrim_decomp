// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1409e50, Owner1409e50::Unk_01, Owner1409e50::unk10, Base1409e50, Base1409e50::Unk_00, Base1409e50::Unk_01, Base1409e50::Unk_02, Base1409e50::Unk_03, Base1409e50::Unk_04, Base1409e50::Unk_05, Base1409e50::unk08: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// a_dest: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder base: a polymorphic object with one 32-bit member; slot 01 builds a copy of the object.
class Base1409e50
{
public:
    virtual void Unk_00();
    virtual Base1409e50* Unk_01(Base1409e50* a_dest);
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    // 05: not reconstructed here; guess: prepares the destination.
    virtual void Unk_05(Base1409e50* a_dest);

    std::uint32_t unk08;  // 08
};

// Placeholder owner: adds a byte member to the base.
class Owner1409e50 : public Base1409e50
{
public:
    // 01: calls the virtual at 05 with the destination, then builds a copy of this object in it; returns the destination.
    virtual Base1409e50* Unk_01(Base1409e50* a_dest);  // compared: 0x1409e50

    std::uint8_t unk10;  // 10
};
