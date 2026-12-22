// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x110d80 (unmapped/support/Owner110d80_110d80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1246b0, Owner1246b0::Function1246b0, Owner1246b0::Callee124e50, Slot1246b0, Slot1246b0::first, Slot1246b0::unk08, Owner1246b0::instance: GUESS(low); only what the function uses is declared; instance is not yet defined in this repository
#pragma once

#include <cstdint>

// Two-word holder; only what the function uses is declared.
struct Slot1246b0
{
    // Clears both words.
    Slot1246b0() : first(nullptr), unk08(0) {}

    void*         first;  // 00
    std::uint64_t unk08;  // 08
};

class Owner1246b0
{
public:
    // Clears the holder, stores the helper's result in its first word and returns the holder.
    static Slot1246b0* Function1246b0();

    // Helper called by Function1246b0; not reconstructed here.
    static void* Callee124e50();

    static Slot1246b0 instance;  // defined elsewhere
};