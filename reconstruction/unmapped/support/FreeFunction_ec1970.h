// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec1970, Slotec1970, value, Poolec1970, g_poolec1970, g_stateec1970, Initec1970, Selectec1970, Releaseec1970: GUESS(low)
#pragma once

#include <cstdint>

struct Slotec1970 {
    void* value;
};

struct Poolec1970;
extern "C" {
    extern Poolec1970 g_poolec1970;
    extern unsigned g_stateec1970;
    void Initec1970(Poolec1970*, unsigned*);
    void* Selectec1970(Poolec1970*, unsigned);
    void Releaseec1970(void*, void*);
}

void Functionec1970(Slotec1970* slot);  // compared: 0xec1970
