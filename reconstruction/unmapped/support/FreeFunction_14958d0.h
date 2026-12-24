// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14958d0, Entry_14958d0, taggedName, g_compare_14958d0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_14958d0
{
    std::uintptr_t taggedName;
};

extern int (*g_compare_14958d0)(const char*, const char*);

Entry_14958d0* Function14958d0(void*, Entry_14958d0* entries, unsigned count, const char* key);
