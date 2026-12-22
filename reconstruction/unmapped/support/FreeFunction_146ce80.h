// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function146ce80: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target146ce80 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
};

struct RefBlock146ce80 {
    void Release12ed4a0();  // external: 0x12ed4a0
};

struct Control146ce80 {
    std::uint8_t unk00[0x10];
    RefBlock146ce80 block10;
};
static_assert(offsetof(Control146ce80, block10) == 0x10, "Control146ce80::block10 offset");

struct RefHolder146ce80 {
    Control146ce80* control;

    // noexcept: the target's exception data has a terminate state covering this call.
    ~RefHolder146ce80() noexcept
    {
        if (control != nullptr) {
            control->block10.Release12ed4a0();
        }
    }
};

struct Pair146ce80 {
    Target146ce80* ptr00;
    RefHolder146ce80 ref08;
};
static_assert(offsetof(Pair146ce80, ptr00) == 0x0, "Pair146ce80::ptr00 offset");
static_assert(offsetof(Pair146ce80, ref08) == 0x8, "Pair146ce80::ref08 offset");

struct Owner146ce80 {
    Pair146ce80 Fetch1467070();  // external: 0x1467070
};

void Function146ce80(Owner146ce80* a_owner);  // compared: 0x146ce80
