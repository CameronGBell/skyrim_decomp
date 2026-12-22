// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneca340, Resourceeca340, ~Resourceeca340, Releaseeca340, unknown, primary, owner, secondary, tail: GUESS(low)
#pragma once

void Releaseeca340(void* owner, void* resource);

struct Resourceeca340 {
    unsigned char unknown[40];
    void* primary;
    void* owner;
    void* secondary;
    unsigned char tail[24];

    inline ~Resourceeca340()
    {
        if (secondary) {
            Releaseeca340(owner, secondary);
        }
        Releaseeca340(owner, primary);
    }
};

Resourceeca340** Functioneca340(Resourceeca340** slot, Resourceeca340* replacement);
