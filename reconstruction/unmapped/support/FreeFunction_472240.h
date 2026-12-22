// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function472240, Listener472240, Notify472240, g_first472240, g_second472240, Resolve472240: GUESS(low)
#pragma once

struct Listener472240
{
    virtual void Notify472240(unsigned event) = 0;
};

extern "C" {
extern Listener472240* g_first472240;
extern Listener472240* g_second472240;
Listener472240* Resolve472240(Listener472240** slot);
}

void Function472240();
