// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function870c20, Obj870c20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj870c20
{
    ~Obj870c20();

    std::uint8_t unk00[0x198];  // +0x00
};
static_assert(sizeof(Obj870c20) == 0x198, "Obj870c20 size mismatch");

void Function870c20(Obj870c20** a_slot);  // compared: 0x870c20
