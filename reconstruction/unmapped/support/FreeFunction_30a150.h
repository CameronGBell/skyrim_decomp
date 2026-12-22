// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function30a150, Base30a150, Obj30a150: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Base30a150
{
    Base30a150() : field00(0u), field08(0u) {}
    ~Base30a150();

    std::uint64_t field00;  // +0x00
    std::uint64_t field08;  // +0x08
};
static_assert(offsetof(Base30a150, field00) == 0x00, "Base30a150::field00 offset mismatch");
static_assert(offsetof(Base30a150, field08) == 0x08, "Base30a150::field08 offset mismatch");

struct Obj30a150 : Base30a150
{
    Obj30a150() { Initialize(); }

    void Initialize();
};

Obj30a150* Function30a150(Obj30a150* a_this);  // compared: 0x30a150
