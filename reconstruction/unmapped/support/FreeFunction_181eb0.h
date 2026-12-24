// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function181eb0, Entry181eb0, handle, id, expiry, Resolve181eb0, g_time181eb0: GUESS(low)
#pragma once

#include <cfloat>

struct Entry181eb0
{
    unsigned handle;
    unsigned id;
    float expiry;
};

extern "C" unsigned* Resolve181eb0(void*, unsigned*);
extern "C" float g_time181eb0;

Entry181eb0* Function181eb0(Entry181eb0* entry, unsigned id, void* source, float duration);
