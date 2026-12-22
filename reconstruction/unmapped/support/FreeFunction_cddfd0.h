// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_sentinel_cddfd0, getManager_cddfd0, getPool_cddfd0, release_cddfd0, Entry_cddfd0, ~Entry_cddfd0, value, sentinel: GUESS(low)
#pragma once

#include <cstdint>

extern std::uintptr_t g_sentinel_cddfd0;
void* getManager_cddfd0();
void* getPool_cddfd0(void*, unsigned);
void release_cddfd0(void*, std::uintptr_t);

struct Entry_cddfd0
{
    std::uintptr_t value;

    ~Entry_cddfd0();
};
