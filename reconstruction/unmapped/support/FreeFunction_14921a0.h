// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14921a0, Set_14921a0, prefix, flags, reserved, entries, Find_14921a0, Mask_14921a0, set, context, key, alternate, bit, mode, entry: GUESS(low)
#pragma once

#include <cstdint>

struct Set_14921a0 {
    unsigned char prefix[32];
    unsigned flags;
    unsigned char reserved[12];
    std::uint64_t* entries;
};

extern "C" std::uint64_t* Find_14921a0(Set_14921a0*, void*);
extern "C" unsigned Mask_14921a0(Set_14921a0*, void*, bool);

bool Function14921a0(Set_14921a0* set, void* context, void** key, bool alternate);  // compared: 0x14921a0
