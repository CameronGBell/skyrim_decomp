// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner72bae0, Owner72bae0::Function72bae0, Owner72bae0::Callee72a2c0: GUESS(low); only what the function uses is declared
// a_first, a_second, a_third: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner72bae0
{
public:
    // Calls the helper with the third argument first, then the first and second.
    static void Function72bae0(std::uint32_t a_first, void* a_second, void* a_third);

    // Helper called by Function72bae0; not reconstructed here.
    static void Callee72a2c0(void* a_third, std::uint32_t a_first, void* a_second);
};