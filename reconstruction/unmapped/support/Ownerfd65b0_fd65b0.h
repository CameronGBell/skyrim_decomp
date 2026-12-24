// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerfd65b0, Ownerfd65b0::Functionfd65b0, g_flag_tls_0x9e5, g_targetfd65b0: GUESS(low); a per-thread byte flag saved around one call
// Leaffd83c0, Leaffd83c0::Functionfd83c0: GUESS(low); callee 0xfd83c0, only declared, not reconstructed here
// a_flag, a_value, previous: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Leaffd83c0
{
    // Not reconstructed here; guess: acts on the object, with a flag argument.
    void Functionfd83c0(bool a_flag);
};

extern __declspec(thread) std::uint8_t g_flag_tls_0x9e5;
extern Leaffd83c0* g_targetfd65b0;

class Ownerfd65b0
{
public:
    // Sets the per-thread flag byte to the argument, calls the global object's method with true, then puts the old flag value back.
    static void Functionfd65b0(std::uint8_t a_value);  // compared: 0xfd65b0
};
