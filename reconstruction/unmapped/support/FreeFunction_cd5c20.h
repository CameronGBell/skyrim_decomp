// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd5c20, Child_cd5c20, Leaf_cd5c20, Owner_cd5c20, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Slot38, unk00, val78, unk7C, child_b8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Leaf_cd5c20
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual float Slot10() = 0;
};

struct Child_cd5c20
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual bool Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual Leaf_cd5c20* Slot38() = 0;
};

struct Owner_cd5c20
{
    std::uint8_t unk00[0x78];  // 00
    float val78;               // 78
    std::uint8_t unk7C[0x3C];  // 7C
    Child_cd5c20* child_b8;    // B8
};
static_assert(offsetof(Owner_cd5c20, val78) == 0x78, "Owner_cd5c20::val78 offset");
static_assert(offsetof(Owner_cd5c20, child_b8) == 0xB8, "Owner_cd5c20::child_b8 offset");

float Functioncd5c20(Owner_cd5c20* a_owner);  // compared: 0xcd5c20
