// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner110d80, Owner110d80::Function110d80, Owner110d80::Callee111580, Slot110d80, Slot110d80::first, Slot110d80::unk08, Owner110d80::instance: GUESS(low); only what the function uses is declared; instance is not yet defined in this repository
#pragma once

#include <cstdint>

// Two-word holder; only what the function uses is declared.
struct Slot110d80
{
    // Clears both words.
    Slot110d80() : first(nullptr), unk08(0) {}

    void*         first;  // 00
    std::uint64_t unk08;  // 08
};

class Owner110d80
{
public:
    // Clears the holder, stores the helper's result in its first word and returns the holder.
    static Slot110d80* Function110d80();

    // Helper called by Function110d80; not reconstructed here.
    static void* Callee111580();

    static Slot110d80 instance;  // defined elsewhere
};