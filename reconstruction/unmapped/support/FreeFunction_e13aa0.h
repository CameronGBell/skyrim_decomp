// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Dispatche13aa0, Ownere13aa0, primarye13aa0, unknownAe13aa0, secondarye13aa0, unknownBe13aa0, handlee13aa0, g_primarye13aa0, g_secondarye13aa0, g_basee13aa0, Closee13aa0, DestroyBasee13aa0, Functione13aa0: GUESS(low)
#pragma once

struct Dispatche13aa0;
struct Ownere13aa0 {
    const Dispatche13aa0* primarye13aa0;
    unsigned char unknownAe13aa0[16];
    const Dispatche13aa0* secondarye13aa0;
    unsigned char unknownBe13aa0[40];
    void* handlee13aa0;
};

extern "C" const Dispatche13aa0 g_primarye13aa0;
extern "C" const Dispatche13aa0 g_secondarye13aa0;
extern "C" const Dispatche13aa0 g_basee13aa0;
extern "C" __declspec(dllimport) int Closee13aa0(void*);
extern "C" void DestroyBasee13aa0(Ownere13aa0*);

void Functione13aa0(Ownere13aa0* owner);
