// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e18b0, Registry5e18b0, state, entries, registry5e18b0, accepts5e18b0: GUESS(low)
#pragma once

struct Registry5e18b0 {
    unsigned char state[0x260];
    void* entries[3];
};

extern "C" Registry5e18b0* registry5e18b0();
extern "C" bool accepts5e18b0(void* const* slot);

bool Function5e18b0(void* const* slot);
