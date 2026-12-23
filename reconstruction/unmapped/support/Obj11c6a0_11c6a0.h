// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11c6a0, Function11c6a0, text, first, second, unk50: GUESS(low); owner unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

// A heap object holding a string and two arrays of eight-byte elements.
class Obj11c6a0
{
public:
    // Deletes this object and returns the address it had.
    Obj11c6a0* Function11c6a0();  // compared: 0x11c6a0

    std::string        text;        // 00
    std::vector<void*> first;       // 20
    std::vector<void*> second;      // 38
    std::uint8_t       unk50[0x18];  // 50
};
static_assert(sizeof(Obj11c6a0) == 0x68, "Obj11c6a0 size");
static_assert(offsetof(Obj11c6a0, second) == 0x38, "second offset");
