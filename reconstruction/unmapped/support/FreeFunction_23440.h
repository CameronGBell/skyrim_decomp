// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, g_instance23440, Helper174dc40, Helper15a7930, Function23440, Singleton23440: GUESS(low)
#pragma once

#include <cstdint>

struct Singleton23440
{
    virtual void Slot00();
};

extern Singleton23440 g_instance23440;

void Helper174dc40();
void Helper15a7930(void (*a_callback)());

void Function23440();  // compared: 0x23440
