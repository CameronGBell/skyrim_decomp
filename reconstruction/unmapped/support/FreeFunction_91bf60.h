// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function91bf60, Entry91bf60, Wrapper91bf60, unk00, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry91bf60
{
    ~Entry91bf60();  // external: 0x228110

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Entry91bf60) == 0x18, "Entry91bf60 size");

struct Wrapper91bf60
{
    Entry91bf60* entry;  // 00
};
static_assert(offsetof(Wrapper91bf60, entry) == 0x00, "entry offset");

void Function91bf60(Wrapper91bf60* a_self);  // compared: 0x91bf60
