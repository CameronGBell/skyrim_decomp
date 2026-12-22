// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9145e0, Collection9145e0, unknown9145e0, entries9145e0, reserved9145e0, count9145e0, flags9145e0, disabled9145e0, visit9145e0: GUESS(low)
#pragma once

#include <cstdint>

struct Collection9145e0 {
    std::uint64_t unknown9145e0[7];
    void** entries9145e0;
    std::uint64_t reserved9145e0;
    std::uint32_t count9145e0;
    std::uint32_t flags9145e0;
    bool disabled9145e0;
};

int visit9145e0(void* visitor, void* entry);

void Function9145e0(const Collection9145e0* collection, void* visitor);
