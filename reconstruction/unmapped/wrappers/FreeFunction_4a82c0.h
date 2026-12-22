// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function4a82c0, Base4a82c0, Second4a82c0, Derived4a82c0, base0, sec0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Base4a82c0
{
    std::uint64_t base0;
};

struct Second4a82c0
{
    std::uint64_t sec0;
};

struct Derived4a82c0 : Base4a82c0, Second4a82c0
{
};

// Adjusts a non-null secondary base pointer to the enclosing derived object, preserving null.
Derived4a82c0* Function4a82c0(Second4a82c0* a_second);
