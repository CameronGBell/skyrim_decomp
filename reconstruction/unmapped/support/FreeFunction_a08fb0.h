// Source exposure: mixed (the pinned image listing; shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona08fb0, Singleton_3259048, g_instance3259048: GUESS(low)
#pragma once

// A one-instance class; only its destructor is known.
class Singleton_3259048
{
public:
    virtual ~Singleton_3259048();
};

extern Singleton_3259048* g_instance3259048;  // the one instance, null when there is none

// Destroys the one instance and clears its slot.
void Functiona08fb0();
