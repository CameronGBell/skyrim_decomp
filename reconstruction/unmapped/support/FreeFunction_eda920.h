// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneda920, Stateeda920, Sharededa920, Destroyeda920, g_tableeda920, g_primaryCounteda920, g_secondaryCounteda920, g_closeeda920, Finisheda920, table, reserved, handle, shared, gap, primary, secondary, references: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Sharededa920 {
    virtual void Destroyeda920(unsigned flags);
    long references;
};

struct Stateeda920 {
    const void* const* table;
    std::uint8_t reserved[88];
    void* handle;
    Sharededa920* shared;
    std::uint8_t gap[16];
    void* primary;
    void* secondary;
};

extern const void* const g_tableeda920[];
extern unsigned g_primaryCounteda920;
extern unsigned g_secondaryCounteda920;
extern void (*g_closeeda920)(void*);
void Finisheda920(Stateeda920* state);

void Functioneda920(Stateeda920* state);  // compared: 0xeda920
