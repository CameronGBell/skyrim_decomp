// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6f1f50, Actor6f1f50, Methods6f1f50, methods, reserved, refresh, unknown, accepts, Lookup6f1f50, Query6f1f50, Apply6f1f50, Enable6f1f50, service6f1f50, setting6f1f50: GUESS(low)
#pragma once

#include <cstdint>

struct Actor6f1f50;
struct Methods6f1f50 {
    void* reserved[222];
    void (*refresh)(Actor6f1f50*);
    void* unknown[26];
    bool (*accepts)(Actor6f1f50*, void*);
};

struct Actor6f1f50 {
    const Methods6f1f50* methods;
};

extern "C" {
    void* Lookup6f1f50(unsigned);
    int Query6f1f50(void*, void*, int*);
    void Apply6f1f50(Actor6f1f50*, Actor6f1f50*, unsigned);
    void Enable6f1f50(Actor6f1f50*, bool);
    extern void* service6f1f50;
    extern void* setting6f1f50;
}

void Function6f1f50(void*, Actor6f1f50* actor);
