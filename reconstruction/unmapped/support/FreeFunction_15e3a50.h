// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e3a50, Entry_15e3a50, unknown, state, g_tree_15e3a50: GUESS(low)
#pragma once

#include <cstdint>
#include <map>

struct Entry_15e3a50 {
    char unknown[24];
    unsigned state;
};

extern "C" std::map<std::uint64_t, Entry_15e3a50*>* g_tree_15e3a50;

bool Function15e3a50(std::uint64_t key);
