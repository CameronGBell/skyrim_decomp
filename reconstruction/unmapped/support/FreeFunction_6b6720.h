// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6b6720, g_registry6b6720, Lookup6b6720, Dispatch6b6720: GUESS(low)
#pragma once

#include <cstdint>

extern "C" {
    extern void* g_registry6b6720;
    void* Lookup6b6720(void* registry, void* owner, unsigned mode, void* key);
    void* Dispatch6b6720(void* owner, void* entry, void* first, void* second);
}

void* Function6b6720(void* owner, void* key, void* first, void* second);
