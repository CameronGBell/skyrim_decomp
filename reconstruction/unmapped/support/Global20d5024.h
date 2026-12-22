// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1258690, Function128c360, Global20d5024, unk, a_value, a_first, a_second: GUESS(low); named by address
#pragma once

#include <cstdint>

void Function128c360(std::uint32_t a_first, std::uint32_t a_second);

// The stored word that is the first argument of the call below.
class Global20d5024
{
public:
    // Calls on with the stored word as the first argument.
    static void Function1258690(std::uint32_t a_value);

    static std::uint32_t unk;
};
