// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function156b6c0, StrSlot156b6c0, StrSlot156b6c0::data, DupStr156E4F0, a_out, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrSlot156b6c0
{
    void* data;  // 00
};

void* DupStr156E4F0(const void* a_src);

StrSlot156b6c0* Function156b6c0(StrSlot156b6c0* a_out, const StrSlot156b6c0* a_src);  // compared: 0x156b6c0
