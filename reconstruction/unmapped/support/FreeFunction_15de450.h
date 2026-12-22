// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15de450, Reader15de450, unknown00, remaining, unknown34, cursor, end, Refill15de450: GUESS(low)
#pragma once

#include <cstdint>

struct Reader15de450 {
    std::uint8_t unknown00[0x30];
    std::uint32_t remaining;
    std::uint8_t unknown34[0x84];
    const std::uint8_t* cursor;
    const std::uint8_t* end;
};

extern "C" void Refill15de450(Reader15de450* reader);

std::uint8_t Function15de450(Reader15de450* reader);
