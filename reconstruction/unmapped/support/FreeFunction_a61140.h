// Source exposure: mixed (the pinned image listing; shared headers).
// Code origin: reconstruction from the pinned image listing; a twin of 0xa08fb0 (unmapped/support/FreeFunction_a08fb0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Functiona61140, Singleton_32590b0, g_instance32590b0: GUESS(low)
#pragma once

// A one-instance class; only its destructor is known.
class Singleton_32590b0
{
public:
    virtual ~Singleton_32590b0();
};

extern Singleton_32590b0* g_instance32590b0;  // the one instance, null when there is none

// Destroys the one instance and clears its slot.
void Functiona61140();
