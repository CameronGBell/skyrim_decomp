// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Object_487940, Release_487940, mode, g_first_487940, g_second_487940, Take_487940, slot, Function487940: GUESS(low)
#pragma once

struct Object_487940 {
    virtual void Release_487940(unsigned mode) = 0;
};

extern "C" {
    extern Object_487940* g_first_487940;
    extern Object_487940* g_second_487940;
    Object_487940* Take_487940(Object_487940** slot);
}

void Function487940();
