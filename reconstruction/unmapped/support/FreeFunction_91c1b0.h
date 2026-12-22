// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function91c1b0, Entry91c1b0, Holder91c1b0: GUESS(low)
#pragma once

#include <cstdint>

class Entry91c1b0
{
public:
    ~Entry91c1b0();

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Entry91c1b0) == 0x18, "Entry91c1b0 size");

struct Holder91c1b0
{
    Entry91c1b0* entry00;  // 00
};

void Function91c1b0(Holder91c1b0* a_holder);  // compared: 0x91c1b0
