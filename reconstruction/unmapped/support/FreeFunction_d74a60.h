// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond74a60, Objectd74a60, primary, prefix, secondary, owner, g_primaryd74a60, g_secondaryd74a60, g_based74a60, Callbackd74a60, Unregisterd74a60, Cleanupd74a60: GUESS(low)
#pragma once

struct Objectd74a60 {
    const void* primary;
    unsigned char prefix[16];
    const void* secondary;
    void* owner;
};

extern "C" {
    extern const void* const g_primaryd74a60[];
    extern const void* const g_secondaryd74a60[];
    extern const void* const g_based74a60[];
    void Callbackd74a60(Objectd74a60*);
    void Unregisterd74a60(void*, void (*)(Objectd74a60*), Objectd74a60*);
    void Cleanupd74a60(Objectd74a60*);
}

void Functiond74a60(Objectd74a60* object);
