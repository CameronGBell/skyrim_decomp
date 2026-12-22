// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond305b0, Objectd305b0, primary, secondary, unknown08, unknown20, owner, Initialized305b0, g_primaryd305b0, g_secondaryd305b0: GUESS(low)
#pragma once

struct Objectd305b0
{
    const void* primary;
    unsigned char unknown08[0x10];
    const void* secondary;
    unsigned char unknown20[0x78];
    void* owner;
};

extern "C" void Initialized305b0(Objectd305b0*, void*, unsigned*);
extern "C" const void* const g_primaryd305b0[];
extern "C" const void* const g_secondaryd305b0[];

Objectd305b0* Functiond305b0(Objectd305b0* object, void* owner, void* source, const unsigned* option);
